#!/usr/bin/env python3
# qscan.py <ox> <oy>: check the centre of every quadsweep cell in the scanout, print the missing ones (units) as a map
import mmap, os, sys
ox = float(sys.argv[1]) if len(sys.argv) > 1 else 0.0
oy = float(sys.argv[2]) if len(sys.argv) > 2 else 0.0
fd = os.open("/dev/mem", os.O_RDWR | os.O_SYNC)
g = memoryview(mmap.mmap(fd, 0x1000, offset=0x40000000)).cast("I")
base = g[0x200 // 4]
m = memoryview(mmap.mmap(fd, 1280 * 720 * 4, offset=base, prot=mmap.PROT_READ)).cast("I")
miss = 0
rows = []
for y in range(0, 233, 8):
    row = ""
    for x in range(0, 420, 8):
        px = int((x + ox + 4) * 1280 / 427); py = int((y + oy + 4) * 3)
        on = ((m[py * 1280 + px] >> 8) & 0xff) > 0x80
        row += "#" if on else "."
        miss += 0 if on else 1
    rows.append("%3d %s" % (y, row))
print("missing %d of %d" % (miss, len(rows) * len(rows[0][4:])))
if miss:
    print("\n".join(rows))
