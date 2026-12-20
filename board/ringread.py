#!/usr/bin/env python3
# rev2 per-frame stats: reads the JoyGpuStats frame ring (PS window 0x4001_F000, 1024 words, records of 48 words starting with ID 0x4A475003 (v3, one counter per
# event) or 0x4A475004 (v4: 16 counter pool, words 4..19 counters, 20..35 the event select of each counter)) and prints per frame: ms (at f_clk), GPU blocks
# load %, triangles. v4: events the pool does not watch print "-". If the firmware rotates event sets between frames (selecting clears the counters), the value
# of a counter whose event changed since the previous record is the count of that frame alone.
# usage: sudo python3 ringread.py [f_clk_MHz=75]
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
    if r[0] in (0x4A475003, 0x4A475004): recs.append(r)
recs.sort(key=lambda r: r[1])          # by cycle count (wrap ignored: one run is < 57 s at 75 MHz)
P = 16
def evmap(r):                          # {event: (counter value, slot)}
    if r[0] == 0x4A475003: return {k: (r[4 + k], k) for k in range(44)}
    return {r[4 + P + k]: (r[4 + k], k) for k in range(P)}
def sels(r): return None if r[0] == 0x4A475003 else tuple(r[4 + P:4 + 2 * P])
NAMES = {0: 'rix', 1: 'rast', 2: 'rstall', 3: 'tmu0', 5: 'rd', 6: 'wr', 8: 'cc', 9: 'vsu', 15: 'vfu', 11: 'cs_stall', 30: 'tf', 31: 'tf_pB'}
print(f"ptr {ptr}, {len(recs)} frame records, format v{recs[0][0] & 0xff if recs else '?'}")
print("frame   ms    tris  " + " ".join(f"{n:>7}" for n in NAMES.values()))
for a, b in zip(recs, recs[1:]):
    dc = (b[1] - a[1]) & 0xffffffff
    if dc == 0: continue
    ma, mb = evmap(a), evmap(b)
    def ev(e):
        if e not in mb: return None
        vb, k = mb[e]
        if e in ma and ma[e][1] == k: return (vb - ma[e][0]) & 0xffffffff   # same counter kept its event: difference
        return vb                                                           # counter was (re)selected since the last record: count since then
    tri = ev(13)
    cols = []
    for k in NAMES:
        v = ev(k)
        cols.append(f"{'-':>7}" if v is None else f"{100.0 * v / dc:6.1f}%")
    print(f"{b[3]:5d} {dc / (F * 1e3):6.1f} {'-' if tri is None else tri:>7}  " + " ".join(cols))
