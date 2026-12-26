// Control core view of the hardware (see rtl/Vsu/VsuCtl.v). All accesses are 32 bit.
#pragma once
#include <stdint.h>

#define VSU_BASE ((volatile uint32_t*)0x40000000u)
#define CS_BASE ((volatile uint32_t*)0x40000100u)

enum { VSU_ROM_ADDR = 0x10, VSU_ROM_LO = 0x11, VSU_ROM_HI = 0x12 };   // microcode ROM write window (HI commits, address auto increments)
enum { VSU_CTL = 0, VSU_CYCLES = 1, VSU_HADDR = 2, VSU_COMMIT = 3, VSU_STAGE = 4, VSU_RDATA = 8 };
enum { VSU_BUSY = 1, VSU_DONE = 2, VSU_REJECTED = 4, VSU_PK_BUSY = 8 };
enum { VSU_PK_LEN = 0x14, VSU_PK_GO = 0x15, VSU_PK_TAB = 0x16, VSU_PK_CONST = 0x18 };   // triangle packer (rtl/Vsu/VsuCtl.v)

#ifdef VPROF
struct VProf { uint32_t e, n, c; };
extern volatile struct VProf g_vprof[64];                      // -DVPROF: per microcode entry run count and VSU cycles (read by gpu_sim, VPROF_ADDR)
#endif
#ifdef VPROF
static inline void vp_mark(uint32_t id) { int i = 0; while (i < 63 && g_vprof[i].n && g_vprof[i].e != id) { i++; } g_vprof[i].e = id; g_vprof[i].n++; }
#endif
static inline void vsu_run(uint32_t entry)
{
#ifdef PROFC
    if (VSU_BASE[VSU_CTL] & VSU_PK_BUSY) { PROF_SCOPE(P_WAIT_PK); while (VSU_BASE[VSU_CTL] & VSU_PK_BUSY) { } }
    VSU_BASE[VSU_CTL] = (1u << 16) | entry;
    { PROF_SCOPE(P_COLLECT); while (VSU_BASE[VSU_CTL] & VSU_BUSY) { } }
#else
    while (VSU_BASE[VSU_CTL] & VSU_PK_BUSY) { }               // the packer still streams the previous triangle out of the register file
    VSU_BASE[VSU_CTL] = (1u << 16) | entry;
    while (VSU_BASE[VSU_CTL] & VSU_BUSY) { }
#endif
#ifdef VPROF
    const uint32_t c = VSU_BASE[1];
    int i = 0;
    while (i < 63 && g_vprof[i].n && g_vprof[i].e != entry) { i++; }
    g_vprof[i].e = entry; g_vprof[i].n++; g_vprof[i].c += c;
#endif
}
static inline uint32_t vsu_status(void) { return VSU_BASE[VSU_CTL]; }

// vec4 register access through the word-per-lane windows (rtl/Vsu/VsuCtl.v): 4 stores / 4 loads, no address or commit register in between
#define VSU_VW ((volatile uint32_t*)0x40001000u)      // write: word (reg * 4 + lane), lane 3 commits the register
#define VSU_VR ((volatile uint32_t*)0x40002000u)      // read:  word (reg * 4 + lane)
static inline void vsu_reg_write(uint32_t reg, const uint32_t w[4])
{
    volatile uint32_t* p = VSU_VW + 4 * reg;
    const uint32_t a = w[0], b = w[1], c = w[2], d = w[3];
    p[0] = a; p[1] = b; p[2] = c; p[3] = d;
}
static inline void vsu_reg_read(uint32_t reg, uint32_t w[4])
{
    volatile const uint32_t* p = VSU_VR + 4 * reg;
    const uint32_t a = p[0], b = p[1], c = p[2], d = p[3];
    w[0] = a; w[1] = b; w[2] = c; w[3] = d;
}

// RasterIX command stream push (blocks while the push register is full)
#ifdef CS_TRACE
// debug: last 128 command words (logged before the wait, so the newest one is the word RasterIX did not take), PS readable at 0xBD20
#define CST ((volatile uint32_t*)0xBD20u)
#define RHT ((volatile uint32_t*)0xBC80u)   // last 32 ring record headers: RHT[0] count, RHT[4 + (n & 31)]
#endif
#ifdef CS_TRACE
// software model of the RasterIX FrameStreamingCore framing: CST[2] = state (0 header, 1 address, 2 payload), CST[3] = payload words left,
// CST[4] = 1 once a word in header position was not a valid header (NOP or ST0 -> core): the log then freezes with that word last,
// CST[5] = index of the bad word. A packer start (VSU_PK_GO) must happen in header position too (fs_pk_check).
static inline void fs_track(uint32_t w)
{
    if (CST[4]) { return; }
    uint32_t st = CST[2];
    if (st == 0u) {
        const uint32_t in = (w >> 28) & 3u, out = (w >> 30) & 3u;
        if (in == 0u && out == 0u) { return; }
        const uint32_t bytes = w & 0x0FFFFFFFu;
        if (in == 3u && out != 3u) { CST[3] = 0u; CST[2] = 1u; CST[6]++; return; }      // LOAD: memory -> stream, no payload from the command stream
        if (in != 1u || out == 1u || out == 0u) { CST[4] = 1u; CST[5] = CST[0] - 1u; return; }   // only ST0 -> core (STREAM) or ST0 -> memory (STORE)
        if (out == 3u && (bytes & 63u)) { CST[4] = 3u; CST[5] = CST[0] - 1u; return; }  // STORE that is not a multiple of 64 bytes: malformed bursts
        if (out == 3u) { CST[7]++; }
        CST[3] = bytes >> 2; CST[2] = 1u;
    } else if (st == 1u) { CST[2] = CST[3] ? 2u : 0u; }
    else { const uint32_t c = CST[3] - 1u; CST[3] = c; if (!c) { CST[2] = 0u; } }
}
static inline void fs_pk_check(uint32_t len) { if (!CST[4] && CST[2] != 0u) { CST[4] = 2u; CST[5] = CST[0]; } else if (!CST[4]) { (void)len; } }
#endif
static inline void cs_push(uint32_t word, int last)
{
#ifdef CS_TRACE
    if (!CST[4]) { const uint32_t n = CST[0]; CST[8 + (n & 127u)] = word | 0u; CST[1] = last; CST[0] = n + 1u; fs_track(word); }
#endif
    while (!(CS_BASE[2] & 1)) { }
    CS_BASE[last ? 1 : 0] = word;
}

// DMA: fetch (len64 = 1..16) 64 bit beats from DDR (address 8 byte aligned) into the buffer, then read the words with dma_word()
#define DMA_BASE ((volatile uint32_t*)0x40000200u)
static inline void dma_fetch(uint32_t addr, uint32_t len64)
{
    DMA_BASE[0] = addr;
    DMA_BASE[1] = (1u << 8) | (len64 - 1);
    PROF_SCOPE(P_PUSH);
    while (DMA_BASE[1] & 1) { }
}
static inline __attribute__((always_inline)) uint32_t dma_word(uint32_t k) { return DMA_BASE[0x20 + k]; }
// DMA write: fill the buffer with dma_put() while idle, then burst it out (len64 = 1..16 beats, address 8 byte aligned). Returns the sticky AXI error bit.
static inline __attribute__((always_inline)) void dma_put(uint32_t k, uint32_t v) { DMA_BASE[0x20 + k] = v; }
static inline uint32_t dma_store(uint32_t addr, uint32_t len64)
{
    DMA_BASE[0] = addr;
    DMA_BASE[1] = (3u << 8) | (len64 - 1);
    uint32_t s;
    while ((s = DMA_BASE[1]) & 1) { }
    return s & 2;
}

#ifdef CMD_DIRECT
// rev3 CMD_DIRECT: RasterIX takes the command stream directly (no FrameStreamingCore). The driver still frames its command lists like the
// stream unit wants them ({op | bytes, address, payload}); the control core executes those frames itself, keeping the state across records:
//   STREAM (ST0 -> core)   payload pushed to RasterIX
//   STORE  (ST0 -> memory) payload written to GRAM_BASE + address by the control core's DMA (128 byte bursts)
//   LOAD   (memory -> core) DMA read, pushed to RasterIX; LOAD to ST0 (read back) has no consumer and is dropped
#define GRAM_BASE 0x30000000u
static uint32_t fr_st, fr_left, fr_kind, fr_addr, fr_n, fr_bad;
__attribute__((section(".cold"), noinline)) static void fr_flush(void)
{
    if (!fr_n) { return; }
    if (fr_n & 1u) { fr_bad++; dma_put(fr_n, 0); fr_n++; }   // STOREs are 64 byte multiples; an odd tail would pad
    dma_store(GRAM_BASE | (fr_addr & 0x0FFFFFFFu), fr_n >> 1);   // the FSC OR-ed the window base: frame addresses may already hold it
    fr_addr += fr_n * 4u; fr_n = 0;
}
__attribute__((section(".cold"), noinline)) static void fr_load(uint32_t addr, uint32_t words)            // LOAD memory -> core
{
    while (words)
    {
        const uint32_t n = words > 32u ? 32u : words, beats = (n + 1u) >> 1;
        dma_fetch(GRAM_BASE | (addr & 0x0FFFFFFFu), beats);
        for (uint32_t k = 0; k < n; k++) { cs_push(dma_word(k), 0); }
        addr += n * 4u; words -= n;
    }
}
__attribute__((section(".cold"), noinline)) static void fwd(uint32_t w, int last)
{
    if (fr_st == 0u)
    {
        const uint32_t in = (w >> 28) & 3u, out = (w >> 30) & 3u;
        if (in == 0u && out == 0u) { return; }                                  // NOP
        fr_kind = (in == 1u && out == 2u) ? 1u : (in == 1u && out == 3u) ? 2u : (in == 3u && out == 2u) ? 3u : (in == 3u) ? 4u : 5u;
        fr_left = (w & 0x0FFFFFFFu) >> 2; fr_st = 1u;
        if (fr_kind == 5u) { fr_bad++; }
        return;
    }
    if (fr_st == 1u)
    {
        fr_addr = w; fr_n = 0;
        if (fr_kind == 3u) { fr_load(w, fr_left); fr_st = 0u; return; }
        if (fr_kind == 4u) { fr_st = 0u; return; }                              // LOAD to the read-back stream: nothing listens
        fr_st = fr_left ? 2u : 0u;
        return;
    }
    if (fr_kind == 1u) { cs_push(w, last); }
    else if (fr_kind == 2u) { dma_put(fr_n++, w); if (fr_n == 32u) { fr_flush(); } }
    if (--fr_left == 0u) { if (fr_kind == 2u) { fr_flush(); } fr_st = 0u; }
}
#endif

// JoyGpuStats window (rtl/Vsu/JoyGpuStats.v): the control core reports its idle state and the triangle / frame events, the A9 reads the counters
#define STATS_BASE ((volatile uint32_t*)0x40000300u)
#define STATS_FRAME_PULSE 60
#define STATS_TRI_PULSE   61
#define STATS_IDLE        62
#define STATS_SNAPSHOT    63
#define STATS_SW_EVENT0   56   // software event counters 28..31: any write counts +1 (56 vertex cache hit, 57 vertex transformed)
