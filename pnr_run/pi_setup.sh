#!/bin/sh
# Builds the modded nextpnr on the Pi: base commits (bundle) + working-tree patch.
set -e
R=/mnt/data/jgpu/pnr_run; S=/mnt/data/jgpu/nextpnr_mod
cd $R
if [ ! -d $S ]; then git clone -q /home/joybed/oxc/nextpnr $S; fi
cd $S
git fetch -q $R/base.bundle HEAD
git checkout -q -f FETCH_HEAD
git apply --whitespace=nowarn $R/nextpnr_joybed_mods.patch
git submodule update --init --recursive -q || true
mkdir -p build && cd build
cmake .. -DARCH=himbaechel -DHIMBAECHEL_UARCH=xilinx -DHIMBAECHEL_XILINX_DEVICES=xc7z020 -DCMAKE_BUILD_TYPE=Release >cmake.log 2>&1
nice make -j4 nextpnr-himbaechel > make.log 2>&1
echo built $(date) >> make.log
