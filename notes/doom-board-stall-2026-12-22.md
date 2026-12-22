# GL Doom on Zybo (70/65 bitstream top_vfu_ci4_s1.bit), NO_TEXOFF=1 — status 2026-12-22

- Port: PrBoom+ (fake SDL layer) -> example/joygpu-doom; emulator (CcSim) runs timedemo clean, no stall, no wild stores.
- Board: never completes demo1; board itself stays up, no oopses, UART clean.
- Mode A: CC tail runs away; ring contents intact (13,658 recs, 0 mismatches). Seen header 0x0c002008 vs 0x0c000008 (1 bit flip). Guard (guard6/8/9) resyncs tail=head.
- Mode B: CC stuck inside DRAW_ARRAYS (mode 5/6, count 3-6), ring full. Stall-time JoyGpuStats diff over 0.5 s: CC busy 100%, instr fetches ~25% of cycles,
  EV_CC_WAIT_VSU/DMA/CS = 0, VSU busy = 0, RasterIX stall = 0  => CC is spinning in SOFTWARE, not in a counted HW wait.
- guard9 (fw/guard9.bin): clamps VFU collect done-count (dn>np, dn<=j). Not the cause: stalls remain (18..120 swaps/run, high run-to-run variance).
- Stack dump at stall: shallow, no return addresses -> no call-chain info.
- Hypothesis: timing-marginal rev1 @70/65 (sporadic bit errors on CC RAM/CDC reads). Needs rev2b or a PC-sampler in HW to separate from a firmware loop bug.
- Driver debug (on Pi, rix/lib/vsu/VsuDriver.hpp): stableTail(), fenceStatus double-read, VSU_STALL dumps, dumpStats() (stall-time counter diff), stack dump.
