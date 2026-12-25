# JoyGPU rev3 — step 1 spec (draft 1, 2026-12-24)

Goal: one GPU, not RasterIX + peripherals. Stream pipeline + one fabric + one memory system, "Apple-M-lite" unified memory.
Hard constraint: <= 80% LUT slots on xc7z020 (~42.5k of 53.2k), i.e. >= 4k LUT-slot equivalents below rev2c (area map in JoyGPU.md).
Every step gated by the golden fix3 frame CRC (4861 colours) in simulation before the next one starts.

## 1. Block diagram

```
          GP0 (regs)        ACP (coherent)         HP0..HP3 (bulk)
              |                  |                       |
        +-----+------------------+-----------------------+------+
        |  FABRIC: one register map + MEMORY SYSTEM (mclk)      |
        |  reg xbar | GPU MMU (walker + TLBs) | arbiter 4xHP+ACP |
        +---+-----------+-----------+-----------+-----------+----+
            |           |           |           |           |
          CP (CC)  ->  VFU   ->   VSU    ->   SETUP  ->  RASTER/TMU/ROP
         vclk        vclk       vclk     vclk or cclk      cclk
            \___________ stats/trace taps on every stage ________/
```

Clock domains (kept, per JoyBed): mclk = memory system (fastest that closes), vclk = CP/VFU/VSU, cclk = raster/TMU/ROP, pclk = scanout (video mode).
Rule: every domain crossing is an `afifo` on a defined stream or the register bus. No ad hoc CDC anywhere.

## 2. Stream protocol (all inter-stage links)

AXI-Stream style: `tvalid/tready/tdata/tlast` + `tuser` = 8-bit draw tag. Header beat first, `tlast` on the final beat.

Header word (32 bit, low word of the first beat):

| bits | field |
|---|---|
| 31:28 | class: 0 NOP, 1 STATE, 2 VERTEX, 3 PRIM, 4 SETUP, 5 FENCE, 6 MARK (trace), 7 MEMOP |
| 27:20 | draw tag (wraps, used by stats/trace and fence ordering) |
| 19:16 | flags: 0 end-of-draw, 1 end-of-frame, 2 kill (culled, drop downstream), 3 rsvd |
| 15:0 | payload length in 32-bit words |

STATE packets travel in-order with the data they apply to (no side-band MMIO writes into pipeline stages). Each stage consumes the STATE it owns (address range, section 4) and forwards the rest.
FENCE: passes every stage in order; the last stage (ROP, after the final memory write ack) writes the fence value to the ring control block via ACP and raises the IRQ if flagged.

Link widths:

| link | width | payload |
|---|---|---|
| CP -> VFU | 32 | STATE, draw commands (VA of index/vertex buffers, counts, format) |
| VFU -> VSU | 128 | VERTEX: vec4 slots (position, colour, texcoords...), index tag |
| VSU -> SETUP | 128 | PRIM: 3 transformed vertices + outcode, or KILL |
| SETUP -> RASTER | 32 | SETUP: fixed-point triangle record (section 3) |

## 3. SETUP record (kills the packer and TriangleStreamF2XConverter)

Exactly the values RasterIX consumes after today's F2X converter, already in fixed point:
- bbStart, bbEnd (packed x/y), w0..w2, w0..2IncX, w0..2IncY (edge functions)
- per attribute: value, incX, incY. Texcoords S3.28 (s, t, q, r per TMU, r only with 3D/cube), colour, specular colour, depth, fog/w, in the formats AttributeInterpolatorX already takes.
- Field order = the current triangle stream word order minus the float words, so the RasterIX change in step 3 is "remove F2X, take SETUP directly". Exact word table to be dumped from TriangleStreamF2XConverter.v at step 3 start (single source of truth: a generated header shared by RTL, firmware and the C++ model).
SETUP is produced by the VSU microcode (default) or a hardwired setup block later (diagram: "VSU or hardwired"); same record either way.

## 4. Fabric register map (GP0, 64 KB, one map for the whole GPU)

| offset | block |
|---|---|
| 0x0000 | ID: 'JGPU', version 3, build hash, capability bits (TMUs, 3D, cube, spec, ARB) |
| 0x0100 | global: soft reset per block, clock-domain status, IRQ status/mask/clear |
| 0x0400 | ring: base VA, size, head (ARM writes = doorbell), tail (read), fence base/last value |
| 0x1000 | MMU: page table base (PA), enable, TLB flush (all / by VA), fault status + fault VA |
| 0x2000 | memory system: port/class map, per-class QoS (outstanding limits), bandwidth counters |
| 0x3000 | CP (CC): boot vector, IRAM/ROM window, halt/step, debug |
| 0x4000 | stats: JoyGpuStats unchanged (44 events, frame ring), plus per-stage stall/starve taps |
| 0x8000 | trace / debug windows |

No other MMIO. The 48 KB CC window, VSU/VFU MMIO windows and CC-RAM vertex records (seams 1-3) are gone.

## 5. Unified memory (Apple-M-lite)

- No fixed VRAM carve-out (the 256 MB no-map GRAM goes). All GPU buffers are ordinary Linux memory: CMA / dma-buf for driver allocations, pinned userptr pages for client memory. `glMapBuffer` hands out the GPU's own buffer.
- GPU virtual address space: 32-bit VA, 4 KB pages, two-level table in DDR (ARM short-descriptor shape: L1 1024 x 4 B covering 4 MB each, L2 1024 x 4 B). PTE: PA[31:12], valid, writable, coherent (route via ACP), cacheable hint.
- One walker + TLBs in the memory system replace TextureMMU x2, FramebufferMMU x2 and the VFU/VsuDma address paths. TLBs per client class, direct-mapped in LUTRAM/BRAM: texture 64 entries per TMU, framebuffer 16, vertex/index 16, CP/ring 8. Faults stop the client, latch VA + client in the MMU fault register, raise the IRQ.
- Coherence: PTE coherent bit = 1 -> ACP (ring, fences, stats readback, small dynamic data <= ~256 KB). Coherent bit = 0 -> HP, non-coherent; the driver uses write-combined mappings or explicit cache maintenance. Full coherence at bandwidth needs ACE + SMMU (UltraScale+): out of scope.

## 6. Memory system (step 4)

- One arbiter on mclk, 5 masters out: HP0..HP3 + ACP. Clients in: CP/ring, VFU, TMU0, TMU1, color, depth, stencil, scanout.
- Port map by class, not by block: scanout pinned to its own port (real-time, never starved), textures and framebuffer spread over the remaining HPs by address interleave (one DDRC port per HP pair: HP0+HP1 share one, HP2+HP3 the other, so the interleave alternates pairs first). Coherent traffic only on ACP.
- One shared write coalescer for colour/depth/stencil instead of three StreamFramebuffer coalescers.
- Ceiling: DDR3 x32 ~4.2 GB/s. Bandwidth, not ports, is the limit: early-Z and framebuffer compression are the next levers after rev3.

## 7. CP (command processor, today's CC)

- Reads the ring from DDR via ACP (doorbell = head register write), parses STATE/draw/FENCE, emits them into the pipeline. No per-triangle address pushing, no copying vertex data through its RAM.
- Keeps firmware programmability (VexRiscv RV32IM) for state translation, ARB program upload, texture conversion/mipmap jobs (as MEMOP packets).

## 8. Order (unchanged from the Dec 20 plan, step 0 dropped)

1. this spec (packets, register map, VA/MMU, memory ports)  <- here
2. VFU -> VSU as a stream (early cull/outcode in VFU, direct vertex store)
3. SETUP -> RASTER directly (packer + F2X gone)
4. memory system: one arbiter, one MMU, 4xHP + ACP, shared coalescer; GRAM carve-out removed
5. CP becomes a command processor; ring on ACP; old windows removed
Area check after every step (hierarchical yosys stat, same flow as JoyGPU.md). Stop and rethink if a step adds LUTs net.

## Decisions
- D1 page size: **4 KB two-level** (JoyBed, 2026-12-25).
- D3 scanout: **physical, own HP port, outside the MMU**; framebuffers from contiguous CMA (JoyBed, 2026-12-25).
- Order: **free area first** (JoyBed, 2026-12-25): errata -> packet protocol (FSC out of the command path) -> fixed-point SETUP (packer + F2X out) -> old windows out + clean GP0 map -> FENCE after last write ack + IRQ -> memory system (one arbiter, mclk, shared coalescer) -> unified memory (MMU on, GRAM carve-out gone) -> clocks (one compute clock + mclk, CC on kclk).

## Open decisions
- D2 setup: VSU microcode only for rev3, hardwired setup block later only if VSU becomes the bottleneck.

## Progress log
- 2026-12-24 noon: JgMmu, JgAxiSplit, JgMemSys, JgRing written, Verilator random tests pass (rtl_r3/tb/*). Coherent routing changed to per client class (an AXI ID must not split between HP and ACP).
- Area (yosys 0.33, standalone): JgMemSys ~720 LUT + 150 RAM32M (~1.3k LUT slots), JgRing ~440 LUT + 11 RAM32M. The old MMUs it replaces are tiny (FramebufferMMU ~27 LUT x3, TextureMMU ~26 LUT + 20 RAM64M x2), so unified memory COSTS ~1.2k slots net, it does not pay for itself. TLB arrays map 1 bit per RAM32M (read and write share the index): fix pending. Options: MMU only on texture + vertex reads (framebuffers contiguous from CMA, physical), smaller PPN (18 bit for 1 GB).
- 2026-12-24 13:00: step 2 done in RTL: the VFU result RAM is the post-transform vertex store (PUSH {dst_en@31, dst@26:16, index}), VsuTriFeed reads records straight from it (B2 bit 30), no CC copy. VsuVfu test (tb/vfu) pass, VsuCtl lint clean. Firmware must use it (cc: push with dst, TriFeed B2 bit 30).
- Step 3 re-scoped: the "packer" is already a table-driven hardware streamer (VSU RF -> command stream), and the float -> fixed converter (TriangleStreamF2XConverter) must stay as long as the ARM cmddma path sends float triangles. Plan: step 5 removes cmddma (everything through the CP ring); the converter then moves out of RasterIX to the CP stream front unchanged (bit exact), owned by the CP. No area change either way (~0.3k), so it is not an area lever.
- 2026-12-25 evening, "true rev3" pass (RTL + firmware + driver; no Vivado run, Verilator lint of the full top):
  - errata fixed (driver ring-full aliasing, see patches/errata_ring_full.md), board: 1162 / 1166 frames per 120 s Doom demo loop.
  - step 1 (FSC out, CC frames the stream): board-tested (r8.bit).
  - step 2 (fixed-point SETUP): VsuF2XC in the setup streamer, RasterIX ENABLE_F2X = 0, driver converts its own CPU-rasterized
    triangles bit-exact (JgF2X.hpp, run-time switch from capability bit 9). 2b (microcode writes the packed record, streamer becomes
    linear) dropped: the conversion moved, it was not duplicated, and doing it in microcode costs VSU cycles per triangle and an F2X
    datapath in VsuCore for no area gain.
  - step 3 (one register map): new GP0 map (section 4, exact layout in jgpu_r3_top.v header). The 48 KB CC window, the run7 0x00..0x3F
    registers and all debug probes (0x20/0x24/0x28/0x30/0x34 trace) are gone; the control core is reached through the CP window
    (0x3000 CP_ADDR/CP_DATA, 0x3100 control, 0x4000 stats), the raster status word lives at 0x8000. Driver detects the map by ID 'JGPU'.
  - step 4 (FENCE after the last write ack + IRQ): firmware writes the fence value, then OP_FENCE | bit 27 into the stream. The value
    waits in a 4-deep gate in VsuCtlCdc; RasterIX's parser leaves EXEC_FENCE only when its own pending flags and the top-level
    write tracker (AW handshakes minus B handshakes of RasterIX + VSU master) are clear, then pulses fenceDone -> JgRing writes the
    value over the ACP -> after its B: IRQ_STATUS bit 0 -> IRQF2P[0] (GIC SPI 61). Driver: JOYGPU_UIO=/dev/uioN sleeps on the IRQ.
  - step 5 (memory system): the arbiter is JgMemSys (MMU + ID-class split, 4 MMU channels, one walker on the ACP) on the compute clock;
    the PS7 HP/ACP port FIFOs are the crossing into the DDR clock, a fabric mclk would only add two AXI CDCs. VSU master now goes
    through the MMU (was physical). Shared colour/depth/stencil write coalescer (SHARED_FB_COALESCER=1): the framebuffers keep their read coalescing, write
    single beats; JgFbWriteMerge merges them in sticky runs (RUN = burst length, local B per transaction, its + the coalescer's
    `active` OR'ed into all three writes-pending flags) into ONE Coalescer on the colour master's write channels. Unit test
    tb/fbmerge: 3 clients x 4000 writes, random AW/W skew and memory stalls, memory exact, ~4 beats/burst (single client 5.4).
    (A Coalescer is ~600 FF + 14 RAM32M + ~0.8k LUT; this removes two write AddrGen+FIFO halves.)
  - step 6 (unified memory): driver GpuVm (VsuUnified.hpp): ordinary mlocked pages, PAs from pagemap, written back out of L1 + PL310
    once, CPU access through an uncached /dev/mem alias, page tables in normal memory (walker reads them over the coherent ACP).
    GPU VA layout unchanged; texture pages backed on first use (TextureMemoryManager hook). Scanout colour buffers stay physical
    (identity mapped, VA2PA register in the display block). Kernel side still to do: shrink reserved-memory to the 8 MB scanout area.
  - step 7 (clocks): cclk and its MMCM are gone. kclk = control clock (CC), vclk = compute clock for everything else in the fabric
    (VSU, VFU, setup, RasterIX, fabric registers, memory system, ring, GP0/HP1-3/ACP). Only vclk <-> pclk handshakes remain async
    (top/jgpu_r3_cdc.xdc). The command stream goes VsuCtl -> RasterIX directly (csFifo gone, CS_SYNC). Cost: raster at 65.4 MHz
    instead of 70 (VC_MULT tunes both clocks together).
