// FSC with STORE frames (ST0 -> memory, texture uploads) mixed with STREAM frames (ST0 -> core), random AXI write slave timing.
// Checks: every STREAM payload word reaches ST1 in order, every STORE word lands in memory, no wedge / stall.
#include "VFrameStreamingCore.h"
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <map>
#include <random>
int main(int argc, char** argv)
{
    long fails = 0; const unsigned N = argc > 1 ? atoi(argv[1]) : 50;
    for (unsigned seed = 1; seed <= N; seed++)
    {
        std::mt19937 r(seed); VFrameStreamingCore* m = new VFrameStreamingCore;
        std::deque<uint32_t> in, ex; std::map<uint32_t, uint32_t> memex, mem; uint32_t val = 1, addr = 0x100000;
        for (int k = 0; k < 120; k++) {
            if (r() % 3 == 0) { const int beats = (seed & 1) ? 16 * (1 + r() % 256) : 1 + r() % 300; in.push_back(0xD0000000u | (beats * 4)); in.push_back(addr); for (int i = 0; i < beats; i++) { memex[addr + 4 * i] = val; in.push_back(val++); } addr += beats * 4; }
            else { const int n = 1 + r() % 12; in.push_back(0x90000000u | (n * 4)); in.push_back(0); for (int i = 0; i < n; i++) { ex.push_back(val); in.push_back(val++); } }
        }
        const int mode = seed % 4; const int aw_p = mode == 0 ? 90 : 30, w_p = mode == 1 ? 20 : 70, b_p = mode == 2 ? 10 : 60, in_p = mode == 3 ? 30 : 80, out_p = 50;
        m->resetn = 0; m->aclk = 0; m->m_st0_axis_tready = 1; for (int i = 0; i < 4; i++) { m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); }
        m->resetn = 1;
        bool v = false; uint32_t d = 0; long cyc = 0, lp = 0; std::deque<std::pair<uint32_t,int>> aws; std::deque<int> bq; std::deque<std::pair<uint64_t,bool>> wq; uint32_t wa = 0; int wleft = 0; bool wact = false;
        while ((!ex.empty() || !in.empty() || v || mem.size() < memex.size()) && cyc - lp < 200000)
        {
            if (!v && !in.empty() && (int)(r() % 100) < in_p) { v = true; d = in.front(); in.pop_front(); }
            m->s_st0_axis_tvalid = v; m->s_st0_axis_tdata = d; m->m_st1_axis_tready = (int)(r() % 100) < out_p;
            m->m_mem_axi_awready = (int)(r() % 100) < aw_p; m->m_mem_axi_wready = (int)(r() % 100) < w_p;
            m->m_mem_axi_bvalid = !bq.empty() && (int)(r() % 100) < b_p; m->m_mem_axi_bid = 0; m->m_mem_axi_bresp = 0;
            m->m_mem_axi_arready = 0; m->m_mem_axi_rvalid = 0;
            m->eval();
            const bool acc = v && m->s_st0_axis_tready, out = m->m_st1_axis_tvalid && m->m_st1_axis_tready; const uint32_t od = m->m_st1_axis_tdata;
            const bool awf = m->m_mem_axi_awvalid && m->m_mem_axi_awready, wf = m->m_mem_axi_wvalid && m->m_mem_axi_wready, bf = m->m_mem_axi_bvalid && m->m_mem_axi_bready;
            const uint32_t awa = m->m_mem_axi_awaddr; const int awl = m->m_mem_axi_awlen; const uint64_t wd = m->m_mem_axi_wdata; const bool wl = m->m_mem_axi_wlast;
            m->aclk = 1; m->eval(); m->aclk = 0; m->eval(); cyc++;
            if (acc) { v = false; lp = cyc; }
            if (out) { lp = cyc; if (ex.empty() || od != ex.front()) { printf("seed %u mode %d STREAM mismatch %08x\n", seed, mode, od); fails++; break; } ex.pop_front(); }
            if (awf) aws.push_back({awa, awl});
            if (wf) { lp = cyc; wq.push_back({wd, wl}); }
            while (!wq.empty()) {
                if (!wact) { if (aws.empty()) break; wa = aws.front().first; wleft = aws.front().second + 1; aws.pop_front(); wact = true; }
                auto [x, l] = wq.front(); wq.pop_front();
                mem[wa] = (uint32_t)x; mem[wa + 4] = (uint32_t)(x >> 32); wa += 8;
                if (--wleft == 0) { wact = false; bq.push_back(0); if (!l) { printf("seed %u wlast missing\n", seed); fails++; } }
                else if (l) { printf("seed %u early wlast\n", seed); fails++; }
            }
            if (bf) bq.pop_front();
            const uint32_t dbg = m->dbg;
            if (((dbg >> 11) & 3) == 2 && ((dbg >> 13) & 7) == 4) { printf("seed %u mode %d WEDGE: FSC streams from ST1, cyc %ld\n", seed, mode, cyc); fails++; break; }
        }
        bool memok = true; for (auto& [a, x] : memex) if (!mem.count(a) || mem[a] != x) { memok = false; break; }
        if (!ex.empty() || !memok) { if (fails < 10) printf("seed %u mode %d: stream left %zu, mem %s (%zu/%zu), cyc %ld dbg %04x\n", seed, mode, ex.size(), memok ? "ok" : "BAD", mem.size(), memex.size(), cyc, m->dbg); fails++; }
        delete m;
    }
    printf("fails %ld of %u\n", fails, N);
}
