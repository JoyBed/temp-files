// VsuCtl run7 bridge test firmware: RAM (shared + private), VSU vec4 windows, legacy VSU window, command stream, ring pop, stats read
#include <stdint.h>
#define VSU ((volatile uint32_t*)0x40000000u)
#define CS  ((volatile uint32_t*)0x40000100u)
#define ST  ((volatile uint32_t*)0x40000300u)
#define RG  ((volatile uint32_t*)0x40001400u)
#define VW  ((volatile uint32_t*)0x40001000u)
#define VR  ((volatile uint32_t*)0x40002000u)
#define RES ((volatile uint32_t*)0x00007000u)
static volatile uint32_t priv[64] __attribute__((section(".bss")));
void main(void)
{
    uint32_t err = 0, n = 0;
    for (int i = 0; i < 64; i++) priv[i] = i * 0x01010101u ^ 0xA5A5A5A5u;
    for (int i = 0; i < 64; i++) { n++; if (priv[i] != (i * 0x01010101u ^ 0xA5A5A5A5u)) err |= 1; }
    volatile uint8_t* b = (volatile uint8_t*)&priv[3]; b[1] = 0x5C; n++; if (priv[3] != ((3 * 0x01010101u ^ 0xA5A5A5A5u) & ~0xFF00u | 0x5C00u)) err |= 2;
    for (int r = 0; r < 8; r++) for (int l = 0; l < 4; l++) VW[r * 4 + l] = (r << 8) | l | 0x10000000u;
    for (int r = 0; r < 8; r++) for (int l = 0; l < 4; l++) { n++; if (VR[r * 4 + l] != ((r << 8) | l | 0x10000000u)) err |= 4; }
    VSU[2] = 5; n++; if (VSU[8] != ((5 << 8) | 0 | 0x10000000u) || VSU[11] != ((5 << 8) | 3 | 0x10000000u)) err |= 8;
    n++; if (VSU[2] != 5) err |= 16;
    for (int i = 0; i < 6; i++) { while (!(CS[2] & 1)) { } if (i == 5) CS[1] = 0xC0DE0000u + i; else CS[0] = 0xC0DE0000u + i; }
    uint32_t sum = 0;
    { int i = 0; uint32_t av = 0; while (i < 5) { if (!av) { uint32_t st; while (!((st = RG[4]) & 1)) { } av = (st >> 8) & 0x7F; RES[12 + i] = av; if (!av) av = 1; }
        uint32_t w = RG[0]; RES[4 + i] = w; sum += w; av--; i++; } }
    n++; if (sum != 0x100 + 0x101 + 0x102 + 0x103 + 0x104) err |= 32;
    n++; if (ST[0] == 0) err |= 64;
    RES[1] = n; RES[2] = sum; RES[0] = err ? (0xBAD00000u | err) : 0x600D600Du;
    for (;;) { }
}
