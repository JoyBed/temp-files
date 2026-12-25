// FSC with the exact end-of-frame word pattern seen on the board, bursty source and sink (long stalls), many seeds
#include "VFrameStreamingCore.h"
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <random>
static const uint32_t P[] = {0x9000001c,0,0x10000008,0,0x10000010,0x3fc00000,0x2e100018,0x10000000,0x0000000a,0x90000008,0,0x10000000,0x0000004a,0x9000000c,0,0x2e100011,0x60000000,0x2e100014};
static const int PL[] = {0,0,1,1,1,1,1,1,1,0,0,1,1,0,0,1,1,1};
int main(int argc, char** argv)
{
    long fails = 0;
    for (unsigned seed = 1; seed <= (unsigned)atoi(argv[1]); seed++)
    {
        std::mt19937 r(seed); VFrameStreamingCore* m = new VFrameStreamingCore;
        std::deque<uint32_t> in, ex;
        for (int f = 0; f < 400; f++) for (int i = 0; i < 18; i++) { in.push_back(P[i]); if (PL[i]) ex.push_back(P[i]); }
        m->resetn = 0; m->aclk = 0; m->m_st0_axis_tready = 1; for (int i = 0; i < 4; i++) { m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); }
        m->resetn = 1;
        bool v = false; uint32_t d = 0; int sburst = 0, rburst = 0; bool son = true, ron = true; long cyc = 0, lp = 0;
        const int mode = seed % 4;
        while (!ex.empty() && cyc - lp < 5000)
        {
            if (--sburst <= 0) { son = !son; sburst = 1 + r() % (mode == 0 ? 3 : mode == 1 ? 40 : 8); }
            if (--rburst <= 0) { ron = !ron; rburst = 1 + r() % (mode == 2 ? 60 : mode == 3 ? 2 : 10); }
            if (!v && !in.empty() && son) { v = true; d = in.front(); in.pop_front(); }
            m->s_st0_axis_tvalid = v; m->s_st0_axis_tdata = d; m->m_st1_axis_tready = ron; m->eval();
            bool acc = v && m->s_st0_axis_tready, out = m->m_st1_axis_tvalid && m->m_st1_axis_tready; uint32_t od = m->m_st1_axis_tdata;
            m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); cyc++;
            if (acc) { v = false; lp = cyc; }
            if (out) { lp = cyc; if (od != ex.front()) { fails++; printf("seed %u mode %d mismatch %08x want %08x\n", seed, mode, od, ex.front()); break; } ex.pop_front(); }
        }
        if (!ex.empty()) { fails++; if (fails < 6) printf("seed %u mode %d STALL with %zu left\n", seed, mode, ex.size()); }
        delete m;
    }
    printf("fails %ld\n", fails);
}
