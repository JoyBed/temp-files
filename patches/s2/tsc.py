p='/mnt/data/jgpu/rix/lib/gl/renderer/commands/TriangleStreamCmd.hpp'; s=open(p).read()
def rep(a,b):
    global s; assert s.count(a)==1,(a[:60],s.count(a)); s=s.replace(a,b)
rep('#include "renderer/commands/TriangleStreamTypes.hpp"\n','#include "renderer/commands/TriangleStreamTypes.hpp"\n#include "renderer/commands/JgF2X.hpp"\n')
rep("""        m_visible = rasterizer.rasterize(m_buffer[0], triangle);
        m_desc = { m_buffer };
    }""","""        m_visible = rasterizer.rasterize(m_buffer[0], triangle);
        m_desc = { m_buffer };
        m_float = true;
    }""")
rep("""        Rasterizer::increment(cmd.m_buffer[0], lineStart, lineEnd);
        return cmd;""","""        Rasterizer::increment(cmd.m_buffer[0], lineStart, lineEnd);
        cmd.m_float = m_float;
        return cmd;""")
rep("""    PayloadType payload() const { return m_desc; }""","""    // JoyGPU rev3 (SETUP_FIXED): the rasterizer takes fixed point (no float -> fixed converter in the RTL), so a triangle this driver
    // rasterized itself is converted on its way into the display list (bit exact with the old RTL converter, JgF2X.hpp)
    PayloadType payload() const
    {
        if constexpr (RenderConfig::SETUP_FIXED)
        {
            if (m_float)
            {
                m_fixed = m_buffer;
                jg::f2xTriangle(reinterpret_cast<uint32_t*>(m_fixed.data()), sizeof(TrDesc) / 4, RenderConfig::TMU_COUNT > 1,
                    RenderConfig::ENABLE_SEPARATE_SPECULAR, RenderConfig::ENABLE_TEXTURE_3D, RenderConfig::ENABLE_VERTEX_FOG);
                return { m_fixed };
            }
        }
        return m_desc;
    }""")
rep("""        m_visible = rhs.m_visible;
        return *this;""","""        m_visible = rhs.m_visible;
        m_float = rhs.m_float;
        return *this;""")
rep("""    bool m_visible { false };
};""","""    bool m_visible { false };
    bool m_float { false };                  // m_buffer holds the float descriptor of rasterize() (converted in payload())
    mutable PayloadBuffer m_fixed;
};""")
open(p,'w').write(s)
