#!/bin/bash
# On the Z420: mk_run_vexpipe.sh <src run dir> <new run dir> -- same build as <src>, control core = pipelined VexRiscv (VEXPIPE)
set -e
cd ~/jgpu_r3
S=$1; D=$2
rm -rf $D && mkdir $D
cp $S/build.tcl $S/clocks.xdc $S/files.txt $S/go.sh $S/pins.xdc $D/
sed -i 's#rtl_r3/vsu/VexRiscv_MinM.v#rtl_r3/vsu/VexRiscv_Pipe.v#' $D/files.txt
sed -i 's#^synth_design -top jgpu_r3_top #synth_design -top jgpu_r3_top -verilog_define VEXPIPE #' $D/build.tcl
grep -c VexRiscv_Pipe $D/files.txt; grep -n "^synth_design" $D/build.tcl
