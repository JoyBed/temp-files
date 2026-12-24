// JgFp random test: programs of MAD/MUL/ADD/MOV/MIN/MAX/SLT/SGE/CMP/FLR/ABS/TEX/KIL + END on random fragments, against a C++ model.
#include "VJgFp.h"
#include "verilated.h"
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <deque>
#include <random>
#include <vector>
static float u2f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static uint32_t f2u(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static float ftz(float f) { uint32_t u = f2u(f); if (((u >> 23) & 255) == 0) { u &= 0x80000000u; } return u2f(u); }
enum { NOP, MAD, MUL, ADD, MOV, MIN, MAX, SLT, SGE, CMP, FLR, RCP0, RSQ0, TEX, KIL, END, ABS, FREXP, LDEXP };
struct V { float c[4]; };
static std::mt19937 rng(7);
static float rf() { std::uniform_real_distribution<float> d(-4.0f, 4.0f); return std::round(d(rng) * 64.0f) / 64.0f; }   // exact-ish values
static uint32_t src(int file, int idx, int neg, uint32_t sw) { return (file << 14) | (idx << 9) | (neg << 8) | sw; }
static V tex(const V& c, int unit) { V t; for (int k = 0; k < 4; k++) { t.c[k] = std::floor(c.c[k] * 4.0f) * 0.25f + unit; } return t; }
static bool lt(float a, float b) { if (a == 0.0f && b == 0.0f) { return false; } return a < b; }
static float flrf(float x) { return std::floor(x) == 0.0f && std::signbit(x) ? 0.0f : std::floor(x); }
int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);
    VJgFp* d = new VJgFp;
    auto tick = [&] { d->clk = 0; d->eval(); d->clk = 1; d->eval(); };
    d->rst = 1; d->iw_we = 0; d->cw_we = 0; d->s_valid = 0; d->m_ready = 1; d->t_req_ready = 0; d->t_rsp_valid = 0; d->entry = 0;
    for (int i = 0; i < 4; i++) { tick(); }
    d->rst = 0; tick();
    int errors = 0, frags = 0;
    for (int prog = 0; prog < 300; prog++)
    {
        // constants
        V C[32];
        for (int c = 0; c < 32; c++) { for (int k = 0; k < 4; k++) { C[c].c[k] = rf(); } }
        for (int c = 0; c < 32; c++)
        {
            d->cw_we = 1; d->cw_addr = c;
            for (int k = 0; k < 4; k++) { d->cw_data[k] = f2u(C[c].c[k]); }
            tick();
        }
        d->cw_we = 0; tick(); tick();
        // program
        const int n = 4 + rng() % 30;
        std::vector<uint64_t> P;
        for (int t = 0; t < 16; t++) { P.push_back(((uint64_t)MOV << 58) | ((uint64_t)t << 53) | (15ull << 49) | ((uint64_t)src(1 + (t & 1), t & 7, 0, 0xE4) << 32)); }   // temps start defined
        for (int i = 0; i < n; i++)
        {
            int ops[] = { MAD, MUL, ADD, MOV, MIN, MAX, SLT, SGE, CMP, FLR, ABS, TEX, KIL, FREXP, LDEXP };
            const int op = ops[rng() % 15];
            auto rs = [&] { int f = rng() % 3; int idx = f == 0 ? rng() % 16 : f == 1 ? rng() % 8 : rng() % 32; return src(f, idx, rng() % 2, rng() & 255); };
            uint64_t s0 = rs(), s1 = rs(), s2 = rs();
            if (op == TEX) { s1 = (rng() % 2) << 8; }
            const uint64_t ins = ((uint64_t)op << 58) | ((uint64_t)(rng() % 16) << 53) | ((uint64_t)(1 + rng() % 15) << 49) | ((uint64_t)(rng() % 4 == 0) << 48) | (s0 << 32) | (s1 << 16) | s2;
            P.push_back(ins);
        }
        P.push_back(((uint64_t)END << 58) | ((uint64_t)src(0, rng() % 16, 0, 0xE4) << 32));
        for (size_t i = 0; i < P.size(); i++) { d->iw_we = 1; d->iw_addr = i; d->iw_data = P[i]; tick(); }
        d->iw_we = 0; tick();
        // fragments
        const int NF = 24;
        std::vector<V> exp(NF); std::vector<int> expk(NF);
        std::vector<std::vector<V>> ins(NF, std::vector<V>(8));
        for (int f = 0; f < NF; f++)
        {
            for (int i = 0; i < 8; i++) { for (int k = 0; k < 4; k++) { ins[f][i].c[k] = rf(); } }
            V T[16]; memset(T, 0, sizeof(T)); int kill = 0; V out {};
            auto rd = [&](uint32_t s) { int file = s >> 14, idx = (s >> 9) & 31; V v = file == 0 ? T[idx & 15] : file == 1 ? ins[f][idx & 7] : C[idx]; V o;
                for (int k = 0; k < 4; k++) { o.c[k] = v.c[(s >> (2 * k)) & 3]; if (s & 256) { o.c[k] = -o.c[k]; } } return o; };
            for (uint64_t in : P)
            {
                const int op = in >> 58, dst = (in >> 53) & 15, wm = (in >> 49) & 15, sat = (in >> 48) & 1;
                V a = rd((in >> 32) & 0xFFFF), b = rd((in >> 16) & 0xFFFF), c = rd(in & 0xFFFF), r {};
                for (int k = 0; k < 4; k++)
                {
                    float x = a.c[k], y = b.c[k], z = c.c[k];
                    switch (op)
                    {
                    case MAD: r.c[k] = ftz(ftz(x * y) + z); break;
                    case MUL: r.c[k] = ftz(ftz(x * y) + 0.0f); break;
                    case ADD: r.c[k] = ftz(ftz(x * 1.0f) + y); break;
                    case MOV: r.c[k] = ftz(x * 1.0f + 0.0f); break;
                    case MIN: r.c[k] = lt(x, y) ? x : y; break;
                    case MAX: r.c[k] = lt(x, y) ? y : x; break;
                    case SLT: r.c[k] = lt(x, y) ? 1.0f : 0.0f; break;
                    case SGE: r.c[k] = lt(x, y) ? 0.0f : 1.0f; break;
                    case CMP: r.c[k] = (x < 0.0f) ? y : z; break;
                    case FLR: r.c[k] = flrf(x); break;
                    case ABS: r.c[k] = std::fabs(x); break;
                    case FREXP: { const uint32_t ux = f2u(a.c[0]); const int e = (ux >> 23) & 255; r.c[k] = e == 0 ? 0.0f : (k & 1) ? u2f(0x3f800000u | (ux & 0x7FFFFFu)) : (float)(int8_t)(uint8_t)(e - 127); break; }
                    case LDEXP: { const uint32_t ux = f2u(x); int n = f2u(y) & 511; if (n & 256) { n -= 512; } const int e0 = (ux >> 23) & 255; const int e = e0 + n;
                        r.c[k] = (e0 == 0 || e <= 0) ? u2f(ux & 0x80000000u) : e >= 255 ? u2f((ux & 0x80000000u) | 0x7F800000u) : u2f((ux & 0x807FFFFFu) | ((uint32_t)e << 23)); break; }
                    default: r.c[k] = x; break;
                    }
                    if (sat) { r.c[k] = r.c[k] < 0.0f ? 0.0f : r.c[k] > 1.0f ? 1.0f : r.c[k]; }
                }
                if (op == TEX) { r = tex(a, (in >> 24) & 3); }
                if (op == KIL) { for (int k = 0; k < 4; k++) { if (a.c[k] < 0.0f) { kill = 1; } } continue; }
                if (op == END) { out = a; break; }
                for (int k = 0; k < 4; k++) { if (wm & (1 << k)) { T[dst].c[k] = r.c[k]; } }
            }
            exp[f] = out; expk[f] = kill;
        }
        // run: fragments in, texture unit with random latency, results out in order
        int sent = 0, got = 0, cyc = 0;
        std::deque<std::pair<int, std::vector<uint32_t>>> pend;   // (ready cycle, response)
        while (got < NF && cyc < 200000)
        {
            d->s_valid = sent < NF;
            if (sent < NF) { for (int i = 0; i < 8; i++) { for (int k = 0; k < 4; k++) { d->s_in[i * 4 + k] = f2u(ins[sent][i].c[k]); } } d->s_user = sent; }
            d->t_req_ready = (rng() % 3) != 0;
            const bool rsp = !pend.empty() && pend.front().first <= cyc;
            d->t_rsp_valid = rsp;
            if (rsp) { auto& r = pend.front().second; d->t_rsp_ctx = r[0]; d->t_rsp_dst = r[1]; d->t_rsp_mask = r[2]; for (int k = 0; k < 4; k++) { d->t_rsp_texel[k] = r[3 + k]; } }
            d->m_ready = (rng() % 4) != 0;
            d->clk = 0; d->eval();
            const bool sIn = d->s_valid && d->s_ready, tReq = d->t_req_valid && d->t_req_ready, tRsp = d->t_rsp_valid && d->t_rsp_ready, mOut = d->m_valid && d->m_ready;
            if (tReq)
            {
                V c; for (int k = 0; k < 4; k++) { c.c[k] = u2f(d->t_req_coord[k]); }
                V t = tex(c, d->t_req_unit);
                std::vector<uint32_t> r { d->t_req_ctx, d->t_req_dst, d->t_req_mask, f2u(t.c[0]), f2u(t.c[1]), f2u(t.c[2]), f2u(t.c[3]) };
                pend.push_back({ cyc + 5 + (int)(rng() % 40), r });
            }
            if (mOut)
            {
                const int fi = (int)d->m_user;
                if (fi != got) { printf("order: got %d expected %d\n", fi, got); errors++; }
                bool bad = d->m_kill != expk[fi];
                for (int k = 0; k < 4; k++) { if (d->m_color[k] != f2u(exp[fi].c[k]) && !(exp[fi].c[k] == 0.0f && u2f(d->m_color[k]) == 0.0f)) { bad = true; } }
                if (bad && errors < 10)
                {
                    printf("prog %d frag %d: hw %g %g %g %g k%d  model %g %g %g %g k%d\n", prog, fi, u2f(d->m_color[0]), u2f(d->m_color[1]), u2f(d->m_color[2]), u2f(d->m_color[3]), d->m_kill,
                           exp[fi].c[0], exp[fi].c[1], exp[fi].c[2], exp[fi].c[3], expk[fi]);
                }
                if (bad) { errors++; }
                got++; frags++;
            }
            d->clk = 1; d->eval();
            if (sIn) { sent++; }
            if (tRsp) { pend.pop_front(); }
            cyc++;
        }
        if (got < NF) { printf("prog %d: timeout, %d of %d fragments\n", prog, got, NF); errors++; break; }
    }
    printf("fragments %d errors %d\n", frags, errors);
    delete d;
    return errors != 0;
}
