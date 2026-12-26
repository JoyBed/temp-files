#pragma once
#ifndef __ASSEMBLER__
#define CNT(x) do {} while (0)
#ifdef PROFC
// -DPROFC: exclusive cycle profile of the control core, read by the PS from g_ps (0xBC00, 256 words) with ccprof.py.
//   [0..31]   exclusive cycles per bucket (time inside a scope minus nested scopes; P_OTHER = outside every scope)
//   [32..47]  event counts (C_*), [48] magic 'CCPF', [49] sample sequence
//   [64..127] inclusive cycles per ring record op, [128..191] record counts per op
#include <stdint.h>
enum { P_FLUSH, P_F1, P_F2, P_F3, P_F4, P_XFORM, P_READ_VERTEX, P_EMIT, P_TEXTURE, P_RECORD, P_CLIP, P_WAIT_PK, P_IDLE, P_SPIN, P_COLLECT, P_PUSH,
       P_UPLOAD, P_SETUP, P_POP, P_PREP, P_ACQUIRE, P_VFU, P_LIGHT, P_OTHER,
       C_vtx = 32, C_ntri, C_tri, C_frm, C_vhit, C_rec, C_setup2 };
extern volatile uint32_t g_ps[256];
extern uint32_t ps_cur, ps_t0;
static inline uint32_t ps_rdc(void) { uint32_t c; __asm__ volatile("csrr %0, mcycle" : "=r"(c)); return c; }
typedef struct { uint32_t prev; } ps_t;
static inline __attribute__((always_inline)) uint32_t ps_enter(uint32_t x) { const uint32_t n = ps_rdc(); g_ps[ps_cur] += n - ps_t0; ps_t0 = n; const uint32_t p = ps_cur; ps_cur = x; return p; }
static inline __attribute__((always_inline)) void ps_end(ps_t* p) { const uint32_t n = ps_rdc(); g_ps[ps_cur] += n - ps_t0; ps_t0 = n; ps_cur = p->prev; }
#define PROF_SCOPE(x) ps_t ps_ __attribute__((cleanup(ps_end))) = { ps_enter(x) }
#define PROF_COUNT(x) (g_ps[C_##x]++)
#else
#define PROF_SCOPE(x) do {} while (0)
#define PROF_COUNT(x) do {} while (0)
#endif
#endif
