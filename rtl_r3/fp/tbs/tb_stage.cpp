// JgFpStage test: program stream, fixed point fragments in, RGBA8888 out, against a C++ model of the conversions + the JgFp datapath
#include "VJgFpStage.h"
#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <deque>
#include <random>
#include <vector>

using V4 = std::array<float, 4>;
static float ftz(float f) { uint32_t u; std::memcpy(&u, &f, 4); if (((u >> 23) & 255) == 0) { u &= 0x80000000u; } std::memcpy(&f, &u, 4); return f; }
static uint32_t fb(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static float bf(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }
enum { NOP = 0, MAD, MUL, ADD, MOV, MIN, MAX, SLT, SGE, CMP, FLR, RCP0, RSQ0, TEX, KIL, END, ABS, FREXP, LDEXP, JMP, BRF };
struct Res { V4 c {}; bool kill { false }; };
static Res sim(const std::vector<uint64_t>& code, const std::array<V4, 8>& in, const std::vector<V4>& consts)
{
    std::array<V4, 16> T {};
    Res res;
    auto rd = [&](uint32_t s) {
        const uint32_t file = s >> 14, idx = (s >> 9) & 31;
        const V4 v = file == 0 ? T[idx & 15] : file == 1 ? in[idx & 7] : consts[idx];
        V4 o; for (int k = 0; k < 4; k++) { o[k] = v[(s >> (2 * k)) & 3]; if (s & 256) { o[k] = -o[k]; } } return o;
    };
    auto lt = [](float a, float b) { if (a == 0.0f && b == 0.0f) { return false; } return a < b; };
    for (size_t pc = 0, g = 0; pc < code.size() && g < 1000000; pc++, g++)
    {
        const uint64_t ins = code[pc];
        const uint32_t op = ins >> 58, dst = (ins >> 53) & 15, wm = (ins >> 49) & 15, sat = (ins >> 48) & 1;
        const V4 a = rd((ins >> 32) & 0xFFFF), b = rd((ins >> 16) & 0xFFFF), c = rd(ins & 0xFFFF);
        if (op == JMP || (op == BRF && (fb(a[0]) & 0x7FFFFFFFu) == 0)) { pc = size_t(ins & 0xFF) - 1; continue; }
        if (op == BRF) continue;
        V4 r {};
        for (int k = 0; k < 4; k++)
        {
            const float x = a[k], y = b[k], z = c[k];
            switch (op)
            {
            case MAD: r[k] = ftz(ftz(x * y) + z); break;
            case MUL: r[k] = ftz(ftz(x * y) + 0.0f); break;
            case ADD: r[k] = ftz(ftz(x) + y); break;
            case MOV: r[k] = ftz(x); break;
            case MIN: r[k] = lt(x, y) ? x : y; break;
            case MAX: r[k] = lt(x, y) ? y : x; break;
            case SLT: r[k] = lt(x, y) ? 1.0f : 0.0f; break;
            case SGE: r[k] = lt(x, y) ? 0.0f : 1.0f; break;
            case CMP: r[k] = (x < 0.0f) ? y : z; break;
            case FLR: r[k] = std::floor(x) == 0.0f ? 0.0f : std::floor(x); break;
            case ABS: r[k] = std::fabs(x); break;
            case RCP0: { const uint32_t u = fb(a[0]); r[k] = bf((u & 0x80000000u) | ((0x7EF311C3u - (u & 0x7FFFFFFFu)) & 0x7FFFFFFFu)); break; }
            case RSQ0: r[k] = bf(0x5F3759DFu - ((fb(a[0]) & 0x7FFFFFFFu) >> 1)); break;
            case FREXP: { const uint32_t u = fb(a[0]); const int e = (u >> 23) & 255; r[k] = e == 0 ? 0.0f : (k & 1) ? bf(0x3f800000u | (u & 0x7FFFFFu)) : float(e - 127); break; }
            case LDEXP: { const uint32_t u = fb(x); int n = fb(y) & 511; if (n & 256) { n -= 512; } const int e0 = (u >> 23) & 255, e = e0 + n;
                r[k] = (e0 == 0 || e <= 0) ? bf(u & 0x80000000u) : e >= 255 ? bf((u & 0x80000000u) | 0x7F800000u) : bf((u & 0x807FFFFFu) | (uint32_t(e) << 23)); break; }
            default: r[k] = x; break;
            }
            if (sat) { r[k] = r[k] < 0.0f ? 0.0f : r[k] > 1.0f ? 1.0f : r[k]; }
        }
        if (op == KIL) { for (int k = 0; k < 4; k++) { if (a[k] < 0.0f) { res.kill = true; } } continue; }
        if (op == END) { res.c = a; break; }
        for (int k = 0; k < 4; k++) { if (wm & (1 << k)) { T[dst][k] = r[k]; } }
    }
    return res;
}
// conversions as in JgFpStage.v
static float u8f(uint32_t v)
{
    if (v == 0) { return 0.0f; } if (v == 255) { return 1.0f; }
    int p = 0; for (int b = 0; b < 8; b++) { if (v & (1u << b)) { p = b; } }
    const uint32_t x = (v << 16) | (v << 8) | v, sh = (x << (7 - p)) & 0xFFFFFFu;
    return bf(((119u + p) << 23) | (sh & 0x7FFFFFu));
}
static float sxf(uint32_t x, int frac)
{
    const bool sg = x >> 31; const uint32_t m = sg ? (~x + 1u) : x;
    if (m == 0) { return 0.0f; }
    int p = 0; for (int b = 0; b < 32; b++) { if (m & (1u << b)) { p = b; } }
    const uint32_t sh = m << (31 - p);
    return bf((sg ? 0x80000000u : 0u) | ((uint32_t(127 + p - frac) & 255u) << 23) | ((sh >> 8) & 0x7FFFFFu));
}
static uint32_t fu8(float f)
{
    const uint32_t u = fb(f), e = (u >> 23) & 255, m = (u & 0x7FFFFFu) | 0x800000u;
    if ((u >> 31) || e < 118) { return 0; }
    if (e >= 127) { return 255; }
    const uint32_t x = (m >> (134 - e)) & 0xFFFFu;
    return ((x * 255u + 32768u) >> 16) & 255u;
}
static V4 rgba(uint32_t c) { return { u8f(c >> 24), u8f((c >> 16) & 255), u8f((c >> 8) & 255), u8f(c & 255) }; }

static VJgFpStage* t;
static uint64_t cyc = 0;
static void tick() { t->aclk = 0; t->eval(); t->aclk = 1; t->eval(); cyc++; }

int main()
{
    std::vector<std::vector<uint64_t>> codes; std::vector<std::vector<V4>> cons;
    FILE* f = fopen("progs.txt", "r"); char line[256];
    while (fgets(line, sizeof line, f))
    {
        unsigned n, c;
        if (sscanf(line, "P %u %u", &n, &c) == 2)
        {
            codes.push_back({}); cons.push_back({});
            for (unsigned i = 0; i < n; i++) { fgets(line, sizeof line, f); codes.back().push_back(strtoull(line, nullptr, 16)); }
            for (unsigned i = 0; i < c; i++) { fgets(line, sizeof line, f); unsigned w[4]; sscanf(line, "%x %x %x %x", &w[0], &w[1], &w[2], &w[3]); cons.back().push_back({ bf(w[0]), bf(w[1]), bf(w[2]), bf(w[3]) }); }
        }
    }
    t = new VJgFpStage;
    t->resetn = 0; t->s_cfg_tvalid = 0; t->s_valid = 0; t->m_ready = 0;
    for (int i = 0; i < 8; i++) { tick(); }
    t->resetn = 1; tick();
    std::mt19937 rng(7);
    long errors = 0, total = 0, kills = 0;
    for (std::size_t pi = 0; pi < codes.size(); pi++)
    {
        // stream: CTRL off, IRAM, CONST, CTRL on (entry 0, TMUs 0/1)
        std::vector<uint32_t> s;
        s.push_back(3u << 28);
        const auto& code = codes[pi];
        s.push_back((1u << 28) | (uint32_t(code.size()) << 16));
        for (uint64_t w : code) { s.push_back(uint32_t(w)); s.push_back(uint32_t(w >> 32)); }
        std::vector<V4> cv = cons[pi]; cv.resize(32);
        if (!cons[pi].empty()) { s.push_back((2u << 28) | (uint32_t(cons[pi].size()) << 16)); for (const V4& c : cons[pi]) { for (float x : c) { s.push_back(fb(x)); } } }
        s.push_back((3u << 28) | 0xDu);
        for (uint32_t w : s) { t->s_cfg_tvalid = 1; t->s_cfg_tdata = w; tick(); if (rng() & 1) { t->s_cfg_tvalid = 0; tick(); } }
        t->s_cfg_tvalid = 0; tick(); tick();
        if (!t->confEnable || t->confTmu != 3) { printf("CTRL not applied\n"); return 1; }

        struct Exp { uint32_t color; bool kill; uint32_t user; };
        std::deque<Exp> exp;
        const int N = 3000;
        int sent = 0, got = 0; long perr = 0;
        std::uniform_int_distribution<int> c8(0, 255), tc(-262144, 262144), zz(0, 65536), xx(0, 1279);
        std::uniform_real_distribution<float> wv(0.5f, 10.0f);
        uint64_t guard = 0;
        while (got < N && guard++ < 2000000)
        {
            if (!t->s_valid && sent < N && (rng() % 4))
            {
                uint32_t prim = (c8(rng) << 24) | (c8(rng) << 16) | (c8(rng) << 8) | c8(rng);
                if (rng() % 8 == 0) { prim |= 0xFF; }
                const uint32_t sec = (c8(rng) << 16) | (c8(rng) << 8) | c8(rng);
                const uint32_t t0s = tc(rng), t0t = tc(rng), t1s = tc(rng), t1t = tc(rng);
                const uint32_t tx0 = rng(), tx1 = rng(), fog = c8(rng), x = xx(rng), y = xx(rng) & 1023, z = zz(rng);
                const float w = wv(rng);
                t->s_primary = prim; t->s_secondary = sec; t->s_tex0S = t0s; t->s_tex0T = t0t; t->s_tex1S = t1s; t->s_tex1T = t1t;
                t->s_texel0 = tx0; t->s_texel1 = tx1; t->s_fog = fog; t->s_x = x; t->s_y = y; t->s_z = z; t->s_w = fb(w);
                const uint32_t user = sent * 2654435761u;
                t->s_user[0] = user; t->s_user[1] = ~user; t->s_user[2] = 0x5A5A5A5Au; t->s_user[3] = 0x3Fu & sent;
                t->s_user[4] = 0;
                std::array<V4, 8> in {};
                in[0] = rgba(prim);
                in[1] = { u8f(sec >> 16), u8f((sec >> 8) & 255), u8f(sec & 255), 0.0f };
                in[2] = { sxf(t0s, 15), sxf(t0t, 15), 0.0f, 1.0f };
                in[3] = { sxf(t1s, 15), sxf(t1t, 15), 0.0f, 1.0f };
                in[4] = rgba(tx0); in[5] = rgba(tx1);
                in[6] = { u8f(fog), 0.0f, 0.0f, 1.0f };
                in[7] = { sxf(2 * x + 1, 1), sxf(2 * y + 1, 1), sxf(z, 16), w };
                const Res r = sim(code, in, cv);
                exp.push_back({ (fu8(r.c[0]) << 24) | (fu8(r.c[1]) << 16) | (fu8(r.c[2]) << 8) | fu8(r.c[3]), r.kill, user });
                t->s_valid = 1;
                sent++;
            }
            t->m_ready = (rng() % 5) != 0;
            t->eval();
            const bool acc = t->s_valid && t->s_ready;
            const bool out = t->m_valid && t->m_ready;
            uint32_t oc = t->m_color; bool ok = t->m_kill; uint32_t ou = t->m_user[0];
            tick();
            if (acc) { t->s_valid = 0; }
            if (out)
            {
                const Exp e = exp.front(); exp.pop_front(); got++; total++;
                if (e.kill) { kills++; }
                if (ou != e.user || ok != e.kill || (!e.kill && oc != e.color))
                {
                    if (perr++ < 3) { printf("prog %zu frag %d: got %08x kill %d user %08x exp %08x kill %d user %08x\n", pi, got - 1, oc, ok, ou, e.color, e.kill, e.user); }
                    errors++;
                }
            }
        }
        printf("prog %zu: %d instructions, %d fragments, %llu cycles\n", pi, int(code.size()), got, (unsigned long long)guard);
    }
    printf("total %ld kills %ld errors %ld\n", total, kills, errors);
    return errors ? 1 : 0;
}
