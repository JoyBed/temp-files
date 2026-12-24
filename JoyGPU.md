# JoyGPU

RasterIX (ToNi3141) soft GPU plus a dedicated vertex/setup engine (VSU) with a VexRiscv control core, on a modded Zybo
(xc7z020clg400-2, PYNQ). Fully open flow (yosys, nextpnr, prjxray). No Vivado.

Status as of 2026-12-16 (see the 2026-12-16 section; older sections below may be stale). Source of truth for history: `joyv2/docs/rasterix/VSU_SPEC.md`.

## Status 2026-12-16 (clocks, benchmark, culling, VFU plan)

**Bitstreams** (built on the laptop WSL2, nextpnr + prjxray, never Vivado; `f2f.py` fasm2frames -> `xc7frames2bit`):
| name | CC+VSU clk (vclk) | other clk | notes |
|---|---|---|---|
| `top_minm_rev4.bit` | 85 MHz | 62.5 | MinM core (RV32IM + mcycle + JTEX). Pushed `bitstreams/top_minm_rev4_62_85.bit` |
| `top_rev5.bit` / `top_minm_rev5_70_80.bit` | 80 MHz | 70 | Pushed to JoyBed/temp-files (commit 7a774ce) |
| `top_minm_75_70.bit` | 75 MHz | 70 | md5 58ee4326..., built, NOT pushed, not yet tested |
nextpnr Fmax is reported against the fixed 62.5 MHz constraint (pclk 108.98, vclk 82.90, cclk 71.83): it is the path that happened to close, not a margin test. A bitstream must be reloaded before every firmware test (openFPGALoader, Pi). Open: rare single-bit flips of the PROF magic word at 80 MHz (timing vs SEU), the 75 MHz build is the discriminator.

**Area accounting.** Logic LUTs in the netlist: 28.8k (LUT6 4103, LUT5 7499, LUT4 4903, LUT3 8166, LUT2 4118) + 365 RAM32M + 378 RAM64M + 2768 CARRY4 + 161 DSP48E1 + 84 BRAM. nextpnr "SLICE_LUTX 51051/53200 (95%)" counts placed LUT sites incl. LUTRAM, carry and route-through, so it overstates logic use. Do not read 95% as "full".

**Benchmark** (`BENCH=1` in the flyover: fixed camera/cloud time, 6 viewpoints, 3 rounds, +-1 ms; runner `/tmp/runbench.sh` on the Pi). Free-running FPS comparisons are invalid (orbit camera changes load, 3.2-4.8 FPS with identical firmware).
| config (rev5 80 MHz unless noted) | ms/frame |
|---|---|
| triangles, CULL=7 | 264.0 |
| rev4 85 MHz, triangles | 249 (clock ratio 1.0625 ~ same frame ratio: the CC is clock-bound) |
| GL_QUADS, CULL=7 | 216.6 (-18%: 4 vs 6 vertices, vertex cache active) |
| quads, CULL=3 / CULL=6 (cone bits off) | 313 / 479 |
| quads + precise cone (CULL=15) | 208.3 |
CULL env bits (app side, flyover Scene.hpp): 1 old horizontal cone, 2 skip top faces, 4 skip back faces by axis direction, 8 precise cone (exact half-FOV + 2 deg + asin(0.75/d), replaces bit 1). Culling before the CC is the largest lever (cone = 2.2x). No vertical/near/far cull yet.

**CC facts.** Vertex cache (64, direct mapped) is only on for indexed or non-GL_TRIANGLES draws, so plain triangle arrays transform 3 vertices per triangle, quads 4 per quad. Pass 2 drops ~28% of triangles after their vertices were already read and transformed. Profile (PROF-inflated, shares only): read_vertex 28% (1269 cyc/vertex), transform 19% (836), pass 4 8.7%, emit 7.9%, clip 5.6%, waits ~13%. MMIO store ~20 cycles vs ~10 for RAM. A 128-byte DMA window (3 -> 0.3 kicks/vertex) gave no gain: DMA kick count is not the cost, CPU glue is. The ARBVP=1 path (`vp_vertex`) does per vertex one fetch_attr per input, ~12 stores, a microcode run and ~20 loads.

**Planned: VFU (VsuVfu.v), straight to the full version (V3)**. Table driven, serves fixed function and ARB programs:
- input table (<=16): array base, stride, type, size, normalize scale, default constant, destination VSU register (ARB: from vp_in; fixed function: position->r0, uclip_eq->r6, + normal/colour/tex rows when lighting)
- output table: VSU rows to capture into a result RAM (ARB: vp_out; fixed function: r1, r3, r4)
- per vertex: overlapped AXI fetch of all inputs, convert (float/ubyte/short -> float), write VSU registers, start the microcode entry, capture outputs; hardware outcode from the plane distances
- CC: one start,count per chunk, then 1-3 loads per vertex. Lighting/texgen stay on the CC (slow, rare path); firmware falls back when no VFU
- shares VsuDma's AXI read channel (mux) and the VSU register write / start ports (VFU has priority while a batch runs)
- expected gain 1.4-1.6x (setup, emit, clip stay on the CC). Verify in the Verilator system sim first (`unittest/vsu/rtl/fwsim`, baseline passes in 70 s; the script needs VsuRcp.v, VsuRcpRom.v and RasterIX/ResetCopy.v added to its RTL list), then laptop P&R (~1 h)
- Status 2026-12-16 23:35: RTL done and verified. Files: `rtl/Vsu/VsuVfu.v`, `VsuVfuRom.v`, `VsuCtl.v` (VFU window 0x4000_0400, AXI read channel / VSU port muxes, stats event 15 = VFU busy), `JoyGpuStats.v/.hpp` (ev 15 "VFU busy", sw2 = VFU batches). Backup of the old VsuCtl: /tmp/VsuCtl.v.pre_vfu (sandbox). Register map: header of VsuVfu.v. One vertex at a time, input rows fetched one after another (latency not overlapped). Types: float, ubyte normalized; others fall back to the CC path. Hardware outcode compute not included.
  - Unit test (`/tmp/vfut/`: `vfu_test.c` firmware + `tb_vfu.cpp`, Verilator on the real VsuCtl): 9 vertices, scrambled + duplicate indices, float / ubyte at all byte offsets / constant rows, results bit exact against the CC's own TCLIP path, 0 mismatches. It caught one real bug (ubyte ROM output one cycle late).
  - Firmware (`lib/vsu/firmware/main.c`, `-DVFU_HW`, runtime off switch: `g_knob` bit 4 = 16): pass 1 of flush_chunk as one batch (`vfu_pass1`): defers the transforms of the vertex-cache misses (`xform`), programs the tables (`vfu_setup`: fixed function and ARB share the table path, the fixed function table is built from slot / reg pairs), pushes the indices, polls the status, reads the records back with `vp_collect` (the same output parser vp_vertex uses). Timeout or AXI error: the batch is redone on the CC. Conditions: no lighting / texgen / texture matrix / polygon stipple, arrays float or ubyte-normalized with stride < 64 KB and 4 byte aligned float addresses, vertex index < 65536. ARB: not position invariant with a user clip plane.
  - Fit: the CC ROM region is 0x7770 bytes and was nearly full. The VFU build only fits with `-msmall-data-limit=0` (saves 740 B): 30448 of 30576 bytes, stack headroom 1720 B. Board build: `cd /tmp/fwb && FWSRC=<fw dir> ARCH=rv32im_zicsr bash build2.sh 0 1 vfu3 -DVFU_HW -msmall-data-limit=0`.
  - System sim (VsuCtl + MinM + the full firmware, tb driving the ring): FW SIM PASS with the VFU path active (3000 VFU busy cycles, 30 AXI bursts in the test scene). The ARB path of the batch is not exercised by this sim yet.
  - NOT done: P&R of the new RTL (netlist from /tmp/vfub, yosys 0.33 `new_vfu.ys`), bench on the board, overlapped fetch, outcode, vertex cache in hardware.
- Clock scaling, third point: rev6 75 MHz, quads + CULL=15: 222.1 ms/frame (80 MHz: 208.3), ratio 1.066 = clock ratio 1.0667, the CC is fully clock-bound. Bitstream pushed as `bitstreams/top_minm_rev6_70_75.bit` (commit 9d21a0b).

## 1. Target

| | |
|---|---|
| Board | modded Zybo, xc7z020clg400-2 (53.2k LUT, 220 DSP, 140 RAMB36) |
| API | OpenGL 1.3 (driver reports "1.3 RasterIX"). No features cut: 2 TMUs, 3D textures, cube maps |
| Output | 720p60 native, no scaler. HDMI RGB888, VGA RGB565 (Zybo VGA DAC is 5-6-5) |
| Pixel clock | 74.25 MHz, whole PL on it. 5x (~371 MHz) for TMDS |
| Memory | one 64-bit HP port, ~590 MB/s peak |
| Top | `joyv2/zybo/hdmi/fb_top_rix_vsu720.v` |

## 2. Partition

| Layer | Runs on | Rate |
|---|---|---|
| App + GL front end | A9 (Linux) | per call |
| Control plane (GL state shadow, matrix stack, draw validation, DMA kick) | VexRiscv Min, C | per draw / state change |
| Per-vertex / per-triangle math | VSU microcode | per vertex / triangle |
| Pixels | RasterIX_EF | per fragment |

Unsupported state falls back to the CPU path per draw call.

## 3. Blocks

**RasterIX_EF** (modified)
- Fixed-point interpolation (`AttributeInterpolatorX`), perspective-corrected outputs S16.15.
- `CubeMapCoordX` (new): GL face table, 6 cycles, 2 DSP, 256x17 reciprocal ROM, face coordinate error <= 0.25 %. Limit: direction vectors with |v| < ~0.05 lose accuracy.
- 3D coordinate r rides the mipmap slot. Cube face slice goes through the same slot as (face+0.5)/8.
- `axis_broadcast` replaced by a one-register broadcaster (-1.2k LUT, same 1 beat/clock).
- Core stores framebuffer as ARGB8888.

**VSU**
- 2-lane float, 2 cycles per op. Setup 252 cycles/triangle. 8 DSP, ~6.6k physical LUT, 78 MHz standalone.
- 64 x vec4 register file, 1024-word microcode ROM, clip scratch, vertex cache.
- Phase 1 clipping: trivial accept/reject and cull, spill to CPU. Phase 2 in microcode.

**VsuCtl**: VexRiscv Min (RV32I, ~1.1k LUT, 2 RAMB18) + 16 KB RAM + register window.

**Scanout**: `fbscan720` (swap_req / swap_addr / swapped, frame-wrap latch).

## 4. Area (physical LUT = nextpnr SLICE_LUT cells minus CARRY4 DI bits)

| Config | LUT | % of 53.2k | DSP |
|---|---|---|---|
| 1080p scaler top, broadcaster diet | ~46.2k | 86.8 | |
| 720p native, 3D/cube off | ~45.3k | 85 | 166 |
| 720p + 3D + cube, fixed-point path | ~48.6k | 91.4 | 178 / 220 |
| 720p + 3D + cube, float interpolator | ~96.0k | 180 | 284 (not feasible) |

RAMB36 109/140. Working limit: ~49k (Vivado already struggled above that on this part).

## 5. Verification state

| Item | Result |
|---|---|
| `CubeMapCoordX` unit test | 10739 checked, face errors 0, max error < 0.0025 |
| Interpolator cube test | 167 assertions pass, X3D and X specular tests still pass |
| Full core, driver -> Verilated RasterIX_EF -> scanout | 6/6 cube faces correct (committed f48f6d5) |
| P&R, 720p + 3D + cube, 74.25 MHz | placement estimate 65.4 MHz FAIL, router iter 1: 85k overused wires, not converged |
| TextureReader unit test | 5 assertions fail, also in the untouched baseline |

Full-core test notes: the repo's Verilator top streams ARGB8888 as 16-bit halves and stops after W x H beats, so only the top half of the frame is readable. The driver needs `ENABLE_ATTRIBUTE_SCALING=false` for the fixed-point core.

## 6. Open items

1. Timing/routing: shave (write AXI adapter ~1.5k, FramebufferPacker x3 ~3.7k, crossbar ~2.4k, CoalesceAddrGen x6, ExponentNormalizer x4), pipeline the critical path, rerun P&R.
2. VSU microcode (lighting, texgen, clip) and VexRiscv C firmware: not written.
3. Driver: ZyboBusConnector VSU packets.
4. System sim: Vex + VSU + RasterIX + AXI.
5. Hardware bring-up.
6. GL 1.4/1.5: blend_color/separate, stencil_wrap, mirrored_repeat, lod_bias, VBO, occlusion query, shadow funcs (shadows are the hard one: depth-texture format, 4 comparators, r/q path).
7. Push to JoyBed/rasterix-reworked (needs approval).


## Status 2026-12-04 (cclk split, VSU microcode, GL audit)
- Clocks: scanout/HDMI/HP0 on pclk 74.25 MHz (+ sclk 371 MHz), GPU core (RasterIX_EF, cmddma, VsuCtl, GP0, HP1/HP2) on its own MMCM, default 62.5 MHz (CC_MULT/CC_DIV/CC_DIVCLK). CDC: toggle req/ack bridge for scanout regs, 4-phase handshake for swap (cdc_scan.v, tb_cdc_scan PASS). Synth s12: 45493 cells (85%), DSP 178/220, unchanged by the split. Placement timing: pending.
- GL: 1.2 / 1.3 audit with evidence in JoyGPU_GL_TODO.md; software path 342 checks pass.
- VSU microcode (tested vs CPU reference): transform, setup (+ facing culling, two sided colour select), rsqrt/log2/exp2/pow, lighting, texgen. Details and open items in JoyGPU_GL_TODO.md.
- Not integrated: driver and control core firmware do not use the VSU yet (see TODO, section Driver / control core / VSU integration).

## Performance counters: JoyGpuStats (GPU load per block, FPS) — 2026-12-04
**What:** `rtl/Vsu/JoyGpuStats.v` (inside VsuCtl) = 16 event counters + cycle counter + 2 frame counters, snapshot registers, driver `lib/vsu/JoyGpuStats.hpp`. Nothing is stopped or reset: the A9 (or the control core) writes the snapshot word, reads the shadow registers, and differences two snapshots. Load % = Δbusy/Δcycles, FPS = Δframes·f_clk/Δcycles. 32 bit wrap safe (68 s at 62.5 MHz).
**Access:** A9 via the VsuCtl PS window at 0x8000 + 4·k (GP0 base of VsuCtl), control core at 0x4000_0300 + 4·k. Map: 0 ID (0x4A475001), 1 cycles, 2 display frames, 3 rendered frames, 4..19 events, 60 w frame pulse, 61 w triangle pulse, 62 w CC idle flag, 63 w snapshot.
**Events / blocks:**
| # | event | source |
|---|-------|--------|
| 0 | RasterIX core busy | existing `perfBusy` |
| 1 | rasterizer running (triangle rendering) | existing `perfTriangleRendering` |
| 2 | rasterizer stalled | existing `perfRasterizerStall` |
| 3, 4 | TMU0 / TMU1 memory transactions pending | NEW `perfTmu0Active/perfTmu1Active`, plumbed RenderCore -> CoreEF/IF -> EF/IF/EF2 -> RasterIX.v -> top (OR of both cores in EF2) |
| 5, 6, 7 | memory read beat, write beat, stall (valid & !ready, AR/AW/W) | RasterIX AXI master, `top.v` `perf_ev[7:5]` |
| 8 | control core busy | firmware writes the idle flag (word 62) whenever it waits on an empty ring |
| 9 | VSU busy | `v_busy` |
| 10 | VSU DMA busy | `dma_busy` |
| 11 | CC command push stalled by RasterIX | `cs_v & !cs_r` |
| 12 | CC command words pushed | `cs_v & cs_r` |
| 13 | triangles emitted | firmware pulse (word 61) |
| 14 | VSU runs | `start` |
Frames: displayed = pulse at end of the scanout frame (`perf_frame`), rendered = firmware writes word 60 at every FENCE (a fence ends a frame in the call stream; if swaps are issued without fence use that).
**Reading "control core busy":** it is "not idle", which includes waiting for RasterIX. Useful CC work ≈ busy − push stalled (ev8 − ev11). Same for the rasterizer: ev1 − ev2 = productive.
**Cost (yosys synth_xilinx, standalone):** ~716 LUT, 1153 FF, 144 CARRY4 (about 1.5 % of the 49k LUT budget; half of the FFs are the snapshot shadow). If area gets tight: shrink the counters to 24 bit or drop the snapshot for the rarely read ones.
**FPGA deployment (fb_top_rix_vsu720):** (1) connect `perf_ev[4:0]` to RasterIX `perfBusy, perfTriangleRendering, perfRasterizerStall, perfTmu0Active, perfTmu1Active`; (2) `perf_ev[5]` = m_axi_rvalid & m_axi_rready, `[6]` = m_axi_wvalid & m_axi_wready, `[7]` = (awvalid&!awready)|(wvalid&!wready)|(arvalid&!arready) of the RasterIX AXI master (see top/Verilator/top.v for the exact expressions); (3) `perf_frame` is one pulse per displayed frame in the **GPU clock** domain: take vsync / frame-end from the pclk domain through a toggle synchronizer (cclk is separate from pclk since the split); (4) the PS window 0x8000 is reached through the same GP0 path as the VsuCtl RAM/control windows. Driver: `JoyGpuStats::snapshot()` twice, `JoyGpuStats::load(a, b, clockHz)`; for an overlay read it at 1–2 Hz.
**Verified in the system sim** (`gpu_sim vsu`, textured cube, 12 triangles, includes the 1.1 M cycle framebuffer clear): core busy 90.0 %, rasterizer 33.8 % (31.5 % of it stalled), TMU0 26.0 %, TMU1 0 % (no texture on unit 1), mem read 24.2 % / write 23.5 % beats per cycle, mem stall 78.9 %, CC busy 99.8 % of which 73.8 % blocked pushing into RasterIX, VSU busy 0.41 %, DMA 0.01 %. I.e. in this workload the VSU/control core front end is nowhere near the limit; the RasterIX pipeline and its memory port are.
**Open:** wire into fb_top_rix_vsu720 + measure placement impact; vsync sync; DMA/framebuffer/texture masters separately when the DMA gets its own HP port; optional per-block busy for the pixel pipeline stages.

### Microcode paging and lighting (2026-12-04)
VSU ROM is writable (1024 x 64, BRAM); the control core pages kernels in from DDR (LOAD_PAGES record), lighting (SET_LIGHT / SET_MATERIAL, glLight position / spot kernels, per-vertex kernels) runs entirely on VSU + CC.
System sim: lit cube (2 lights, spot, attenuation, colour material, specular) equals the CPU reference up to 1 LSB on 10 pixels. Details in JoyGPU_GL_TODO.md.

## GL feature status on the VSU/CC path
All GL 1.3 features that the library handled on the CPU now run on the VSU / control core; ARM only writes the command ring. Newly moved: typed (non-float) normals, point size arrays, glPolygonMode, glPolygonOffset, glClipPlane, glLineStipple, glPolygonStipple, two-sided stencil. Details, ROM map and test switches: `JoyGPU_GL_TODO.md` ("GL layer drives the ring"). Firmware RAM is tight (data+bss end at 0x6a50 of the 0x6FF0 stack top): check stack headroom before adding static buffers.

## Reserved memory map (board, Zybo 512 MB DDR, physical addresses)
| Region | Address | Size | Use |
|---|---|---|---|
| Linux / PYNQ | 0x0000_0000 .. 0x1AFF_FFFF | 432 MB | OS (limit with `mem=432M` or reserved-memory nodes) |
| VSU reserved (`no-map`) | 0x1B00_0000 .. 0x1BFF_FFFF | 16 MB | VSU / control core data |
| - microcode pages | 0x1B00_0000 | 1 MB | VsuPages blob (LOAD_PAGES) |
| - staging, half 0 | 0x1B10_0000 | 7 MB | client arrays / indices, even frames |
| - staging, half 1 | 0x1B78_0000 | 7 MB | odd frames (frame pipelining) |
| - spare | 0x1BF0_0000 | 1 MB | free |
| RasterIX GRAM window | 0x1C00_0000 .. 0x1FFF_FFFF | 64 MB | framebuffers, textures, command DMA buffer at 0x1E00_0000 |
| GP0 VsuCtl window | 0x4001_0000 (GP0 0x4000_0000 + 0x10000) | 64 KB | RAM 0x0000 (48 KB: text/data 0..0x6FEF, RingCtl 0x6FF0, ring 0x7000, bss+stack 0x8000..0xBFFF), ctl 0xC000 (+4 stream source), stats 0xE000 |

Device tree: `reserved-memory { #address-cells = <1>; #size-cells = <1>; ranges; vsu@1b000000 { reg = <0x1b000000 0x1000000>; no-map; }; };` (constants: `BoardMap` in `lib/vsu/VsuLinux.hpp`).

## Plan: early cull block after the VFU (idea by JoyBed, written up 2026-12-17)
Goal: the CC should not read back or process vertices / triangles that get dropped anyway. Do after the first VFU bench, sized from the VFU busy readout (stats event 15).
- Outcode in the VFU: after the VSU microcode produces clip coordinates, compare x, y, z with +-w (6 comparators), store the 6-bit mask in the vertex record in the result RAM (extra word or spare bits).
- Frustum test (triangle level): AND of the 3 masks != 0 means all three vertices are outside the same plane, so trivial reject. OR == 0 means trivially inside. Else straddles a plane: normal path (clipping / rasterizer).
- Backface test: screen-space cross product (x1-x0)*(y2-y0) - (x2-x0)*(y1-y0), sign = winding. 2 multipliers (2 DSP). Only valid if all w > 0 (otherwise let the CC path decide).
- Primitive assembly: the CC pushes 3 record pointers (or the chunk's index list); the block reads masks + xy and writes one pass/cull bit per triangle; the CC skips culled triangles without loading their vertex data.
- Shared result RAM: the VFU (own mode) and this block must not collide; small RTL change, new revision.
- Open questions: does the RasterIX side already do backface / clip later (then this only saves CC time, not raster time); GL_QUADS handling (cull 2 triangles or one quad); with CULL=15 (precise cone cull in the app) how much is left to cull in hardware.

## Area / placer finding 2026-12-17 (VFU bitstream attempt)
- The first VFU netlist (nr5) packed to SLICE_LUTX 53123/53200 (99.9%) and nextpnr's main analytical placer never finished (7 h on the Pi, 1.5 h+ on the laptop, identical log, deterministic, killed). Old design: 51051/53200 (95%). Rule: the placer needs <= ~96%.
- Fix 1 (done, in RTL): VFU `itab` table moved to one BRAM read port (row loaded word by word, state S_LD / S_ROW2, +~13% VFU cycles), ubyte ROM in BRAM. VFU 827 -> 691 LUTs, RAM64M 146 -> 12, +2 RAMB18. Unit test (0 mismatches) and the full firmware sim (FW SIM PASS, VFU own cycles 3405) re-run OK. Backups of the first VFU RTL: /tmp/VsuVfu.v.v1, /tmp/VsuVfuRom.v.v1 (sandbox).
- Per module area (yosys, hierarchy kept, LUT sites): RasterIXRenderCore ~18.6k (PixelPipeline 12.9k, of that TMU 5.6k + second TMU 7.0k; AttributeInterpolatorX 7.9k), VsuCore 4.9k, VexRiscv 2.2k, JoyGpuStats 2.0k (44 x 32 bit counters + 2 read muxes), VsuVfu 0.66k. Table: /tmp/vfub/out/hier_stat.txt (sandbox).
- Config knobs in fb_top_rix_vsu720.v (RasterIX_EF parameters): TMU_COUNT(2), ENABLE_TEXTURE_3D(1), ENABLE_CUBE_MAP(1), ENABLE_SEPARATE_SPECULAR(1).
- P&R can also run on the Pi (aarch64 nextpnr: /home/joybed/oxc/nextpnr/build/nextpnr-himbaechel, chipdb in /home/joybed/oxc/tf/joygpu-route-kit/), nohup'd, survives the session. Netlist transfer laptop -> Pi worked through a one-shot python socket listener on the Pi (LAN).

## nextpnr mod: LUT combining before placement (2026-12-17)
- Finding: the "SLICE_LUTX x/53200" utilisation line counts LUT CELLS against 6LUT bels only (getBelHidden hides the 5LUT bels). The 5LUT bels are placeable: a position can hold two LUTs if together they read <= 5 distinct nets and the 6LUT one has <= 5 inputs (xilinx_place.cc validity check; fixup_placement() assigns the shared A1..A5 pins after placement and renames O6 -> O5; FASM maps INIT through X_ORIG_PORT). But stock nextpnr only finds such pairs by chance while legalising, which does not converge near full: that was the 7 h placer hang of nr5 (99.9% LUT cells per 6LUT bel).
- Mod (sandbox tree /home/claude/oxc/nextpnr, files himbaechel/uarch/xilinx/pack.cc, pack.h, xilinx.cc; patch nextpnr_lut_combining.patch, also on the laptop in jgpu-build): XilinxPacker::pair_small_luts(level), run right after pack_luts()/constrain_lut6_2_pairs(), before pack_lutffs(). Candidates: plain LUT1..6 cells (no SRL/DRAM, no CLK, not clustered or BEL-constrained, output not feeding CARRY4/MUXF), <= 5 distinct input nets. Greedy, biggest LUTs first, partner via shared input nets (nets with fanout <= 64, not VCC/GND), maximise shared nets, union <= 5. The pair becomes a cluster: 6LUT half = root (attr X_LUT_PAIR), 5LUT half = child at z+1. pack_lutffs() then puts the 5LUT half's FF on BEL_FF2 (5FF), and for X_LUT_PAIR clusters it accepts FFs on LUT outputs with fanout > 1 (the carry rule "single user" is kept for other clusters).
- Option: `-o lutpair=N` (0 off, 1 = pairs sharing inputs, default, 2 = also unrelated small LUTs).
- Result on nr6 (VFU + DSP stats counters): 21412 candidates, level 1: 4850 pairs (46.1k positions instead of 50.9k, ~87% instead of ~95%), level 2: +683. LUTFF clusters 13241 vs 13548 without (rest: control set mismatch between the two FFs).
- Binary: laptop $HOME/jgpu/tc2/nextpnr-himbaechel-lp (the old one, nextpnr-himbaechel-py, untouched). Also found: an existing `-o placement=<file>` option dumps the placement as JSON (basis for a placer checkpoint).
- Pending: full P&R with lutpair=1 (laptop run9) and an on-board check of a paired bitstream (the 5LUT/fixup/FASM path is old code but was never used at this scale).
- 2026-12-17 run9 first try aborted in HeAP: `ControlSetState::unbind count >= 0` (placer_heap.cc). Cause: try_place_cluster tracked ripped cells in a map keyed by bel; a second target of the same move on a ripped cluster cell's bel overwrote the entry with nullptr (cell lost on revert / control set never released or released twice). Fixed: explicit ripped-cell list (revert + ctrl unbind + requeue from it), and unbind() no longer asserts (heuristic only, isBelLocationValid enforces control sets). Backup /tmp/placer_heap.cc.pre_fix (sandbox). Never seen upstream because no cluster had an FF on the 5FF before.
- Packed-netlist analysis (nr6, lutpair=1), what the LUT cells are:
  - 15822 LUT1 (yosys emitted 25: the rest are packer feed-throughs). ~5.8k drive a CONSTANT into CARRY4 DI (they sit on 5LUTs, cost no 6LUT position, but block 5LUT pairing); ~2.7k buffer an FF into CARRY4 S, ~0.9k invert into S (S must come from O6 per UG474, inherent); ~2.2k feed DI from FFs/LUTs.
  - ~1.0k LUT1 feed a constant into S of carry bits whose O/CO and all higher bits are unused (chain padding to 4 bits): pure waste, each blocks a 6LUT position.
  - Real-logic duplicates (same INIT, same pin->net): 178, ignore.
  - LUTRAM: 2936 RAMD32 + 1560 RAMD64E = ~3k LUT positions (RAM32M / RAM64M). BRAM is 41% used.

## nextpnr packer: UG474 combining rules implemented (2026-12-17, binaries -lp2..-lp5 on the laptop)
Spec rules (UG474) used: LUT = one LUT6 or two LUT5 sharing A1..A5 (A6 high); 8 FFs/slice, 4 fed from O6/bypass, 4 "5FF" from O5/bypass; CLK/CE/SR shared per slice; CARRY4 S only from O6, DI from O5 OR the AX..DX bypass; [A-D]MUX is the single extra exit per position (O5, XOR, CY, F7/F8, 5FF Q); F7AMUX = LUT A+B, F7BMUX = C+D, F8 = both F7s; SLICEM D-LUT address = write address of all 4 LUTs.
Implemented (all in himbaechel/uarch/xilinx, sandbox tree, patch nextpnr_joybed_mods.patch):
1. pack_carry.cc: dead carry bits -- bits whose O/CO and all higher bits are unread get no S/DI feeds; whole dead CARRY4s at the chain top are dropped (nr6: 1022 bits, 9 CARRY4s).
2. pack_carry.cc + xilinx.cc tags: DI1..DI3 through the B/C/D bypass instead of a 5LUT feed-through (option -o carry_di_bypass=0 to disable). Position A keeps the old scheme (AX = CYINIT). Constants keep the 5LUT feed. carry.x_sigs[i] marks the bypass use for the site check. FASM already handled it (CY0 mux: AX/BX.. = default, O5 = feature). nr6: 2929 feed-throughs gone, ~877 more S LUTs absorbed into the carry site.
3. pack_dram.cc: RAM32M/RAM64M A/B/C positions with no reader get no RAM cell (D always kept: its address is the write address). nr6: 192 positions.
4. pack.cc pair_small_luts: control-set aware (FF CLK/CE/SR/type/clock polarity must match), pin count <= 5 and A6 unconnected (site check counts pins), phase 1 fills free carry-position 5LUTs (only where the carry makes no [A-D]MUX claim), then general pairs. pack_lutffs: the 6LUT half of a pair may keep its FF with fanout > 1; the 5LUT half may not (5FF Q and an outgoing O5 both need the one [A-D]MUX).
5. pack.cc convert_lut_muxes: LUT3 2:1 muxes of two plain LUTs -> MUXF7, of two MUXF7 -> MUXF8 (option -o lutmux=0). nr6: 444 F7 + 6 F8; area neutral here (the data LUTs then cannot be paired), one LUT level less on those paths.
6. placer_heap.cc: try_place_cluster ripped-cell bookkeeping fixed (list, not bel map); ControlSetState::unbind tolerant; legaliser failure now prints which cells/cluster kinds were re-legalised most.
Totals on nr6: LUT cells 50913 -> 45086, 6LUT positions needed ~46k -> ~37k.
Open: paired runs (run9, run10) fail in the HeAP legaliser ("Unable to find legal placement", thrash, not one impossible cluster); bisect runs 11 (no pairing) / 12 (pairing). yosys 0.33 `-widemux` crashes in cells_map.v (invalid width), not usable.
- 2026-12-17 later: legaliser failures explained. (1) pack_lutffs fanout relaxation let a LUT with 8 register copies (u_stats.f_snap snapCopy) attach all 8 FFs to the same FF bel -> impossible cluster, legalised 755k times. Fixed: one FF per position bel. (2) a 5LUT half's 5FF Q and an outgoing O5 both need the [A-D]MUX: 5LUT halves keep the single-user rule. (3) DI-through-bypass makes HeAP legalisation crawl (X input of every B..D carry position taken): now opt-in, -o carry_di_bypass=1.
- More packer passes: absorb_dsp_registers (pack_dsp_xc7.cc; AREG/BREG/PREG from single-reader FDRE ranks with one C/CE/R and INIT 0; -o dsp_absorb=0): nr6 5 input + 8 output ranks, 232 FFs gone. absorb_bram_output_registers (pack.cc; DOA_REG/DOB_REG, TDP only, FF clock must be the port's data clock because prjxray ties the register clock to it; -o bram_outreg=0): nr6 0 candidates qualify. FF: 774 control sets need >= 5766 of 13300 slices, not a constraint: no pass.
- nr6 analysis (not acted on): no BRAM uses DO_REG; DSPs 206/220 (44 are the stats counters).
- run8 (stock packer, nr6, 75/70): routed after 560+ router iterations, Fmax vclk 49.4 / cclk 62.5 MHz (critical path VsuIntLane, 7 ns single routing hops = congestion detours). Not usable at 75/70. Candidate: run17 = lp7, lutpair=1, dead carry, DRAM trim, lutmux, dsp_absorb, bypass off.
- Round 3 (2026-12-17 afternoon, laptop idle on request -- nothing run there):
  - pack_carry.cc: chain carry-out leaves through CO and the [A-D]MUX ("CY") instead of an extra XOR bit + zero LUT, when the last bit's sum O does not also need the MUX (-o carry_co_out=0 to disable).
  - pack.cc pairing phase 1b: partners into the 5LUTs of MUXF7/MUXF8 tree data LUTs (lone F7: I0 position B/D; F8: all but B, since F7AMUX/F7BMUX/F8MUX leave on AMUX/CMUX/BMUX).
  - convert_lut_muxes: also s ? ~a : b forms, the inversion folded into the data LUT's INIT when the mux is its only reader.
  - pack_dram.cc: RAM32M/RAM64M with the same write port (ADDRD, WE, WCLK, polarity) merged into one SLICEM when the donor's read ports (its D port reads at ADDRD) fit the free A/B/C slots (-o lutram_merge=0).
  - Not done, on purpose: constant DI via the S LUT's O5 (hardware-identical to the existing 5LUT feed, only one cell fewer); general 7-input Shannon F7 (needs resynthesis, yosys' job); BRAM SDP output register (prjxray has no solve for the wide-SDP register clock); DSP M/pre-adder/PCIN/ALU absorption (yosys xilinx_dsp territory).
  - RTL: RasterIX rtl/3rdParty/sfifo.v, REGISTERED_READ groups with depth x width >= BRAM_MIN_BITS (default 1024, 0 = off) get (* ram_style = "block" *). Equivalence: sfifo BW 40 / LGFLEN 5 synthesized with synth_xilinx (one RAMB18 SDP x36 READ_FIRST + 2 RAM32M), gate netlist vs RTL in Verilator, 200k random cycles, 0 mismatches -- with a behavioural RAMB18E1 model (/tmp/fq/ramb18_model.v, SDP x36 only), because yosys' cells_sim.v RAMB18E1 is a timing-only blackbox (outputs 0). Same edit applied to the build copy /tmp/vfub/shave/pp_bram.v (synth script new_vfu3.ys -> out/nr7.json).
- yosys side (2026-12-17): wide LUTs (7/8-input functions as 2/4 LUT6 + MUXF7/F8, i.e. Shannon) are already on in our abc9 flow (no -nowidelut): nr7 has 84 MUXF7 / 5 MUXF8 from them. xilinx_dsp already does pre-adder, A/B/M/P regs, PCIN cascade and post-adder; our packer pass only catches ranks it leaves. Fixed yosys 0.33 `-widemux` crash: share/yosys/xilinx/cells_map.v $__XILINX_SHIFTX popped a constant-zero select LSB down to B_WIDTH = 0 ("invalid width range -1"); now a 1-bit constant-0 select gives A[0] (patch yosys_cells_map_widemux.patch, sandbox install patched, backup /tmp/cells_map.v.orig). -widemux 5 on nr7: LUTs 30.4k -> 29.3k, MUXF7 84 -> 1903, MUXF8 5 -> 1223. Netlist nr8 = nr7 + -widemux 5 (script /tmp/vfub/new_vfu4.ys).

## Plan: ACP / unified-memory steps (discussed with JoyBed 2026-12-18; approved as the plan)
Context: ring lives in the VsuCtl local RAM (RingCtl 0x6FF0, ring 0x7000), written by the ARM over GP0 PIO, read by the CC from its own BRAM port; staging (0x1B10_0000, 7 MB/half) is reserved no-map memory fetched by the VFU/VsuDma over HP. No DDR/HP traffic for the ring, so ACP alone gains nothing there. Zynq-7000: single 64-bit ACP through the A9 L2 (512 KB), no SMMU, DDR ~4 GB/s.
Order (do after the first VFU bench; each step only if the profile justifies it):
1. Coherent small structures via ACP: (a) command ring in cached DDR, ARM writes at full speed, CC/ring-fetch master reads via ACP (removes the per-word GP0 cost; needs a new AXI read path); (b) GPU-to-ARM results (fence words, stats, occlusion counters) written coherently so the ARM reads them from cache; (c) small dynamic data (<= ~256 KB: uniforms, small dynamic VBOs, small glTexSubImage). Big static data (staging, textures, framebuffers) stays on HP / no-map.
   Decision input: stats event 8 (CC idle on empty ring) and ARM submit time. If the CC is never starved by the ring, skip.
2. Shared address convention: driver-side userptr (pin pages, scatter-gather list to the GPU). A PL page-table walker/TLB is NOT planned (LUTs at 85-87%).
3. Cut DRAM traffic instead of adding ports: early-Z, framebuffer compression, tiling. Bandwidth (4 GB/s vs 70-800 GB/s) is the real gap to Apple, not coherence.
Real unified memory (ACE-Lite HPC ports + SMMU) needs Zynq UltraScale+ or newer: out of scope (no hardware purchases).

## Run log 2026-12-17/18: placer bug, GitHub CI seeds, first VFU bitstream
- **Carry placement failure, root cause (fixed):** with `carry_co_out` on, the full design died in the placer ("Unable to find legal placement" for a `framebufferClear` `$ge` CARRY4) after 78-93 min. The OUTMUX legality rule (xilinx_place.cc, xc7_logic_tile_valid) counted an output net with ZERO readers as a claimant of the position's single [A-D]MUX. After dead-bit pruning the top CARRY4's O0 net stayed connected with no readers and collided with CO0, which leaves through the same mux. Fix: zero-reader nets claim nothing (also for the F7/F8 and 5LUT checks); `carry_co_out` only applies when the last bit's O is unused. UG474 allows CO through the [A-D]MUX ("CY"), so the earlier theory that CO cannot reach the fabric was wrong.
- **`--placer-heap-cell-placement-timeout N` is a DIVISOR, not a cap:** limit = cells^2 / N (default N=8, about 340M attempts for 52k cells), floored at 10000. A large N therefore means the 10000 floor. CI runs 4/5 used 50000 / 5000000 and failed on ordinary FFs (u_dma.m_awlen[3], alrpFifo g_ra) for that reason. Run 6 dropped the option (default limit).
- **Run 6 failures left:** with the default limit 4 of 8 seeds still failed on single top-level control FFs on cclk after ~1.06e9 attempts: `cmd_start` (FDRE), `rix_hold` and `out_en_r` (FDSE; both have SR = an FSM net, CE = their own enable). Same netlist places on the Pi. Under investigation (reproduction in the sandbox with the CI netlist, seed 2).
- **Speedups added (patch nextpnr_joybed_mods.patch):** router2 par_cross / arc_bb / opt_cut (not yet validated on a full design), HeAP early stop (stallLimit 3, minGain 0.003), validity pre-check skipping clean positions, flat bel->cell bindings. Legalise time per iteration: ~1000-1200 s -> 440 s (Pi), 252 s (sandbox 2 cores). Parallel strip legaliser exists but is OFF (slower, +8% wirelength).
- **GitHub CI (JoyBed/temp-files, workflow jgpu-pnr.yml, trigger = ci/trigger):** build job (nextpnr + yosys 0.52, ~10 min), 10 seed jobs on 4-core runners (350 min timeout), pick job ranks by min(vclk/75, cclk/70). The pick job only runs after the LAST seed ends. Artifacts are downloadable WITHOUT sign-in: `curl -sL https://api.github.com/repos/JoyBed/temp-files/actions/artifacts/<id>/zip -o x.zip` (follows a 302). Failed seeds commit the tail of pnr.log to results/fail-<run>-seed-N.txt.
- **Seed results (nextpnr post-route Fmax against the 62.5 MHz test clock):** run 4 seed 1 vclk 79.18 / cclk 67.27 / pclk 101.31 (3703 s); seed 8 69.89 / 69.37 / 105.29; run 6 seed 12 80.68 / 57.13 (FAIL) / 99.71 (6369 s). Pi run (same netlist, default limit): post-place estimate vclk 99.7 / cclk 77.6 / pclk 110.3, routing in progress when the disk dropped.
- **Bitstreams (temp-files/bitstreams/):** `top_vfu_ci4_s1.bit` (seed 1 as built, 75/70, md5 2ce1496d90e0aab8076766a3bad2a60d) and `top_vfu_ci4_s1_75_65.bit` (same, cclk 65 MHz, md5 cbcd42f8f984cc881025b350d9cb193e). The 65 MHz variant is made by editing the u_mmcm_c block (CMT X178Y61) in the fasm: CLKFBOUT_MULT_F 14 -> 13 (125 MHz in, D=2, VCO 812.5 MHz, CLKOUT0 12.5 -> 65 MHz) = CLKFBOUT HIGH 6 / LOW 7 / EDGE bit set, LKTABLE row 13 (1111111111101110111011111010010000000001), TABLE and POWER_REG unchanged. Checked: row 14 reproduces the existing bits exactly; only 7 payload bytes differ between the two bitstreams. Firmware: `fw/vfu3.bin` (md5 70d7d11f23c836861cb79d2cb3d72d73).
- **First VFU bench (seed 1, 75/70, vfu3.bin, jf-bench six scenes):** round means 447.1 / 463.3 / 468.4 ms per frame, scenes (ms) 392 515 430 427 545 374. NOT comparable to the 222 ms baseline (different scene set). No A/B yet: rev6 + old firmware and seed 1 + old firmware were not run to completion.
- **Board/Pi incident 2026-12-18 13:25-14:20:** the Zybo hung after the PL was reloaded right after a bench run. A PS soft reset through the DAP (SLCR 0xF8000200 = 1, `zynq.dap apreg 0 ...` because the core cannot be halted) did not bring Linux back; the following `go.sh` boot sequence coincided with the Pi's USB data disk (JMicron bridge) dropping off the bus, ext4 on /mnt/data shut down, FTDI and the Zybo's USB gadget vanished. Rule for next time: pause between bench runs and PL reloads, do the A/B runs one at a time, never start go.sh while the USB side is flaky, and check `dmesg` for USB resets before any JTAG action. The router checkpoint `synth_run/out/r2.ckpt` (iteration 3 at 13:25) should survive on the disk.

## 2026-12-19 night: bring-up, profiling, fast VFU collect
- Hang-at-bench root cause: PS-PL level shifters off after JTAG-loaded U-Boot (LVL_SHFTR_EN @0xF8000900 = 0). Fix before `boot`: mw.l 0xf8000008 0xdf0d; mw.l 0xf8000900 0xf; mw.l 0xf8000004 0x767b. No hangs since.
- Avoid PS soft reset while Linux/usb0 is up (twice dropped the Pi USB disk). Power-cycle the Zybo instead.
- Bench uses ARB vertex programs (vfu_ff=0), never draw_line/draw_point/light_vertex (counted by stubs: 0 hits).
- CC is the bottleneck: busy 99.9%, VFU 9.9%, VSU 4.3%. Lap timers (stripped build): collect 44.5% (1559 cyc/vtx), pass4 30.8%, VFU poll 7.1%, acquire 4.6%, setup 3.5%.
- fcrm (prepared-offset collect): collect 1559 -> 850 cyc/vtx, CC cycles -20%, bench ~285 -> ~220 ms/frame (stripped fw).
- prod1.bin (full-feature vfu3 + prepared-offset collect, 30512 B, fits ROM): fw/prod1.bin in temp-files, src backup /home/claude/backup/main_prod1.c.
- Timing "modes" X/Y (same fw 285 vs ~230 ms, scene5 ~500) flip mid-run, cause unknown; always run several rounds and compare same-mode.

## 2026-12-19 morning: overlap, frame-check, tooling
- **ov1.bin** (30556 B of 30576 ROM; fw/ov1.bin in temp-files, source /home/claude/backup/main_ov1.c): vfu_pass1 pushes the batch, then collects each vertex as soon as STAT done_vertices (bits 31:16) passes it (result RAM + RDATA are independent of the VFU FSM, nvtx increments only after the last result word is written). Timeout/error: redo the rest on the CC. Out-row offsets prepared once per batch (out_rows_prep). Hardware-confirmed no hang.
- **A/B (same bitstream, interleaved, X-mode / fast Y-mode):** prod1 243.1 / 231.5 ms; ov1 223.3 / 206.0 ms (-8% / -11%); old fw_base 281.5 steady. NO_HUD run: base 231, ov1 197.5 (-15%). Compare only within the same timing mode.
- **Knob test failed:** with g_knob bit 4 (16) the VFU batch counter still ran (sw2 ~39.9k in the "off" runs), so there is no real VFU-on vs VFU-off number yet; cause unchecked (firmware may overwrite the knob at start).
- **Frame-checksum check NOT valid yet:** FNV hash of GRAM 0x3FC00000.. was identical for all six viewpoints; a whole-window (256 MB, 1 MB chunks) change scan found no changed chunk between viewpoints; colour buffers 0x3F800000 / 0x3FC00000 read uniform 0x0087cfeb (clear colour). Either the GPU does not draw into them in the bench, or the addresses are wrong. Stats word map also needs re-checking (ev i at word 4+i gave inconsistent values). Do not claim pixel equality until fixed. Bench build with hashing: build/example/joygpu-flyover (board ~/jf-crc, env FRAMECRC=1 NO_HUD=1; backup main.cpp: backup_main.cpp.fcrc).
- **Resources (run 4 seed 1, 75/70 MHz):** LUT sites 46517/53200 (87%; ~39.9k positions after pairing), FF 41915 (39%), DSP 206/220 (93%, ~44 are stats counters), CARRY4 2647 (19%), RAMB36 58/140, RAMB18 76/280. Routed Fmax vclk 79.18, cclk 67.27, pclk 101.31. BRAM and FFs have headroom; DSP and routing do not.
- **Rework idea (RTL, not started, user: leave RTL for now):** staged pipeline VFU -> vertex records in RAM -> hardwired assembly (outcodes/facing) -> setup -> RasterIX, VFU with its own register bank; limited by DSPs/LUTs. Firmware-only ceiling is ~-30% total.
- **Tooling:** DeepSeek + OpenRouter-free second-opinion MCP on the Pi (ds_mcp.py, ds_http.py, ds-mcp.service on 127.0.0.1:8795, Caddy /ds/<token>/ route; keys in .ds_key/.or_key mode 600; log ds_log.txt; Caddyfile backup Caddyfile.bak.20261219). Advice only, verify on the board. Revoke the keys that were pasted in chat.

## 2026-12-19 late morning: ARB removal, setup-reject finding, firmware plan, RTL plan (WRITTEN DOWN ON PURPOSE)

### Results (board, same bitstream top_vfu_ci4_s1.bit, 75/70 MHz, level shifters on)
- fw_base steady ~281.5 ms/frame; prod1 243; ov1 223 (-21% vs base); ov2 216 (-3.4% vs ov1); noarb1 (-DNO_ARB, fixed-function bench) ~200 (-7% vs ov2, frees 2724 B ROM).
- ARBVP env has NO timing effect in the bench (same numbers with/without) -> bench runs fixed-function path; ARB code removable from ROM for now (restore in a bigger-ROM RTL build).
- Timing "modes" (steady vs faster patterns, cause unknown) still confound; compare same-mode, interleaved, several rounds.
- Utilization (run4 seed1): LUT 46517/53200 (87%), FF 41915 (39%), DSP 206/220 (93%, ~44 in JoyGpuStats counters), CARRY4 19%, RAMB36 58/140, RAMB18 76/280. Fmax vclk 79.2 / cclk 67.3 / pclk 101.3.

### MAJOR FINDING: bench draws nothing
- lap4/lap5/lap6 profiling (noarb1 base): per run ~211k triangles reach draw_prepared, ~225k setup rejects, laps after setup (cull/readback, PK_GO) = 0 -> NO triangle ever reaches packer/RasterIX. Colour buffers uniform. Same with VFU off (knob 16) -> not a VFU/collect bug.
- First rejected triangle (lap5c): scr x=0,0,35.4 y=389.8,390.7,387.1 z=0.983 w=0.067>0, area ~16 px^2 (negative orientation), status 0x6 = DONE|REJECTED. Scene never enables GL_CULL_FACE.
- VsuSetup.hpp rejects only on: cull modes (cull!=NONE) or fixed-point area<=0 (ISGN-normalised; FX = round(v*32) via ADD/ISUB MAGIC=0x48C00000). Stale-status hypothesis ELIMINATED (VsuCore.v clears rejected on start; REJECT latched at END). Suspects: ONE.x/MAGIC.x constants (r36/r37) not what kernel expects, input regs differ from dump, area sign/fixed conversion, ICMPLE/p hazard.
- lap6 (fw/lap6.bin, md5 4d29984a...) dumps V0-2, FX0-2, T2, AREA, SIGN, TMP, ONE.x, MAGIC.x at the 3000th reject into g_vp2. Result: see /tmp/lap6a.log on the Pi (read pending at time of writing).
- Pending after fix: frame-correctness check (colour-buffer hash with HUD masked, base-vs-base repeatability, base vs ov2/noarb1), then REDO the benchmark with triangles actually accepted. All speedups so far are vertex/setup-only numbers.
- Second opinions (DeepSeek + free OpenRouter model): fix functional bug first; verify with hand-fed known-good triangle, force cull=NONE explicitly; don't build new FSM before the existing kernel is verified; check BRAM port conflicts; share one test-vector file between FSM and microcode.

### Per-triangle CC cost (lap4, ~4500 cyc/tri)
prep 1085 (24%), flat+outcode 202, to_screen x3 644 (14%), emit entry/poly offset/lazy light 1407 (31%), upload_setup_inputs 1148 (26%).

### FIRMWARE PLAN (no RTL, do first)
0. Fix the setup reject (see above); verify pixels; re-baseline.
1. to_screen once per vertex (microcode kernel or VFU epilogue: UC_TCLIP + divide/viewport), screen-pos field in Vtx (vcache 64 entries, +16 B each, RAM3 16 KB, vcache ~13 KB) -> saves ~400 of 644 cyc/tri.
2. Per-vertex outcode cache (pass2 recomputes ~3x/vertex), up to ~5%.
3. Cut upload_setup_inputs (~68 reg word writes): keep r36/r37 resident, skip unchanged constants, only upload per-tri varying vec4s.
4. vfu_setup per-batch cost (~3.4k cyc).
5. Pass2 interleave with VFU collect: NO gain (collect 850 cyc/vtx > VFU 249 cyc/vtx). Pass4 can't overlap VFU in firmware (VFU owns VSU regs/AXI).
6. ROM: noarb1 build has 2.7 KB spare for these. Re-check each step with same-mode interleaved A/B runs.

### RTL OVERHAUL PLAN (after firmware work; build with bigger ROM to restore ARB features)
- Goal: CC specialised for control, work overlaps across VFU/VSU/CC. Est. CC cost/vertex ~3000 -> ~1000 cyc, then serial VFU (249 cyc/vtx) is the limit (consider 2 VFU lanes or pipelining later).
- A. VFU writes finished vertex records into a BRAM vertex store (dual-port, plain memory read by CC/assembly FSM). Check port conflicts; VFU must stop owning VSU regfile/HP3 for the whole batch.
- B. Hardwired assembly FSM: outcodes, trivial reject, facing (~2 DSP). FIRST reuse existing kernel results, swap in the FSM only after the test-vector file proves identical reject/cull semantics (shared vector file between microcode and FSM).
- C. VSU setup result streamed to RasterIX command path by FIFO/DMA (removes CC-fed packer, upload_setup_inputs traffic, PK_GO stalls).
- D. CC keeps state/control/rare paths (clipping, lighting fallbacks, state changes).
- E. Area budget: DSP is the constraint (206/220). Reclaim ~44 DSPs from JoyGpuStats (24-bit counters, drop snapshot, LUT adders); BRAM 41% and FF 39% have headroom; LUT 87% tight. Bigger ROM costs BRAM only.
- F. Independent VFU clock (AXI clock, wider fetches) was suggested overnight; separate CDC-safe step, later.
- Order: firmware work + pixel verification -> RTL spec + test vectors -> BRAM vertex store -> assembly FSM -> setup->RasterIX stream -> bigger ROM -> re-benchmark; seeds sweep for best Fmax each build; fully open flow (yosys/nextpnr/prjxray), never Vivado.

### Housekeeping
- DeepSeek (ask_deepseek) and free OpenRouter (ask_free) MCP live on the Pi (ds_http.py, Caddy /ds/). Keys pasted in chat by user: REVOKE at home. Stored only in root-only files on the Pi.
- No pushes to RasterIX/joyv2 without approval. Firmware binaries pushed to JoyBed/temp-files (approved).

### 2026-12-19 ~12:00 ROOT CAUSE of "bench draws nothing" + first drawing numbers
- Cause: the bitstream's baked static microcode ROM (synth_run/src/vsu/vsu_ucode.hex, 1024 lines, 223 non-zero words) is STALE: old setup kernel uses removed F2FIX op14 (3x), current RTL has no op14 -> FX regs stay 0 -> area 0 -> REJECT for every triangle. 288 words differ from current gen_ucode output (setup 0-126, POFS 136-197, stipple 208-222, TCLIP/EDIV/CONV bits, LINE/POINT expand 432-509 missing). lap6 reg dump proved it (V sane, MAGIC/ONE ok, FX 0, area 0); host ISA sim accepts the same triangle; VsuFAdd RTL bit-exact in verilator.
- Static ROM is only filled from that hex at synthesis; ROM write window (VSU_ROM_ADDR/LO/HI at 0x40000010..) can address all 2048 entries -> firmware workaround ROM_PATCH: CC rewrites the 288 words at boot (2.3 KB, fw/rom_patch.h generated from gen_ucode, fits in noarb1 ROM space). Binaries: fw/fix1.bin (noarb1+patch), fw/dbg1.bin (+breadcrumbs g_vp2[0], md5 49634e67...), ucode/vsu_ucode_current.hex in temp-files.
- PROPER FIX for the RTL build: regenerate vsu_ucode.hex with gen_ucode (unittest/vsu/rtl/gen_ucode.cpp) from the current tree, and check the synth_run flow always does it.
- First drawing result (dbg1, fresh board): all 3 rounds, rc=0, mean 233.4 ms/frame (250 250 200 234 267 200) vs ~200 ms non-drawing noarb1 -> drawing costs ~+17% in this bench; rejects only ~72 of ~570k triangles. CC idle (crumb 0x400) at end. ALL older firmware numbers (base 281, prod1 243, ov1 223, ov2 216, noarb1 200) were measured with 0 accepted triangles: re-baseline every firmware with ROM_PATCH (needs a patched build per version).
- Board incidents: after ROM patch two drawing runs looked like hangs (runlap_na.sh's grep pipe lost BENCH output; one run really froze Linux, unexplained, once). Recovery: PS soft reset via DAP (openocd `zynq.dap apreg 0 ...` writes SLCR 0xF8000008=0xDF0D, 0xF8000200=1 works when CPU halt fails), then /mnt/data/zybo/bring.sh <bit> (JTAG U-Boot, PL load, level shifters, boot, pi-side). Reliable bench runner now: runfull2.sh <fw> <label> (unfiltered log, CC RAM samples, rc).
- Next: pixel check (frames must differ between viewpoints; colour buffer no longer uniform), re-baseline, then offload list (to_screen once per vertex, outcode cache, upload_setup_inputs).

## 2026-12-19 ~16:00 ARTIFACT ROOT CAUSE: spec z lane stale (half-blue triangles)
- Inputs to setup are normal (grey/white colours, tex in one atlas tile, both triangles of a quad identical attrs) -> bug is not in vertex fetch/colour/GL state. VFU vs CC frames pixel-identical (0 of 921,600 differ); with drawing CC-only ~260 ms vs VFU ~210 ms.
- Exact replay (cap4: full pre/post register state of accepted tri #3001) in host ISA sim (`/tmp/isa_d.cpp`, buildSetup(2,true)): hardware == sim for every register EXCEPT r46/r47/r48 z lane (spec RGB base/xInc/yInc, blue): hw leaves stale 1.0/-1.0/1.0, sim writes 0. => blue specular ramps 1-x+y across each triangle = half-quad blue tint.
- Cause not yet known: lane-write/mask problem in the microcode spec interp step, or a ROM region not covered by rom_patch. Check in RTL/ucode regen (gen_ucode) next build.
- Firmware workaround: fix2 (noarb + ROM_PATCH + spec_clear() zeroing r46..48 after UC_SETUP, 30544 B, md5 20d880d4...): artifact gone in frame dump (unique colours 5576 -> 4861, 299k px changed). Frame times ~ same (~210 ms NO_HUD). Only valid while GL specular is unused.
- Capture builds cap1..cap4 (pushed to temp-files/fw). Arming via g_vp2[2] hangs the bench at "GL up": do not use that slot.

## 2026-12-19 evening: spec root cause was gen_ucode default, RTL overhaul kickoff
- The "spec z lane stale" bug is NOT RTL: gen_ucode defaults to specular=0 (args: out.hex out.h tmuCount specular), my ROM patch lacked spec interp while TRI_SPEC=1 makes the packer read r46..48. Verilator on the real RTL with captured regs == board (0 diff); ISA model on the scheduled ROM words == board. Fix = regenerate with `gen_ucode out.hex out.h 2 1` (setup 136 words, fills region 0..135 exactly). fw/fix3 (rom_patch_spec.h, LINE/POINT runs omitted) replaces the spec_clear hack of fix2.
- RTL BUILD FLOW RULE: vsu_ucode.hex must be generated by gen_ucode with the same TMU/spec as tri_cfg.h (TRI_TMU 2, TRI_SPEC 1) on every synth; then the firmware ROM patch goes away (~2 KB back).
- TODO (user, 19:23): GET ARB BACK INTO THE CC. Needs ~2.7 KB ROM: after the patch is gone plus a bigger CC ROM (BRAM only) it fits. Test with the ARBVP/ARB FP path in the bench (it never exercised ARB, which is how it was cut unnoticed).
- Cosim gap: cosim_core random spec inputs never test the unscheduled-vs-image mismatch; add a test that runs the real ROM image words in the model against RTL, with the spec/TMU config of tri_cfg.h.
- RESTORE LIST for the RTL/bigger-ROM build (user 19:24): (1) ARB vertex programs in CC (-DNO_ARB removes vp_load/vp_params/vp_on/vp_psz/vp_posinv), (2) LINE/POINT expand microcode (static ROM entries 432..509 missing in the stale baked hex; omitted from fw ROM patch): glLines, glPoints, point sprites/size broken on the current bitstream. Add bench/regression cases for lines, points and an ARBVP program, since the current bench exercises none of them.

## REV2 (started 2026-12-19 19:43, user: "start on ALL THE THINGS in the RTL overhaul list")
Backups: git tag rev1-2026-12-19 (local RasterIX, branch rev2 from it), Pi /mnt/data/jgpu/backup_rev1_2026-12-19 (synth src, bit md5 2ce1496d..., fix3/fix2/dbg1/novfu bins, golden fb_crcG_B.raw), temp-files fw/fwl_rev1_src.tgz.
Decisions: stats DSP counters STAY (44 DSP, saves ~1.4k LUT sites; stats needed to profile rev2). OpenCL parked (options in chat: PoCL on A9 / embedded-profile JoyGPU device / Vortex bitstream).
Done (fw sim PASS each step, firmware-in-RTL Verilator: unittest/vsu/rtl/fwsim/run_rev2.sh + tb_cnt.cpp):
- Step 1: JoyGpuStats v3 (ID 0x4A475003): word 52 ring ptr (r), 53 ring set, 54 ring data, 55 clear-all; PS reads ring at 0xF000+4n (1024 words, 21 frames x 48 words). Firmware stats_frame() on every FENCE snapshots + copies words 0..47; clears counters at boot.
- VsuCtl: 32 KB private data RAM at 0x1_0000 (bss+stack), second code region 0x8000..0x9FFF, records the feeder reads in .shared 0xA000..0xBFFF (tri, priv, cpriv). Vertex cache stays 0xC000. jf-bench loader unchanged (writes fw linearly, ring ctl cleared after).
- ARB restored (no -DNO_ARB), no ROM patch: vsu_ucode.hex baked by ci/mk_rtl_rev2.sh (gen_ucode tmu 2 spec 1, ALWAYS regenerated). ROM main region 0x7394 used of 0x7770.
- Step 2-4 combined = VsuTriFeed.v (window 0x4000_0C00; NOTE windows decode in 1 KB blocks d_adr[11:8], 0x500 aliased the VFU): CC pushes 3 Vtx addresses; feeder reads 15 rows from shared RAM port B (yields to PS: p_re = toggle-sync about-to-access, VsuCtlCdc), writes VSU regs, runs TRIDIV (new kernel ROM 224, = TDIV op sequence, consts r38/r39 = vp16/vp17) + SETUP, drops rejected/culled (sign r23), kicks packer; loads next tri's rows while the packer streams. Firmware -DTRIFEED fast path in draw_prepared (unclipped, smooth, no poly offset/stencil2/two-sided/lazy lighting); TF_SYNC drains before any CC VSU/CS/vertex-cache use and before non-draw records. Stats: ev13 triangles from feeder, ev30 feeder busy, ev31 feeder waits port B.
- Sim result: 21/21 test triangles via feeder, RasterIX command stream bit-identical to the CC path (1390 words).
Area (yosys VsuCtl standalone): +471 LUT, +515 FF, +9 RAMB36, 0 DSP vs rev1 (trap: separate port-B read/write addresses pushed the 64 KB RAM into FFs). Next: CI P&R (seeds 1 2 4 8 11-14), board: bring.sh with rev2 bit, fw rev2 (TRIFEED) CRC vs golden fix3 frame, bench, stats ring readout. Then: early outcode in VFU (skip CC outcode), to_screen-free CC path, lines/points/ARB bench cases.
- Fetch tip: raw.githubusercontent CDN can serve stale files for minutes even with ?cb=; use the API: curl -sL "https://api.github.com/repos/JoyBed/temp-files/contents/<path>?ref=main" -H "Accept: application/vnd.github.raw" (fresh). Always md5-check.
- Board staged (19:5x): ~/jf-rev2 (bench rebuilt on the Pi with PRIMTEST mode: triangle, lines 1/4 px, 8 px points, ARB vp quad; stats v3 ID accepted), ~/rev2_tf.bin (md5 35e78df7...), ~/rev2_cc.bin (e3cf429b...), ~/ringread.py. Pi runner /mnt/data/jgpu/run_r2.sh <fw> <label> [crc|bench|prim]. rev1 tools untouched (jf-bench, jf-crc, fix3.bin). Pi rix backups: main.cpp.rev1, JoyGpuStats.hpp.rev1.
- Firmware trims (fw sim streams identical): feeder path skips the per-tri clip-position copy; per-vertex outcode memo in pass 2 (Vtx.oc/ocid, reset on new vertex).
- VsuTriFeed unit test (unittest/vsu/rtl/trifeed: tf_top.v + tf_tb.cpp, real VsuCore + ROM image, ISA model reference): 400 random triangles, all 4 cull modes, both front faces, front/back tables, degenerate rejects, port-B grant 70% and 10%: 0 bad, setup outputs r22..r55 bit-exact.
- CI run 50529351019 (rev2): synth OK in 302 s, RAMB36 67 (+9), RAMB18 76, DSP 206. P&R seeds 1 2 4 8 11 12 13 14 running (~1 h).
- Board-load of rev2 needs JoyBed's yes (asked 20:3x local).

## REV2 CI result (run 50529351019, Dec 20 01:20Z)
- 7 of 8 seeds (1,2,8,11,12,13,14) still inside nextpnr after 350 min and were killed by the workflow timeout-minutes: 350. Seed 4 died at 19:52Z (legal placement failure, u_bridge.s_rid[9]). pick job ran, no bitstream produced.
- rev1 seeds took 62-106 min at 87% LUT. rev2 is ~89% LUT (47368/53200) and the placer apparently spins (max placement attempts per cell = 1093248800 means a bad seed never gives up).
- Board still on rev1 bitstream, nothing of rev2 ran on hardware. Load approval (Dec 19 21:56) still stands for when a bit exists.
- Options: (a) cap placer attempts so bad seeds fail fast, rerun new seeds; (b) trim ~1k LUT (yosys per-module area breakdown on the Pi) to get back to rev1 density; (c) both.

## REV3 ARCHITECTURE PLAN (written Dec 20, from the "bolt-on" discussion)
Goal: stop being "RasterIX + peripherals". One GPU: stream pipeline + one fabric. Separate clock domains stay (user: a fast mem side must not starve compute; CC/VSU free to pick their own clocks) but EVERY crossing is a defined async-FIFO'd stream/bus interface, never ad hoc CDC.
Current seams (rev2a):
 1 PS<->CC: ring + 48 KB window, RAM port B shared PS/feeder by hand (tf_bgnt)
 2 CC<->VFU/VSU: MMIO windows, CC copies data, vertex cache lives in CC RAM
 3 VsuTriFeed reads vertex records from CC RAM
 4 Packer re-encodes VSU setup output into RasterIX register-write commands (biggest seam)
 5 VFU has its own DDR path, not arbitrated with RasterIX traffic
Target: pipeline VFU(fetch, early outcode/cull) -> Transform(VSU) -> Setup -> Raster -> TMU/ROP, tagged valid/ready packets (vertex / triangle / fragment streams); one internal fabric with one register map + ID/versioning; one memory arbiter on the (faster) mem clock; CC = command processor (sets state, kicks draws, no per-triangle address pushing); stats/trace tap on every stage (keep the stats block: 44 events, frame ring, profiler hooks).
Order, each step gated by the golden frame CRC (fix3 frame, 4861 unique colours):
 0 rev2a baseline on the board (needs a bitstream, see CI result above)
 1 write the stream interface (packet format, valid/ready, tags) + fabric register map on paper
 2 VFU -> VSU transform as a stream (early cull + direct vertex store fall out here)
 3 setup -> raster directly (opens RasterIX front end, kills the packer)
 4 memory side behind the arbiter on the mem clock
 5 CC becomes command processor; feeder becomes a pipeline stage
Rule for new blocks until then: no new MMIO-window peripherals poking CC RAM.

## Stats event pool (Dec 20, for DSP column relief; local commit on RasterIX rev2, nothing pushed to RasterIX)
- JoyGpuStats v4 (ID 0x4A475004): POOL=16 counters (-DJGS_POOL=n, sims use 44), each with a 6 bit event select: write word 4+k (clears the counter), read 4+k counter, 4+16+k select, word 51 = POOL. Reset: counter k counts event k (events 0..15 = block loads). Event mux output registered (1 cycle).
- yosys (standalone JoyGpuStats, -DJGS_DSP_CNT): DSP48E1 44 -> 16, LUT ~1555 -> ~958, FF ~1628 -> ~860 (read mux + shadow regs shrink more than the 16 x 44:1 select muxes cost). Full-design number still to measure.
- Tests: unittest/vsu/rtl/stats/stats_pool.sh 16|44 PASS (defaults, select, clear on select, out of range, sw events, ring copy, clear-all, reset); fwsim run_rev2.sh SPEC=1 JTEX=1 -DTRIFEED: FW SIM PASS, command stream identical to the CC-only reference (1390 lines).
- Host: JoyGpuStats.hpp selectSet(SET_BLOCKS | SET_CC | SET_MEM | SET_FEEDER), snapshot() puts pool values back at their event index (unwatched events = 0, `watched`). ringread.py decodes v3 + v4 records (rotated sets: value since select).
- Firmware unchanged (stats_frame copies words 0..47, record now carries counters 4..19 + selects 20..35). Rotating sets per frame in the firmware = later (ROM space).

## REV2b CI run 50604144620 (launched Dec 20 09:52 local)
- Content: stats event pool (16 DSP counters), TRIFEED feeder, ARB/LINE/POINT restore, specular ucode. Firmware: fw/rev2b_tf.bin (TRIFEED) and fw/rev2b_cc.bin (CC only), text 0x74B4 / ~0x7114 of 0x7770; knob bit 5 (32) rotates the 4 stats event sets per frame record (off by default). Sim: FW SIM PASS, command stream identical to the CC-only reference, rotation test (STATROT=1, -DSTATS_ROT_TEST, JGS_POOL=16) 20/20 consecutive sets.
- CI changes: seeds [1,2,3,5,6,7,9,10]; nextpnr --placer-heap-cell-placement-timeout 1000 (cap = max(10000, cells^2/N) attempts per cell, default N=8 was ~1.09e9); stdbuf -oL line buffered log; `timeout 300m` per seed so pnr.log is uploaded; heartbeat line every 5 min in the step log. Old run 50529351019 had no visible progress (block buffered log), cannot tell whether seeds sat in placer or router.
- Board plan unchanged (user approved loading): fetch best bit, load, rev2b_cc first against the golden frame, then rev2b_tf, prim test, bench. Host side jf-rev2 needs a rebuild on the Pi with the new JoyGpuStats.hpp (present() accepts v2/v3/v4).

## Placement failures: control sets are NOT the cause (Dec 20)
- rev2b run 50604144620: seeds 6 and 10 died in 4 / 9 min with "Unable to find legal placement for cell u_bridge.l_wdata[9] / u_ctl.csFifo.o_rd_data[8] (SLICE_FFX)" at 87.8% LUT, 39% FF, 80% DSP (178/220).
- Checked: whole design (Dec 18 nr.json on the Pi) = 42,111 FFs in only 799 control sets; perfect packing needs ~10.9k of 26.6k half-slices; bridge standalone = 185 FFs in 13 sets. So control-set fragmentation is not it; the cells that fail are just the last ones legalised.
- Next lever: HeAP --placer-heap-beta (max placement density, default 0.9) - at ~88% average LUT the spreader has no slack. Run rev2b-b tests 0.95 / 1.0 on seeds 11-14. Also possible: --placer-heap-cell-placement-timeout was not the limit (seed 4 failed after 1e9 attempts, seeds 6/10 after 8.5e6).
- Tool on the Pi: /mnt/data/jgpu/cs/cs_full.py <nr.json> prints control set statistics.

## REV3 GO (Dec 24, user: "do the rev3! we going all in")
rev2b/rev2c do not route on the laptop (87% LUT slots; router iterations 2.7-7 h each, congestion stuck at 21-26k nets). Step 0 dropped: reference = rev1 on the board (top_vfu_ci4_s1.bit) + golden fix3 frame CRC.
Hard constraint: rev3 must land at <= 80% LUT slots (~42.5k of 53.2k) -> cut >= 4k LUT-slot equivalents vs rev2c.
Area map, rev2c, yosys 0.33 hierarchical (no -flatten, abc9 per module; total 32.7k LUT cells vs 30.0k flat, 2690 CARRY4):
- RasterIXRenderCore 17.1k: AttributeInterpolatorX 5.7k (interp 2.1k, persp corr 1.9k / 7.3k FF / 76 DSP, CubeMapCoordX 2x0.65k), PixelPipeline 7.0k (TMU0 3.1k, TMU1 3.7k; their sfifo/StreamConcatFifo ~1.7k LUT), PerFragment 0.75k, TriangleStreamF2X 0.3k, Rasterizer 0.55k, top sfifo 0.6k
- StreamFramebuffer x3 (color/depth/stencil) 3.5k, AxiNto1 0.7k, FrameStreamingCore 0.4k
- VsuCtl side 10.0k: VsuCore 4.7k, VexRiscv 2.1k, JoyGpuStats 1.4k, VsuVfu 0.6k, TriFeed 0.15k, VsuDma 0.14k, VsuCtl own ~1k
Rev3 area levers (estimates): distributed-RAM FIFOs -> BRAM (~2k; BRAM 67/140 RAMB36 used), F2X gone (0.3k), one arbiter + shared coalescer instead of 3 StreamFramebuffer + AxiNto1 + VFU/VsuDma paths (~1-1.5k), packer/CC copy path + MMIO windows (~0.3-0.5k), CDC unification (afifo per crossing, small).
