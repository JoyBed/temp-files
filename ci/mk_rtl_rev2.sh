#!/bin/bash
# Pack synth_run/src/rtl.tgz for rev2: top files from the previous tgz, VSU RTL from the RasterIX tree, and vsu_ucode.hex ALWAYS regenerated
# with the same TMU / specular config as the firmware's tri_cfg.h (TRI_TMU 2, TRI_SPEC 1). Never ship a hand-copied hex again.
set -e
R=${R:-/home/claude/RasterIX}; T=$(cd "$(dirname "$0")/.." && pwd); W=$(mktemp -d)
cd $W && tar xzf $T/synth_run/src/rtl.tgz
for f in VsuCtl.v VsuTriFeed.v VsuCtlCdc.v VsuRcp.v VsuRcpRom.v JoyGpuPerfEvents.v JoyGpuStats.v VsuDma.v VsuVfu.v VsuVfuRom.v VexRiscv_MinM.v VsuCore.v VsuFMul.v VsuFAdd.v VsuCvt.v VsuIntLane.v; do cp $R/rtl/Vsu/$f src/vsu/; done
g++ -std=c++20 -I$R/lib/vsu -o gen_ucode $R/unittest/vsu/rtl/gen_ucode.cpp
./gen_ucode src/vsu/vsu_ucode.hex vsu_ucode.h ${TMU:-2} ${SPEC:-1}
[ $(wc -l < src/vsu/vsu_ucode.hex) = 2048 ] || { echo "hex not 2048 lines"; exit 1; }
tar czf $T/synth_run/src/rtl.tgz src
echo "rtl.tgz: $(md5sum src/vsu/vsu_ucode.hex | cut -c1-32) vsu_ucode.hex (tmu ${TMU:-2} spec ${SPEC:-1}), $(tar tzf $T/synth_run/src/rtl.tgz | wc -l) entries"
rm -rf $W
