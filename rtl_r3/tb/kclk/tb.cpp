// VsuCtl run7: control core on cpu_clk = 2 x clk (phase aligned) or cpu_clk = clk; runs t.bin, checks the result word and the command stream
#include "VVsuCtl.h"
#include <cstdio>
#include <cstdlib>
#include <vector>
static VVsuCtl* m;
static int ratio;
static long vcyc = 0;
static std::vector<uint32_t> cs;
static int rg_left = 5, rg_next = 0x100;
static void vtick()   // one clk period
{
    // phase 0: clk rises (+ cpu_clk rises)
    m->clk = 0; if (ratio == 2) m->cpu_clk = 0; else m->cpu_clk = 0; m->eval();
    // inputs driven at clk low
    m->cs_r_o = (rand() % 3) != 0;
    m->rg_valid = rg_left > 0; m->rg_data = rg_next; m->rg_fill = rg_left > 3 ? 3 : rg_left;
    m->m_arready = 1; m->m_rvalid = 0; m->m_awready = 1; m->m_wready = 1; m->m_bvalid = 0; m->fence_busy = 0;
    m->eval();
    bool cs_fire = m->cs_v && m->cs_r_o; uint32_t csd = m->cs_data;
    bool pop = m->rg_pop;
    m->clk = 1; m->cpu_clk = 1; m->eval();
    if (cs_fire) cs.push_back(csd);
    if (pop) { printf("pop %x at %ld\n", rg_next, vcyc); rg_left--; rg_next++; }
    if (ratio == 2) { m->cpu_clk = 0; m->eval(); m->cpu_clk = 1; m->eval(); }
    vcyc++;
}
static void pw(uint16_t a, uint32_t d) { m->p_addr = a; m->p_wdata = d; m->p_we = 1; vtick(); m->p_we = 0; }
static uint32_t pr(uint16_t a) { m->p_addr = a; m->p_re = 1; vtick(); m->p_re = 0; m->eval(); uint32_t r = m->p_rdata; vtick(); return r; }
int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);
    ratio = argc > 1 ? atoi(argv[1]) : 2;
    m = new VVsuCtl;
    m->rst = 1; for (int i = 0; i < 10; i++) vtick(); m->rst = 0; vtick();
    const char* fw = argc > 2 ? argv[2] : "t.bin"; FILE* f = fopen(fw, "rb"); std::vector<uint8_t> b(65536); size_t n = fread(b.data(), 1, b.size(), f); fclose(f);
    for (size_t i = 0; i < (n + 3) / 4; i++) pw(4 * i, b[4*i] | b[4*i+1] << 8 | b[4*i+2] << 16 | (uint32_t)b[4*i+3] << 24);
    pw(0x7000, 0);
    pw(0xC004, 1);          // command stream source = core
    pw(0xC000, 0);          // release the core
    long t0 = vcyc;
    uint32_t res = 0;
    while (vcyc - t0 < 200000) { for (int i = 0; i < 200; i++) vtick(); res = pr(0x7000); if (res) break; }
    printf("ratio %d: result %08x after %ld clk cycles, checks %u, ring sum %x, cs words %zu:", ratio, res, vcyc - t0, pr(0x7004), pr(0x7008), cs.size());
    if (argc <= 2) for (auto w : cs) printf(" %08x", w);
    printf("\n");
    bool ok;
    if (argc > 2) {   // t2: packer race test
        std::vector<uint32_t> ex;
        for (int r = 0; r < 64; r++) { ex.push_back(0x90000010u); ex.push_back(0); for (int k = 0; k < 4; k++) ex.push_back(0x4B000000u + k); for (int i = 0; i < 3; i++) ex.push_back(0xC0DE0000u | (r << 4) | i); }
        int first = -1; for (size_t i = 0; i < ex.size() && i < cs.size(); i++) if (cs[i] != ex[i]) { first = (int)i; break; }
        ok = res == 0x600D600Du && cs.size() == ex.size() && first < 0;
        printf("race test: %zu words (want %zu), first mismatch at %d", cs.size(), ex.size(), first);
        if (first >= 0) { printf(" got"); for (int i = first; i < first + 8 && i < (int)cs.size(); i++) printf(" %08x", cs[i]); printf(" want"); for (int i = first; i < first + 8; i++) printf(" %08x", ex[i]); }
        printf("\n");
    } else {
        ok = res == 0x600D600Du && cs.size() == 6;
        for (int i = 0; i < (int)cs.size(); i++) ok = ok && cs[i] == 0xC0DE0000u + i;
    }
    for (int i = 0; i < 5; i++) printf(" rd%d=%x", i, pr(0x7010 + 4 * i));
    for (int i = 0; i < 5; i++) printf(" fill%d=%u", i, pr(0x7030 + 4 * i));
    printf("\n%s\n", ok ? "PASS" : "FAIL");
    return ok ? 0 : 1;
}
