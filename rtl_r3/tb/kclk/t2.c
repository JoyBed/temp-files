// packer / command push race: PK_GO, then at once a status-guarded push (like emit_triangle followed by the next record).
// Expected stream per round: 0x90000010, 0, K0..K3 (packer), then 0xC0DE<r>0..2 (core pushes). The TB checks every word.
#include <stdint.h>
#define VSU ((volatile uint32_t*)0x40000000u)
#define CS  ((volatile uint32_t*)0x40000100u)
#define RES ((volatile uint32_t*)0x00007000u)
void main(void)
{
    VSU[0x14] = 4;                                                  // pk_len
    for (int k = 0; k < 4; k++) { VSU[0x18 + k] = 0x4B000000u + k; VSU[0x16] = ((uint32_t)k << 16) | (2u << 10) | (uint32_t)k; }
    for (int r = 0; r < 64; r++)
    {
        while (VSU[0] & 8u) { }                                     // packer idle (pk_busy, VSU status bit 3)
        VSU[0x15] = 1;                                              // PK_GO
        for (int i = 0; i < 3; i++) { while (!(CS[2] & 1)) { } CS[i == 2 ? 1 : 0] = 0xC0DE0000u | ((uint32_t)r << 4) | (uint32_t)i; }
    }
    RES[0] = 0x600D600Du;
    for (;;) { }
}
