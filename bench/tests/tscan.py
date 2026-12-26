#!/usr/bin/env python3
# tscan.py: check the 16x16 tile centres of texsub's full-screen atlas against the expected colours, print the bad ones as a map
import mmap, os
fd = os.open("/dev/mem", os.O_RDWR | os.O_SYNC)
g = memoryview(mmap.mmap(fd, 0x1000, offset=0x40000000)).cast("I")
m = memoryview(mmap.mmap(fd, 1280 * 720 * 4, offset=g[0x200 // 4], prot=mmap.PROT_READ)).cast("I")
bad = 0; rows = []
for ty in range(16):
    r = ""
    for tx in range(16):
        i = ty * 16 + tx
        e = (((i * 37 + 11) & 255) << 16) | (((i * 91 + 7) & 255) << 8) | ((i * 53 + 101) & 255)
        v = m[int((ty + 0.5) * 45) * 1280 + int((tx + 0.5) * 80)] & 0xffffff
        ok = all(abs(((v >> s) & 255) - ((e >> s) & 255)) <= 8 for s in (0, 8, 16))
        r += "#" if ok else "."
        bad += 0 if ok else 1
    rows.append(r)
print("bad tiles %d of 256" % bad)
if bad:
    print("\n".join(rows))
