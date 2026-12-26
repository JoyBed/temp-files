# VexRiscv_Pipe.v (VEXPIPE control core)

Generated from SpinalHDL/VexRiscv master with `GenJgPipe.scala` (copy into `src/main/scala/vexriscv/demo/`):
5-stage, simple iBus/dBus, full bypass, static branch prediction, DSP MulPlugin, DivPlugin, mcycle/minstret read only.

    sbt -batch "runMain vexriscv.demo.GenJgPipe"      # sbt 1.11.7, scala 2.12.20 (JDK 25 on the Pi)

Generated on the Pi: /mnt/data/jgpu/vexgen/vexr/VexRiscv_Pipe.v, md5 9b951625cceb125b18f65cf61bd5b5da.
Build with `+define+VEXPIPE` (Vivado: `-verilog_define VEXPIPE`) and VexRiscv_Pipe.v instead of VexRiscv_MinM.v.
