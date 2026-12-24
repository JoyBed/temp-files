// VSU setup kernel: specular lane w (fog factor) must be interpolated exactly like lane x
#include "VVsuCore.h"
#include <cstdio>
#include <cstring>
#include <cstdint>
static VVsuCore* m;
static void tick() { m->clk = 0; m->eval(); m->clk = 1; m->eval(); }
static uint32_t fb(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static void wr(int r, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { m->h_we = 1; m->h_waddr = r; m->h_wdata[0] = a; m->h_wdata[1] = b; m->h_wdata[2] = c; m->h_wdata[3] = d; tick(); m->h_we = 0; }
int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);
    m = new VVsuCore; m->rst = 1; tick(); tick(); m->rst = 0; tick();
    int bad = 0;
    for (int t = 0; t < 50; t++)
    {
        float P[3][2] = { { 100.0f + t, 100.0f }, { 400.0f, 120.0f + 3 * t }, { 250.0f, 380.0f } };
        for (int v = 0; v < 3; v++) wr(v, fb(P[v][0]), fb(P[v][1]), fb(0.5f), fb(1.0f + 0.1f * v));
        for (int v = 0; v < 3; v++) wr(9 + v, fb(0.2f * v), fb(0.3f), fb(0.4f), fb(0.5f));
        for (int v = 0; v < 3; v++) { float s = 0.1f + 0.37f * v + 0.01f * t; wr(12 + v, fb(s), fb(0.25f), fb(0.75f), fb(s)); }
        for (int k = 3; k < 9; k++) wr(k, fb(0.1f * k), fb(0.2f), fb(0.3f), fb(1.0f));
        wr(36, 1, 16, 48, 1); wr(37, 0x48C00000u, 0x48C00000u, 0x48C00000u, 0x48C00000u);
        m->entry = 0; m->start = 1; tick(); m->start = 0;
        int g = 0; while (m->busy && g++ < 5000) tick();
        if (m->rejected) { printf("rejected\n"); bad++; continue; }
        for (int r = 46; r <= 48; r++)
        {
            m->h_raddr = r; m->eval();
            if (m->h_rdata[3] != m->h_rdata[0]) { if (bad < 5) printf("tri %d row %d: x %08x w %08x\n", t, r, m->h_rdata[0], m->h_rdata[3]); bad++; }
            if (t == 0) printf("row %d: x %08x w %08x\n", r, m->h_rdata[0], m->h_rdata[3]);
        }
    }
    printf("%s (%d)\n", bad ? "FAIL" : "PASS", bad);
    return bad;
}
