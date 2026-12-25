// RasterIX_EF replay: feeds a captured command stream ([u32 n][n words] chunks, JG_CAP format) into the Verilator model of RasterIX_EF
// with a C++ AXI memory (64 bit, sparse, 4 KB pages). On every framebuffer swap it prints a CRC32 of the colour buffer (1280x720x16 bit)
// so two RTL versions can be compared frame by frame. usage: rixef_replay cap [max_chunks] [stall_cycles]
#include "Vtop.h"
#include "verilated.h"
#include <cstdio>
#include <cstdlib>
#include <cstdint>
#include <cstring>
#include <vector>
#include <deque>
#include <unordered_map>
static Vtop* t; static uint64_t cyc = 0;
static std::unordered_map<uint32_t, std::vector<uint8_t>> pages;
static uint8_t* pg(uint32_t a) { auto& p = pages[a >> 12]; if (p.empty()) p.assign(4096, 0); return p.data() + (a & 0xFFF); }
static uint64_t rd64(uint32_t a) { uint64_t v; memcpy(&v, pg(a & ~7u), 8); return v; }
static void wr64(uint32_t a, uint64_t d, uint8_t strb) { uint8_t* p = pg(a & ~7u); for (int i = 0; i < 8; i++) if (strb >> i & 1) p[i] = d >> (8 * i); }
static uint32_t crc32(uint32_t c, uint8_t b) { c ^= b; for (int k = 0; k < 8; k++) c = (c >> 1) ^ (0xEDB88320u & -(c & 1)); return c; }
struct Rd { uint32_t id, a; int len, beat, lat; };
struct Wr { uint32_t id, a; int len, beat; };
static std::deque<Rd> rq; static std::deque<Wr> wq; static std::deque<uint32_t> bq;
static void axi_pre() {
    t->m_axi_arready = 1; t->m_axi_awready = 1; t->m_axi_wready = !wq.empty();
    t->m_axi_rvalid = 0; t->m_axi_rlast = 0;
    if (!rq.empty() && rq.front().lat == 0) { Rd& r = rq.front(); t->m_axi_rvalid = 1; t->m_axi_rid = r.id; t->m_axi_rdata = rd64(r.a + 8 * r.beat); t->m_axi_rresp = 0; t->m_axi_rlast = (r.beat == r.len); }
    t->m_axi_bvalid = !bq.empty(); if (!bq.empty()) { t->m_axi_bid = bq.front(); t->m_axi_bresp = 0; }
}
static void axi_post() {   // sample handshakes before the rising edge
    if (t->m_axi_arvalid && t->m_axi_arready) rq.push_back({t->m_axi_arid, (uint32_t)t->m_axi_araddr, t->m_axi_arlen, 0, 4});
    if (t->m_axi_rvalid && t->m_axi_rready) { Rd& r = rq.front(); if (r.beat == r.len) rq.pop_front(); else r.beat++; }
    if (!rq.empty() && rq.front().lat > 0) rq.front().lat--;
    if (t->m_axi_awvalid && t->m_axi_awready) wq.push_back({t->m_axi_awid, (uint32_t)t->m_axi_awaddr, t->m_axi_awlen, 0});
    if (t->m_axi_wvalid && t->m_axi_wready) { Wr& w = wq.front(); wr64(w.a + 8 * w.beat, t->m_axi_wdata, t->m_axi_wstrb); if (t->m_axi_wlast) { bq.push_back(w.id); wq.pop_front(); } else w.beat++; }
    if (t->m_axi_bvalid && t->m_axi_bready) bq.pop_front();
}
static uint64_t frames = 0;
// fb_swapped is a level, 1 = idle (scan_swap.c_swapped): a swap request is taken while it is 1, then it drops for a few cycles
static int swb = 0;
static bool swap_pre() { return t->swap_fb && t->fb_swapped && swb == 0; }
static void swap_post(bool sw) { if (sw) swb = 8; if (swb) { swb--; t->fb_swapped = 0; } else t->fb_swapped = 1; }
static void tick() {
    t->aclk = 0; axi_pre(); t->eval(); axi_post();
    bool sw = swap_pre();
    t->aclk = 1; t->eval(); cyc++;
    swap_post(sw);
    if (sw) {
        uint32_t c = 0xFFFFFFFF, base = t->fb_addr;
        for (uint32_t i = 0; i < 1280u * 720u * 2u; i++) c = crc32(c, *pg(base + i));
        std::printf("FRAME %llu addr %07x crc %08x cycle %llu\n", (unsigned long long)frames++, base, ~c, (unsigned long long)cyc); std::fflush(stdout);
    }
}
int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    FILE* f = std::fopen(argv[1], "rb"); if (!f) { std::perror("cap"); return 1; }
    uint64_t maxChunks = argc > 2 ? std::strtoull(argv[2], nullptr, 10) : ~0ull;
    uint64_t stallLimit = argc > 3 ? std::strtoull(argv[3], nullptr, 10) : 3000000ull;
    t = new Vtop; t->m_cmd_resp_axis_tready = 1; t->fb_swapped = 1;
    t->resetn = 0; for (int i = 0; i < 16; i++) tick(); t->resetn = 1; tick();
    std::vector<uint32_t> buf; uint32_t n; uint64_t chunk = 0;
    while (chunk < maxChunks && std::fread(&n, 4, 1, f) == 1) {
        buf.resize(n); if (n && std::fread(buf.data(), 4, n, f) != n) break;
        uint32_t i = 0; uint64_t idle = 0;
        while (i < n) {
            t->s_cmd_axis_tdata = buf[i]; t->s_cmd_axis_tvalid = 1; t->s_cmd_axis_tlast = (i == n - 1);
            t->aclk = 0; axi_pre(); t->eval(); bool rdy = t->s_cmd_axis_tready; axi_post();
            bool sw = swap_pre(); t->aclk = 1; t->eval(); cyc++; swap_post(sw);
            if (sw) { uint32_t c = 0xFFFFFFFF, base = t->fb_addr; for (uint32_t k = 0; k < 1280u * 720u * 2u; k++) c = crc32(c, *pg(base + k));
                      std::printf("FRAME %llu addr %07x crc %08x cycle %llu\n", (unsigned long long)frames++, base, ~c, (unsigned long long)cyc); std::fflush(stdout); }
            if (rdy) { i++; idle = 0; } else if (++idle > stallLimit) { std::printf("STALL chunk %llu word %u\n", (unsigned long long)chunk, i); return 2; }
        }
        t->s_cmd_axis_tvalid = 0; t->s_cmd_axis_tlast = 0; chunk++;
    }
    for (int k = 0; k < 3000000; k++) tick();
    std::printf("DONE chunks %llu frames %llu cycles %llu\n", (unsigned long long)chunk, (unsigned long long)frames, (unsigned long long)cyc);
    return 0;
}
