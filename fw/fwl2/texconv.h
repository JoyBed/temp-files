// Texture conversion kernels of the control core (scalar RV32I, no multiplies): client RGBA8 -> device 4444 / 565 / 5551, mipmap level (2x2 box), 2x2 block swizzle.
// Everything goes through the DMA buffer (128 byte, one burst). Bit exact with lib/gl/ImageConverter.hpp (RGBA8888ToDevice, computeMipMapLevel) and
// TextureMemoryManager::Texture::getPageData (block order). Also compiled on the host (unittest/vsu/texconv) against a DMA model.
// Device formats handled here: InternalPixelFormat RGB (565), RGBA (4444), RGBA1 (5551). Alpha / luminance / intensity textures stay on the A9.
#pragma once
#include <stdint.h>

enum { IPF_RGB = 4, IPF_RGBA = 5, IPF_RGBA1 = 6 };                  // InternalPixelFormat values (lib/gl/Enums.hpp)
enum { CF_RGBA, CF_BGRA, CF_RGB, CF_BGR };                          // client GL_UNSIGNED_BYTE layouts

// pixel word 0xAABBGGRR -> device texel
static uint32_t tc_pack_4444(uint32_t w) { return (((w >> 4) & 0xF) << 12) | (((w >> 12) & 0xF) << 8) | (((w >> 20) & 0xF) << 4) | (w >> 28); }
static uint32_t tc_pack_565(uint32_t w) { return ((w & 0xF8) << 8) | ((w >> 5) & 0x7E0) | ((w >> 19) & 0x1F); }
static uint32_t tc_pack_5551(uint32_t w) { return ((w & 0xF8) << 8) | ((w >> 5) & 0x7C0) | ((w >> 18) & 0x3E) | (w >> 31); }
// device texel -> pixel word, bit replication like ImageConverter::convertColorComponentToUint8 (565: alpha 0, 5551: alpha 0 / 0xFF)
static uint32_t tc_expand_4444(uint32_t t)
{
    const uint32_t x = ((t >> 12) & 0xF) | (t & 0x0F00) | ((t & 0x00F0) << 12) | ((t & 0xF) << 24);
    return x | (x << 4);
}
static uint32_t tc_expand_565(uint32_t t)
{
    const uint32_t r = (t >> 11) & 0x1F, g = (t >> 5) & 0x3F, b = t & 0x1F;
    return ((r << 3) | (r >> 2)) | (((g << 2) | (g >> 4)) << 8) | (((b << 3) | (b >> 2)) << 16);
}
static uint32_t tc_expand_5551(uint32_t t)
{
    const uint32_t r = (t >> 11) & 0x1F, g = (t >> 6) & 0x1F, b = (t >> 1) & 0x1F;
    return ((r << 3) | (r >> 2)) | (((g << 3) | (g >> 2)) << 8) | (((b << 3) | (b >> 2)) << 16) | ((t & 1) ? 0xFF000000u : 0);
}
typedef uint32_t (*tc_fn)(uint32_t);
static tc_fn tc_pack_for(uint32_t ipf) { return ipf == IPF_RGB ? tc_pack_565 : ipf == IPF_RGBA1 ? tc_pack_5551 : tc_pack_4444; }
static tc_fn tc_expand_for(uint32_t ipf) { return ipf == IPF_RGB ? tc_expand_565 : ipf == IPF_RGBA1 ? tc_expand_5551 : tc_expand_4444; }

static uint32_t tc_swap_rb(uint32_t w) { return (w & 0xFF00FF00u) | ((w & 0xFF) << 16) | ((w >> 16) & 0xFF); }

// one mip texel from two vertically adjacent texel pairs (a = row 2y words, b = row 2y + 1 words)
static uint32_t tc_mip_texel(tc_fn expand, tc_fn pack, uint32_t a, uint32_t b)
{
    const uint32_t p0 = expand(a & 0xFFFF), p1 = expand(a >> 16), p2 = expand(b & 0xFFFF), p3 = expand(b >> 16);
    const uint32_t e = (p0 & 0x00FF00FFu) + (p1 & 0x00FF00FFu) + (p2 & 0x00FF00FFu) + (p3 & 0x00FF00FFu);                  // R, B lanes
    const uint32_t o = ((p0 >> 8) & 0x00FF00FFu) + ((p1 >> 8) & 0x00FF00FFu) + ((p2 >> 8) & 0x00FF00FFu) + ((p3 >> 8) & 0x00FF00FFu);   // G, A lanes
    return pack(((e >> 2) & 0x00FF00FFu) | (((o >> 2) & 0x00FF00FFu) << 8));
}


// ---- JoyTexPlugin ops (VexRiscv_MinS.v, funct7 / funct3 as in JoyTexPlugin.scala). Host and plain builds use the C model below.
#define JT_SWAP 4
#define JT_ALPHA1 8
#define JT_HI 8
#ifdef JTEX_HW
#define JT_SETFMT(ipf) ({ __asm__ volatile(".insn r 0x0B, 3, 0, x0, %0, x0" :: "r"((ipf) == IPF_RGB ? 1u : (ipf) == IPF_RGBA1 ? 2u : 0u)); })
#define JT_OP(f3, f7, a, b) ({ uint32_t r_; __asm__ volatile(".insn r 0x0B, %1, %2, %0, %3, %4" : "=r"(r_) : "i"(f3), "i"(f7), "r"(a), "r"(b)); r_; })
#else
static uint32_t g_jt_fmt;
#define JT_SETFMT(ipf) (g_jt_fmt = (ipf) == IPF_RGB ? 1u : (ipf) == IPF_RGBA1 ? 2u : 0u)
static uint32_t jt_model(uint32_t f3, uint32_t f7, uint32_t a, uint32_t b)
{
    const uint32_t fmt = f3 == 2 ? (f7 & 3) : g_jt_fmt;
    const tc_fn pack = fmt == 1 ? tc_pack_565 : fmt == 2 ? tc_pack_5551 : tc_pack_4444;
    const tc_fn expand = fmt == 1 ? tc_expand_565 : fmt == 2 ? tc_expand_5551 : tc_expand_4444;
    if (f3 == 0)
    {
        if (f7 & JT_SWAP) { a = tc_swap_rb(a); b = tc_swap_rb(b); }
        if (f7 & JT_ALPHA1) { a |= 0xFF000000u; b |= 0xFF000000u; }
        return pack(a) | (pack(b) << 16);
    }
    if (f3 == 1)
    {
        const uint32_t t = tc_mip_texel(expand, pack, a, b);
        return (f7 & JT_HI) ? t << 16 : t;
    }
    return fmt == 0 ? a : (a >> (8 * fmt)) | (b << (32 - 8 * fmt));
}
#define JT_OP(f3, f7, a, b) jt_model(f3, f7, a, b)
#endif
#define JT_PACK2(f7, a, b) JT_OP(0, f7, a, b)
#define JT_MIPAVG(f7, a, b) JT_OP(1, f7, a, b)
#define JT_FUNNEL(shiftBytes, a, b) JT_OP(2, shiftBytes, a, b)

// ---- kernels. The device format is held in the JoyTexPlugin format register (SETFMT).
// convert: rows of `w` client pixels (w % 8 == 0) at src (stride sstride) -> `w` device texels per row at dst (stride dstride)
// In place in the DMA buffer: output word m only overwrites an input word that was already read (m <= source index).
static void tex_convert_body(uint32_t src, uint32_t dst, uint32_t w, uint32_t h, uint32_t sstride, uint32_t dstride, uint32_t cf)
{
    const uint32_t bpp = cf >= CF_RGB ? 3 : 4;
    const uint32_t swap = cf == CF_BGRA || cf == CF_BGR;
    for (uint32_t y = 0; y < h; y++)
    {
        uint32_t s = src + y * sstride, d = dst + y * dstride;
        for (uint32_t x = 0; x < w;)
        {
            uint32_t n = w - x;
            if (n > 32) { n = 32; }                                         // pixels in this chunk
            dma_fetch(s, bpp == 4 ? n >> 1 : ((n << 1) + n) >> 3);
            if (bpp == 4)
            {
                if (swap)
                {
                    for (uint32_t i = 0; i < n; i += 8)
                    {
                        const uint32_t o0 = JT_PACK2(JT_SWAP, dma_word(i), dma_word(i + 1)), o1 = JT_PACK2(JT_SWAP, dma_word(i + 2), dma_word(i + 3));
                        const uint32_t o2 = JT_PACK2(JT_SWAP, dma_word(i + 4), dma_word(i + 5)), o3 = JT_PACK2(JT_SWAP, dma_word(i + 6), dma_word(i + 7));
                        dma_put(i >> 1, o0); dma_put((i >> 1) + 1, o1); dma_put((i >> 1) + 2, o2); dma_put((i >> 1) + 3, o3);
                    }
                }
                else
                {
                    for (uint32_t i = 0; i < n; i += 8)
                    {
                        const uint32_t o0 = JT_PACK2(0, dma_word(i), dma_word(i + 1)), o1 = JT_PACK2(0, dma_word(i + 2), dma_word(i + 3));
                        const uint32_t o2 = JT_PACK2(0, dma_word(i + 4), dma_word(i + 5)), o3 = JT_PACK2(0, dma_word(i + 6), dma_word(i + 7));
                        dma_put(i >> 1, o0); dma_put((i >> 1) + 1, o1); dma_put((i >> 1) + 2, o2); dma_put((i >> 1) + 3, o3);
                    }
                }
            }
            else
            {
                for (uint32_t i = 0, k = 0; i < n; i += 4, k += 3)
                {
                    const uint32_t w0 = dma_word(k), w1 = dma_word(k + 1), w2 = dma_word(k + 2);
                    const uint32_t p1 = JT_FUNNEL(3, w0, w1), p2 = JT_FUNNEL(2, w1, w2), p3 = JT_FUNNEL(1, w2, 0);
                    if (swap) { dma_put(i >> 1, JT_PACK2(JT_SWAP | JT_ALPHA1, w0, p1)); dma_put((i >> 1) + 1, JT_PACK2(JT_SWAP | JT_ALPHA1, p2, p3)); }
                    else      { dma_put(i >> 1, JT_PACK2(JT_ALPHA1, w0, p1)); dma_put((i >> 1) + 1, JT_PACK2(JT_ALPHA1, p2, p3)); }
                }
            }
            dma_store(d, n >> 2);
            s += bpp == 4 ? n << 2 : (n << 1) + n; d += n * 2; x += n;
        }
    }
}
static void tex_convert(uint32_t src, uint32_t dst, uint32_t w, uint32_t h, uint32_t sstride, uint32_t dstride, uint32_t mode)
{
    JT_SETFMT(mode & 0xFF);
    tex_convert_body(src, dst, w, h, sstride, dstride, (mode >> 8) & 0xFF);
}

// mipmap level: (w, h) device texels (both even, w % 8 == 0) -> (w/2, h/2). Row 2y is copied out of the buffer, row 2y + 1 is processed in place.
static void tex_mip_body(uint32_t src, uint32_t dst, uint32_t w, uint32_t h, uint32_t sstride, uint32_t dstride)
{
    for (uint32_t y = 0; y < h; y += 2)
    {
        uint32_t sa = src + y * sstride, sb = sa + sstride, d = dst + (y >> 1) * dstride;
        for (uint32_t x = 0; x < w;)
        {
            uint32_t n = w - x;
            if (n > 32) { n = 32; }                                         // source texels per row in this chunk (n * 2 bytes)
            uint32_t ra[16];
            dma_fetch(sa, n >> 2);
            for (uint32_t i = 0; i < (n >> 1); i += 4) { ra[i] = dma_word(i); ra[i + 1] = dma_word(i + 1); ra[i + 2] = dma_word(i + 2); ra[i + 3] = dma_word(i + 3); }
            dma_fetch(sb, n >> 2);
            for (uint32_t i = 0; i < (n >> 1); i += 4)
            {
                const uint32_t o0 = JT_MIPAVG(0, ra[i], dma_word(i)) | JT_MIPAVG(JT_HI, ra[i + 1], dma_word(i + 1));
                const uint32_t o1 = JT_MIPAVG(0, ra[i + 2], dma_word(i + 2)) | JT_MIPAVG(JT_HI, ra[i + 3], dma_word(i + 3));
                dma_put(i >> 1, o0); dma_put((i >> 1) + 1, o1);
            }
            dma_store(d, n >> 3);
            sa += n * 2; sb += n * 2; d += n; x += n;
        }
    }
}
static void tex_mip(uint32_t src, uint32_t dst, uint32_t w, uint32_t h, uint32_t sstride, uint32_t dstride, uint32_t ipf)
{
    JT_SETFMT(ipf);
    tex_mip_body(src, dst, w, h, sstride, dstride);
}

// 2x2 block swizzle: linear device texels (w x h, both even, w % 8 == 0) -> per row pair and texel column pair {t(u,v), t(u+1,v), t(u,v+1), t(u+1,v+1)}.
// Row 2y is copied out of the buffer, row 2y + 1 is interleaved in place from the top down (output words 2i, 2i + 1 only overwrite inputs that are already consumed).
static void tex_swizzle(uint32_t src, uint32_t dst, uint32_t w, uint32_t h, uint32_t sstride)
{
    uint32_t d = dst;
    for (uint32_t y = 0; y < h; y += 2)
    {
        const uint32_t sa = src + y * sstride, sb = sa + sstride;
        for (uint32_t x = 0; x < w;)
        {
            uint32_t n = w - x;
            if (n > 32) { n = 32; }
            uint32_t ra[16];
            dma_fetch(sa + x * 2, n >> 2);                                   // n texels = 2n bytes = n / 4 beats
            for (uint32_t i = 0; i < (n >> 1); i += 4) { ra[i] = dma_word(i); ra[i + 1] = dma_word(i + 1); ra[i + 2] = dma_word(i + 2); ra[i + 3] = dma_word(i + 3); }
            dma_fetch(sb + x * 2, n >> 2);
            for (uint32_t i = n >> 1; i > 0; i -= 4)                         // top down, 4 words per round
            {
                const uint32_t b0 = dma_word(i - 1), b1 = dma_word(i - 2), b2 = dma_word(i - 3), b3 = dma_word(i - 4);
                dma_put(2 * i - 1, b0); dma_put(2 * i - 2, ra[i - 1]); dma_put(2 * i - 3, b1); dma_put(2 * i - 4, ra[i - 2]);   // t(u,v+1) | t(u+1,v+1) << 16, then t(u,v) | t(u+1,v) << 16
                dma_put(2 * i - 5, b2); dma_put(2 * i - 6, ra[i - 3]); dma_put(2 * i - 7, b3); dma_put(2 * i - 8, ra[i - 4]);
            }
            dma_store(d, n >> 1);
            d += n * 4; x += n;
        }
    }
}
