#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static uint32_t pushed[400000], np; static uint32_t mem[1<<21]; static uint32_t dbuf[32];
static void cs_push(uint32_t w, int l) { (void)l; pushed[np++] = w; }
static void dma_put(uint32_t k, uint32_t v) { dbuf[k] = v; }
static uint32_t dma_store(uint32_t a, uint32_t b) { for (uint32_t i = 0; i < 2*b; i++) mem[((a - 0x30000000u) >> 2) + i] = dbuf[i]; return 0; }
static void dma_fetch(uint32_t a, uint32_t b) { for (uint32_t i = 0; i < 2*b; i++) dbuf[i] = mem[((a - 0x30000000u) >> 2) + i]; }
static uint32_t dma_word(uint32_t k) { return dbuf[k]; }
#define CMD_DIRECT
#define __attribute__(x)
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
    dma_store(GRAM_BASE + fr_addr, fr_n >> 1);
    fr_addr += fr_n * 4u; fr_n = 0;
}
__attribute__((section(".cold"), noinline)) static void fr_load(uint32_t addr, uint32_t words)            // LOAD memory -> core
{
    while (words)
    {
        const uint32_t n = words > 32u ? 32u : words, beats = (n + 1u) >> 1;
        dma_fetch(GRAM_BASE + addr, beats);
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
int main(void) {
    static uint32_t in[4000000], ex[400000]; uint32_t n = 0, ne = 0, v = 1;
    srand(5);
    for (int k = 0; k < 3000; k++) {
        int t = rand() % 4;
        if (t == 0) { int w = 16 * (1 + rand() % 64); in[n++] = 0xD0000000u | (w * 4); static uint32_t na = 0; uint32_t a = na; na += w * 4; in[n++] = a; for (int i = 0; i < w; i++) { in[n++] = v; ex[ne] = 0; v++; } /* store */ 
                      for (int i = 0; i < w; i++) {} }
        else if (t == 1) { in[n++] = 0; }
        else { int w = 1 + rand() % 20; in[n++] = 0x90000000u | (w * 4); in[n++] = 0; for (int i = 0; i < w; i++) { in[n++] = v; ex[ne++] = v; v++; } }
    }
    // feed in random record-sized chunks
    for (uint32_t i = 0; i < n; ) { uint32_t c = 1 + rand() % 270; for (uint32_t j = 0; j < c && i < n; j++, i++) { uint32_t b0 = fr_bad; fwd(in[i], 0); if (fr_bad != b0 && b0 == 0) printf("first bad at %u word %08x prev %08x %08x\n", i, in[i], in[i-1], in[i-2]); } }
    int ok = np == (uint32_t)ne && !memcmp(pushed, ex, ne * 4) && fr_bad == 0 && fr_st == 0;
    // check stores landed
    uint32_t i = 0, bad = 0; while (i < n) { uint32_t w = in[i]; if ((w >> 28) == 0xD) { uint32_t c = (w & 0x0FFFFFFF) >> 2, a = in[i+1]; for (uint32_t k = 0; k < c; k++) if (mem[(a >> 2) + k] != in[i+2+k]) bad++; i += 2 + c; } else if ((w >> 28) == 9) i += 2 + ((w & 0x0FFFFFFF) >> 2); else i++; }
    printf("pushed %u (want %u), store mismatches %u, bad frames %u, state %u -> %s\n", np, ne, bad, fr_bad, fr_st, ok && !bad ? "PASS" : "FAIL");
    return !(ok && !bad);
}
