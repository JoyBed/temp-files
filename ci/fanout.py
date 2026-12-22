#!/usr/bin/env python3
"""Netlist level fanout replication: every net with more than THR sinks that is driven by one single-output LUT/FF/INV gets its driver cloned,
each clone drives a slice of the sinks (<= PER sinks). Clock buffers, ports and multi-output cells are left alone.
usage: fanout.py in.json.gz out.json.gz [THR=200] [PER=80] [lut]"""
import gzip, json, sys, math, collections
src, dst = sys.argv[1], sys.argv[2]
THR = int(sys.argv[3]) if len(sys.argv) > 3 else 200
PER = int(sys.argv[4]) if len(sys.argv) > 4 else 80
d = json.load(gzip.open(src))
top = d['modules']['fb_top_rix_vsu720']
cells = top['cells']
LUTONLY = len(sys.argv) > 5 and sys.argv[5] == 'lut'
OK = ('LUT1', 'LUT2', 'LUT3', 'LUT4', 'LUT5', 'LUT6', 'INV') if LUTONLY else ('LUT1', 'LUT2', 'LUT3', 'LUT4', 'LUT5', 'LUT6', 'INV', 'FDRE', 'FDSE', 'FDCE', 'FDPE')
def okt(t): return t in OK or (not LUTONLY and (t.startswith('$paramod\\FDCE') or t.startswith('$paramod\\FDPE')))
nxt = 1 + max([b for c in cells.values() for v in c['connections'].values() for b in v if isinstance(b, int)] +
              [b for p in top['ports'].values() for b in p['bits'] if isinstance(b, int)] +
              [b for n in top['netnames'].values() for b in n['bits'] if isinstance(b, int)])
drv = {}; nout = collections.Counter(); sinks = collections.defaultdict(list)
for cn, c in cells.items():
    pd = c['port_directions']
    for p, bits in c['connections'].items():
        for i, b in enumerate(bits):
            if not isinstance(b, int): continue
            if pd.get(p) == 'output': drv[b] = (cn, p, i); nout[cn] += 1
            else: sinks[b].append((cn, p, i))
CTRLP = ('C', 'CE', 'R', 'S', 'CLR', 'PRE')
def isctrl(sc, sp):
    t = cells[sc]['type']
    return (t.startswith('FD') or t.startswith('$paramod\\FD')) and sp in CTRLP     # FF control pins: moving them splits control sets, which breaks legalisation
ports = {b for p in top['ports'].values() for b in p['bits'] if isinstance(b, int)}
big = sorted(((len(v), b) for b, v in sinks.items() if len(v) > THR), reverse=True)
done = 0; added = 0; rep = []
for n, b in big:
    if b not in drv or b in ports: continue
    cn, p, i = drv[b]; c = cells[cn]
    if not okt(c['type']) or nout[cn] != 1 or len(c['connections'][p]) != 1: continue
    sl = [x for x in sinks[b] if not isctrl(x[0], x[1])]       # only the data sinks move, control sinks stay on the original net
    n = len(sl)
    if n <= THR: continue
    k = math.ceil(n / PER)
    for g in range(1, k):
        part = sl[g * n // k:(g + 1) * n // k]
        nb = nxt; nxt += 1
        nc = json.loads(json.dumps(c))
        nc['connections'][p] = [nb]
        cells[cn + '$rep%d' % g] = nc
        for sc, sp, si in part:
            cells[sc]['connections'][sp][si] = nb
        top['netnames']['$fanrep$%d$%d' % (b, g)] = {'hide_name': 1, 'bits': [nb], 'attributes': {}}
        added += 1
    done += 1; rep.append((n, k, c['type'], cn))
json.dump(d, gzip.open(dst, 'wt'), separators=(',', ':'))
print('fanout.py: %d nets > %d sinks, %d replicated (+%d cells)' % (len(big), THR, done, added))
for r in rep[:40]: print('  ', r)
