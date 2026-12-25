// FrameStreamingCore ST0 -> ST1 stream test: framed records {0x90000000 | bytes, 0, payload...} like the control core sends,
// random input gaps and random sink stalls; every payload word must come out once, in order. Detects a stall (no progress).
#include "VFrameStreamingCore.h"
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <random>
int main(int argc, char** argv)
{
    const unsigned seed = argc > 1 ? atoi(argv[1]) : 1; const int pin = argc > 2 ? atoi(argv[2]) : 50, pout = argc > 3 ? atoi(argv[3]) : 50;
    std::mt19937 r(seed); VFrameStreamingCore* m = new VFrameStreamingCore;
    std::deque<uint32_t> in, expect; uint32_t val = 1;
    auto rec = [&](int n) { in.push_back(0x90000000u | (n * 4)); in.push_back(0); for (int i = 0; i < n; i++) { in.push_back(val); expect.push_back(val); val++; } };
    for (int k = 0; k < 20000; k++) { const int c = r() % 10; rec(c < 3 ? 1 + r() % 3 : c < 8 ? 1 + r() % 12 : 1 + r() % 80); if (r() % 7 == 0) { in.push_back(0); } if (r() % 11 == 0) { in.push_back(0x90000000u); in.push_back(0); } }
    m->resetn = 0; m->aclk = 0; m->s_st0_axis_tvalid = 0; m->m_st1_axis_tready = 0; m->m_st0_axis_tready = 1;
    for (int i = 0; i < 10; i++) { m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); }
    m->resetn = 1;
    long cyc = 0, last_prog = 0, got = 0, bad = 0; bool v = false; uint32_t d = 0;
    while (!expect.empty() && cyc - last_prog < 100000)
    {
        if (!v && !in.empty() && (int)(r() % 100) < pin) { v = true; d = in.front(); in.pop_front(); }
        m->s_st0_axis_tvalid = v; m->s_st0_axis_tdata = d; m->s_st0_axis_tlast = 0;
        m->m_st1_axis_tready = (int)(r() % 100) < pout;
        m->eval();
        const bool acc = v && m->s_st0_axis_tready, out = m->m_st1_axis_tvalid && m->m_st1_axis_tready; const uint32_t od = m->m_st1_axis_tdata;
        m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); cyc++;
        if (acc) { v = false; last_prog = cyc; }
        if (out) { last_prog = cyc; got++; if (od != expect.front()) { if (bad < 5) printf("cyc %ld got %08x want %08x\n", cyc, od, expect.front()); bad++; } expect.pop_front(); }
    }
    printf("seed %u pin %d pout %d: cycles %ld out %ld bad %ld left %zu in-left %zu %s\n", seed, pin, pout, cyc, got, bad, expect.size(), in.size(), (!expect.empty()) ? "STALL" : bad ? "FAIL" : "PASS");
    return !expect.empty() || bad;
}
