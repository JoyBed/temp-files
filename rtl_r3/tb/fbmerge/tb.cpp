// 3 framebuffer clients write random contiguous runs (single beats, AW and W skewed randomly) through JgFbWriteMerge + one shared
// Coalescer into a memory model with random ready / B latency. Checks: final memory == expected, every client gets one B per write,
// bursts never mix clients' address ranges wrongly (memory content would show it), coalescing ratio reported.
#include "Vfbm_top.h"
#include <cstdio>
#include <cstdint>
#include <deque>
#include <map>
#include <random>
static Vfbm_top* t; static std::mt19937 r(7);
struct Cl { std::deque<std::pair<uint32_t,uint64_t>> q; uint32_t next; bool awd=false, wd=false; long sent=0, b=0; };
static uint64_t getw(const VlWide<6>& w, int i) { return (uint64_t)w[2*i] | ((uint64_t)w[2*i+1] << 32); }
static void setw(VlWide<6>& w, int i, uint64_t v) { w[2*i] = (uint32_t)v; w[2*i+1] = (uint32_t)(v >> 32); }
int main() {
  t = new Vfbm_top; std::map<uint32_t,uint64_t> mem, exp; Cl c[3];
  for (int i = 0; i < 3; i++) c[i].next = 0x100000 * (i + 1);
  // build streams
  for (int i = 0; i < 3; i++) { uint32_t a = c[i].next; for (int n = 0; n < 4000; n++) { if (r() % 9 == 0) a += 8 * (1 + r() % 40); a &= 0xFFFFFF8; uint64_t d = ((uint64_t)r() << 32) | r(); c[i].q.push_back({a, d}); exp[a] = d; a += 8; } }
  long total = 12000, bursts = 0, beats = 0;
  // memory side
  std::deque<std::pair<uint32_t,int>> awq; std::deque<int> bq; std::deque<std::pair<uint64_t,bool>> wq; uint32_t wa = 0; int wl = -1;
  t->rstn = 0; for (int i = 0; i < 4; i++) { t->clk = 0; t->eval(); t->clk = 1; t->eval(); } t->rstn = 1; for (int i = 0; i < 8; i++) { t->s_awvalid = 0; t->s_wvalid = 0; t->clk = 0; t->eval(); t->clk = 1; t->eval(); }
  long cyc = 0, bsum = 0;
  while (cyc < 2000000) {
    // drive clients (hold until handshake)
    uint32_t awv = 0, wv = 0;
    for (int i = 0; i < 3; i++) {
      if (!c[i].q.empty()) {
        auto& h = c[i].q.front();
        t->s_awaddr[i] = 0; // placeholder for packed set below
        if (!c[i].awd && (r() % 4)) awv |= 1u << i;
        if (!c[i].wd && (r() % 4)) wv |= 1u << i;
      }
    }
    // packed address 3x28 bits in a 84-bit wide signal
    { VlWide<3>& A = t->s_awaddr; A[0]=A[1]=A[2]=0; for (int i = 0; i < 3; i++) if (!c[i].q.empty()) { uint64_t v = c[i].q.front().first; int bit = 28*i; for (int b = 0; b < 28; b++) if ((v >> b) & 1) A[(bit+b)/32] |= 1u << ((bit+b)%32); } }
    for (int i = 0; i < 3; i++) setw(t->s_wdata, i, c[i].q.empty() ? 0 : c[i].q.front().second);
    t->s_awvalid = awv; t->s_wvalid = wv; t->s_bready = 7;
    t->m_awready = r() % 3 != 0; t->m_wready = r() % 4 != 0;
    t->m_bvalid = !bq.empty() && bq.front() <= 0 && (r() % 2);
    t->clk = 0; t->eval();
    // sample handshakes
    uint32_t awr = t->s_awready, wr = t->s_wready, bv = t->s_bvalid;
    bool maw = t->m_awvalid && t->m_awready, mw = t->m_wvalid && t->m_wready, mb = t->m_bvalid && t->m_bready;
    uint32_t mawaddr = t->m_awaddr; int mawlen = t->m_awlen; uint64_t mwdata = t->m_wdata; bool mwlast = t->m_wlast;
    for (int i = 0; i < 3; i++) { if ((awv >> i & 1) && (awr >> i & 1)) c[i].awd = true; if ((wv >> i & 1) && (wr >> i & 1)) c[i].wd = true; if (c[i].awd && c[i].wd) { c[i].q.pop_front(); c[i].awd = c[i].wd = false; c[i].sent++; } if (bv >> i & 1) c[i].b++; }
    if (maw) { awq.push_back({mawaddr, mawlen + 1}); bursts++; }
    if (mw) wq.push_back({mwdata, mwlast});
    while (!awq.empty() && !wq.empty()) {
      if (wl < 0) { wa = awq.front().first; wl = awq.front().second; }
      auto wb = wq.front(); wq.pop_front(); mem[wa] = wb.first; wa += 8; wl--; beats++;
      if (wb.second != (wl == 0)) { printf("WLAST mismatch at cyc %ld\n", cyc); return 1; }
      if (wl == 0) { awq.pop_front(); wl = -1; bq.push_back(r() % 20); }
    }
    if (mb) { bq.pop_front(); bsum++; }
    for (auto& x : bq) x--;
    t->clk = 1; t->eval(); cyc++;
    long done = c[0].sent + c[1].sent + c[2].sent;
    if (done == total && bq.empty() && awq.empty() && !t->active && c[0].b + c[1].b + c[2].b == total) break;
  }
  long bad = 0; for (auto& e : exp) if (mem[e.first] != e.second) { if (bad < 5) printf("addr %x got %llx exp %llx\n", e.first, (unsigned long long)mem[e.first], (unsigned long long)e.second); bad++; }
  printf("cycles %ld sent %ld/%ld/%ld B %ld/%ld/%ld bursts %ld beats %ld (%.2f beats/burst) mismatches %ld\n", cyc, c[0].sent, c[1].sent, c[2].sent, c[0].b, c[1].b, c[2].b, bursts, beats, (double)beats / bursts, bad);
  return bad != 0 || c[0].b + c[1].b + c[2].b != total;
}
