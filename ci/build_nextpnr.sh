#!/bin/bash
# Builds the modded nextpnr: openXC7 base + bundle commit + working-tree patch
set -ex
R=$GITHUB_WORKSPACE
git clone -q https://github.com/openXC7/nextpnr.git np
cd np
git checkout -q 42d06c5ff00aa04fd06f414b8e0e1ef3673c3a33
git fetch -q $R/pnr_run/base.bundle HEAD && git checkout -q -f FETCH_HEAD
git apply --whitespace=nowarn $R/synth_run/nextpnr_joybed_mods.patch
[ -f $R/ci/diag.patch ] && git apply --whitespace=nowarn $R/ci/diag.patch
git submodule update --init --recursive -q || true
mkdir -p build && cd build
cmake .. -DARCH=himbaechel -DHIMBAECHEL_UARCH=xilinx -DHIMBAECHEL_XILINX_DEVICES=xc7z020 \
  -DHIMBAECHEL_PRJXRAY_DB=/nonexistent -DBUILD_GUI=OFF -DBUILD_PYTHON=OFF -DBUILD_TESTS=OFF \
  -DCMAKE_BUILD_TYPE=Release -DCMAKE_CXX_FLAGS="-march=x86-64-v3" > cmake.log
# the chipdb is prebuilt (ci/chipdb-xc7z020.bin): stand-ins so make does not regenerate it
make -j$(nproc) bbasm > make_bbasm.log 2>&1
sleep 1
mkdir -p himbaechel/uarch/xilinx && touch himbaechel/uarch/xilinx/chipdb-xc7z020.bba && sleep 1 && cp $R/ci/chipdb-xc7z020.bin himbaechel/uarch/xilinx/ && touch himbaechel/uarch/xilinx/chipdb-xc7z020.bin
make -j$(nproc) nextpnr-himbaechel > make.log 2>&1 || { tail -50 make.log; exit 1; }
strip nextpnr-himbaechel
