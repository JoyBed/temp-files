# rev3 source base (Dec 24 2026)
The RasterIX rev1/rev2 SystemVerilog tree (local git, tag rev1-2026-12-19, branch rev2) lived only in an expired sandbox. Recovered from the preprocessed build inputs:
- RasterIX/  : synth_run/src/pp_bram.v split one module per file (105 modules, all JoyGPU mods incl. 2x2 texture layout, cache, sfifo BRAM, rev2)
- 3rdParty/  : synth_run/src/pp3.v split (16 modules: afifo, axi_*, axis_*, skidbuffer, ...)
- top/, vsu/ : rev2c (synth_run/rtl.tgz + synth_run/rev2c overlay)
Defines and includes are already resolved (PixelUtil.vh expanded), comments partly stripped. Verilator lint of RasterIX_EF over RasterIX/ + 3rdParty/: 0 errors.
Base for rev3: edit these files, not pp_bram.v.
