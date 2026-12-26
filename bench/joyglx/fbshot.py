#!/usr/bin/env python3
# fbshot.py <out.png> [width]: PNG of the JoyGPU scanout front buffer (XRGB8888 in DDR at fbscan fb_base, GP0 0x0200)
import mmap, os, struct, sys, zlib
out = sys.argv[1]; W = int(sys.argv[2]) if len(sys.argv) > 2 else 1280; H = W * 9 // 16
fd = os.open("/dev/mem", os.O_RDWR | os.O_SYNC)
g = memoryview(mmap.mmap(fd, 0x1000, offset=0x40000000)).cast('I')
base = g[0x200 // 4]
pg = base & ~0xFFF; off = base - pg
m = mmap.mmap(fd, off + W * H * 4, offset=pg, prot=mmap.PROT_READ)
raw = bytearray()
for y in range(H):
    row = m[off + y * W * 4: off + (y + 1) * W * 4]
    line = bytearray(W * 3)
    line[0::3] = row[2::4]; line[1::3] = row[1::4]; line[2::3] = row[0::4]
    raw += b'\0' + line
def chunk(t, d): return struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d) & 0xffffffff)
png = b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', W, H, 8, 2, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(bytes(raw), 6)) + chunk(b'IEND', b'')
open(out, 'wb').write(png)
print("fb_base %08x -> %s" % (base, out))
