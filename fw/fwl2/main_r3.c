// Control core firmware: call ring consumer. The A9 only writes records into the ring (VsuProtocol.hpp), everything else happens here,
// on the VSU and on RasterIX. Status: ring parsing, passthrough, fence, matrix load / push / pop, state shadow. DRAW_* needs the VSU AXI
// fetch master (not in RTL yet) and the microcode image, see JoyGPU_GL_TODO.md.
#include "vsu_hw.h"
#include "texconv.h"
#ifdef VPROF
volatile struct VProf g_vprof[64];
#endif
#ifdef PROF
volatile struct Prof g_prof __attribute__((section(".prof")));
#endif
#ifdef PROFC
volatile uint32_t g_ps[256] __attribute__((section(".psv")));
uint32_t ps_cur = P_OTHER, ps_t0, ps_i0;
__attribute__((section(".text2.prof"), noinline)) uint32_t ps_enter(uint32_t x) { const uint32_t n = ps_rdc(), i = ps_rdi(); g_ps[ps_cur] += n - ps_t0; g_ps[192 + ps_cur] += i - ps_i0; ps_t0 = n; ps_i0 = i; const uint32_t p = ps_cur; ps_cur = x; return p; }
__attribute__((section(".text2.prof"), noinline)) void ps_end(ps_t* p) { const uint32_t n = ps_rdc(), i = ps_rdi(); g_ps[ps_cur] += n - ps_t0; g_ps[192 + ps_cur] += i - ps_i0; ps_t0 = n; ps_i0 = i; ps_cur = p->prev; }
#else
volatile uint32_t g_ps[24] __attribute__((section(".psv")));
#endif
volatile uint32_t g_knob __attribute__((section(".knob")));
volatile uint32_t g_vp2[24] __attribute__((section(".prof")));

// per-frame record for the host (ringread.py): snapshot, then the 48 stats words into slot (n % 21) of the 1024-word frame ring.
// Record: [0] stats ID, [1] cycles, [2] frames displayed, [3] frames rendered, [4..] counters (v4: POOL counters, then their selects).
static uint32_t g_frame_rec;
__attribute__((section(".cold"))) static void stats_frame_record(void)
{
    STATS_BASE[STATS_SNAPSHOT] = 1;
    STATS_BASE[53] = (g_frame_rec % 21u) * 48u;
    for (uint32_t i = 0; i < 48u; i++) STATS_BASE[54] = STATS_BASE[i];
    g_frame_rec++;
}
static inline void vsu_run_dbg(uint32_t e) { vsu_run(e); }
#define vsu_run vsu_run_dbg
static uint32_t lap_t;
static inline uint32_t rdc(void) { uint32_t c; __asm__ volatile("csrr %0, mcycle" : "=r"(c)); return c; }
#define LAP(k) do { (void)lap_t; } while (0)
volatile uint32_t g_cnt[3] __attribute__((section(".knob")));
#include "vsu_ucode.h"      // generated: entry points, constant pool
#include "tri_cfg.h"         // generated: TRI_CMD word, TMU count, specular

// ARB vertex program residency: the program's parameters / constant pool live in VSU registers between vertices; any other kernel run (or a program
// load) clobbers them, so every vsu_run of another entry clears the flag (the parenthesised call below is the real function, not this macro)
static uint32_t vp_resident, vp_entry = 0xFFFFFFFFu;
volatile uint32_t g_err[2];   // last 16 records the core started (tail, header) and the lost-ring resync counter
#define vsu_run(e) do { const uint32_t e_ = (e); if (e_ != vp_entry) { vp_resident = 0; } (vsu_run)(e_); } while (0)

// freestanding: the core has no M extension (rv32i): multiplication by shift and add, the compiler also emits memcpy for struct copies
#ifndef __riscv_mul
unsigned __mulsi3(unsigned a, unsigned b)
{
    unsigned r = 0;
    while (b) { if (b & 1) { r += a; } a <<= 1; b >>= 1; }
    return r;
}
#endif
__attribute__((used, optimize("no-tree-loop-distribute-patterns"))) void* memcpy(void* d, const void* s, unsigned n)
{
    if ((((unsigned)d | (unsigned)s | n) & 3u) == 0)                    // struct copies: word aligned, 4 words per loop iteration
    {
        uint32_t* dw = (uint32_t*)d;
        const uint32_t* sw = (const uint32_t*)s;
        n >>= 2;
        while (n >= 4) { const uint32_t a = sw[0], b = sw[1], c = sw[2], e = sw[3]; dw[0] = a; dw[1] = b; dw[2] = c; dw[3] = e; dw += 4; sw += 4; n -= 4; }
        while (n--) { *dw++ = *sw++; }
        return d;
    }
    unsigned char* dd = (unsigned char*)d;
    const unsigned char* ss = (const unsigned char*)s;
    while (n--) { *dd++ = *ss++; }
    return d;
}

#define RING_CTL ((volatile uint32_t*)0x77F0u)    // head, tail, sizeWords, reserved
#define RING ((volatile uint32_t*)0x7800u)
#define RING_WORDS 512u
#ifdef RING_ACP
#define RG ((volatile uint32_t*)0x40001400u)   // rev3 ring window (VsuCtl d_adr[11:8]==5 is a WORD address: byte 0x1400): RG[0] R pop, RG[4] R {fence_busy@1, valid@0}, RG[8] W fence
#endif

enum { C_NOP, C_SET_STATE, C_LOAD_MATRIX, C_MULT_MATRIX, C_PUSH_POP, C_SET_VIEWPORT, C_SET_LIGHT, C_SET_MATERIAL, C_BIND_ARRAYS, C_DRAW_ARRAYS, C_DRAW_ELEMENTS, C_CALL_LIST, C_TEXTURE_CMD, C_FENCE, C_LOAD_PAGES, C_SET_TEXGEN, C_SET_CULL, C_SET_SHADE, C_SET_LINE, C_SET_POINT, C_SET_CURRENT, C_SET_POLYGON_MODE, C_SET_POLYGON_OFFSET, C_SET_CLIP_PLANE, C_SET_LINE_STIPPLE, C_SET_POLY_STIPPLE, C_SET_STENCIL2, C_LOAD_PROGRAM, C_SET_PROGRAM, C_SET_PROGRAM_PARAMS, C_TEX_CONVERT = 30, C_TEX_MIP, C_TEX_SWIZZLE };

// VSU register map for the matrix stage: modelview rows r8..r11, projection r12..r15 (VsuTransform.hpp)
enum { REG_MV = 8, REG_PROJ = 12 };

#define MV_DEPTH 8
#define PROJ_DEPTH 2
static uint32_t mv_stack[MV_DEPTH][16], proj_stack[PROJ_DEPTH][16];
static uint32_t mv_sp, proj_sp;
#define TM_DEPTH 2
static uint32_t tm_stack[TRI_TMU][TM_DEPTH][16], tm_sp[TRI_TMU];
static uint32_t* cur_tm(uint32_t t) { return tm_stack[t][tm_sp[t]]; }
static uint32_t state_shadow[64];   // RasterIX state id -> last value (single word states)
static uint32_t fence_value;
static uint32_t vp16[4] = { 0, 0, 0x3e800000, 0x3f000000 }, vp17[4] = { 0, 0, 0x3f7ffe00, 0x3f800000 };

static uint32_t rec[272];                // a record executed from a display list (CALL_LIST) is copied here, alt != 0 redirects ring_word to it
static const uint32_t* alt;
#ifdef RING_ACP
static uint32_t ring_word(uint32_t idx) { return alt[idx]; }   // rev3: every record runs from rec[] or a display list buffer
#else
static uint32_t ring_word(uint32_t idx) { return alt ? alt[idx] : RING[idx & (RING_WORDS - 1)]; }
#endif

static void upload_matrix(uint32_t base, const uint32_t* m)
{
    for (int r = 0; r < 4; r++) { vsu_reg_write(base + r, &m[4 * r]); }
}


// ---- draw state -----------------------------------------------------------------------------------------------------
#define GEN_BASE 6                      // first generic attribute array (ARB_vertex_program): slots 1, 4, 5, 6, 7 and 8 + TRI_TMU .. 15
#define NARR (GEN_BASE + 12)            // 0 position, 1 colour, 2 tex0, 3 tex1, 4 normal, 5 point size, 6.. generic attribute arrays
typedef struct { uint32_t enabled, size, type, stride, addr, norm; } Arr;
static Arr arr[NARR];
static uint32_t cur_color[4] = { 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000 };
static uint32_t stip_en, stip_factor = 1, stip_pat = 0xFFFF;         // glLineStipple
static uint32_t stip_cnt, stip_idx, stip_edge = 256;                 // dash counter (24.8 pixels), dash index, next dash boundary (24.8)
static uint32_t st2_en, st2_front, st2_back;                             // two sided stencil: register words (VertexTransformer, StencilCalc::updateStencilFace)
static uint32_t pstip_en, pstip_dd[2];                                  // polygon stipple alpha hack: lerp amount pair that scales the colour alpha
static uint32_t uclip_en, uclip_eq[4];           // glClipPlane (GL_CLIP_PLANE0): enable, eye space equation
static uint32_t poly_off_en, poly_off[4];        // polygon offset: enable, {factor, rUnits, zMax, 0}
static uint32_t poly_mode;                       // 0 fill, 1 line, 2 point (glPolygonMode)
static uint32_t cur_tex[TRI_TMU][4];             // initialised in main (0, 0, 0, 1)
static uint32_t cur_normal[4] = { 0, 0, 0x3f800000, 0 };

enum { GL_POINTS = 0, GL_LINES = 1, GL_LINE_LOOP = 2, GL_LINE_STRIP = 3, GL_TRIANGLES = 4, GL_TRIANGLE_STRIP = 5, GL_TRIANGLE_FAN = 6, GL_QUADS = 7, GL_QUAD_STRIP = 8, GL_POLYGON = 9 };

static void load_transform_regs(void)
{
    PROF_SCOPE(P_SPIN);
    upload_matrix(REG_MV, mv_stack[mv_sp]);
    upload_matrix(REG_PROJ, proj_stack[proj_sp]);
    vsu_reg_write(16, vp16);
    vsu_reg_write(17, vp17);
}

// Array element types of the ring protocol: 0 float, 1 byte, 2 unsigned byte, 3 short, 4 unsigned short, 5 int / unsigned int (RenderObj::getFromArray: plain casts, colours scaled)
// reads n components of attribute a for vertex v into out[] (float words); colour: RenderObj::getColor scaling (1/255 unsigned, 1/127 signed)
static int gen_idx(uint32_t slot) { return slot == 1 ? 0 : (slot >= 4 && slot <= 7) ? (int)slot - 3 : (slot >= 8 + TRI_TMU && slot < 16) ? 5 + (int)slot - 8 - TRI_TMU : -1; }
// colour: 1 = colour scaling (RenderObj::getColor), 2 = normalized generic attribute (scale by the type's range)
static void fetch_attr(const Arr* a, uint32_t v, uint32_t n, uint32_t* out, int colour)
{
    const uint32_t addr = a->addr + v * a->stride;
    const uint32_t base = addr & ~7u, off = addr - base;
    if (a->type == 0)
    {
        const uint32_t beats = ((off >> 2) + n + 1) >> 1;
        dma_fetch(base, beats);
        for (uint32_t i = 0; i < n; i++) { out[i] = dma_word((off >> 2) + i); }
        return;
    }
    const uint32_t esz = (a->type <= 2) ? 1u : (a->type <= 4) ? 2u : 4u;
    const int sgn = (a->type == 1 || a->type == 3 || a->type == 5);
    dma_fetch(base, (off + n * esz + 7) >> 3);
    uint32_t iv[4] = { 0, 0, 0, 0 };
    for (uint32_t i = 0; i < n; i++)
    {
        const uint32_t o = off + i * esz, w = dma_word(o >> 2) >> ((o & 3u) * 8u);
        uint32_t x = esz == 1 ? (w & 0xFFu) : esz == 2 ? (w & 0xFFFFu) : w;
        if (sgn && esz == 1) { x = (uint32_t)(int32_t)(int8_t)x; }
        if (sgn && esz == 2) { x = (uint32_t)(int32_t)(int16_t)x; }
        iv[i] = x;
    }
    uint32_t sc[4] = { 0x3f800000, 0, 0, 0 };                                  // 1.0f
    if (colour == 1) { sc[0] = (a->type == 1 || a->type == 3) ? 0x3c010204 : 0x3b808081; }   // 1/127, 1/255 (float bit patterns of 1.0f / 127.0f and 1.0f / 255.0f)
    else if (colour == 2) { static const uint32_t nsc[6] = { 0x3f800000, 0x3c010204, 0x3b808081, 0x38000100, 0x37800080, 0x30000000 }; sc[0] = nsc[a->type]; }   // 1/127 1/255 1/32767 1/65535 1/2^31
    vsu_reg_write(5, iv);
    vsu_reg_write(6, sc);
    vsu_run(UC_CONV);
    uint32_t f[4];
    vsu_reg_read(7, f);
    for (uint32_t i = 0; i < n; i++) { out[i] = f[i]; }
}

// ---- microcode paging (VsuPages.hpp): kernels live in DDR, the page region of the ROM (entries PAGE_BASE..) is loaded on demand ---------------
static uint32_t pool_owner;
static uint32_t page_pool[8][4], page_npool, page_pbase;
static uint32_t page_blob;                 // DDR address of the page blob (0 = none)
static int32_t page_loaded = -1;
static uint32_t page_entry[13];             // entry points (absolute ROM entries) of the loaded page

static uint32_t lm_separate;
static uint32_t lm_colorsum;                                          // GL_COLOR_SUM: unlit vertices take the secondary colour (attribute slot 4) as specular
static uint32_t light_page(void) { return (TRI_SPEC && lm_separate) ? PAGE_LIGHT_SEP : PAGE_LIGHT; }
static void ensure_page(uint32_t k)
{
    if (page_loaded == (int32_t)k || !page_blob) { return; }
    const uint32_t b = page_blob + k * PAGE_STRIDE;
    dma_fetch(b + PAGE_META_OFF, 8);
    page_npool = 0;
    const uint32_t count = dma_word(0), npool = dma_word(1), pbase = dma_word(2);
    for (uint32_t i = 0; i < 13; i++) { page_entry[i] = PAGE_BASE + dma_word(3 + i); }
    VSU_BASE[VSU_ROM_ADDR] = PAGE_BASE;
    for (uint32_t i = 0; i < count; i += 8)                 // 8 instructions = 16 beats
    {
        dma_fetch(b + i * 8, 16);
        const uint32_t n = (count - i < 8) ? (count - i) : 8;
        for (uint32_t j = 0; j < n; j++) { VSU_BASE[VSU_ROM_LO] = dma_word(2 * j); VSU_BASE[VSU_ROM_HI] = dma_word(2 * j + 1); }
    }
    for (uint32_t i = 0; i < npool; i += 8)                 // 8 registers = 16 beats
    {
        dma_fetch(b + PAGE_POOL_OFF + i * 16, 16);
        const uint32_t n = (npool - i < 8) ? (npool - i) : 8;
        for (uint32_t j = 0; j < n; j++) { for (int l = 0; l < 4; l++) { page_pool[i + j][l] = dma_word(4 * j + l); } }
    }
    page_npool = npool; page_pbase = pbase; pool_owner = 0;
    page_loaded = (int32_t)k;
}

// VSU constant pool ownership: setup, the matrix kernels and the lighting kernels all use registers r56..r63 differently, so the pool is re-uploaded
// when another phase needs it (pool_owner: 0 = unknown / clobbered, 1 = static pool, 2 = pool of the loaded page)
static void static_pool(void)
{
    if (pool_owner == 1) { return; }
    for (uint32_t i = 0; i < UC_POOL_COUNT; i++) { vsu_reg_write(UC_POOL_REG + i, uc_pool[i]); }
    pool_owner = 1;
}
static void light_pool(void)
{
    if (pool_owner == 2) { return; }
    for (uint32_t i = 0; i < page_npool; i++) { vsu_reg_write(page_pbase + i, page_pool[i]); }
    pool_owner = 2;
}

// ---- lighting state (all raw GL parameters are only moved here, the VSU kernels do the math) ---------------------------------------------------------
#define NLIGHT 8
typedef struct { uint32_t lpos[4], la[4], ld[4], ls[4], lcq[4], lsd[4], att[3], cutoff; } Light;
static Light lights[NLIGHT];
static uint32_t light_en;                         // bit mask of enabled lights
static uint32_t lm_enabled, lm_req, lm_viewer, lm_normalize, lm_rescale;   // lm_req = glEnable(GL_LIGHTING), lm_enabled = lighting actually done (off while a vertex program runs)
#ifdef NO_ARB
#define vp_on 0u
#define vp_psz 0u
#define vp_posinv 0u
#else
static uint32_t vp_on, vp_psz, vp_posinv;
#endif                // vp_psz: the program supplies the point size (GL_VERTEX_PROGRAM_POINT_SIZE_ARB)
static uint32_t lm_cm[4], lm_scene[4] = { 0x3e4ccccd, 0x3e4ccccd, 0x3e4ccccd, 0x3f800000 };
static uint32_t lm_mat[4][4] = { { 0, 0, 0, 0x3f800000 }, { 0x3e4ccccd, 0x3e4ccccd, 0x3e4ccccd, 0x3f800000 }, { 0x3f4ccccd, 0x3f4ccccd, 0x3f4ccccd, 0x3f800000 }, { 0, 0, 0, 0x3f800000 } };
static uint32_t lm_spexp, lm_spexp_b, lm_twoside;
static uint32_t lm_matb[4][4] = { { 0, 0, 0, 0x3f800000 }, { 0x3e4ccccd, 0x3e4ccccd, 0x3e4ccccd, 0x3f800000 }, { 0x3f4ccccd, 0x3f4ccccd, 0x3f4ccccd, 0x3f800000 }, { 0, 0, 0, 0x3f800000 } };
static uint32_t shade_flat;
static uint32_t line_hw;                                         // half line width (float)
static uint32_t pt_size, pt_min = 0x3f800000, pt_max = 0x42800000, pt_fade = 0x3f800000, pt_att[4] = { 0x3f800000, 0, 0, 0 }, pt_flags;   // glPointSize, size range, fade threshold, distance attenuation, bit0 texcoord replace, bit1 sprite
static uint32_t cull_en, cull_mode = 0x0405, front_ccw = 1;
static uint32_t nm[12];                           // normal matrix rows (r18..r20)
static uint32_t misc[4];                          // r35: rescale factor, local viewer
static int nm_valid;

static void lights_init(void)
{
    for (int i = 0; i < NLIGHT; i++)
    {
        Light* l = &lights[i];
        const uint32_t one = 0x3f800000, mone = 0xbf800000;
        uint32_t lp[4] = { 0, 0, one, 0 }, a[4] = { 0, 0, 0, one }, d[4] = { i ? 0u : one, i ? 0u : one, i ? 0u : one, one }, cq[4] = { one, 0, 0, 0 }, sd[4] = { 0, 0, mone, one };
        for (int k = 0; k < 4; k++) { l->lpos[k] = lp[k]; l->la[k] = a[k]; l->ld[k] = d[k]; l->ls[k] = d[k]; l->lcq[k] = cq[k]; l->lsd[k] = sd[k]; }
        l->att[0] = one; l->att[1] = 0; l->att[2] = 0; l->cutoff = 0x43340000;   // 180.0f
    }
}

static void light_finalize(Light* l)              // attenuation only counts for positional lights (LightingCalc / packLight)
{
    const int positional = (l->lpos[3] << 1) != 0;
    const int att = positional && (l->att[0] != 0x3f800000 || (l->att[1] << 1) != 0 || (l->att[2] << 1) != 0);
    l->lcq[0] = att ? l->att[0] : 0x3f800000; l->lcq[1] = att ? l->att[1] : 0; l->lcq[2] = att ? l->att[2] : 0;
}

enum { PN_AMBIENT = 0x1200, PN_DIFFUSE, PN_SPECULAR, PN_POSITION, PN_SPOT_DIR, PN_SPOT_EXP, PN_SPOT_CUTOFF, PN_CONST_ATT, PN_LIN_ATT, PN_QUAD_ATT };
enum { PM_EMISSION = 0x1600, PM_SHININESS, PM_AMB_DIFF };
enum { LIGHT_GLOBAL = 0xF0 };                     // light index of the global lighting state records
enum { G_LIGHTING = 1, G_LIGHT_MASK, G_LOCAL_VIEWER, G_NORMALIZE, G_RESCALE, G_SEPARATE, G_COLOR_MATERIAL, G_SCENE_AMBIENT, G_TWO_SIDE, G_COLOR_SUM };

static void set_light(uint32_t idx, uint32_t pn, const uint32_t* v)
{
    uint32_t r[4];
    if (idx == LIGHT_GLOBAL)
    {
        switch (pn)
        {
        case G_LIGHTING: lm_req = v[0]; lm_enabled = lm_req && !vp_on; break;
        case G_LIGHT_MASK: light_en = v[0]; break;
        case G_LOCAL_VIEWER: lm_viewer = v[0]; nm_valid = 0; break;
        case G_NORMALIZE: lm_normalize = v[0]; break;
        case G_RESCALE: lm_rescale = v[0]; nm_valid = 0; break;
        case G_SEPARATE: lm_separate = v[0]; break;
        case G_COLOR_SUM: lm_colorsum = v[0]; break;
        case G_TWO_SIDE: lm_twoside = v[0]; break;
        case G_COLOR_MATERIAL: for (int k = 0; k < 4; k++) { lm_cm[k] = v[k]; } break;
        case G_SCENE_AMBIENT: for (int k = 0; k < 4; k++) { lm_scene[k] = v[k]; } break;
        }
        return;
    }
    if (idx >= NLIGHT) { return; }
    Light* l = &lights[idx];
    switch (pn)
    {
    case PN_AMBIENT: for (int k = 0; k < 4; k++) { l->la[k] = v[k]; } break;
    case PN_DIFFUSE: for (int k = 0; k < 4; k++) { l->ld[k] = v[k]; } break;
    case PN_SPECULAR: for (int k = 0; k < 4; k++) { l->ls[k] = v[k]; } break;
    case PN_SPOT_EXP: l->lcq[3] = v[0]; break;
    case PN_SPOT_CUTOFF:
    {
        l->cutoff = v[0];
        if (v[0] != 0x43340000)                   // 180 degrees = no spot cone, nothing to compute
        {
            ensure_page(light_page()); light_pool();
            const uint32_t d[4] = { v[0], 0, 0, 0 };
            vsu_reg_write(45, d);
            vsu_run(page_entry[LP_PACK_THR]);
            vsu_reg_read(42, r);
            l->lsd[3] = r[3];
        }
        break;
    }
    case PN_CONST_ATT: l->att[0] = v[0]; light_finalize(l); break;
    case PN_LIN_ATT: l->att[1] = v[0]; light_finalize(l); break;
    case PN_QUAD_ATT: l->att[2] = v[0]; light_finalize(l); break;
    case PN_POSITION:                             // eye position = modelview * position, directional when the eye w is 0
    {
        ensure_page(light_page()); light_pool();
        upload_matrix(REG_MV, mv_stack[mv_sp]);
        vsu_reg_write(43, v);
        vsu_run(page_entry[LP_PACK_POS]);
        uint32_t e[4];
        vsu_reg_read(46, e);
        vsu_reg_read(37, r);
        if ((e[3] << 1) == 0) { for (int k = 0; k < 3; k++) { l->lpos[k] = e[k]; } l->lpos[3] = 0; }
        else { for (int k = 0; k < 3; k++) { l->lpos[k] = r[k]; } l->lpos[3] = 0x3f800000; }
        light_finalize(l);
        break;
    }
    case PN_SPOT_DIR:
    {
        ensure_page(light_page()); light_pool();
        upload_matrix(REG_MV, mv_stack[mv_sp]);
        const uint32_t d[4] = { v[0], v[1], v[2], 0 };
        vsu_reg_write(44, d);
        vsu_run(page_entry[LP_PACK_DIR]);
        vsu_reg_read(42, r);
        for (int k = 0; k < 3; k++) { l->lsd[k] = r[k]; }
        break;
    }
    }
}

static void set_material(uint32_t pn, uint32_t face, const uint32_t* v)    // face bit 0 front, bit 1 back
{
    for (uint32_t f = 0; f < 2; f++)
    {
        if (!((face >> f) & 1)) { continue; }
        uint32_t (*m)[4] = f ? lm_matb : lm_mat;
        switch (pn)
        {
        case PN_AMBIENT: for (int k = 0; k < 4; k++) { m[1][k] = v[k]; } break;
        case PN_DIFFUSE: for (int k = 0; k < 4; k++) { m[2][k] = v[k]; } break;
        case PN_SPECULAR: for (int k = 0; k < 4; k++) { m[3][k] = v[k]; } break;
        case PM_AMB_DIFF: for (int k = 0; k < 4; k++) { m[1][k] = v[k]; m[2][k] = v[k]; } break;
        case PM_EMISSION: for (int k = 0; k < 4; k++) { m[0][k] = v[k]; } break;
        case PM_SHININESS: if (f) { lm_spexp_b = v[0]; } else { lm_spexp = v[0]; } break;
        }
    }
}

// normal matrix (VSU: transpose(inverse(modelview)) and the rescale factor), recomputed lazily after the modelview changed
static void update_normal_matrix(void)
{
    if (nm_valid) { return; }
    uint32_t r[4];
    upload_matrix(REG_MV, mv_stack[mv_sp]);
    static_pool();
    vsu_run(UC_NORMAL);
    pool_owner = 0;
    for (int k = 0; k < 3; k++) { vsu_reg_read(18 + k, r); for (int l = 0; l < 4; l++) { nm[4 * k + l] = r[l]; } }
    misc[0] = 0x3f800000; misc[1] = lm_viewer ? 0x3f800000 : 0; misc[2] = misc[3] = 0;
    if (lm_rescale)
    {
        ensure_page(light_page()); light_pool();
        upload_matrix(18, nm);
        vsu_run(page_entry[LP_RESCALE]);
        vsu_reg_read(35, r);
        misc[0] = r[0];
    }
    nm_valid = 1;
}

// lights one vertex: eye position is still in r2 from the transform; writes the colour into col[]
static void light_vertex(const uint32_t* nobj, uint32_t* col, uint32_t* spec, int back)
{
    uint32_t r[4];
    const uint32_t flip = back ? 0x80000000u : 0;       // two sided lighting: the back colour uses the negated normal and the back material
    const uint32_t n4[4] = { nobj[0] ^ flip, nobj[1] ^ flip, nobj[2] ^ flip, 0 };
    const uint32_t spx[4] = { back ? lm_spexp_b : lm_spexp, 0, 0, 0 };
    uint32_t (*mat)[4] = back ? lm_matb : lm_mat;
    ensure_page(light_page()); light_pool();
    vsu_reg_write(4, n4);
    vsu_reg_write(5, col);
    upload_matrix(18, nm);
    vsu_reg_write(29, lm_scene);
    for (int k = 0; k < 4; k++) { vsu_reg_write(30 + k, mat[k]); }
    vsu_reg_write(34, lm_cm);
    vsu_reg_write(35, misc);
    vsu_reg_write(36, spx);
    vsu_run(page_entry[lm_normalize ? LP_PRO1 : LP_PRO0]);
    for (uint32_t i = 0; i < NLIGHT; i++)
    {
        if (!((light_en >> i) & 1)) { continue; }
        Light* l = &lights[i];
        vsu_reg_write(37, l->lpos); vsu_reg_write(38, l->la); vsu_reg_write(39, l->ld); vsu_reg_write(40, l->ls); vsu_reg_write(41, l->lcq); vsu_reg_write(42, l->lsd);
        vsu_run(page_entry[l->cutoff != 0x43340000 ? LP_KERN1 : LP_KERN0]);
    }
    vsu_run(page_entry[LP_EPI]);
    vsu_reg_read(23, r);
    for (int k = 0; k < 4; k++) { col[k] = r[k]; }
    if (TRI_SPEC) { vsu_reg_read(24, r); for (int k = 0; k < 4; k++) { spec[k] = lm_separate ? r[k] : 0; } }
}

typedef struct { uint32_t scr[4]; uint32_t col[4]; uint32_t colb[4]; uint32_t spec[4]; uint32_t specb[4]; uint32_t tex[TRI_TMU][4]; uint32_t nrm[4]; uint32_t d[7]; uint32_t eye[4]; uint32_t rawc[4]; uint32_t lit; uint32_t psz; } Vtx;   // scr = clip coordinates until the divide; d = plane distances (near, far, left, right, top, bottom)
static Vtx tri[3];                                 // scr (clip, then screen coordinates) of the current triangle; all other fields live in *T[k]
static Vtx priv[3];
static Vtx* T[3] = { &tri[0], &tri[1], &tri[2] };  // where the colours / textures / plane distances of vertex k are (vertex cache entry, priv[k] or tri[k])
static uint32_t ptr_mode;
static void use_store(void) { T[0] = &tri[0]; T[1] = &tri[1]; T[2] = &tri[2]; }
static void materialize(void);
// lazy lighting: transform_vertex only stores eye position + raw colour, the colour of the side a triangle needs is computed when the triangle survives clip / cull
static uint32_t lazy_light, lazy_tri, pred_pre; static int lazy_back;
static void light_side(Vtx* v, int back)
{
    uint32_t c[4], s[4] = { 0, 0, 0, 0 };
    for (int i = 0; i < 4; i++) { c[i] = v->rawc[i]; }
    vsu_reg_write(2, v->eye);
    light_vertex(v->nrm, c, s, back);
    if (back) { for (int i = 0; i < 4; i++) { v->colb[i] = c[i]; v->specb[i] = s[i]; } }
    else { for (int i = 0; i < 4; i++) { v->col[i] = c[i]; v->spec[i] = s[i]; } }
}
static void ensure_lit(int side);
static int predict_back3(const uint32_t* a, const uint32_t* b, const uint32_t* c);
#define FACE_POS(neg) (!!(neg))                       // det < 0 -> area sign positive (measured: matches the setup kernel, 9 of 6319 teapot triangles mispredicted)
static int tri_lit(int side)
{
    if (!lm_twoside) { side = 0; }
    for (int k = 0; k < 3; k++) { if (!(T[k]->lit & (1u << side))) { return 0; } }
    return 1;
}

// ---- texture coordinate generation + texture matrices ---------------------------------------------------------------------------------------------
typedef struct { uint32_t en[3], mode[3], objp[3][4], eyep[3][4], mask[5][4]; } TexGen;
static TexGen tg[TRI_TMU];
static uint32_t tg_any;
static const uint32_t tg_code[5] = { 0x2401, 0x2400, 0x2402, 0x8512, 0x8511 };     // object linear, eye linear, sphere map, reflection map, normal map

static void tg_recalc(void);
static void tg_update(TexGen* g)
{
    for (int m = 0; m < 5; m++) { for (int k = 0; k < 3; k++) { g->mask[m][k] = (g->en[k] && g->mode[k] == tg_code[m]) ? 0x3f800000u : 0; } g->mask[m][3] = 0; }
    tg_recalc();
}

static void tg_recalc(void) { tg_any = 0; if (!vp_on) { for (int t = 0; t < TRI_TMU; t++) { for (int k = 0; k < 3; k++) { tg_any |= tg[t].en[k]; } } } }
static void set_texgen(uint32_t t, uint32_t kind, uint32_t axis, const uint32_t* v)
{
    if (t >= TRI_TMU || axis > 2) { return; }
    TexGen* g = &tg[t];
    switch (kind)
    {
    case 0: g->en[axis] = v[0] & 1; tg_update(g); break;
    case 1: g->mode[axis] = v[0]; tg_update(g); break;
    case 2: for (int k = 0; k < 4; k++) { g->objp[axis][k] = v[k]; } break;
    case 3:                                               // eye plane: multiplied by the inverse modelview of this moment (VSU kernel)
    {
        uint32_t r[4];
        update_normal_matrix();
        ensure_page(light_page()); light_pool();
        upload_matrix(REG_MV, mv_stack[mv_sp]);
        upload_matrix(18, nm);
        vsu_reg_write(43, v);
        vsu_run(page_entry[LP_EYEPLANE]);
        vsu_reg_read(40, r);
        for (int k = 0; k < 4; k++) { g->eyep[axis][k] = r[k]; }
        break;
    }
    }
}

static int tm_identity(const uint32_t* m)
{
    for (int i = 0; i < 16; i++) { if (m[i] != ((i == 0 || i == 5 || i == 10 || i == 15) ? 0x3f800000u : 0u)) { return 0; } }
    return 1;
}

// generated coordinates, then the texture matrix, for each unit; the object vertex is still in r0 and the eye vertex in r2 from the transform kernel
static uint8_t tm_idc[TRI_TMU];                                          // per chunk cache of tm_identity(), set in flush_chunk
static void texture_vertex(const uint32_t* nobj, Vtx* v)
{
    PROF_SCOPE(P_TEXTURE);
    const uint32_t n4[4] = { nobj[0], nobj[1], nobj[2], 0 };
    for (int t = 0; t < TRI_TMU; t++)
    {
        const TexGen* g = &tg[t];
        const int gen = g->en[0] | g->en[1] | g->en[2];
        const int mat = !tm_idc[t];
        if (!gen && !mat) { continue; }
        ensure_page(light_page()); light_pool();
        vsu_reg_write(6, v->tex[t]);
        if (gen)
        {
            vsu_reg_write(4, n4);
            upload_matrix(18, nm);
            for (int k = 0; k < 3; k++) { vsu_reg_write(37 + k, g->objp[k]); vsu_reg_write(40 + k, g->eyep[k]); }
            for (int m = 0; m < 5; m++) { vsu_reg_write(43 + m, g->mask[m]); }
            vsu_run(page_entry[LP_TEXGEN]);
        }
        if (mat) { upload_matrix(48, cur_tm(t)); vsu_run(page_entry[LP_TEXMAT]); vsu_reg_read(7, v->tex[t]); }
        else { vsu_reg_read(6, v->tex[t]); }
    }
}



// ---- ARB_vertex_program (lib/vsu/ArbVp.hpp): the compiled kernel is loaded into the page region of the ROM, parameters (state, env, local, literals resolved by
// the driver) are DMA'd into RAM and written into the VSU registers named by the program map. One run per vertex replaces transform, lighting, texgen and
// the texture matrices; the kernel also produces the six clip plane distances (outputs 15 / 16) so no extra kernel run is needed.
#define VPS __attribute__((section(".vcache")))
static uint32_t vp_pool[16][4] VPS, vp_parv[64][4] VPS;
static uint32_t vp_in[16] VPS, vp_out[17] VPS, vp_par[64] VPS;
static uint16_t vp_off[17], vfu_off[16];
static void out_rows_prep(uint16_t* off, const uint32_t* outs, uint32_t nout);
static uint32_t vp_npool, vp_pbase, vp_nin, vp_nout, vp_npar, vp_outmask;
static uint32_t cur_gen[16][4];                                       // current values of the generic attributes that no conventional array aliases (SET_CURRENT kind 3)
static void load_words(uint32_t byteaddr, uint32_t n, uint32_t* out);

static void vp_load(uint32_t b)
{
    uint32_t m[8];
    load_words(b + PAGE_META_OFF, 8, m);
    const uint32_t count = m[0];
    vp_npool = m[1]; vp_pbase = m[2]; vp_nin = m[3] & 31u; vp_nout = m[4] & 31u; vp_npar = m[5] & 127u;
    if (vp_nin > 16 || vp_nout > 17 || vp_npar > 64 || vp_npool > 16 || count > 1400) { vp_entry = 0xFFFFFFFFu; return; }
    uint32_t mm[6 + 16 + 17 + 64];
    uint32_t nw = 6 + vp_nin + vp_nout + vp_npar;
    load_words(b + PAGE_META_OFF, nw, mm);
    for (uint32_t i = 0; i < vp_nin; i++) { vp_in[i] = mm[6 + i]; }
    vp_outmask = 0;
    for (uint32_t i = 0; i < vp_nout; i++) { vp_out[i] = mm[6 + vp_nin + i]; vp_outmask |= 1u << (vp_out[i] & 31u); }
    for (uint32_t i = 0; i < vp_npar; i++) { vp_par[i] = mm[6 + vp_nin + vp_nout + i]; }
    out_rows_prep(vp_off, vp_out, vp_nout);
    for (uint32_t i = 0; i < vp_npool; i++) { load_words(b + PAGE_POOL_OFF + 16 * i, 4, vp_pool[i]); }
    VSU_BASE[VSU_ROM_ADDR] = PAGE_BASE;
    for (uint32_t i = 0; i < count; i += 8)
    {
        dma_fetch(b + i * 8, 16);
        const uint32_t n = (count - i < 8) ? (count - i) : 8;
        for (uint32_t j = 0; j < n; j++) { VSU_BASE[VSU_ROM_LO] = dma_word(2 * j); VSU_BASE[VSU_ROM_HI] = dma_word(2 * j + 1); }
    }
    page_loaded = -2;                                                 // the lighting page is gone, ensure_page reloads it when the program is switched off
    pool_owner = 0; vp_resident = 0; vp_entry = PAGE_BASE;
}
static void vp_params(uint32_t b, uint32_t n)
{
    if (n > vp_npar) { n = vp_npar; }
    for (uint32_t i = 0; i < n; i += 8)
    {
        const uint32_t k = n - i < 8 ? n - i : 8;
        dma_fetch(b + i * 16, 2 * k);
        for (uint32_t j = 0; j < k; j++) { for (int l = 0; l < 4; l++) { vp_parv[i + j][l] = dma_word(4 * j + l); } }
    }
    vp_resident = 0;
}
// attribute slot -> value (VertexAttrib numbering: 0 position, 1 weight, 2 normal, 3 colour, 4 secondary colour, 5 fog coord, 8.. texture coordinates)
static const Arr* vp_slot(uint32_t slot, const uint32_t** cur, int* colour)    // attribute slot -> array (0 = none), current value, colour scaling mode
{
    static const uint32_t pos[4] = { 0, 0, 0, 0x3f800000 };
    const Arr* a = 0; *cur = cur_gen[slot & 15u]; *colour = 0;
    if (slot == 0) { a = &arr[0]; *cur = pos; }
    else if (slot == 2) { a = &arr[4]; *cur = cur_normal; }
    else if (slot == 3) { a = &arr[1]; *cur = cur_color; *colour = 1; }
    else if (slot >= 8 && slot < 8 + TRI_TMU) { a = &arr[2 + slot - 8]; *cur = cur_tex[slot - 8]; }
    else { const int g = gen_idx(slot); if (g >= 0) { a = &arr[GEN_BASE + g]; *colour = a->norm ? 2 : 0; } }
    return a;
}
static void vp_fetch(uint32_t slot, uint32_t v, uint32_t* o)
{
    const uint32_t* cur; int colour;
    const Arr* a = vp_slot(slot, &cur, &colour);
    for (int i = 0; i < 4; i++) { o[i] = cur[i]; }
    if (a && a->enabled)
    {
        for (int i = 0; i < 4; i++) { o[i] = i == 3 ? 0x3f800000 : 0; }       // missing components: 0, 0, 0, 1
        fetch_attr(a, v, slot == 2 ? 3u : a->size, o, colour);
    }
}
static uint32_t xf_loaded;
static uint32_t vcs[16];                                                     // staging for rows that are not stored in the vertex: plane distances a (byte 0), b (16), point size (32), unused rows (48)
// output rows -> vertex: outs[i] = id | reg << 8 (ids: 0 position, 1 colour, 2 spec, 3 back colour, 4 back spec, 6 point size, 7.. texcoords, 15 / 16 plane distances).
// out_rows_prep turns the ids into destinations once: byte offset into Vtx, or 0x8000 | byte offset into vcs. hw = rows come from the VFU result window instead of the VSU register file
static void out_rows_prep(uint16_t* off, const uint32_t* outs, uint32_t nout)
{
    for (uint32_t i = 0; i < nout; i++)
    {
        const uint32_t id = outs[i] & 0xFFu;
        uint32_t o = 0x8000u | 48u;
        if (id == 0) { o = __builtin_offsetof(Vtx, scr); } else if (id == 1) { o = __builtin_offsetof(Vtx, col); } else if (id == 2) { o = __builtin_offsetof(Vtx, spec); }
        else if (id == 3) { o = __builtin_offsetof(Vtx, colb); } else if (id == 4) { o = __builtin_offsetof(Vtx, specb); }
        else if (id == 6) { o = 0x8000u | 32u; } else if (id >= 7 && id < 7 + TRI_TMU) { o = __builtin_offsetof(Vtx, tex) + 16u * (id - 7u); }
        else if (id == 15) { o = 0x8000u; } else if (id == 16) { o = 0x8000u | 16u; }
        off[i] = (uint16_t)o;
    }
}
static __attribute__((noinline)) void cp4(uint32_t* d, const uint32_t* s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; }
static __attribute__((noinline)) void z4(uint32_t* d) { d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0; }
static void vp_collect(Vtx* t, const uint16_t* off, const uint32_t* outs, uint32_t nout, uint32_t outmask, int hw, uint32_t d6)
{
    volatile uint32_t* R = (volatile uint32_t*)0x40000410u;                  // VFU RDATA, auto increment
    cp4(t->nrm, cur_normal);                // defaults only for what the program does not write (outmask bit = output id)
    if (!(outmask & 2u))  cp4(t->col, cur_color);
    if (!(outmask & 4u))  z4(t->spec);
    if (!(outmask & 64u)) { t->psz = pt_size; }
    for (int u = 0; u < TRI_TMU; u++) { if (!((outmask >> (7 + u)) & 1u)) cp4(t->tex[u], cur_tex[u]); }
    if (!(outmask & 0x8000u))  z4(vcs);
    if (!(outmask & 0x10000u)) z4(vcs + 4);
    for (uint32_t i = 0; i < nout; i++)
    {
        const uint32_t o = off[i];
        uint32_t* p = (o & 0x8000u) ? (uint32_t*)((char*)vcs + (o & 0x7FFFu)) : (uint32_t*)((char*)t + o);
        if (hw) { p[0] = *R; p[1] = *R; p[2] = *R; p[3] = *R; } else { vsu_reg_read(outs[i] >> 8, p); }
    }
    if (outmask & 64u) { t->psz = vcs[8]; }
    if (!(outmask & 8u)) cp4(t->colb, t->col);
    if (!(outmask & 16u)) cp4(t->specb, t->spec);
    t->d[0] = vcs[4]; t->d[1] = vcs[5]; t->d[2] = vcs[0]; t->d[3] = vcs[1]; t->d[4] = vcs[3]; t->d[5] = vcs[2]; t->d[6] = d6 ? 0x3f800000 : vcs[6];
}
static void vp_vertex(uint32_t v, Vtx* t)
{
    uint32_t av[16][4];
    for (uint32_t i = 0; i < vp_nin; i++) { vp_fetch(vp_in[i] & 0xFFu, v, av[i]); }
    if (!vp_resident)
    {
        for (uint32_t i = 0; i < vp_npool; i++) { vsu_reg_write(vp_pbase + i, vp_pool[i]); }
        for (uint32_t i = 0; i < vp_npar; i++) { vsu_reg_write(vp_par[i], vp_parv[i]); }
        vp_resident = 1; pool_owner = 0;
    }
    for (uint32_t i = 0; i < vp_nin; i++) { vsu_reg_write(vp_in[i] >> 8, av[i]); }
    vsu_run(vp_entry);
    vp_collect(t, vp_off, vp_out, vp_nout, vp_outmask, 0, 1);
    if (vp_posinv && uclip_en)                                                  // position invariant programs keep the conventional clip planes: distance from the fixed function kernel
    {
        uint32_t pos[4], cb[4];
        vp_fetch(0, v, pos);
        load_transform_regs();
        vsu_reg_write(0, pos);
        vsu_reg_write(6, uclip_eq);
        vsu_run(UC_TCLIP);
        vsu_reg_read(4, cb);
        t->d[6] = cb[2];
        vp_resident = 0; pool_owner = 0; xf_loaded = 0;                         // the kernel overwrote the program registers
    }
    t->lit = 3;
}

static void vp_fetch(uint32_t slot, uint32_t v, uint32_t* o);
static void read_vertex(uint32_t v, Vtx* o)
{
    PROF_SCOPE(P_READ_VERTEX);
    uint32_t p[4] = { 0, 0, 0, 0x3f800000 };
    if (arr[0].enabled) { fetch_attr(&arr[0], v, arr[0].size, p, 0); }
    for (int i = 0; i < 4; i++) { o->scr[i] = p[i]; }              // object position, replaced by the screen position after the transform
    for (int i = 0; i < 4; i++) { o->col[i] = cur_color[i]; o->nrm[i] = cur_normal[i]; }
    if (arr[4].enabled) { fetch_attr(&arr[4], v, 3, o->nrm, 0); }
    if (arr[1].enabled) { for (int i = 0; i < 4; i++) { o->col[i] = i == 3 ? 0x3f800000 : 0; } fetch_attr(&arr[1], v, arr[1].size, o->col, 1); }
    for (int i = 0; i < 4; i++) { o->spec[i] = 0; o->specb[i] = 0; }
    if (TRI_SPEC && lm_colorsum && !lm_enabled) { vp_fetch(4, v, o->spec); for (int i = 0; i < 4; i++) { o->specb[i] = o->spec[i]; } }
    for (int t = 0; t < TRI_TMU; t++)
    {
        for (int i = 0; i < 4; i++) { o->tex[t][i] = cur_tex[t][i]; }
        if (arr[2 + t].enabled) { for (int i = 0; i < 4; i++) { o->tex[t][i] = i == 3 ? 0x3f800000 : 0; } fetch_attr(&arr[2 + t], v, arr[2 + t].size, o->tex[t], 0); }
    }
}


static uint32_t pk[64]; static uint32_t npk;
static void tcs(uint32_t w, int l) { (void)l; pk[npk++] = w; }
// Every triangle is its own stream packet: the stream header (0x9 | payload bytes) and the address word (unused) precede the payload.
// The Verilator top gates the command stream on the byte count of the packet header, so a header covering a different amount of data stalls it.
static void flush_pk(void) {
#ifndef CMD_DIRECT
    cs_push(0x90000000u | (npk * 4u), 0);
    cs_push(0, 0);
#endif
 for (uint32_t i = 0; i < npk; i++) { cs_push(pk[i], i == npk - 1); }
    npk = 0;
}
static void upload_setup_inputs(int back)
{
    for (int k = 0; k < 3; k++)
    {
        vsu_reg_write(0 + k, tri[k].scr);
        vsu_reg_write(9 + k, back ? T[k]->colb : T[k]->col);
        if (TRI_SPEC) { vsu_reg_write(12 + k, back ? T[k]->specb : T[k]->spec); }
        for (int t = 0; t < TRI_TMU; t++) { vsu_reg_write(3 + 3 * t + k, T[k]->tex[t]); }
    }
    static const uint32_t one[4] = { 1, 16, 48, 1 };
    static const uint32_t magic[4] = { 0x48C00000u, 0x48C00000u, 0x48C00000u, 0x48C00000u }; // 1.5 * 2^18: float -> 27.5 fixed through FADD + ISUB
    vsu_reg_write(36, one);
    vsu_reg_write(37, magic);
}
static void emit_triangle(void)
{
    PROF_SCOPE(P_EMIT);
    PROF_COUNT(tri);
    int side = 0;                                      // colour set of the last setup run
    if (lazy_tri)
    {
        const int pb = lazy_back;                      // predicted facing: 0 front, 1 back, -1 unknown
        side = (pb > 0 && lm_twoside) ? 1 : 0;
        const int fp = pb < 0 ? 1 : !pb;
        const int culled_p = pb >= 0 && cull_en && (cull_mode == 0x0408 || (fp && cull_mode == 0x0404) || (!fp && cull_mode == 0x0405));
        if (!culled_p) { ensure_lit(side); }
    }
    LAP(3);
    { PROF_SCOPE(P_UPLOAD); upload_setup_inputs(side); }
    LAP(4);
    { PROF_SCOPE(P_SETUP); vsu_run(UC_SETUP); }
    pool_owner = 0;                                    // setup uses r40..r63 as outputs
    if (vsu_status() & VSU_REJECTED) { return; }
    LAP(5);
    if (cull_en || st2_en || ((lm_enabled || vp_on) && lm_twoside))
    {
        uint32_t sg[4];
        vsu_reg_read(23, sg);                                     // sign of the screen space area: -1 / +1
        const int pos = !(sg[0] >> 31);
        const int front = front_ccw ? !pos : pos;                 // Rasterizer::edgeFunction convention of CullingCalc::isFrontFace
        if (cull_en && (cull_mode == 0x0408 || (front && cull_mode == 0x0404) || (!front && cull_mode == 0x0405))) { CNT(2); return; }
        const int need = (lm_enabled || vp_on) && lm_twoside && !front;
#ifdef VPROF
        if (lazy_tri && lazy_back >= 0) { vp_mark(0x10000u + (uint32_t)(need == lazy_back)); }
#endif
        if (need != side || (lazy_tri && !tri_lit(need)))
        {
            if (lazy_tri) { ensure_lit(need); }
            PROF_COUNT(setup2);
            { PROF_SCOPE(P_UPLOAD); upload_setup_inputs(need); }
            { PROF_SCOPE(P_SETUP); vsu_run(UC_SETUP); }
            if (vsu_status() & VSU_REJECTED) { return; }
        }
        if (st2_en)                                               // edge value <= 0 selects the front register (the rasterizer wants CW, OpenGL CCW)
        {
            tcs(0x10000004u, 0);                                  // WriteRegisterCmd: RENDER_CONFIG | StencilReg address, one payload word
            tcs(pos ? st2_back : st2_front, 0);
            flush_pk();
        }
    }
    LAP(6);
    STATS_BASE[STATS_TRI_PULSE] = 1;
    // the TriangleDesc (TriangleStreamTypes.hpp) is streamed from the VSU register file by the packer (table written by pk_init)
#ifdef CS_TRACE
    fs_pk_check(0);
#endif
    VSU_BASE[VSU_PK_GO] = 1;
    LAP(7);
}

// ---- triangle packer table: same words, same order as the TriangleDesc of TriangleStreamTypes.hpp
// entry: lanes = row << 4 | lane mask, pack16 = 1 << 10 | row << 4 | hi lane << 2 | lo lane, const = 2 << 10 | constant index
static uint32_t pk_n, pk_words;
#ifdef SETUP_FIXED
#define PK_CVT_COL (1u << 12)
#define PK_CVT_DEP (2u << 12)
#define PK_CVT_TEX (3u << 12)
#else
#define PK_CVT_COL 0u
#define PK_CVT_DEP 0u
#define PK_CVT_TEX 0u
#endif
static void pk_entry(uint32_t e, uint32_t words) { VSU_BASE[VSU_PK_TAB] = (pk_n << 16) | e; pk_n++; pk_words += words; }
static void pk_init(void)
{
#ifdef TRI_VFOG
    VSU_BASE[VSU_PK_CONST + 0] = TRI_CMD + 12u;                  // RasterIX stream size + the 3 fog words (ENABLE_VERTEX_FOG)
#else
    VSU_BASE[VSU_PK_CONST + 0] = TRI_CMD;
#endif
    VSU_BASE[VSU_PK_CONST + 1] = 0;                                // reserved word
    pk_entry((2u << 10) | 0, 1); pk_entry((2u << 10) | 1, 1);
    pk_entry((1u << 10) | (26u << 4) | (1u << 2) | 0, 1);          // BBS: startX | startY << 16
    pk_entry((1u << 10) | (26u << 4) | (3u << 2) | 2, 1);          //      endX | endY << 16
    for (uint32_t r = 28; r <= 30; r++) { pk_entry((r << 4) | 0x7, 3); }     // wInit, wXInc, wYInc
    // rev3 step 2 (SETUP_FIXED): bits 13:12 = float -> fixed conversion done by the setup streamer, as TriangleStreamF2XConverter did
    // (colour x 2^24, depth x 2^30, texture x 2^28); the bounding box / edge words are integers already
    for (uint32_t r = 43; r <= 45; r++) { pk_entry(PK_CVT_COL | (r << 4) | 0xF, 4); }     // colour, xInc, yInc
    for (uint32_t r = 40; r <= 42; r++) { pk_entry(PK_CVT_DEP | (r << 4) | 0x3, 2); }     // depth z, w
    for (int t = 0; t < TRI_TMU; t++) { for (uint32_t k = 0; k < 3; k++) { pk_entry(PK_CVT_TEX | ((49u + 3u * t + k) << 4) | 0x7, 3); } }
    if (TRI_SPEC) { for (uint32_t k = 0; k < 3; k++) { pk_entry(PK_CVT_COL | ((46u + k) << 4) | 0x7, 3); } }
    for (int t = 0; t < TRI_TMU; t++) { for (uint32_t k = 0; k < 3; k++) { pk_entry(PK_CVT_TEX | ((55u + 3u * t + k) << 4) | 0x1, 1); } }   // texR (3D / cube): r, rXInc, rYInc
#ifdef TRI_VFOG
    // rev3 vertex fog words behind texR (RTL ENABLE_VERTEX_FOG): constant fog factor 1.0 with zero increments until the VSU emits
    // a per-vertex factor; FEATURE_ENABLE bit 16 stays off, the fog unit keeps using LUT(depth)
    VSU_BASE[VSU_PK_CONST + 2] = 0x3f800000u;                     // 1.0f
    // FOG (const 2 = 1.0), FOG_X, FOG_Y (const 1 = 0). PK_PAD: NOP words up to whole 64 byte transfers as in rev2 (the DMA moved 16 word
    // bursts); the rev3 stream path (VsuCtlCdc -> FrameStreamingCore ST0 -> ST1) counts single beats, and on rev2 / rev3 bitstreams before
    // run7 every NOP behind a triangle drained the pixel pipeline in the command parser
    // run7: FOG, FOG_X, FOG_Y = lane w of the interpolated specular rows (setup interpolates specular.w, the per vertex fog factor of the
    // fog coordinate source); FEATURE_ENABLE bit 16 decides whether the fog unit uses them
    if (TRI_SPEC) { for (uint32_t k = 0; k < 3; k++) { pk_entry(PK_CVT_COL | ((46u + k) << 4) | 0x8, 1); } }
    else { pk_entry(PK_CVT_COL | (2u << 10) | 2, 1); pk_entry(PK_CVT_COL | (2u << 10) | 1, 1); pk_entry(PK_CVT_COL | (2u << 10) | 1, 1); }
#ifdef PK_PAD
    while (pk_words & 15u) { pk_entry((2u << 10) | 1, 1); }
#endif
#endif
    VSU_BASE[VSU_PK_LEN] = pk_words;
}

// transform vertex index list entry v into *t
static void scale_alpha(Vtx* v);
static uint32_t xf_loaded;                       // chunk pass 1: the matrices / viewport stay resident in the VSU between vertices
static void transform_vertex(uint32_t v, Vtx* t)
{
    PROF_SCOPE(P_XFORM);
    PROF_COUNT(vtx);
    if (vp_on) { vp_vertex(v, t); if (pstip_en) { scale_alpha(t); } return; }
    if (!xf_loaded && (lm_enabled || tg_any)) { update_normal_matrix(); }
    read_vertex(v, t);
    if (!xf_loaded) { load_transform_regs(); }
    vsu_reg_write(0, t->scr);
    vsu_reg_write(6, uclip_eq);
    vsu_run(UC_TCLIP);
    vsu_reg_read(1, t->scr);
    { uint32_t a[4], b[4]; vsu_reg_read(3, a); vsu_reg_read(4, b); t->d[0] = b[0]; t->d[1] = b[1]; t->d[2] = a[0]; t->d[3] = a[1]; t->d[4] = a[3]; t->d[5] = a[2]; t->d[6] = b[2]; }
    if (lm_enabled)
    {
        uint32_t eye[4];                                               // w != 1 (and != 0): the lighting works on the perspective divided eye vertex
        vsu_reg_read(2, eye);
        const int ediv = eye[3] != 0x3f800000u && (eye[3] << 1) != 0;
        if (ediv) { vsu_run(UC_EDIV); }
        for (int i = 0; i < 4; i++) { t->colb[i] = t->col[i]; }
        if (lazy_light)
        {
            if (ediv) { vsu_reg_read(2, t->eye); } else { for (int i = 0; i < 4; i++) { t->eye[i] = eye[i]; } }
            for (int i = 0; i < 4; i++) { t->rawc[i] = t->col[i]; }
            t->lit = 0;
        }
        else
        {
            light_vertex(t->nrm, t->col, t->spec, 0);
            if (lm_twoside) { light_vertex(t->nrm, t->colb, t->specb, 1); }
            else { for (int i = 0; i < 4; i++) { t->specb[i] = t->spec[i]; } }
        }
        if (ediv) { vsu_reg_write(2, eye); }                           // texgen wants the raw 4D eye vertex
    }
    texture_vertex(t->nrm, t);
    if (pstip_en) { scale_alpha(t); }
}

// ---- clipping: plane distances come from the VSU (sign bit = outside), the control core only does the Sutherland-Hodgman bookkeeping, interpolation runs on the VSU
static int d_out(uint32_t b) { return (b >> 31) && (b << 1); }          // negative and not -0 (Clipper: distance >= 0 is inside)
typedef struct { uint32_t w[20]; uint32_t s[8]; uint32_t d[7]; } CV;                      // position, colour, back colour, tex0, tex1, plane distances
static CV poly[2][9];

static void vtx_to_cv(const Vtx* v, CV* c)
{
    for (int i = 0; i < 4; i++) { c->w[i] = v->scr[i]; c->w[4 + i] = v->col[i]; c->w[8 + i] = v->colb[i]; c->w[12 + i] = v->tex[0][i]; c->w[16 + i] = TRI_TMU > 1 ? v->tex[TRI_TMU > 1 ? 1 : 0][i] : 0; }
    for (int i = 0; i < 4; i++) { c->s[i] = v->spec[i]; c->s[4 + i] = v->specb[i]; }
    for (int i = 0; i < 7; i++) { c->d[i] = v->d[i]; }
}
static void cv_to_vtx(const CV* c, Vtx* v)
{
    for (int i = 0; i < 4; i++) { v->scr[i] = c->w[i]; v->col[i] = c->w[4 + i]; v->colb[i] = c->w[8 + i]; v->tex[0][i] = c->w[12 + i]; if (TRI_TMU > 1) { v->tex[TRI_TMU > 1 ? 1 : 0][i] = c->w[16 + i]; } v->spec[i] = c->s[i]; v->specb[i] = c->s[4 + i]; }
}
static void to_screen(uint32_t* pos)                                       // perspective divide + viewport (VSU), r16 / r17 must hold the viewport constants
{
    vsu_reg_write(1, pos);
    vsu_run(UC_TDIV);
    vsu_reg_read(1, pos);
}
static void clip_lerp(CV* o, const CV* cur, const CV* prev, uint32_t dc, uint32_t dp)
{
    static_pool();
    for (int k = 0; k < 5; k++) { vsu_reg_write(20 + k, &cur->w[4 * k]); vsu_reg_write(25 + k, &prev->w[4 * k]); }
    const uint32_t dd[4] = { dc, dp, 0, 0 };
    vsu_reg_write(50, dd);
    vsu_run(UC_LERP);
    for (int k = 0; k < 5; k++) { vsu_reg_read(30 + k, &o->w[4 * k]); }
    if (TRI_SPEC && lm_separate)                                           // second pass: front / back specular
    {
        vsu_reg_write(20, &cur->s[0]); vsu_reg_write(21, &cur->s[4]); vsu_reg_write(25, &prev->s[0]); vsu_reg_write(26, &prev->s[4]);
        vsu_run(UC_LERP);
        vsu_reg_read(30, &o->s[0]); vsu_reg_read(31, &o->s[4]);
    }
    vsu_reg_write(1, o->w);
    vsu_run(UC_DIST);
    uint32_t a[4], b[4];
    vsu_reg_read(3, a); vsu_reg_read(4, b);
    o->d[0] = b[0]; o->d[1] = b[1]; o->d[2] = a[0]; o->d[3] = a[1]; o->d[4] = a[3]; o->d[5] = a[2]; o->d[6] = 0x3f800000;
}

static CV uc_in[3], uc_out[5];                                             // scratch: user plane clipping, dashes, alpha scaling
// polygon stipple alpha hack: colour alpha * coverage = (cur - prev) * c + prev with prev = cur without alpha (the clipper lerp, amount pair from the host)
static void scale_alpha(Vtx* v)
{
    CV* cur = &uc_in[0]; CV* prev = &uc_in[1];                               // the user plane buffers are free during transform_vertex
    for (int i = 0; i < 20; i++) { cur->w[i] = 0; prev->w[i] = 0; }
    for (int i = 0; i < 4; i++) { cur->w[4 + i] = prev->w[4 + i] = v->col[i]; cur->w[8 + i] = prev->w[8 + i] = v->colb[i]; }
    prev->w[7] = 0; prev->w[11] = 0;
    clip_lerp(&uc_out[4], cur, prev, pstip_dd[0], pstip_dd[1]);
    for (int i = 0; i < 4; i++) { v->col[i] = uc_out[4].w[4 + i]; v->colb[i] = uc_out[4].w[8 + i]; }
}

static void clip_and_draw(uint32_t any)
{
    PROF_SCOPE(P_CLIP);
#ifdef POOLFIX
    pool_owner = 0;
#endif
    int cur = 0, n = 3;
    for (int k = 0; k < 3; k++) { vtx_to_cv(&tri[k], &poly[0][k]); }
    for (int p = 0; p < 6; p++)                                            // near, far, left, right, top, bottom
    {
        if (!((any >> p) & 1)) { continue; }
        const int out = cur ^ 1;
        int m = 0, prev = n - 1;
        uint32_t dp = poly[cur][prev].d[p];
        int pin = !d_out(dp);
        for (int i = 0; i < n; i++)
        {
            const uint32_t dc = poly[cur][i].d[p];
            const int cin = !d_out(dc);
            if (cin != pin) { clip_lerp(&poly[out][m], &poly[cur][i], &poly[cur][prev], dc, dp); m++; }
            if (cin) { poly[out][m++] = poly[cur][i]; }
            prev = i; dp = dc; pin = cin;
        }
        n = m; cur = out;
        if (n < 3) { return; }
    }
    vsu_reg_write(16, vp16);
    vsu_reg_write(17, vp17);
    for (int i = 0; i < n; i++) { to_screen(poly[cur][i].w); }
    for (int i = 3; i <= n; i++)
    {
        cv_to_vtx(&poly[cur][0], &tri[0]);
        cv_to_vtx(&poly[cur][i - 2], &tri[1]);
        cv_to_vtx(&poly[cur][i - 1], &tri[2]);
        emit_triangle();
    }
}

// triangle in tri[0..2] (clip space, plane distances valid): flat shading, outcodes, clip, divide, setup
static uint32_t pre_oc[3];
static void draw_prepared(void)
{
    PROF_SCOPE(P_PREP);
    if (shade_flat) { for (int k = 1; k < 3; k++) { for (int i = 0; i < 4; i++) { T[k]->col[i] = T[0]->col[i]; T[k]->colb[i] = T[0]->colb[i]; T[k]->spec[i] = T[0]->spec[i]; T[k]->specb[i] = T[0]->specb[i]; } } }   // the first vertex provokes (ShadeModelCalc)
    LAP(0);
    uint32_t oc[3] = { 0, 0, 0 };
    if (pred_pre) { oc[0] = pre_oc[0]; oc[1] = pre_oc[1]; oc[2] = pre_oc[2]; }
    else { for (int k = 0; k < 3; k++) { for (int p = 0; p < 6; p++) { if (d_out(T[k]->d[p])) { oc[k] |= 1u << p; } } } }
    if (oc[0] & oc[1] & oc[2]) { return; }                                  // completely outside one plane
    const uint32_t any = oc[0] | oc[1] | oc[2];
    if (any) { if (lazy_tri) { ensure_lit(0); ensure_lit(1); lazy_tri = 0; } materialize(); clip_and_draw(any); return; }
    if (lazy_tri && !pred_pre) { lazy_back = (lm_twoside || cull_en) ? predict_back3(tri[0].scr, tri[1].scr, tri[2].scr) : 0; }
    vsu_reg_write(16, vp16);
    vsu_reg_write(17, vp17);
    LAP(1);
    for (int k = 0; k < 3; k++) { to_screen(tri[k].scr); }
    LAP(2);
    if (poly_off_en)                                                        // glPolygonOffset (unclipped triangles only, like the CPU path)
    {
        uint32_t z[4];
        static_pool();
        for (int k = 0; k < 3; k++) { vsu_reg_write(20 + k, tri[k].scr); }
        vsu_reg_write(23, poly_off);
        vsu_run(UC_POFS);
        vsu_reg_read(32, z);
        for (int k = 0; k < 3; k++) { tri[k].scr[2] = z[k]; }
    }
    emit_triangle();
}
// ---- glClipPlane: PlaneClipperCalc (inside means distance > 0), runs before the frustum clip, the pieces go through the normal path
static int in_plane(uint32_t b) { return !(b >> 31) && (b << 1); }
static void cv_to_vtx_d(const CV* c, Vtx* v) { cv_to_vtx(c, v); for (int i = 0; i < 7; i++) { v->d[i] = c->d[i]; } }
static void draw_user_clipped(void)
{
    int n = 0, any = 0;
    materialize();
    for (int k = 0; k < 3; k++) { vtx_to_cv(&tri[k], &uc_in[k]); }
    for (int v = 0; v < 3; v++)
    {
        const uint32_t a = uc_in[v].d[6];
        if (!in_plane(a))
        {
            const int pv = v ? v - 1 : 2, nx = v == 2 ? 0 : v + 1;
            if (in_plane(uc_in[pv].d[6])) { clip_lerp(&uc_out[n], &uc_in[v], &uc_in[pv], a, uc_in[pv].d[6]); n++; }
            if (in_plane(uc_in[nx].d[6])) { clip_lerp(&uc_out[n], &uc_in[v], &uc_in[nx], a, uc_in[nx].d[6]); n++; }
        }
        else { uc_out[n++] = uc_in[v]; any = 1; }
    }
    if (!any) { return; }
    for (int i = 3; i <= n; i++)
    {
        cv_to_vtx_d(&uc_out[0], &tri[0]);
        cv_to_vtx_d(&uc_out[i - 2], &tri[1]);
        cv_to_vtx_d(&uc_out[i - 1], &tri[2]);
        draw_prepared();
    }
}
// ---- post transform vertex cache: a vertex that is referenced again (indexed meshes, strips, fans, quads) is transformed + lit only once per draw call.
// Direct mapped on the vertex index, entries hold the Vtx exactly as transform_vertex leaves it (draw_prepared / clipping modify the tri[] copies).
// Invalidated at the start of every draw call (arrays, matrices and lighting can only change between calls).
#define VC_N 64
typedef struct { uint32_t tag; uint32_t claim; Vtx v; } VCEnt;                     // tag = vertex index + 1, 0 = empty
static VCEnt vcache[VC_N] __attribute__((section(".vcache")));
static uint32_t vc_on;
static void vc_clear(void) { for (uint32_t i = 0; i < VC_N; i++) { vcache[i].tag = 0; vcache[i].claim = 0; } }
static inline void vtx_copy(Vtx* d, const Vtx* s)
{
    uint32_t* dw = (uint32_t*)d; const uint32_t* sw = (const uint32_t*)s;
    const uint32_t n = sizeof(Vtx) / 4;
    uint32_t i = 0;
    for (; i + 3 <= n; i += 3) { const uint32_t a = sw[i], b = sw[i + 1], c = sw[i + 2]; dw[i] = a; dw[i + 1] = b; dw[i + 2] = c; }
    for (; i < n; i++) { dw[i] = sw[i]; }                                       // sizeof(Vtx) is not a multiple of 3 words for every TMU count
}
static void ensure_lit(int side)
{
    if (!lm_twoside) { side = 0; }
    for (int k = 0; k < 3; k++)
    {
        Vtx* v = T[k];
        if (v->lit & (1u << side)) { continue; }
        light_side(v, side);
        if (lm_twoside) { v->lit |= 1u << side; }
        else { for (int i = 0; i < 4; i++) { v->colb[i] = v->col[i]; v->specb[i] = v->spec[i]; } v->lit = 3; }
    }
}
static void materialize(void)
{
    for (int k = 0; k < 3; k++)
    {
        if (T[k] == &tri[k]) { continue; }
        uint32_t s[4] = { tri[k].scr[0], tri[k].scr[1], tri[k].scr[2], tri[k].scr[3] };
        vtx_copy(&tri[k], T[k]);
        for (int i = 0; i < 4; i++) { tri[k].scr[i] = s[i]; }
        T[k] = &tri[k];
    }
}
// facing of the unclipped triangle from the clip space positions (all w > 0): sign of det [x y w]. -1 when a w is not positive. A wrong guess only costs a second setup run.
static int predict_back3(const uint32_t* a, const uint32_t* b, const uint32_t* c)
{
    if ((a[3] >> 31) || !(a[3] << 1) || (b[3] >> 31) || !(b[3] << 1) || (c[3] >> 31) || !(c[3] << 1)) { return -1; }
    ensure_page(light_page());
    vsu_reg_write(0, a); vsu_reg_write(1, b); vsu_reg_write(2, c);
    vsu_run(page_entry[LP_FACE]);
    uint32_t r[4];
    vsu_reg_read(3, r);
    const int pos = FACE_POS(r[0] >> 31);
    const int front = front_ccw ? !pos : pos;
    return !front;
}
static void vtx_get(const uint32_t v, const uint32_t k)
{
    if (!ptr_mode)                                                       // flat shading edits the colours of the triangle: private copies
    {
        T[k] = &tri[k];
        if (!vc_on) { transform_vertex(v, &tri[k]); return; }
        VCEnt* e = &vcache[v & (VC_N - 1)];
        if (e->tag == v + 1) { vtx_copy(&tri[k], &e->v); STATS_BASE[STATS_SW_EVENT0] = 1; return; }
        transform_vertex(v, &tri[k]);
        vtx_copy(&e->v, &tri[k]); e->tag = v + 1;
        STATS_BASE[STATS_SW_EVENT0 + 1] = 1;
        return;
    }
    Vtx* t;
    if (!vc_on) { t = &priv[k]; transform_vertex(v, t); }
    else
    {
        VCEnt* e = &vcache[v & (VC_N - 1)];
        if (e->tag == v + 1) { t = &e->v; STATS_BASE[STATS_SW_EVENT0] = 1; }
        else if ((k > 0 && T[0] == &e->v) || (k > 1 && T[1] == &e->v)) { t = &priv[k]; transform_vertex(v, t); }   // slot is held by an earlier vertex of this triangle
        else { t = &e->v; transform_vertex(v, t); e->tag = v + 1; STATS_BASE[STATS_SW_EVENT0 + 1] = 1; }
    }
    T[k] = t;
    for (int i = 0; i < 4; i++) { tri[k].scr[i] = t->scr[i]; }
}
// ---- chunked triangle draw: CH_N triangles are collected, then (1) all their vertices are transformed (matrices stay resident), (2) outcodes + facing are
// predicted, (3) the colour side every surviving triangle needs is lit as one batch, (4) the triangles are clipped / set up / emitted in order.
#ifndef CH_N
#define CH_N 6
#endif
static uint32_t ct_idx[CH_N][3];
static struct { Vtx* v[3]; int pb; uint32_t st; uint32_t nolit; uint32_t oc[3]; } ct[CH_N];   // st: 0 draw, 1 outside (dropped), 2 needs clipping; nolit: predicted culled
static Vtx cpriv[CH_N * 3];
static uint32_t ch_n, ch_np, ch_id, chunk_mode;
static Vtx* lq[CH_N * 3];
#ifdef VFU_HW
static uint32_t vfu_defer, vfu_np; static uint32_t vfu_pv[CH_N * 3]; static Vtx* vfu_pt[CH_N * 3];
static void xform(uint32_t v, Vtx* t) { if (vfu_defer) { vfu_pv[vfu_np] = v; vfu_pt[vfu_np++] = t; } else { transform_vertex(v, t); } }
#else
#define xform transform_vertex
#endif
static Vtx* acquire(uint32_t v)
{
    PROF_SCOPE(P_ACQUIRE);
    if (!vc_on) { Vtx* t = &cpriv[ch_np++]; xform(v, t); return t; }
    VCEnt* e = &vcache[v & (VC_N - 1)];
    if (e->tag == v + 1) { e->claim = ch_id; STATS_BASE[STATS_SW_EVENT0] = 1; return &e->v; }
    if (e->claim == ch_id) { Vtx* t = &cpriv[ch_np++]; xform(v, t); return t; }   // slot taken by another vertex of this chunk
    e->claim = ch_id;
    xform(v, &e->v); e->tag = v + 1;
    STATS_BASE[STATS_SW_EVENT0 + 1] = 1;
    return &e->v;
}
static void light_batch(int side)                                           // lights every vertex of this chunk's triangles that still needs this side
{
    PROF_SCOPE(P_LIGHT);
    uint32_t n = 0;
    for (uint32_t i = 0; i < ch_n; i++)
    {
        if (ct[i].st != 0 || ct[i].nolit) { continue; }
        if ((lm_twoside && ct[i].pb > 0 ? 1 : 0) != side) { continue; }
        for (int k = 0; k < 3; k++) { Vtx* v = ct[i].v[k]; if (!(v->lit & (1u << side)) && !(v->lit & 4u)) { v->lit |= 4u; lq[n++] = v; } }
    }
    for (uint32_t i = 0; i < n; i++)
    {
        Vtx* v = lq[i];
        v->lit &= ~4u;
        light_side(v, side);
        if (lm_twoside) { v->lit |= 1u << side; }
        else { for (int j = 0; j < 4; j++) { v->colb[j] = v->col[j]; v->specb[j] = v->spec[j]; } v->lit = 3; }
    }
}

#ifdef VFU_HW
// ---- vertex fetch unit (rtl/Vsu/VsuVfu.v): pass 1 of a chunk as one hardware batch. The unit fetches the arrays itself, converts, loads the VSU input registers, runs the kernel
// and captures the output rows; the core pushes indices and reads the records back. Fixed function and ARB programs use the same tables (input rows slot | dst reg << 8,
// output rows id | reg << 8). Float and unsigned byte (/255) arrays only, anything else (or a timeout) takes the core path.
#define VFU ((volatile uint32_t*)0x40000400u)
enum { VFU_CFG = 0, VFU_STAT = 1, VFU_PUSH = 2, VFU_RPTR = 3, VFU_IN = 0x10, VFU_OUT = 0x90 };
static uint32_t vfu_nout, vfu_nin, vfu_entry, vfu_ff, vfu_outmask;
static const uint32_t* vfu_outs;
static __attribute__((noinline)) int vfu_in_row(uint32_t i, uint32_t slot, uint32_t dst)
{
    const uint32_t* cur; int colour; uint32_t n = 0;
    const Arr* a = vp_slot(slot, &cur, &colour);
    if (slot == 0xFEu) { cur = uclip_eq; }
    uint32_t has = 0, type = 0, base = 0, stride = 0, d[4] = { cur[0], cur[1], cur[2], cur[3] };
    if (a && a->enabled)
    {
        n = (slot == 2) ? 3u : a->size;
        if (a->stride > 0xFFFFu || n == 0 || n > 4) { return 0; }
        if (a->type == 0) { if (a->addr & 3u) { return 0; } }
        else if (a->type == 2 && colour != 0) { type = 1; }
        else { return 0; }
        has = 1; base = a->addr; stride = a->stride;
        d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0x3f800000;
    }
    else { n = 0; }
    volatile uint32_t* r = VFU + VFU_IN + 8 * i;
    r[0] = base; r[1] = stride; r[2] = (has << 16) | (dst << 8) | (n << 3) | type;
    r[4] = d[0]; r[5] = d[1]; r[6] = d[2]; r[7] = d[3];
    return 1;
}
static __attribute__((noinline)) uint32_t vfu_setup(void)                    // programs the tables for the current state, returns 1 when the batch can run
{
    if (g_knob & 16u) { return 0; }
    static uint32_t fi[3 + TRI_TMU], fo[4 + TRI_TMU];
    const uint32_t* in;
    if (!vp_on)
    {
        if (!(xf_loaded && !lm_enabled && !tg_any && !pstip_en)) { return 0; }
        fi[0] = 0; fi[1] = 0xFEu | (6u << 8); fi[2] = 3u | (24u << 8);
        fo[0] = 1u << 8; fo[1] = 15u | (3u << 8); fo[2] = 16u | (4u << 8); fo[3] = 1u | (24u << 8);
        vfu_outmask = 0x18003u;
        for (uint32_t t = 0; t < TRI_TMU; t++) { fi[3 + t] = (8u + t) | ((25u + t) << 8); fo[4 + t] = (7u + t) | ((25u + t) << 8); vfu_outmask |= 1u << (7 + t); }
        in = fi; vfu_nin = 3 + TRI_TMU; vfu_outs = fo; vfu_nout = 4 + TRI_TMU; vfu_entry = UC_TCLIP; vfu_ff = 1;
    }
    else
    {
        if (vp_entry == 0xFFFFFFFFu || (vp_posinv && uclip_en) || pstip_en || vp_nin == 0 || vp_nin > 16 || vp_nout > 16) { return 0; }
        in = vp_in; vfu_nin = vp_nin; vfu_outs = vp_out; vfu_nout = vp_nout; vfu_entry = vp_entry; vfu_ff = 0; vfu_outmask = vp_outmask;
        if (!vp_resident)                                                     // program constants into the VSU registers once, like vp_vertex
        {
            for (uint32_t i = 0; i < vp_npool; i++) { vsu_reg_write(vp_pbase + i, vp_pool[i]); }
            for (uint32_t i = 0; i < vp_npar; i++) { vsu_reg_write(vp_par[i], vp_parv[i]); }
            vp_resident = 1; pool_owner = 0;
        }
    }
    for (uint32_t i = 0; i < vfu_nin; i++) { if (!vfu_in_row(i, in[i] & 0xFFu, in[i] >> 8)) { return 0; } }
    for (uint32_t i = 0; i < vfu_nout; i++) { VFU[VFU_OUT + i] = (0xFu << 8) | (vfu_outs[i] >> 8); }
    return 1;
}
static int vfu_pass1(void)                                                   // 1 = every vertex of the chunk is transformed
{
    for (uint32_t i = 0; i < ch_n; i++) { for (int k = 0; k < 3; k++) { if (ct_idx[i][k] > 0xFFFFu) { return 0; } } }
    if (!vfu_setup()) { return 0; }
    vfu_np = 0; vfu_defer = 1;
    for (uint32_t i = 0; i < ch_n; i++) { for (int k = 0; k < 3; k++) { ct[i].v[k] = acquire(ct_idx[i][k]); } }
    vfu_defer = 0;
    if (!vfu_np) { return 1; }
    PROF_SCOPE(P_VFU);
    out_rows_prep(vfu_off, vfu_outs, vfu_nout);                              // overlaps nothing yet, but keeps the push loop tight
    { PROF_SCOPE(P_WAIT_PK); while (VSU_BASE[VSU_CTL] & VSU_PK_BUSY) { } }
    VFU[VFU_STAT] = 0;
    VFU[VFU_CFG] = (vfu_nout << 24) | (vfu_nin << 16) | vfu_entry;
    for (uint32_t j = 0; j < vfu_np; j++) { VFU[VFU_PUSH] = vfu_pv[j]; }
    VFU[VFU_RPTR] = 0;
    uint32_t guard = 1u << 22, j = 0, st;
    while (j < vfu_np)                                                       // collect every vertex as soon as the VFU has finished it (result RAM and RDATA are independent of the FSM)
    {
        st = VFU[VFU_STAT];
        if (st & 4u) { guard = 0; break; }
        uint32_t dn = st >> 16;
        if (dn > vfu_np) { dn = vfu_np; }                                    // a bad STAT read must not index past the batch
        if (dn <= j) { if (!--guard) { break; } continue; }
        guard = 1u << 22;
        for (; j < dn; j++) { vp_collect(vfu_pt[j], vfu_off, vfu_outs, vfu_nout, vfu_outmask, 1, !vfu_ff); }
    }
    if (j < vfu_np)                                                          // timeout or AXI error: redo the rest of the batch on the core
    {
        VFU[VFU_STAT] = 0;
        for (; j < vfu_np; j++) { transform_vertex(vfu_pv[j], vfu_pt[j]); }
        return 1;
    }
    STATS_BASE[STATS_SW_EVENT0 + 2] = 1;
    return 1;
}
#endif

#ifdef RING_ACP
#define MK(n) ((void)0)          // rev3: stall-debug phase markers off (ROM space)
#else
#define MK(n) (g_vp2[3] = (n))
#endif
static void flush_chunk(void)
{
    PROF_SCOPE(P_FLUSH);
    if (!ch_n) { return; }
#ifdef PROF
    g_cnt[0] += ch_n;
#endif
    ch_id++; ch_np = 0;
    if (lm_enabled || tg_any) { update_normal_matrix(); }
    xf_loaded = !tg_any && (lazy_light || !lm_enabled);                     // anything else runs VSU kernels per vertex that overwrite the matrix registers
    for (int t = 0; t < TRI_TMU; t++) { tm_idc[t] = (uint8_t)tm_identity(cur_tm(t)); if (!tm_idc[t]) { xf_loaded = 0; } }
    if (xf_loaded) { load_transform_regs(); }
    { PROF_SCOPE(P_F1);
#ifdef VFU_HW
    if (!vfu_pass1())
#endif
    for (uint32_t i = 0; i < ch_n; i++)                                      // pass 1: transform
    {
        for (int k = 0; k < 3; k++)
        {
            Vtx* t = acquire(ct_idx[i][k]);
            ct[i].v[k] = t;
        }
    }
    }
    xf_loaded = 0; MK(2);
    { PROF_SCOPE(P_F2);
    for (uint32_t i = 0; i < ch_n; i++)                                      // pass 2: outcodes, facing
    {
        uint32_t oc[3] = { 0, 0, 0 };
        if (!(g_knob & 2)) { for (int k = 0; k < 3; k++) { for (int p = 0; p < 6; p++) { if (d_out(ct[i].v[k]->d[p]) && !(g_knob & 1)) { oc[k] |= 1u << p; } } } }
        ct[i].pb = 0; ct[i].nolit = 0; ct[i].oc[0] = oc[0]; ct[i].oc[1] = oc[1]; ct[i].oc[2] = oc[2];
        if (oc[0] & oc[1] & oc[2]) { ct[i].st = 1; continue; }
        if (oc[0] | oc[1] | oc[2]) { ct[i].st = 2; continue; }
        ct[i].st = 0;
        if (lazy_light && (lm_twoside || cull_en) && !(g_knob & 4))
        {
            ct[i].pb = predict_back3(ct[i].v[0]->scr, ct[i].v[1]->scr, ct[i].v[2]->scr);
            const int fp = ct[i].pb < 0 ? 1 : !ct[i].pb;
            ct[i].nolit = ct[i].pb >= 0 && cull_en && (cull_mode == 0x0408 || (fp && cull_mode == 0x0404) || (!fp && cull_mode == 0x0405));
        }
    }
    }
    
    { PROF_SCOPE(P_F3);
    if (lazy_light) { light_batch(0); if (lm_twoside) { light_batch(1); } }   // pass 3
    }
    MK(4);
    { PROF_SCOPE(P_F4);
    for (uint32_t i = 0; i < ch_n; i++)                                      // pass 4: set up and emit in order
    {
#ifdef DBGST
        if (ct[i].st) { STATS_BASE[STATS_SW_EVENT0 + (ct[i].st == 1 ? 0 : 1)] = 1; }
#endif
        if (ct[i].st == 1) { continue; }
        lap_t = rdc();
        for (int k = 0; k < 3; k++) { T[k] = ct[i].v[k]; for (int j = 0; j < 4; j++) { tri[k].scr[j] = T[k]->scr[j]; } }
        if (ct[i].st == 2 && !vp_on)                                         // clipping reads VSU state that only the vertex's own transform leaves: redo it (rare)
 { load_transform_regs(); xf_loaded = 1; for (int k = 0; k < 3; k++) { transform_vertex(ct_idx[i][k], ct[i].v[k]); } xf_loaded = 0; }
        pre_oc[0] = ct[i].oc[0]; pre_oc[1] = ct[i].oc[1]; pre_oc[2] = ct[i].oc[2];
        lazy_tri = lazy_light; lazy_back = ct[i].pb; pred_pre = 1;
        PROF_COUNT(ntri);
        if (ct[i].st == 2) { CNT(1); }
        MK(5); draw_prepared(); 
    }
    }
    lazy_tri = 0; pred_pre = 0; MK(0);
    use_store();
    ch_n = 0;
}
static void draw_tri(const uint32_t i0, const uint32_t i1, const uint32_t i2)
{
    if (chunk_mode)
    {
        ct_idx[ch_n][0] = i0; ct_idx[ch_n][1] = i1; ct_idx[ch_n][2] = i2;
        if (++ch_n == CH_N) { flush_chunk(); }
        return;
    }
    vtx_get(i0, 0);
    vtx_get(i1, 1);
    vtx_get(i2, 2);
    lazy_tri = lazy_light;
    if (uclip_en) { draw_user_clipped(); } else { draw_prepared(); }
    lazy_tri = 0;
}

// ---- lines and points: the VSU expands them to quads in clip space (VsuPrim.hpp), the quads go through the triangle path
static void plane_distances(Vtx* v)
{
    uint32_t a[4], b[4];
    vsu_reg_write(1, v->scr);
    vsu_run(UC_DIST);
    vsu_reg_read(3, a); vsu_reg_read(4, b);
    v->d[0] = b[0]; v->d[1] = b[1]; v->d[2] = a[0]; v->d[3] = a[1]; v->d[4] = a[3]; v->d[5] = a[2]; v->d[6] = 0x3f800000;
}
static void draw_quad(const Vtx* q)                                          // two triangles (0,1,2) (2,1,3)
{
    tri[0] = q[0]; tri[1] = q[1]; tri[2] = q[2]; use_store();
    draw_prepared();
    tri[0] = q[2]; tri[1] = q[1]; tri[2] = q[3]; use_store();
    draw_prepared();
}
__attribute__((section(".cold"), noinline)) static void line_core(const Vtx* pa, const Vtx* pb)
{
    Vtx a, b, q[4];
    a = *pa; b = *pb;
    if (uclip_en)                                                              // PlaneClipperCalc::clipLine
    {
        const int ia = in_plane(a.d[6]), ib = in_plane(b.d[6]);
        if (!ia && !ib) { return; }
        if (!ia || !ib)
        {
            vtx_to_cv(&a, &uc_in[0]); vtx_to_cv(&b, &uc_in[1]);
            if (!ia) { clip_lerp(&uc_out[0], &uc_in[0], &uc_in[1], a.d[6], b.d[6]); cv_to_vtx(&uc_out[0], &a); }
            else { clip_lerp(&uc_out[0], &uc_in[1], &uc_in[0], b.d[6], a.d[6]); cv_to_vtx(&uc_out[0], &b); }
        }
    }
    if (shade_flat) { for (int i = 0; i < 4; i++) { b.col[i] = a.col[i]; b.colb[i] = a.colb[i]; b.spec[i] = a.spec[i]; b.specb[i] = a.specb[i]; } }       // ShadeModelCalc::updateShadeModelLine
    static_pool();
    vsu_reg_write(16, vp16);
    vsu_reg_write(20, a.scr);
    vsu_reg_write(21, b.scr);
    { const uint32_t w[4] = { line_hw, 0, 0, 0 }; vsu_reg_write(22, w); }
    vsu_run(UC_LINE);
    for (int k = 0; k < 4; k++) { q[k] = k < 2 ? a : b; vsu_reg_read(30 + k, q[k].scr); }
    for (int k = 0; k < 4; k++) { plane_distances(&q[k]); }
    draw_quad(q);
}

// ---- glLineStipple (VertexPipeline::stippleSegment): dashes in screen space, perspective correct, each dash is a line of its own
static void stip_reset(void) { stip_cnt = 0; stip_idx = 0; stip_edge = stip_factor << 8; }
static int w_ok(uint32_t w) { return !(w >> 31) && w > 0x358637BDu; }        // w > 1e-6
#define sc_a uc_in[0]                                                         /* the user plane clip buffers are free while the dashes are cut (line_core runs after) */
#define sc_b uc_in[1]
#define sc_o uc_out
#define sc_z (&uc_out[2])
static Vtx sc_v[2];
static void stip_dash(const Vtx* a, const Vtx* b, const uint32_t* r8, uint32_t o0, uint32_t o1)
{
    uint32_t o[4] = { o0, o1, 0, 0 };
    const uint32_t k13[4] = { 0x3f800000, 0x3b800000, 0, 0 };
    uint32_t dd[2][4];
    vsu_reg_write(8, r8); vsu_reg_write(9, o); vsu_reg_write(13, k13);
    vsu_run(UC_STIPT);
    vsu_reg_read(50, dd[0]); vsu_reg_read(51, dd[1]);
    vtx_to_cv(a, &sc_a); vtx_to_cv(b, &sc_b);
    for (int e = 0; e < 2; e++)
    {
        clip_lerp(&sc_o[e], &sc_a, &sc_b, dd[e][0], dd[e][1]);                // (a - b) * (1 - t) + b: the lerp amount t is passed as dc / (dc - dp)
        sc_v[e] = *a;
        cv_to_vtx_d(&sc_o[e], &sc_v[e]);
        if (uclip_en)                                                         // true plane distance of the new end point: the same lerp on the distance
        {
            for (int i = 0; i < 20; i++) { sc_z[0].w[i] = 0; sc_z[1].w[i] = 0; }
            sc_z[0].w[0] = a->d[6]; sc_z[1].w[0] = b->d[6];
            clip_lerp(&sc_z[2], &sc_z[0], &sc_z[1], dd[e][0], dd[e][1]);
            sc_v[e].d[6] = sc_z[2].w[0];
        }
    }
    line_core(&sc_v[0], &sc_v[1]);
}
static Vtx sg_a, sg_b;                                                       // line_core draws through tri[], the end points have to live somewhere else
static void stip_segment(const Vtx* pa, const Vtx* pb)
{
    uint32_t r8[4], r9[4];
    if (!w_ok(pa->scr[3]) || !w_ok(pb->scr[3])) { line_core(pa, pb); return; }
    sg_a = *pa; sg_b = *pb;
    const Vtx* a = &sg_a; const Vtx* b = &sg_b;
    const uint32_t k10[4] = { 0x3fc00000, 0xbf000000, 0x5f3759df, 0x47400000 };
    vsu_reg_write(16, vp16); vsu_reg_write(20, a->scr); vsu_reg_write(21, b->scr); vsu_reg_write(10, k10);
    vsu_run(UC_STIP);
    vsu_reg_read(8, r8); vsu_reg_read(9, r9);
    if (r8[0] < 0x38d1b717u) { return; }                                      // shorter than 1e-4 pixels
    const uint32_t c0 = stip_cnt, c1 = c0 + r9[0];
    uint32_t c = c0;
    while (c < c1)
    {
        while (c >= stip_edge) { stip_idx++; stip_edge += stip_factor << 8; }
        const uint32_t next = c1 < stip_edge ? c1 : stip_edge;
        if ((stip_pat >> (stip_idx & 15)) & 1) { stip_dash(a, b, r8, c - c0, next - c0); }
        c = next;
    }
    stip_cnt = c1;
}
__attribute__((section(".cold"), noinline)) static void draw_line(const uint32_t i0, const uint32_t i1)
{
    transform_vertex(i0, &tri[0]);
    transform_vertex(i1, &tri[1]);
    if (stip_en) { stip_segment(&tri[0], &tri[1]); } else { line_core(&tri[0], &tri[1]); }
}
__attribute__((section(".cold"), noinline)) static void draw_point(const uint32_t i0)
{
    Vtx a, q[4];
    transform_vertex(i0, &tri[0]);
    a = tri[0];
    if (uclip_en && !in_plane(a.d[6])) { return; }
    static_pool();
    vsu_reg_write(16, vp16);
    vsu_reg_write(20, a.scr);
    uint32_t psz = pt_size;
    static const uint32_t no_att[4] = { 0x3f800000, 0, 0, 0 };
    if (arr[5].enabled) { fetch_attr(&arr[5], i0, 1, &psz, 0); }
    if (vp_psz) { psz = a.psz; }                                                    // result.pointsize replaces size and attenuation
    { const uint32_t w[4] = { psz, pt_min, pt_max, 0x3f000000 }; vsu_reg_write(21, w); }
    vsu_reg_write(22, vp_psz ? no_att : pt_att);
    vsu_run(UC_POINT);
    { uint32_t sz[4]; vsu_reg_read(29, sz); if (sz[0] < pt_fade) { return; } }     // positive floats order like integers: below the fade threshold nothing is drawn
    for (int k = 0; k < 4; k++) { q[k] = a; vsu_reg_read(30 + k, q[k].scr); }
    if ((pt_flags & 3) == 3)                                                       // point sprite: texture coordinates replaced by the corners
    {
        static const uint32_t tc[4][4] = { { 0, 0, 0, 0x3f800000 }, { 0x3f800000, 0, 0, 0x3f800000 }, { 0x3f800000, 0x3f800000, 0, 0x3f800000 }, { 0, 0x3f800000, 0, 0x3f800000 } };
        for (int k = 0; k < 4; k++) { for (int t = 0; t < TRI_TMU; t++) { for (int i = 0; i < 4; i++) { q[k].tex[t][i] = tc[k][i]; } } }
    }
    for (int k = 0; k < 4; k++) { plane_distances(&q[k]); }
    tri[0] = q[0]; tri[1] = q[1]; tri[2] = q[2]; use_store();
    draw_prepared();
    tri[0] = q[2]; tri[1] = q[3]; tri[2] = q[0]; use_store();
    draw_prepared();
}

// DDR -> RAM, any byte address (multiple of 4), n words
static void load_words(uint32_t byteaddr, uint32_t n, uint32_t* out)
{
    while (n)
    {
        const uint32_t base = byteaddr & ~7u, off = (byteaddr - base) >> 2;
        uint32_t beats = (off + n + 1) >> 1;
        if (beats > 16) { beats = 16; }
        uint32_t take = beats * 2 - off;
        if (take > n) { take = n; }
        dma_fetch(base, beats);
        for (uint32_t i = 0; i < take; i++) { out[i] = dma_word(off + i); }
        out += take; n -= take; byteaddr += 4 * take;
    }
}

// element indices (glDrawElements): fetched through a 128 byte window, the DMA buffer itself is reused by the vertex fetches
enum { IDX_NONE = 0, IDX_UBYTE = 0x1401, IDX_USHORT = 0x1403, IDX_UINT = 0x1405 };
static uint32_t idx_type, idx_addr, icache[32], icache_base = 0xFFFFFFFFu;
static uint32_t get_index(uint32_t n)
{
    const uint32_t sz = idx_type == IDX_UBYTE ? 1u : idx_type == IDX_USHORT ? 2u : 4u;
    const uint32_t a = idx_addr + n * sz, base = a & ~127u;
    if (base != icache_base) { load_words(base, 32, icache); icache_base = base; }
    const uint32_t w = icache[(a - base) >> 2], sh = (a & 3u) * 8u;
    return sz == 1 ? ((w >> sh) & 0xFFu) : sz == 2 ? ((w >> sh) & 0xFFFFu) : w;
}

// walks the vertex list (idx_type == 0: sequential first..first+count, else indices at idx_addr)
static void draw_list(uint32_t mode, uint32_t first, uint32_t count)
{
#define VI(n) (idx_type ? get_index(n) : (first + (n)))
    ptr_mode = !shade_flat;
    lazy_light = lm_enabled && !pstip_en && !shade_flat && !uclip_en && !poly_mode && mode >= GL_TRIANGLES;
    chunk_mode = ptr_mode && !pstip_en && !uclip_en && !poly_mode && mode >= GL_TRIANGLES;
    vc_on = (idx_type != 0 || mode != GL_TRIANGLES) && mode >= GL_TRIANGLES && !poly_mode;      // no reuse in plain GL_TRIANGLES arrays
    if (vc_on) { vc_clear(); }
    if (poly_mode && mode >= GL_TRIANGLES)                                    // glPolygonMode: the polygon edges / vertices as lines / points (VertexPipeline::drawObjAsWireframe)
    {
#define EDGE(a, b) (stip_reset(), draw_line(VI(a), VI(b)))
        if (poly_mode == 2) { for (uint32_t i = 0; i < count; i++) { draw_point(VI(i)); } }
        else if (mode == GL_TRIANGLES) { for (uint32_t i = 0; i + 2 < count; i += 3) { EDGE(i, i + 1); EDGE(i + 1, i + 2); EDGE(i + 2, i); } }
        else if (mode == GL_TRIANGLE_STRIP) { for (uint32_t i = 0; i + 2 < count; i++) { if (i == 0) { EDGE(0, 1); } EDGE(i + 1, i + 2); EDGE(i, i + 2); } }
        else if (mode == GL_TRIANGLE_FAN) { for (uint32_t i = 1; i + 1 < count; i++) { if (i == 1) { EDGE(0, 1); } EDGE(i, i + 1); EDGE(0, i + 1); } }
        else if (mode == GL_POLYGON) { for (uint32_t i = 0; count >= 3 && i < count; i++) { EDGE(i, i + 1 < count ? i + 1 : 0); } }
        else if (mode == GL_QUADS) { for (uint32_t i = 0; i + 3 < count; i += 4) { EDGE(i, i + 1); EDGE(i + 1, i + 2); EDGE(i + 2, i + 3); EDGE(i + 3, i); } }
        else { for (uint32_t i = 0; i + 3 < count; i += 2) { if (i == 0) { EDGE(0, 1); } EDGE(i, i + 2); EDGE(i + 1, i + 3); EDGE(i + 2, i + 3); } }
#undef EDGE
    }
    else if (mode == GL_TRIANGLES) { for (uint32_t i = 0; i + 2 < count; i += 3) { draw_tri(VI(i), VI(i + 1), VI(i + 2)); } }
    else if (mode == GL_TRIANGLE_STRIP)
    {
        for (uint32_t i = 0; i + 2 < count; i++) { if (i & 1) { draw_tri(VI(i + 1), VI(i), VI(i + 2)); } else { draw_tri(VI(i), VI(i + 1), VI(i + 2)); } }
    }
    else if (mode == GL_TRIANGLE_FAN || mode == GL_POLYGON) { for (uint32_t i = 1; i + 1 < count; i++) { draw_tri(VI(0), VI(i), VI(i + 1)); } }
    else if (mode == GL_QUAD_STRIP)
    {
        for (uint32_t i = 0; i + 2 < count; i++) { if (i & 1) { draw_tri(VI(i), VI(i + 2), VI(i + 1)); } else { draw_tri(VI(i), VI(i + 1), VI(i + 2)); } }
    }
    else if (mode == GL_POINTS) { for (uint32_t i = 0; i < count; i++) { draw_point(VI(i)); } }
    else if (mode == GL_LINES) { for (uint32_t i = 0; i + 1 < count; i += 2) { stip_reset(); draw_line(VI(i), VI(i + 1)); } }
    else if (mode == GL_LINE_STRIP || mode == GL_LINE_LOOP)
    {
        stip_reset();
        for (uint32_t i = 0; i + 1 < count; i++) { draw_line(VI(i), VI(i + 1)); }
        if (mode == GL_LINE_LOOP && count > 2) { draw_line(VI(count - 1), VI(0)); }
    }
    else if (mode == GL_QUADS)
    {
        for (uint32_t i = 0; i + 3 < count; i += 4) { draw_tri(VI(i), VI(i + 1), VI(i + 2)); draw_tri(VI(i), VI(i + 2), VI(i + 3)); }
    }
    flush_chunk();
#undef VI
    idx_type = 0;
}

static void do_record(uint32_t op, uint32_t first, uint32_t words);
// display list: a block of ring records in DDR (built by the driver), executed record by record. Nested CALL_LIST inside a list is ignored.
static uint8_t in_list;
static void call_list(uint32_t addr, uint32_t total)
{
    if (in_list) { return; }   // nested CALL_LIST inside a list is ignored
    in_list = 1;
    while (total)
    {
        uint32_t h;
        load_words(addr, 1, &h);
        const uint32_t n = h & 0xFFFFu;
        if (n > 270 || 1 + n > total) { break; }
        load_words(addr, 1 + n, rec);
        alt = rec;
        do_record(h >> 24, 1, n);
        alt = 0;
        addr += 4 * (1 + n); total -= 1 + n;
    }
    in_list = 0;
}

#ifdef PROFC
struct OpT { uint32_t op, t; };
void op_end(struct OpT* o) { g_ps[64 + o->op] += ps_rdc() - o->t; g_ps[128 + o->op]++; }
#endif
static void do_record(uint32_t op, uint32_t first, uint32_t words)
{
    PROF_SCOPE(P_RECORD);
#ifdef PROFC
    struct OpT op_t __attribute__((cleanup(op_end))) = { op & 63u, ps_rdc() };
    PROF_COUNT(rec);
#endif
    if (op == C_LOAD_MATRIX || op == C_MULT_MATRIX || op == C_PUSH_POP) { nm_valid = 0; }
    switch (op)
    {
    case C_SET_STATE:
        // payload: stateId, value words; forwarded to RasterIX as is, last value kept for the draw-time validation
        if (words >= 2 && ring_word(first) < 64) { state_shadow[ring_word(first)] = ring_word(first + 1); }
#ifdef CMD_DIRECT
        for (uint32_t i = 1; i < words; i++) { fwd(ring_word(first + i), i == words - 1); }
#else
        for (uint32_t i = 1; i < words; i++) { cs_push(ring_word(first + i), i == words - 1); }
#endif
        break;
    case C_TEXTURE_CMD:
#ifdef CS_TRACE
        if (words && words < 256u && !CST[4] && CST[2] == 0u) {      // a whole driver frame record (< 256 words, model at a frame boundary):
            const uint32_t w0 = ring_word(first), op = w0 >> 28;      // its header must announce exactly words - 2 payload words
            const uint32_t need = ((w0 & 0x0FFFFFFFu) >> 2) + 2u;
            if ((op == 0x9u || op == 0xDu) && need != words) { CST[4] = (op == 0x9u) ? 5u : 6u; CST[5] = CST[0]; CST[6] = need; CST[7] = words; }
        }
#endif
#ifdef CMD_DIRECT
        for (uint32_t i = 0; i < words; i++) { fwd(ring_word(first + i), i == words - 1); }
#else
        for (uint32_t i = 0; i < words; i++) {
#ifdef CS_TRACE
            const uint32_t st0 = CST[2];
#endif
            cs_push(ring_word(first + i), i == words - 1);
#ifdef CS_TRACE
            // a driver upload record holds exactly one STORE (chunked at 256 words): it must not end before the record does
            if (!CST[4] && st0 == 2u && CST[2] == 0u && i + 1u < words) { CST[4] = 8u; CST[5] = CST[0]; CST[6] = i + 1u; CST[7] = words; }
#endif
        }
#ifdef CS_TRACE
        // a record shorter than a chunk must not end in the middle of a frame
        if (!CST[4] && words < 256u && CST[2] != 0u) { CST[4] = 7u; CST[5] = CST[0]; CST[6] = CST[3]; CST[7] = words; }
#endif
#endif
        break;
    case C_LOAD_MATRIX:
    {
        const uint32_t which = ring_word(first);
        if (which == 0 || which == 1)
        {
            uint32_t* dst = (which == 0) ? mv_stack[mv_sp] : proj_stack[proj_sp];
            for (int i = 0; i < 16; i++) { dst[i] = ring_word(first + 1 + i); }
            upload_matrix(which == 0 ? REG_MV : REG_PROJ, dst);
        }
        else if (which >= 2 && which < 2 + TRI_TMU) { uint32_t* d = cur_tm(which - 2); for (int i = 0; i < 16; i++) { d[i] = ring_word(first + 1 + i); } }
        break;
    }
    case C_MULT_MATRIX:
    {
        // cur = arg * cur (Mat44::multiplyLhs, the glMultMatrix / glTranslate / glRotate semantic of the library) on the VSU (concat microcode), the control core only moves words
        const uint32_t which = ring_word(first);
        if (which < 2 + TRI_TMU)
        {
            uint32_t* cur = (which == 0) ? mv_stack[mv_sp] : (which == 1) ? proj_stack[proj_sp] : cur_tm(which - 2);
            uint32_t arg[16], res[4];
            for (int i = 0; i < 16; i++) { arg[i] = ring_word(first + 1 + i); }
            upload_matrix(44, arg);
            upload_matrix(48, cur);
            vsu_run(UC_MATMUL);
            for (int r = 0; r < 4; r++) { vsu_reg_read(52 + r, res); for (int l = 0; l < 4; l++) { cur[4 * r + l] = res[l]; } }
        }
        break;
    }
    case C_PUSH_POP:
    {
        const uint32_t which = ring_word(first), push = ring_word(first + 1);
        if (which >= 2 && which < 2 + TRI_TMU)
        {
            uint32_t* sp = &tm_sp[which - 2];
            if (push && *sp + 1 < TM_DEPTH) { for (int i = 0; i < 16; i++) { tm_stack[which - 2][*sp + 1][i] = tm_stack[which - 2][*sp][i]; } (*sp)++; }
            else if (!push && *sp > 0) { (*sp)--; }
            break;
        }
        uint32_t* sp = (which == 0) ? &mv_sp : &proj_sp;
        const uint32_t depth = (which == 0) ? MV_DEPTH : PROJ_DEPTH;
        uint32_t (*st)[16] = (which == 0) ? mv_stack : proj_stack;
        if (push && *sp + 1 < depth)
        {
            for (int i = 0; i < 16; i++) { st[*sp + 1][i] = st[*sp][i]; }
            (*sp)++;
        }
        else if (!push && *sp > 0)
        {
            (*sp)--;
            upload_matrix(which == 0 ? REG_MV : REG_PROJ, st[*sp]);
        }
        break;
    }
    case C_SET_VIEWPORT:
    {
        // payload: x, y, w, h, zNear, zFar (float words); the VSU computes the transform constants (r16, r17)
        uint32_t a[4] = { ring_word(first), ring_word(first + 1), ring_word(first + 2), ring_word(first + 3) };
        uint32_t b[4] = { ring_word(first + 4), ring_word(first + 5), 0, 0 };
        vsu_reg_write(40, a);
        vsu_reg_write(41, b);
        static_pool();
        vsu_run(UC_VIEWPORT);
        pool_owner = 0;
        vsu_reg_read(16, vp16);
        vsu_reg_read(17, vp17);
        break;
    }
    case C_BIND_ARRAYS:
        for (uint32_t i = 0; i < NARR; i++)
        {
            if (5 * i + 4 >= words) { arr[i].enabled = 0; continue; }
            arr[i].enabled = ring_word(first + 5 * i);
            arr[i].size = ring_word(first + 5 * i + 1);
            arr[i].type = ring_word(first + 5 * i + 2) & 0xFFu;
            arr[i].norm = (ring_word(first + 5 * i + 2) >> 8) & 1u;
            arr[i].stride = ring_word(first + 5 * i + 3);
            arr[i].addr = ring_word(first + 5 * i + 4);
        }
        break;
    case C_DRAW_ARRAYS:
        draw_list(ring_word(first), ring_word(first + 1), ring_word(first + 2));
        break;
    case C_DRAW_ELEMENTS:                // payload: mode, count, index type (GL enum), physical index address
        idx_type = ring_word(first + 2); idx_addr = ring_word(first + 3); icache_base = 0xFFFFFFFFu;
        draw_list(ring_word(first), 0, ring_word(first + 1));
        break;
    case C_CALL_LIST:                    // payload: DDR address of the record block, words in the block
        call_list(ring_word(first), ring_word(first + 1));
        break;
    case C_SET_LIGHT:
    {
        uint32_t v[4] = { ring_word(first + 2), ring_word(first + 3), ring_word(first + 4), ring_word(first + 5) };
        set_light(ring_word(first), ring_word(first + 1), v);
        break;
    }
    case C_SET_MATERIAL:                // payload: pname, face mask (1 front, 2 back, 3 both), 4 words
    {
        uint32_t v[4] = { ring_word(first + 2), ring_word(first + 3), ring_word(first + 4), ring_word(first + 5) };
        set_material(ring_word(first), ring_word(first + 1), v);
        break;
    }
    case C_SET_TEXGEN:
    {
        uint32_t v[4] = { ring_word(first + 3), ring_word(first + 4), ring_word(first + 5), ring_word(first + 6) };
        set_texgen(ring_word(first), ring_word(first + 1), ring_word(first + 2), v);
        break;
    }
    case C_SET_CURRENT:
    {
        const uint32_t kind = ring_word(first), unit = ring_word(first + 1);
        uint32_t* d = kind == 0 ? cur_color : kind == 1 ? cur_normal : kind == 3 ? cur_gen[unit & 15u] : (unit < TRI_TMU ? cur_tex[unit] : 0);
        if (d) { for (int i = 0; i < 4; i++) { d[i] = ring_word(first + 2 + i); } }
        break;
    }
    case C_SET_CLIP_PLANE:
        uclip_en = ring_word(first); for (int i = 0; i < 4; i++) { uclip_eq[i] = ring_word(first + 1 + i); }
        break;
    case C_SET_POLYGON_OFFSET:
        poly_off_en = ring_word(first); poly_off[0] = ring_word(first + 1); poly_off[1] = ring_word(first + 2); poly_off[2] = ring_word(first + 3); poly_off[3] = 0;
        break;
    case C_SET_POLYGON_MODE:
        poly_mode = ring_word(first);
        break;
    case C_SET_LINE_STIPPLE:
        stip_en = ring_word(first); stip_factor = ring_word(first + 1); stip_pat = ring_word(first + 2); stip_reset();
        break;
    case C_SET_STENCIL2:
        st2_en = ring_word(first); st2_front = ring_word(first + 1); st2_back = ring_word(first + 2);
        break;
    case C_SET_POLY_STIPPLE:
        pstip_en = ring_word(first); pstip_dd[0] = ring_word(first + 1); pstip_dd[1] = ring_word(first + 2);
        break;
    case C_SET_LINE:
        line_hw = ring_word(first);
        break;
    case C_SET_POINT:
        pt_size = ring_word(first); pt_min = ring_word(first + 1); pt_max = ring_word(first + 2); pt_fade = ring_word(first + 3);
        pt_att[0] = ring_word(first + 4); pt_att[1] = ring_word(first + 5); pt_att[2] = ring_word(first + 6); pt_flags = ring_word(first + 7);
        break;
    case C_SET_SHADE:
        shade_flat = ring_word(first) != 0;
        break;
    case C_SET_CULL:                    // payload: enable, mode (GL enum), front face (GL enum)
        cull_en = ring_word(first); cull_mode = ring_word(first + 1); front_ccw = ring_word(first + 2) != 0x0900;
        break;
#ifndef NO_ARB
    case C_LOAD_PROGRAM:
        vp_load(ring_word(first));
        break;
    case C_SET_PROGRAM_PARAMS:
        vp_params(ring_word(first), ring_word(first + 1));
        break;
#else
    case C_LOAD_PROGRAM: case C_SET_PROGRAM_PARAMS:
        break;
#endif
    case C_SET_PROGRAM:
#ifndef NO_ARB
        vp_on = (ring_word(first) & 1u) != 0 && vp_entry != 0xFFFFFFFFu;
        vp_psz = vp_on && (ring_word(first) & 2u) && (vp_outmask & 64u);
        vp_posinv = vp_on && (ring_word(first) & 4u);
#endif                       // ARB_position_invariant: conventional user clip planes apply
        lm_enabled = lm_req && !vp_on;
        tg_recalc();
        if (!vp_on) { page_loaded = -1; vp_resident = 0; }                    // fixed function again: the lighting page has to come back
        pool_owner = 0; xf_loaded = 0;
        break;
    case C_LOAD_PAGES:
        page_blob = ring_word(first);
        page_loaded = -1;
        break;
    case C_TEX_CONVERT:
        tex_convert(ring_word(first), ring_word(first + 1), ring_word(first + 2), ring_word(first + 3), ring_word(first + 4), ring_word(first + 5), ring_word(first + 6));
        break;
    case C_TEX_MIP:
        tex_mip(ring_word(first), ring_word(first + 1), ring_word(first + 2), ring_word(first + 3), ring_word(first + 4), ring_word(first + 5), ring_word(first + 6));
        break;
    case C_TEX_SWIZZLE:
        tex_swizzle(ring_word(first), ring_word(first + 1), ring_word(first + 2), ring_word(first + 3), ring_word(first + 4));
        break;
    case C_FENCE:
        fence_value = ring_word(first);
        PROF_COUNT(frm); STATS_BASE[STATS_FRAME_PULSE] = 1;      // a fence ends a frame in the call stream
        stats_frame_record();
#ifdef RING_ACP
        while (RG[4] & 2u) { }          // fence queue full
        RG[8] = fence_value;            // rev3: the memory system writes it coherently to FENCE_ADDR (ACP)
#ifdef FENCE_ACK
        // rev3 step 4: the value waits in the fence gate until RasterIX has finished everything before this point and the memory port has
        // acknowledged every write; OP_FENCE with the signal bit (27) marks the point in the command stream. Value first, then the marker.
        if (npk) { flush_pk(); }
        while (VSU_BASE[VSU_CTL] & VSU_PK_BUSY) { }    // the hardware setup streamer has emitted its last triangle
        cs_push(0x68000000u, 1);
#endif
#else
        RING_CTL[3] = fence_value;     // reserved word doubles as the fence status read by the A9
#endif
        break;
    default:
        // MULT_MATRIX (needs the concat microcode image), SET_VIEWPORT / LIGHT / MATERIAL, BIND_ARRAYS, DRAW_*, CALL_LIST: not implemented yet
        break;
    }
}

#ifdef ROM_PATCH
#include "rom_patch_spec.h"
#endif
int main(void)
{
#ifdef ROM_PATCH
    rom_patch_apply();
#endif
#ifndef RING_ACP
    RING_CTL[2] = RING_WORDS;
#endif
    g_knob = 0; g_cnt[0] = g_cnt[1] = g_cnt[2] = 0;
#ifdef BENCH
    { static volatile uint32_t ram[16]; uint32_t t0, s = 0;
      t0 = prof_now(); for (uint32_t i = 0; i < 256; i++) { s += dma_word(i & 7); } g_cnt[0] = prof_now() - t0;
      t0 = prof_now(); for (uint32_t i = 0; i < 256; i++) { DMA_BASE[0] = i; } g_cnt[1] = prof_now() - t0;
      t0 = prof_now(); for (uint32_t i = 0; i < 256; i++) { s += ram[i & 15]; } g_cnt[2] = prof_now() - t0;
      ram[0] = s; for (;;) { } }
#endif
#ifdef PROFC
    for (uint32_t i = 0; i < 256; i++) { g_ps[i] = 0; }
    g_ps[48] = 0x43435046u;         // 'CCPF'
    ps_cur = P_OTHER; ps_t0 = ps_rdc(); ps_i0 = ps_rdi();
#endif
#ifdef PROF
    for (uint32_t i = 0; i < sizeof(g_prof) / 4; i++) { ((volatile uint32_t*)&g_prof)[i] = 0; }
    g_prof.magic = 0x504F5246u;     // 'PROF'
    g_prof.t = prof_now();
    g_prof.cur = P_OTHER;
#endif
    for (uint32_t i = 0; i < UC_POOL_COUNT; i++) { vsu_reg_write(UC_POOL_REG + i, uc_pool[i]); }
    lights_init();
#ifdef CS_TRACE
    for (int i = 0; i < 8; i++) { CST[i] = 0; }
#endif
    pk_init();
    for (int t = 0; t < TRI_TMU; t++) { cur_tex[t][3] = 0x3f800000; }
    for (int t = 0; t < TRI_TMU; t++) { for (int d = 0; d < TM_DEPTH; d++) { for (int i = 0; i < 4; i++) { tm_stack[t][d][5 * i] = 0x3f800000; } } }
    for (int i = 0; i < 4; i++) { mv_stack[0][5 * i] = 0x3f800000; proj_stack[0][5 * i] = 0x3f800000; }   // identity
#ifdef RING_ACP
    // rev3: the command ring is ordinary cached DDR; JgRing prefetches it over the ACP and the CC pops words. A record is copied into rec[]
    // and executed through the alt pointer, so the record decoder is unchanged.
    for (;;)
    {
        // run7: RG[4] bits 14:8 = words ready in the ring FIFO (0 on older bitstreams: then one word per status read, as before)
        uint32_t st = RG[4];
        if (!(st & 1u)) { STATS_BASE[STATS_IDLE] = 1; PROF_SCOPE(P_IDLE); while (!((st = RG[4]) & 1u)) { } }
        STATS_BASE[STATS_IDLE] = 0;
        uint32_t avail = (st >> 8) & 0x7Fu;
        if (!avail) { avail = 1; }
        const uint32_t h = RG[0];
        avail--;
#ifdef CS_TRACE
        { const uint32_t n = RHT[0]; RHT[4 + (n & 31u)] = h; RHT[0] = n + 1u; }
#endif
        uint32_t words = h & 0xFFFFu;
        if (words > 270u) { STATS_BASE[STATS_SW_EVENT0 + 3] = 1; words = 270u; }   // oversized record: consume what fits, flag it
        PROF_SCOPE(P_POP);
        for (uint32_t i = 0; i < words; i++)
        {
            if (!avail) { while (!((st = RG[4]) & 1u)) { } avail = (st >> 8) & 0x7Fu; if (!avail) { avail = 1; } }
            rec[1 + i] = RG[0];
            avail--;
        }
        alt = rec;
        do_record(h >> 24, 1, words);
        alt = 0;
    }
#else
    for (;;)
    {
        uint32_t tail = RING_CTL[1];
        if (tail == RING_CTL[0]) { STATS_BASE[STATS_IDLE] = 1; PROF_SCOPE(P_IDLE); g_vp2[0] = 0x400u; while (tail == RING_CTL[0]) { } continue; }
        STATS_BASE[STATS_IDLE] = 0;
        while (tail != RING_CTL[0])
        {
            const uint32_t h = ring_word(tail);
            const uint32_t words = h & 0xFFFFu;
            if (RING_CTL[0] - tail < 1 + words) { STATS_BASE[STATS_SW_EVENT0 + 3] = 1; RING_CTL[1] = RING_CTL[0]; break; }   // lost the ring (record longer than what the host published): resync instead of running through garbage
            do_record(h >> 24, tail + 1, words);
            tail += 1 + words;
            RING_CTL[1] = tail;
        }
    }
#endif
}
