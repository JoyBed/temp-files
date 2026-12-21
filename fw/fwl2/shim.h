#pragma once
#ifndef __ASSEMBLER__
#define CNT(x) do {} while (0)
#ifdef PROFC
#include <stdint.h>
enum { P_FLUSH, P_F1, P_F2, P_F3, P_F4, P_XFORM, P_READ_VERTEX, P_EMIT, P_TEXTURE, P_RECORD, P_CLIP, P_WAIT_PK, P_IDLE, P_SPIN, P_COLLECT, P_PUSH, C_vtx = 16, C_ntri, C_tri, C_frm };
extern volatile uint32_t g_ps[40];
typedef struct { uint32_t t, id; } ps_t;
static inline uint32_t ps_rdc(void) { uint32_t c; __asm__ volatile("csrr %0, mcycle" : "=r"(c)); return c; }
static inline void ps_end(ps_t* p) { g_ps[p->id] += ps_rdc() - p->t; }
#define PROF_SCOPE(x) ps_t ps_ __attribute__((cleanup(ps_end))) = { ps_rdc(), (x) }
#define PROF_COUNT(x) (g_ps[C_##x]++)
#else
#define PROF_SCOPE(x) do {} while (0)
#define PROF_COUNT(x) do {} while (0)
#endif
#endif
