#!/bin/sh
# Full JoyGPU flow on the Pi: yosys synthesis + modded nextpnr (all packer passes, serial legaliser)
D=/mnt/data/jgpu/synth_run; L=$D/flow.log; K=/home/joybed/oxc/tf/joygpu-route-kit
cd $D && mkdir -p out && tar xzf src/rtl.tgz
echo "synth start $(date)" > $L
/usr/bin/time -v yosys -q -l out/yosys.log synth.ys > out/time_yosys.txt 2>&1; echo "synth exit $? $(date)" >> $L
grep -E "Elapsed|Maximum resident" out/time_yosys.txt >> $L
python3 mmcm.py out/nr7.json out/nr.json.gz >> $L 2>&1 && rm -f out/nr7.json
# rebuild nextpnr with the current patch
cd /mnt/data/jgpu/nextpnr_mod && git checkout -q -- . && git apply --whitespace=nowarn $D/nextpnr_joybed_mods.patch && cd build && nice make -j4 nextpnr-himbaechel > make.log 2>&1
echo "nextpnr built rc=$? $(date)" >> $L
B=/mnt/data/jgpu/nextpnr_mod/build/nextpnr-himbaechel
cd $D/out && zcat nr.json.gz > nr.json
echo "pnr start $(date)" >> $L
/usr/bin/time -v $B --device xc7z020clg400-2 --chipdb $K/chipdb-xc7z020.bin --json nr.json -o xdc=$K/fb_top.xdc -o fasm=top.fasm \
  -o lutpair=1 -o placement=$D/out/placement.json --freq 62.5 --timing-allow-fail --threads 4 \
  --placer-heap-cell-placement-timeout 50000 --router2-bb-budget --router2-checkpoint $D/out/r2.ckpt > $D/pnr.log 2>&1
echo "pnr exit $? $(date)" >> $L
grep -E "Elapsed|Maximum resident" $D/pnr.log >> $L
gzip -9 -c top.fasm > $D/top_pi.fasm.gz
