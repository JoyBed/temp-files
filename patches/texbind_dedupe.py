#!/usr/bin/env python3
"""texbind_dedupe.py <rix/lib/gl>: Renderer::useTexture skips a rebind that changes nothing.

CC profile (Minecraft in-world): TEXTURE_CMD = 12 % of the control core, ~730 per second at ~21.8k cycles each.
Nearly every draw re-sent the same texture binding (TextureStreamCmd with the page list + TMU register), and every
glTexSubImage2D added another rebind. Cache per texture unit: (texture id, hash of the page list, TMU register value).
Invalidated on any texture update, any direct TMU register write, and at the start of every display list / frame.
"""
import sys
gl = sys.argv[1]


def patch(path, a, b, count=1):
    s = open(path).read()
    assert s.count(a) == count, (path, a[:70], s.count(a))
    open(path, 'w').write(s.replace(a, b))


R = f'{gl}/renderer'
# cache member + invalidate on texture updates
patch(f'{R}/Renderer.hpp',
      '    bool updateTexture(const uint16_t texId, const TextureObject& textureObject) { return m_textureManager.updateTexture(texId, textureObject); }',
      '    bool updateTexture(const uint16_t texId, const TextureObject& textureObject) { invalidateTexBind(); return m_textureManager.updateTexture(texId, textureObject); }\n'
      '    // JoyBed: last binding sent per texture unit, so an identical rebind can be skipped (TEXTURE_CMD costs ~22k CC cycles)\n'
      '    struct TexBindCache { int32_t texId { -1 }; uint64_t key { 0 }; };\n'
      '    std::array<TexBindCache, 16> m_texBind {};\n'
      '    void invalidateTexBind() { for (auto& c : m_texBind) { c.texId = -1; } }')

# useTexture: skip when (texId, pages, register) match the last binding of this unit
patch(f'{R}/Renderer.cpp',
      '''    const tcb::span<const std::size_t> pages = m_textureManager.getPages(texId);
    ret = ret && addCommand(TextureStreamCmd { tmu, pages });

    TmuTextureReg reg = m_textureManager.getTmuConfig(texId);
    reg.setTmu(tmu);
    ret = ret && writeReg(reg);''',
      '''    const tcb::span<const std::size_t> pages = m_textureManager.getPages(texId);
    TmuTextureReg reg = m_textureManager.getTmuConfig(texId);
    reg.setTmu(tmu);
    uint64_t key = 1469598103934665603ull;                       // FNV-1a over the page list and the register value
    for (const std::size_t p : pages) { key = (key ^ static_cast<uint64_t>(p)) * 1099511628211ull; }
    key = (key ^ static_cast<uint64_t>(reg.serialize())) * 1099511628211ull;
    TexBindCache* bc = tmu < m_texBind.size() ? &m_texBind[tmu] : nullptr;
    if (!(bc && bc->texId == static_cast<int32_t>(texId) && bc->key == key))
    {
        ret = ret && addCommand(TextureStreamCmd { tmu, pages });
        ret = ret && writeReg(reg);
        if (bc && ret) { bc->texId = static_cast<int32_t>(texId); bc->key = key; }
    }''')

# a direct TMU register write (wrap / filter changes) makes the cached binding stale
patch(f'{R}/Renderer.cpp',
      '''    if (tmu >= RenderConfig::TMU_COUNT) { return true; }          // multipass unit without hardware: the texture manager holds the state, the pass writes it to a TMU
    tmuConfig.setTmu(tmu);''',
      '''    if (tmu >= RenderConfig::TMU_COUNT) { return true; }          // multipass unit without hardware: the texture manager holds the state, the pass writes it to a TMU
    if (tmu < m_texBind.size()) { m_texBind[tmu].texId = -1; }
    tmuConfig.setTmu(tmu);''')

# every new display list starts without assumptions
patch(f'{R}/Renderer.cpp',
      'void Renderer::initNewFrame(const bool swapScreen)\n{\n',
      'void Renderer::initNewFrame(const bool swapScreen)\n{\n    invalidateTexBind();\n')
print('patched')
