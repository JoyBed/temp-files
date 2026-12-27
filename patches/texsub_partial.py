#!/usr/bin/env python3
"""texsub_partial.py <rix/lib/gl>: glTexSubImage2D uploads only the texture pages its rectangle touches.

Before: every glTexSubImage2D (Minecraft animates water/lava/fire tiles in the 256x256 terrain atlas every tick)
marked ALL pages of the texture dirty -> the whole atlas (128 KB+ at 16 bpp) went through the ring per update.
After: impl_glTexSubImage2D records the byte range of the rectangle (linear level layout, 16-bit device pixels);
TextureMemoryManager's in-place update marks only the 4 KB pages covering those ranges. Mipmapped textures
(the mip chain is regenerated) and anything unrecorded still upload in full.
"""
import sys
gl = sys.argv[1]


def patch(path, a, b, count=1):
    s = open(path).read()
    assert s.count(a) == count, (path, a[:60], s.count(a))
    open(path, 'w').write(s.replace(a, b))


# 1) TextureObject: dirty byte ranges (cleared by the renderer once consumed)
patch(f'{gl}/renderer/TextureObject.hpp',
      'struct TextureObject\n{\n',
      'struct TextureObject\n{\n'
      '    // JoyBed: byte ranges (whole-texture byte offsets, all levels concatenated) written by glTexSubImage* since the last\n'
      '    // upload; empty = upload everything. dirtyAll forces a full upload (e.g. the mip chain was regenerated).\n'
      '    std::vector<std::pair<uint32_t, uint32_t>> dirtyBytes {};\n'
      '    bool dirtyAll { false };\n')

# 2) impl_glTexSubImage2D: record the rectangle's byte range
patch(f'{gl}/opengl/glTexSubImage.cpp',
      '        RIXGL::getInstance().mipMapGenerator().generateMipMap(RIXGL::getInstance().pipeline().texture().getTexture(), level);\n    }\n}\n',
      '        RIXGL::getInstance().mipMapGenerator().generateMipMap(RIXGL::getInstance().pipeline().texture().getTexture(), level);\n'
      '        // JoyBed: remember which bytes changed, so only those texture pages are uploaded\n'
      '        if (texObj.getLevels() > 1 || texObj.dirtyBytes.size() >= 64) { texObj.dirtyAll = true; }\n'
      '        else\n'
      '        {\n'
      '            uint32_t base = 0;\n'
      '            for (GLint l = 0; l < level; l++) { base += static_cast<uint32_t>(texObj.getSizeInBytes(l)); }\n'
      '            const uint32_t w = static_cast<uint32_t>(texObj.getWidth(level));\n'
      '            const uint32_t bpp = static_cast<uint32_t>(texObj.getSizeInBytes(level) / (w * texObj.getHeight(level)));\n'
      '            const uint32_t s0 = base + (static_cast<uint32_t>(yoffset) * w + static_cast<uint32_t>(xoffset)) * bpp;\n'
      '            const uint32_t s1 = base + ((static_cast<uint32_t>(yoffset + height) - 1) * w + static_cast<uint32_t>(xoffset + width)) * bpp;\n'
      '            texObj.dirtyBytes.emplace_back(s0, s1);\n'
      '        }\n'
      '    }\n}\n')

# 3) TextureMemoryManager in-place update: mark only the pages covering the recorded ranges
patch(f'{gl}/renderer/TextureMemoryManager.hpp',
      '                for (std::size_t j = 0; j < cur.pages; j++) { m_pageTable[cur.pageTable[j]].requiresUpload = true; }\n',
      '                if (!textureObject.dirtyAll && !textureObject.dirtyBytes.empty())\n'
      '                {\n'
      '                    for (const auto& [b0, b1] : textureObject.dirtyBytes)\n'
      '                    {\n'
      '                        for (std::size_t j = b0 / RenderConfig::TEXTURE_PAGE_SIZE; j <= (b1 - 1) / RenderConfig::TEXTURE_PAGE_SIZE && j < cur.pages; j++)\n'
      '                        {\n'
      '                            m_pageTable[cur.pageTable[j]].requiresUpload = true;\n'
      '                        }\n'
      '                    }\n'
      '                }\n'
      '                else\n'
      '                {\n'
      '                    for (std::size_t j = 0; j < cur.pages; j++) { m_pageTable[cur.pageTable[j]].requiresUpload = true; }\n'
      '                }\n'
      '                cur.textures.dirtyBytes.clear();\n'
      '                cur.textures.dirtyAll = false;\n')
print('patched')
