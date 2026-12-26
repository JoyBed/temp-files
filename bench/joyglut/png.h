/* joyglut: the libpng simplified API subset readtex.c uses, on top of stb_image (no libpng / zlib in the cross sysroot) */
#ifndef JOYGLUT_PNG_H
#define JOYGLUT_PNG_H
#define STB_IMAGE_IMPLEMENTATION
#define STBI_ONLY_PNG
#define STBI_NO_STDIO_WRAP
#include "stb_image.h"
#include <string.h>
#define PNG_IMAGE_VERSION 1
#define PNG_FORMAT_FLAG_ALPHA 1u
#define PNG_FORMAT_RGB 2u
#define PNG_FORMAT_RGBA 3u
typedef struct { unsigned version, width, height, format, flags; unsigned char* pix; int comp; } png_image;
static int png_image_begin_read_from_file(png_image* im, const char* name)
{
    int w, h, c;
    im->pix = stbi_load(name, &w, &h, &c, 0);
    if (!im->pix) { return 0; }
    im->width = (unsigned)w; im->height = (unsigned)h; im->comp = c;
    im->flags = (c == 2 || c == 4) ? PNG_FORMAT_FLAG_ALPHA : 0u;
    return 1;
}
static int png_image_finish_read(png_image* im, const void* bg, void* out, int stride, void* cmap)
{
    (void)bg; (void)cmap;
    const int oc = im->format == PNG_FORMAT_RGBA ? 4 : 3, as = stride < 0 ? -stride : stride;
    for (unsigned y = 0; y < im->height; y++)
    {
        unsigned char* d = (unsigned char*)out + (size_t)(stride < 0 ? im->height - 1 - y : y) * as;
        const unsigned char* s = im->pix + (size_t)y * im->width * im->comp;
        for (unsigned x = 0; x < im->width; x++, s += im->comp, d += oc)
        {
            const int g = im->comp < 3;
            d[0] = s[0]; d[1] = g ? s[0] : s[1]; d[2] = g ? s[0] : s[2];
            if (oc == 4) { d[3] = (im->comp == 4) ? s[3] : (im->comp == 2) ? s[1] : 255; }
        }
    }
    return 1;
}
static void png_image_free(png_image* im) { if (im->pix) { stbi_image_free(im->pix); im->pix = 0; } }
#endif
