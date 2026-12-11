#!/bin/bash
# Route-only run for the full JoyGPU design. Usage: NP=~/oxc/nextpnr/build/nextpnr-himbaechel ./route_pi.sh
set -e
cd "$(dirname "$0")"
[ -f placed_fix.json ] || gunzip -k placed_fix.json.gz
[ -f chipdb-xc7z020.bin ] || gunzip -k chipdb-xc7z020.bin.gz
NP=${NP:-nextpnr-himbaechel}
$NP --device xc7z020clg400-2 --chipdb chipdb-xc7z020.bin --json placed_fix.json -o xdc=fb_top.xdc --freq 62.5 --timing-allow-fail --threads 4 --no-pack --no-place --write routed.json -o fasm=top.fasm > route.out 2>&1
