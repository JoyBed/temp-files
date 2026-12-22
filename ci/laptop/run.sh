#!/bin/bash
# Router run without the CI time cap (WSL, Ubuntu 24.04+; needs: sudo apt install libboost-all-dev). usage: bash ci/laptop/run.sh SEED [THREADS]
# netlist + nextpnr binary here are the ones from CI run 50931336777 (rev2b-fanout-data), same flags as the pnr job.
set -e
S=${1:-5}; T=${2:-$(nproc)}
cd "$(dirname "$0")"; D=$(pwd)
mkdir -p work_$S && cd work_$S
zcat $D/nr.json.gz > nr.json
chmod +x $D/nextpnr-himbaechel
start=$(date +%s)
stdbuf -oL $D/nextpnr-himbaechel --device xc7z020clg400-2 --chipdb $D/../chipdb-xc7z020.bin --json nr.json \
  -o xdc=$D/../fb_top.xdc -o fasm=top.fasm -o lutpair=1 --seed $S --freq 62.5 --timing-allow-fail --threads $T \
  --placer-heap-cell-placement-timeout 1000 --placer-heap-beta 0.9 --router2-bb-budget > pnr.log 2>&1 || echo "nextpnr exit $?" >> pnr.log
echo "pnr $(( $(date +%s) - start )) s on $T threads" >> pnr.log
gzip -9 -f top.fasm || true
grep -E "Max frequency|iteration #|exit|ERROR|pnr " pnr.log | tail -20
