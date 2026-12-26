#!/usr/bin/env python3
# usage: sudo python3 ccprof.py <wait_s> <window_s> [MHz]  -- control core exclusive cycle profile (firmware built with -DPROFC)
import sys, time
sys.path.insert(0, '.')
import jgcc
W, N, MHZ = float(sys.argv[1]), float(sys.argv[2]), float(sys.argv[3]) if len(sys.argv) > 3 else 130.9
B = ['flush', 'f1_xform', 'f2_outcode', 'f3_light', 'f4_emitloop', 'xform_vtx', 'read_vertex', 'emit', 'texture', 'record', 'clip',
     'pk_wait(rix)', 'idle', 'load_xf_regs', 'vsu_exec', 'dma_wait', 'upload_setup', 'setup_run', 'ring_pop', 'prepare', 'acquire', 'vfu', 'light', 'other']
C = ['vtx', 'ntri', 'tri', 'frm', 'vhit', 'rec', 'setup2']
OPS = ['NOP', 'SET_STATE', 'LOAD_MATRIX', 'MULT_MATRIX', 'PUSH_POP', 'SET_VIEWPORT', 'SET_LIGHT', 'SET_MATERIAL', 'BIND_ARRAYS', 'DRAW_ARRAYS',
       'DRAW_ELEMENTS', 'CALL_LIST', 'TEXTURE_CMD', 'FENCE', 'LOAD_PAGES', 'SET_TEXGEN', 'SET_CULL', 'SET_SHADE', 'SET_LINE', 'SET_POINT',
       'SET_CURRENT', 'SET_POLYGON_MODE', 'SET_POLYGON_OFFSET', 'SET_CLIP_PLANE', 'SET_LINE_STIPPLE', 'SET_POLY_STIPPLE', 'SET_STENCIL2',
       'LOAD_PROGRAM', 'SET_PROGRAM', 'SET_PROGRAM_PARAMS', 'TEX_CONVERT', 'TEX_MIP', 'TEX_SWIZZLE']
def snap(): return jgcc.block(0xBC00, 224)
time.sleep(W)
a = snap()
if a[48] != 0x43435046: print("no CCPF profile (magic %08x)" % a[48]); sys.exit(1)
time.sleep(N); b = snap()
d = [(b[i] - a[i]) & 0xFFFFFFFF for i in range(224)]
tot = sum(d[:len(B)])
print("window %.1f s, %d cycles = %.2f s at %.1f MHz" % (N, tot, tot / MHZ / 1e6, MHZ))
c = {C[i]: d[32 + i] for i in range(len(C))}
print("counts:", " ".join("%s %d" % kv for kv in c.items()))
tri = max(c['tri'], 1)
ins = sum(d[192:192 + len(B)])
print("instructions %d, CPI %.2f" % (ins, tot / max(ins, 1)))
print("%-14s %6s %12s %10s %10s %6s" % ('bucket', '%', 'cycles', 'cyc/tri', 'ins/tri', 'CPI'))
for i in sorted(range(len(B)), key=lambda i: -d[i]):
    if d[i]: print("%-14s %5.1f%% %12d %10.0f %10.0f %6.2f" % (B[i], 100.0 * d[i] / tot, d[i], d[i] / tri, d[192 + i] / tri, d[i] / max(d[192 + i], 1)))
print("\n%-20s %8s %6s %10s" % ('record op (incl)', 'count', '%', 'cyc/rec'))
for o in sorted(range(64), key=lambda o: -d[64 + o]):
    if d[128 + o]: print("%-20s %8d %5.1f%% %10.0f" % (OPS[o] if o < len(OPS) else str(o), d[128 + o], 100.0 * d[64 + o] / tot, d[64 + o] / d[128 + o]))
