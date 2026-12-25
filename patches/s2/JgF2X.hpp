// JoyGPU rev3 step 2: RasterIX FloatToInt (MANTISSA 23, EXPONENT 8, INT 32, OVERFLOW_WRAP) in C++, bit exact, for triangles the driver
// rasterizes itself (CPU fallback) now that the hardware float -> fixed converter is gone. Plus the per-word table of
// TriangleStreamF2XConverter (colour x 2^24, depth x 2^30, texture x 2^28).
#pragma once
#include <cstdint>
#include <cstring>
namespace rr::jg
{
inline uint32_t f2x(const uint32_t in, const int8_t offset)
{
    const int32_t expBits = (in >> 23) & 0xFF;
    // exponent = e - (127 + offset), 9 bit signed in the RTL
    int32_t exponent = (expBits - ((127 + offset) & 0xFF)) & 0x1FF;
    if (exponent & 0x100) { exponent -= 0x200; }
    const uint32_t number = (1u << 23) | (in & 0x7FFFFFu);
    const bool shiftLeft = exponent > 23;
    int32_t sss = shiftLeft ? (exponent - 23) : (23 - exponent);
    sss &= 0x1FF; if (sss & 0x100) { sss -= 0x200; }
    const uint32_t shiftSize = static_cast<uint32_t>(sss) & 0x1F;          // USNIGNED_INT_SIZE_LOG2 = 5 bits
    const bool overflow = exponent >= 31;
    const bool shiftedOut = shiftLeft && (sss >= 32);
    const bool underflow = exponent < 0;
    uint32_t num; bool round;
    if (shiftLeft) { round = false; num = number << shiftSize; }
    else { round = shiftSize ? ((number >> (shiftSize - 1)) & 1u) : false; num = number >> shiftSize; }
    (void)overflow;
    uint32_t n;
    if (underflow) { n = round ? 1u : 0u; }
    else { n = num + (round ? 1u : 0u); }
    if (shiftedOut) { return 0; }
    return (in >> 31) ? (~n + 1u) : n;
}
// TriangleStreamF2XConverter convertLut: per stream word (index 0 = first word after the TRIANGLE_STREAM header) the conversion offset,
// or 0 = as is. Layout: core 0..47 (2 TMUs), specular 9 words, texture R 6 words (3 per TMU, 2 TMUs), vertex fog 3 words.
inline int8_t f2xOffset(const unsigned i, const bool secondTmu, const bool spec, const bool tex3d, const bool vfog)
{
    constexpr int8_t COL = -24, DEP = -30, TEX = -28;
    if (i < 12) { return 0; }                                   // reserved, bounding box, edge functions (integers)
    if (i < 24) { return COL; }
    if (i < 30) { return DEP; }
    const unsigned texEnd = secondTmu ? 48u : 39u;              // TEX0 30..38, TEX1 39..47
    if (i < texEnd) { return TEX; }
    unsigned k = texEnd;
    if (spec) { if (i < k + 9) { return COL; } k += 9; }
    if (tex3d) { if (i < k + 6) { return TEX; } k += 6; }       // the RTL reserves 6 R words (2 TMUs) whenever 3D textures are on
    if (vfog) { if (i < k + 3) { return COL; } k += 3; }
    return 0;                                                   // padding
}
// convert a triangle descriptor (32 bit words in stream order) in place
inline void f2xTriangle(uint32_t* w, const unsigned words, const bool secondTmu, const bool spec, const bool tex3d, const bool vfog)
{
    for (unsigned i = 0; i < words; i++) { const int8_t o = f2xOffset(i, secondTmu, spec, tex3d, vfog); if (o) { w[i] = f2x(w[i], o); } }
}
} // namespace rr::jg
