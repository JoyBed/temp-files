#include "Vf2xtop.h"
#include "jg_f2x.hpp"
#include <cstdio>
#include <random>
int main() { Vf2xtop* m = new Vf2xtop; std::mt19937 r(9); long bad = 0;
  for (long i = 0; i < 3000000; i++) { uint32_t v = r(); if (i & 1) { float f = ((int)(r() % 4000001) - 2000000) / 1000.0f; memcpy(&v, &f, 4); }
    int off = (i % 3 == 0) ? (int)(int8_t)(r() & 0xFF) : (int[]){-28, -24, -30}[r() % 3];
    m->v = v; m->off = (int8_t)off; m->clk = 0; m->eval();
    uint32_t hw = m->b, sw = rr::jg::f2x(v, (int8_t)off);
    if (hw != sw) { if (bad < 8) printf("in %08x off %d hw %08x sw %08x\n", v, off, hw, sw); bad++; } }
  printf("mismatches %ld\n", bad); return bad != 0; }
