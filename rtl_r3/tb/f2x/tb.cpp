#include "Vf2xtop.h"
#include <cstdio>
#include <cstring>
#include <random>
int main() {
    Vf2xtop* m = new Vf2xtop; std::mt19937 r(7); long bad = 0, n = 0;
    uint32_t pv[3] = {0}; int po[3] = {0}; uint32_t pb[3] = {0};
    for (long i = 0; i < 4000000; i++) {
        uint32_t v; int k = r() % 4;
        if (k == 0) { float f = (float)((int)(r() % 2000001) - 1000000) / 1000.0f; memcpy(&v, &f, 4); }
        else if (k == 1) { float f = ((float)r() / 4294967296.0f) * 2.0f - 1.0f; memcpy(&v, &f, 4); }
        else v = r();
        int off = (i % 5 == 0) ? (int)(int8_t)(r() & 0xFF) : (int[]){-28, -24, -30, 0}[r() % 4];
        m->v = v; m->off = (int8_t)off; m->clk = 0; m->eval(); m->clk = 1; m->eval();
        // ref (2 cycles) vs new (1 cycle): compare new output for input i-1 with ref output for input i-2 alignment
        m->clk = 0; m->eval(); pb[0] = m->b; // combinational: result for input i
        uint32_t refOut = m->a; // ref result for input i-1
        if (i >= 2) { n++; if (refOut != pb[1]) { if (bad < 5) printf("mismatch: in %08x off %d ref %08x new %08x\n", pv[1], po[1], refOut, pb[1]); bad++; } }
        pv[1] = v; po[1] = off; pb[1] = pb[0];
    }
    printf("compared %ld, mismatches %ld\n", n, bad); return bad != 0;
}
