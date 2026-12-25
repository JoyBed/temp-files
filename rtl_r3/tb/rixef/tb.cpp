// RasterIX_EF front end (FSC + command parser + framebuffer ops) fed with the board's end-of-frame word pattern: bursty input,
// random memory latency / backpressure, delayed swap acknowledge (vsync). Fails if the FSC ever selects input ST1 (the board wedge).
#include "VRasterIX_EF.h"
#include "verilated.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <random>
#include <unordered_map>
#include <vector>
static VRasterIX_EF* t; static std::mt19937 rnd;
static std::unordered_map<uint32_t, std::vector<uint8_t>> pages;
static uint8_t* pg(uint32_t a) { auto& p = pages[a >> 12]; if (p.empty()) p.assign(4096, 0); return p.data() + (a & 0xFFF); }
struct Rd { uint32_t id, a; int len, beat, lat; }; struct Wr { uint32_t id, a; int len, beat; };
static std::deque<Rd> rq; static std::deque<Wr> wq; static std::deque<uint32_t> bq;
static int lat_max = 30, rdy_pct = 70;
static void axi_pre() {
    t->m_axi_arready = (int)(rnd() % 100) < rdy_pct; t->m_axi_awready = (int)(rnd() % 100) < rdy_pct; t->m_axi_wready = !wq.empty() && (int)(rnd() % 100) < rdy_pct;
    t->m_axi_rvalid = 0; t->m_axi_rlast = 0;
    if (!rq.empty() && rq.front().lat == 0 && (rnd() % 4)) { Rd& r = rq.front(); t->m_axi_rvalid = 1; t->m_axi_rid = r.id; uint64_t v; memcpy(&v, pg((r.a & ~7u) + 8 * r.beat), 8); t->m_axi_rdata = v; t->m_axi_rresp = 0; t->m_axi_rlast = (r.beat == r.len); }
    t->m_axi_bvalid = !bq.empty() && (rnd() % 3); if (!bq.empty()) { t->m_axi_bid = bq.front(); t->m_axi_bresp = 0; }
}
static void axi_post() {
    if (t->m_axi_arvalid && t->m_axi_arready) rq.push_back({t->m_axi_arid, (uint32_t)t->m_axi_araddr, t->m_axi_arlen, 0, (int)(rnd() % lat_max)});
    if (t->m_axi_rvalid && t->m_axi_rready) { Rd& r = rq.front(); if (r.beat == r.len) rq.pop_front(); else r.beat++; }
    if (!rq.empty() && rq.front().lat > 0) rq.front().lat--;
    if (t->m_axi_awvalid && t->m_axi_awready) wq.push_back({t->m_axi_awid, (uint32_t)t->m_axi_awaddr, t->m_axi_awlen, 0});
    if (t->m_axi_wvalid && t->m_axi_wready) { Wr& w = wq.front(); if (t->m_axi_wlast) { bq.push_back(w.id); wq.pop_front(); } else w.beat++; }
    if (t->m_axi_bvalid && t->m_axi_bready) bq.pop_front();
}
static const uint32_t P[] = {0x9000001c,0,0x10000008,0,0x10000010,0x3fc00000,0x20010018,0x10000000,0x0000000a,0x90000008,0,0x10000000,0x0000004a,0x9000000c,0,0x20010011,0x60000000,0x20010014};
int main(int argc, char** argv)
{
    const unsigned seed = argc > 1 ? atoi(argv[1]) : 1; const int frames = argc > 2 ? atoi(argv[2]) : 50;
    rnd.seed(seed); lat_max = 1 + seed % 60; rdy_pct = 30 + (seed * 7) % 70;
    t = new VRasterIX_EF; t->m_cmd_resp_axis_tready = 1; t->fb_swapped = 0;
    auto tick = [&] { t->aclk = 0; axi_pre(); t->eval(); axi_post(); t->aclk = 1; t->eval(); };
    t->resetn = 0; for (int i = 0; i < 32; i++) tick(); t->resetn = 1;
    // a resolution so the framebuffer commands do real work (RENDER_CONFIG reg 9: render resolution 1280x720)
    std::deque<uint32_t> in = { 0x90000008, 0, 0x10000009, (64u << 16) | 64u };
    for (int f = 0; f < frames; f++) for (uint32_t w : P) in.push_back(w);
    long cyc = 0, last = 0, swaps = 0; int swap_delay = -1; bool v = false; uint32_t d = 0; int gap = 0;
    while (!in.empty() || v)
    {
        if (!v && !in.empty() && gap-- <= 0) { v = true; d = in.front(); in.pop_front(); gap = (rnd() % 8 == 0) ? rnd() % 400 : rnd() % 3; }
        t->s_cmd_axis_tvalid = v; t->s_cmd_axis_tdata = d; t->s_cmd_axis_tlast = 0;
        t->aclk = 0; axi_pre(); t->eval(); const bool acc = v && t->s_cmd_axis_tready; axi_post();
        if (t->swap_fb && swap_delay < 0) swap_delay = rnd() % 20000;
        t->fb_swapped = (swap_delay == 0); if (swap_delay == 0) { swaps++; }
        if (swap_delay >= 0) swap_delay--;
        t->aclk = 1; t->eval(); cyc++;
        if (acc) { v = false; last = cyc; }
        const uint32_t dbg = t->dbgStatus2;
        if ((cyc & 0xFFFFF) == 0) { fprintf(stderr, "seed %u cyc %ld swaps %ld left %zu\n", seed, cyc, swaps, in.size()); }
        if (((dbg >> 27) & 3) == 2) { printf("seed %u WEDGE: FSC selected ST1 after %ld cycles, %ld swaps, %zu words left, dbg %08x\n", seed, cyc, swaps, in.size(), dbg); return 1; }
        if (cyc - last > 30000000) { printf("seed %u STALL (no input accepted for 30M cycles), swaps %ld, words left %zu, dbg %08x st %04x\n", seed, swaps, in.size(), dbg, t->dbgStatus); return 2; }
    }
    printf("seed %u ok: %ld cycles, %ld swaps\n", seed, cyc, swaps);
    return 0;
}
