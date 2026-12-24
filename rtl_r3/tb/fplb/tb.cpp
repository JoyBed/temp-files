// PixelPipeline with the fragment processor: TMU1 loopback (dependent texture read) vs the fixed fetch at texcoord 1.
// Program A: texel of the fixed TMU1 fetch (input 5). B: TEX at texcoord1 * 1 through the loopback. C: TXB through the loopback + TMU0 fetch.
// The same fragment stream runs through all three with random texture latency and output back pressure; colours must match A exactly.
#include "VPixelPipeline.h"
#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <deque>
#include <vector>
#include <random>
static VPixelPipeline* m;
struct Req { uint32_t a[4]; int lat; };
static std::deque<Req> q0, q1;
static uint16_t tex(uint32_t a, int t) { uint32_t h = a * 2654435761u ^ (t * 0x9E37u); return (h >> 7) & 0xFFFF; }
static std::mt19937 rng;
int main()
{
    m = new VPixelPipeline;
    const char* progs[3][8] = {
        { "101e4ae400e400e4", "113e00e400e400e4", "3c0012e400e400e4" },
        { "081e46e480e400e4", "343e00e401000000", "113e02e400e400e4", "3c0012e400e400e4" },
        { "081e46e480e400e4", "343e00e401020000", "105e48e400e400e4", "093e02e482e400e4", "3c0012e400e400e4" } };
    const int nins[3] = { 3, 4, 5 };
    const uint32_t consts[3][2][4] = { {}, { { 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000 } },
        { { 0x3f800000, 0x3f800000, 0, 0 }, { 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000 } } };
    const int ncon[3] = { 0, 1, 2 };
    const int N = 4000;
    std::vector<uint32_t> res[3];
    for (int pi = 0; pi < 3; pi++)
    {
        rng.seed(11);
        std::mt19937 frng(5);
        q0.clear(); q1.clear();
        auto tick = [&]() { m->aclk = 0; m->eval(); m->aclk = 1; m->eval(); };
        m->resetn = 0; for (int i = 0; i < 10; i++) tick(); m->resetn = 1;
        // config (applied every cycle, registered inside)
        m->confFeatureEnable = 0; m->confFragmentPipelineConfig = 0; m->confStencilBufferConfig = 0;
        m->confTMU0TexEnvConfig = 0; m->confTMU1TexEnvConfig = 0;
        m->confTMU0TextureConfig = 6 | (6 << 4) | (1 << 8) | (1 << 9);   // 64x64, clamp, nearest, RGBA4444
        m->confTMU1TextureConfig = 6 | (6 << 4);                         // 64x64 repeat
        m->confTMU0TextureConfig2 = 0; m->confTMU1TextureConfig2 = 0;
        for (int i = 0; i < 10; i++) tick();
        // program stream
        std::vector<uint32_t> s; s.push_back(3u << 28);
        s.push_back((1u << 28) | (nins[pi] << 16));
        for (int k = 0; k < nins[pi]; k++) { uint64_t w = strtoull(progs[pi][k], nullptr, 16); s.push_back((uint32_t)w); s.push_back((uint32_t)(w >> 32)); }
        if (ncon[pi]) { s.push_back((2u << 28) | (ncon[pi] << 16)); for (int c = 0; c < ncon[pi]; c++) for (int l = 0; l < 4; l++) s.push_back(consts[pi][c][l]); }
        s.push_back((3u << 28) | 1u | (3u << 2));                        // enable, TMU0 + TMU1
        for (uint32_t w : s) { m->s_fp_axis_tvalid = 1; m->s_fp_axis_tdata = w; tick(); }
        m->s_fp_axis_tvalid = 0; for (int i = 0; i < 5; i++) tick();
        int sent = 0, got = 0; long cyc = 0;
        while (got < N && cyc < 3000000)
        {
            cyc++;
            m->aclk = 0; m->eval();
            // fragment source
            if (!m->s_attrb_tvalid && sent < N && (frng() % 3))
            {
                m->s_attrb_tvalid = 1; m->s_attrb_tlast = 0; m->s_attrb_tkeep = 1;
                m->s_attrb_tspx = sent % 1000; m->s_attrb_tspy = sent / 1000; m->s_attrb_tindex = sent & 0x3FFF;
                m->s_attrb_tdepth_w = 0x3f800000; m->s_attrb_tdepth_z = 0x8000;
                m->s_attrb_ttexture0_s = frng() & 0x1FFFF; m->s_attrb_ttexture0_t = frng() & 0x1FFFF;
                uint32_t s1 = (frng() % 0x40000) - 0x20000, t1 = (frng() % 0x40000) - 0x20000;
                m->s_attrb_ttexture1_s = s1; m->s_attrb_ttexture1_t = t1;
                m->s_attrb_tmipmap0_s = m->s_attrb_ttexture0_s; m->s_attrb_tmipmap0_t = m->s_attrb_ttexture0_t;
                m->s_attrb_tmipmap1_s = s1; m->s_attrb_tmipmap1_t = t1;
                m->s_attrb_tcolor_r = frng(); m->s_attrb_tcolor_g = frng(); m->s_attrb_tcolor_b = frng(); m->s_attrb_tcolor_a = frng();
                sent++;
            }
            m->m_frag_tready = (rng() % 4) != 0;
            // texture memory: accept requests, answer in order after a random latency
            m->m_tr0_ready = q0.size() < 8; m->m_tr1_ready = q1.size() < 8;
            for (int t = 0; t < 2; t++)
            {
                auto& q = t ? q1 : q0;
                bool v = !q.empty() && q.front().lat <= 0;
                if (t) { m->s_tr1_valid = v; if (v) { m->s_tr1_texel_00 = tex(q.front().a[0], 1); m->s_tr1_texel_01 = tex(q.front().a[1], 1); m->s_tr1_texel_10 = tex(q.front().a[2], 1); m->s_tr1_texel_11 = tex(q.front().a[3], 1); } }
                else { m->s_tr0_valid = v; if (v) { m->s_tr0_texel_00 = tex(q.front().a[0], 0); m->s_tr0_texel_01 = tex(q.front().a[1], 0); m->s_tr0_texel_10 = tex(q.front().a[2], 0); m->s_tr0_texel_11 = tex(q.front().a[3], 0); } }
            }
            m->eval();
            const bool a_acc = m->s_attrb_tvalid && m->s_attrb_tready;
            const bool r0 = m->m_tr0_valid && m->m_tr0_ready, r1 = m->m_tr1_valid && m->m_tr1_ready;
            const bool p0 = m->s_tr0_valid && m->s_tr0_ready, p1 = m->s_tr1_valid && m->s_tr1_ready;
            Req n0 { { m->m_tr0_addr_00, m->m_tr0_addr_01, m->m_tr0_addr_10, m->m_tr0_addr_11 }, (int)(rng() % 20) };
            Req n1 { { m->m_tr1_addr_00, m->m_tr1_addr_01, m->m_tr1_addr_10, m->m_tr1_addr_11 }, (int)(rng() % 20) };
            const bool o = m->m_frag_tvalid && m->m_frag_tready; const uint32_t oc = m->m_frag_tfragmentColor; const bool ok = m->m_frag_tkeep;
            m->aclk = 1; m->eval();
            if (a_acc) m->s_attrb_tvalid = 0;
            if (p0) q0.pop_front(); if (p1) q1.pop_front();
            for (auto& r : q0) r.lat--; for (auto& r : q1) r.lat--;
            if (r0) q0.push_back(n0); if (r1) q1.push_back(n1);
            if (o) { res[pi].push_back(ok ? oc : 0xDEADBEEF); got++; }
        }
        printf("prog %d: %d fragments in %ld cycles\n", pi, got, cyc);
    }
    long bad = 0;
    for (int pi = 1; pi < 3; pi++) for (size_t k = 0; k < res[0].size() && k < res[pi].size(); k++) if (res[pi][k] != res[0][k]) { if (bad < 5) printf("prog %d frag %zu: %08x vs %08x\n", pi, k, res[pi][k], res[0][k]); bad++; }
    int distinct = 0; for (size_t k = 1; k < res[0].size(); k++) distinct += res[0][k] != res[0][k - 1];
    printf("sizes %zu %zu %zu, distinct %d, mismatches %ld\n%s\n", res[0].size(), res[1].size(), res[2].size(), distinct, bad, (bad == 0 && res[1].size() == (size_t)N && res[2].size() == (size_t)N) ? "PASS" : "FAIL");
    return bad != 0;
}
