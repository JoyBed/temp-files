#!/usr/bin/env python3
# rev2 per-frame stats: reads the JoyGpuStats frame ring (PS window 0x4001_F000, 1024 words, records of 48 words starting with ID 0x4A475003)
# and prints per frame: ms (at f_clk), GPU blocks load %, triangles. usage: sudo python3 ringread.py [f_clk_MHz=75]
import mmap, os, sys
F = float(sys.argv[1]) if len(sys.argv) > 1 else 75.0
fd = os.open('/dev/mem', os.O_RDONLY | os.O_SYNC)
m = mmap.mmap(fd, 0x2000, prot=mmap.PROT_READ, offset=0x4001E000)
w = memoryview(m).cast('I')
ptr = w[52]
ring = [w[0x400 + i] for i in range(1024)]
recs = []
for s in range(0, 1024 - 47, 48):
    r = ring[s:s + 48]
    if r[0] == 0x4A475003: recs.append(r)
recs.sort(key=lambda r: r[1])          # by cycle count (wrap ignored: one run is < 57 s at 75 MHz)
NAMES = {0: 'rix', 1: 'rast', 2: 'rstall', 3: 'tmu0', 5: 'rd', 6: 'wr', 8: 'cc', 9: 'vsu', 15: 'vfu', 11: 'cs_stall', 30: 'tf', 31: 'tf_pB'}
print(f"ptr {ptr}, {len(recs)} frame records")
print("frame   ms    tris  " + " ".join(f"{n:>7}" for n in NAMES.values()))
for a, b in zip(recs, recs[1:]):
    dc = (b[1] - a[1]) & 0xffffffff
    if dc == 0: continue
    ev = lambda k: ((b[4 + k] - a[4 + k]) & 0xffffffff)
    print(f"{b[3]:5d} {dc / (F * 1e3):6.1f} {ev(13):7d}  " + " ".join(f"{100.0 * ev(k) / dc:6.1f}%" for k in NAMES))
