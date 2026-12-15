# joygpu_full_p74_v60_c55.bit (2026-12-15)
WHAT: FULL JoyGPU (RasterIX + VSU + VexRiscv CC) via the open flow, modded Zybo xc7z020clg400-2. NEVER loaded on hardware.
CLOCKS (MMCM set in netlist): pclk 74.25 (scanout, routed Fmax 105.6), vclk 60.0 = CC/VSU (M7.5/D15.625, routed Fmax 63.3), cclk 55.0 = RasterIX/TMUs (M8.25/D18.75, routed Fmax 59.55).
ROUTE: router2 0 overuse at iter 158. Routing was done against a 62.5 MHz target; the MMCM change does not alter routing.
FLOW: bj.ys synth (ram_style=block wide FIFOs) -> rep.py LIM128 -> nextpnr (GND feed-through packer patch, beta 0.6) -> fixpl.py -> router2 -> fasm.
TAIL HACKS: sed stale IN_ONLY name; PUDC_B lines appended by hand; fasm2frames OOMs on 69MB FASM, so run on 6 line chunks and OR-merge frames.
REV2 (2026-12-15): VSU ucode ROM re-initialised from current gen_ucode (SPEC=0) by patching RAMB36 INIT params; resident ROM matches lib/vsu/firmware + vsu_pages.bin from the same gen_ucode run.
REV3: ucode/firmware rebuilt for ENABLE_SEPARATE_SPECULAR=1 (RTL param), TMU 2 (gen_ucode 2 1).
