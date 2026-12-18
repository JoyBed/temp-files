import os, re, sys, shutil
# Ranks the seeds by worst clock margin against the targets (vclk 75, cclk 70 MHz) and keeps the best
seeds, out, inp = sys.argv[1], sys.argv[2], sys.argv[3]
TARGET = {'vclk': 75.0, 'cclk': 70.0}
os.makedirs(out, exist_ok=True)
rows = []
for d in sorted(os.listdir(seeds)):
    log = os.path.join(seeds, d, 'pnr.log')
    if not os.path.exists(log):
        continue
    txt = open(log, errors='replace').read()
    f = {}
    for m in re.finditer(r"Max frequency for clock '(\w+)': ([\d.]+) MHz", txt):
        f[m.group(1)] = float(m.group(2))  # the last report (post-route) wins
    t = re.search(r"pnr (\d+) s", txt)
    ok = os.path.exists(os.path.join(seeds, d, 'top.fasm.gz')) and 'ERROR' not in txt and all(k in f for k in TARGET)
    margin = min(f[k] / v for k, v in TARGET.items()) if ok else 0.0
    rows.append((margin, d, f, int(t.group(1)) if t else -1, ok))
    shutil.copy(log, os.path.join(out, d + '.log'))
rows.sort(reverse=True)
with open(os.path.join(out, 'summary.md'), 'w') as s:
    s.write('| seed | ok | vclk | cclk | pclk | margin | pnr time |\n|---|---|---|---|---|---|---|\n')
    for margin, d, f, t, ok in rows:
        s.write('| %s | %s | %s | %s | %s | %.3f | %d min |\n' % (d, ok, f.get('vclk', '-'), f.get('cclk', '-'),
                                                                   f.get('pclk', '-'), margin, t // 60))
    for extra in ('synth_time.txt', 'stat.txt'):
        p = os.path.join(inp, 'synth_run', 'out', extra)
        if os.path.exists(p):
            s.write('\n```\n' + open(p).read() + '\n```\n')
if rows and rows[0][4]:
    shutil.copy(os.path.join(seeds, rows[0][1], 'top.fasm.gz'), os.path.join(out, 'best_' + rows[0][1] + '.fasm.gz'))
print(open(os.path.join(out, 'summary.md')).read())
