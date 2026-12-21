#!/bin/bash
# mk.sh <src> <out> [extra flags]
S=$1; O=$2; shift 2
cd /tmp/fw1 && timeout 200 riscv64-unknown-elf-gcc -march=rv32im_zicsr -mabi=ilp32 -Os -flto -fno-inline-small-functions -fno-jump-tables -ffreestanding -nostdlib -DJTEX_HW -DVFU_HW -msmall-data-limit=0 -include shim.h "$@" -I. -T link.ld crt0.S $S -o $O.elf 2>&1 | grep -E "overflowed|error|undefined" | sed 's/.*region/region/'
riscv64-unknown-elf-objcopy -O binary $O.elf $O.bin 2>/dev/null && { md5sum $O.bin | cut -c1-32; ls -l $O.bin | awk '{print $5}'; riscv64-unknown-elf-nm $O.elf | grep -w "g_ps\|g_knob\|g_vp2"; }
