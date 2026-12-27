// libGL.so.1 for JoyGPU: the RIXGL library + a minimal GLX 1.2 front end, so X11 GL programs (LWJGL 2 / Minecraft) render on the board.
// X is only used for the window bookkeeping (Xvfb is fine): rendering goes to the JoyGPU scanout, which shows on HDMI.
//  - glXChooseVisual returns a 24 bit TrueColor visual, glXCreateContext a dummy handle, glXMakeCurrent brings the board up once.
//  - The window is stretched to the scanout: glViewport / glScissor are scaled by scanout / window size (linker --wrap).
//  - glXGetProcAddress resolves every exported gl* symbol; for a missing *ARB / *EXT name it tries the core name.
//  - JOYGPU_RES selects the scanout (640 / 960 / 1280, 16:9), JOYGPU_FW / JOYGPU_PAGES the firmware, JOYGLX_STATS=0 silences the
//    fps / load line every 5 s.
#include "GenericMemoryBusConnector.hpp"
#include "JoyGpuStats.hpp"
#include "RIXGL.hpp"
#include "TexOffload.hpp"
#include "VsuBusConnector.hpp"
#include "VsuLinux.hpp"
#include "VsuTexOffload.hpp"
#include "gl.h"
#include "renderer/devicedatauploader/DeviceDataUploader.hpp"
#include "vertexpipeline/VertexPipeline.hpp"
#include "vertexpipeline/VsuMirror.hpp"
#include "renderer/TextureMemoryManager.hpp"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dlfcn.h>
#include <fcntl.h>
#include <memory>
#include <string>
#include <sys/mman.h>
#include <time.h>
#include <unistd.h>

using namespace rr;

namespace
{
// --- the few Xlib pieces GLX needs, resolved at run time (no X headers / libs in the cross sysroot)
typedef struct
{
    void* visual;
    unsigned long visualid;
    int screen;
    int depth;
    int c_class;
    unsigned long red_mask, green_mask, blue_mask;
    int colormap_size;
    int bits_per_rgb;
} XVisualInfoT;
typedef XVisualInfoT* (*XGetVisualInfoF)(void*, long, XVisualInfoT*, int*);
typedef int (*XGetGeometryF)(void*, unsigned long, unsigned long*, int*, int*, unsigned int*, unsigned int*, unsigned int*, unsigned int*);
XGetVisualInfoF pXGetVisualInfo = nullptr;
XGetGeometryF pXGetGeometry = nullptr;
void loadX()
{
    if (pXGetVisualInfo) { return; }
    void* x = dlopen("libX11.so.6", RTLD_NOW | RTLD_GLOBAL);
    if (!x) { std::fprintf(stderr, "joyglx: libX11.so.6: %s\n", dlerror()); return; }
    pXGetVisualInfo = reinterpret_cast<XGetVisualInfoF>(dlsym(x, "XGetVisualInfo"));
    pXGetGeometry = reinterpret_cast<XGetGeometryF>(dlsym(x, "XGetGeometry"));
}

const uint32_t W = [] { const char* r = std::getenv("JOYGPU_RES"); const int v = r ? std::atoi(r) : 1280; return v == 640 ? 640u : v == 960 ? 960u : 1280u; }();
const uint32_t H = W * 9 / 16;
const uint32_t SCAN_MODE = W == 640 ? 0u : W == 960 ? 2u : 1u;

double now()
{
    timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return t.tv_sec + t.tv_nsec * 1e-9;
}

class HostBuffers : public GenericMemoryBusConnector<4, 128 * 1024>
{
public:
    void writeData(const uint8_t, const uint32_t, const uint32_t = 0) override { }
    void readData(const uint8_t, const uint32_t) override { }
    void blockUntilTransferIsComplete() override { }
};

struct Board
{
    std::unique_ptr<vsu::LinuxBoard> board;
    std::unique_ptr<VsuMirror> mirror;
    std::unique_ptr<vsu::VsuBusConnector> conn;
    std::unique_ptr<vsu::VsuTexOffload> off;
    std::unique_ptr<devicedatauploader::DeviceDataUploader> dev;
    std::unique_ptr<vsu::JoyGpuStats> stats;
    vsu::JoyGpuStats::Snapshot s0 {};
    HostBuffers inner;
    volatile uint32_t* gp0 { nullptr };
    bool up { false };
    void* dpy { nullptr };
    unsigned long drawable { 0 };
    unsigned int winW { W }, winH { H };
    double tLast { 0 };
    uint64_t frames { 0 }, framesLast { 0 };
    bool printStats { true };
};
Board& B() { static Board b; return b; }

void windowSize()
{
    Board& b = B();
    if (!pXGetGeometry || !b.dpy || !b.drawable) { return; }
    unsigned long root; int x, y; unsigned int w, h, bw, d;
    if (pXGetGeometry(b.dpy, b.drawable, &root, &x, &y, &w, &h, &bw, &d) && w && h) { b.winW = w; b.winH = h; }
}

bool bringUp()
{
    Board& b = B();
    if (b.up) { return true; }
    const std::string fw = std::getenv("JOYGPU_FW") ? std::getenv("JOYGPU_FW") : "/home/xilinx/r3_full.bin";
    const std::string pages = std::getenv("JOYGPU_PAGES") ? std::getenv("JOYGPU_PAGES") : "/home/xilinx/vsu_pages.bin";
    const int fd = open("/dev/mem", O_RDWR | O_SYNC);
    if (fd < 0) { std::perror("joyglx: /dev/mem (run as root)"); return false; }
    b.gp0 = static_cast<volatile uint32_t*>(mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE, MAP_SHARED, fd, vsu::BoardMap::GP0_BASE));
    if (b.gp0 == MAP_FAILED) { std::perror("joyglx: mmap gp0"); return false; }
    try { b.board = std::make_unique<vsu::LinuxBoard>(fw, pages); }
    catch (const std::exception& e) { std::fprintf(stderr, "joyglx: board: %s\n", e.what()); return false; }
    vsu::gp0ReleaseRaster(b.gp0, true);
    vsu::gp0Scanout(b.gp0, SCAN_MODE);
    b.mirror = std::make_unique<VsuMirror>(b.board->mirrorIo());
    b.conn = std::make_unique<vsu::VsuBusConnector>(b.inner, b.board->ring(), *b.mirror, b.board->idle());
    vsu::VsuBusConnector* c = b.conn.get();
    b.off = std::make_unique<vsu::VsuTexOffload>(b.board->ring(), b.board->texOffloadIo([c] { c->syncRing(); }));
    if (!std::getenv("NO_TEXOFF")) { TexOffload::active() = b.off.get(); }   // as joygpu-doom: NO_TEXOFF=1 = host side texture conversion
    b.dev = std::make_unique<devicedatauploader::DeviceDataUploader>(*b.conn);
    RIXGL::createInstance(*b.dev);
    RIXGL::getInstance().pipeline().setVsuMirror(b.mirror.get());
    RIXGL::getInstance().setRenderResolution(W, H);
    vsu::LinuxBoard* bp = b.board.get();
    b.stats = std::make_unique<vsu::JoyGpuStats>(vsu::JoyGpuStats::Io { [bp](uint32_t i) { return bp->stats(i); }, [bp](uint32_t i, uint32_t v) { bp->statsWrite(i, v); } });
    if (b.stats->present()) { b.s0 = b.stats->snapshot(); }
    b.printStats = !(std::getenv("JOYGLX_STATS") && std::atoi(std::getenv("JOYGLX_STATS")) == 0);
    b.tLast = now();
    b.up = true;
    std::fprintf(stderr, "joyglx: JoyGPU up, scanout %ux%u, GL_VERSION %s\n", W, H, reinterpret_cast<const char*>(glGetString(GL_VERSION)));
    return true;
}

void tearDown()
{
    Board& b = B();
    if (!b.up) { return; }
    glFinish();
    RIXGL::destroy();
    TexOffload::active() = nullptr;
    b.stats.reset(); b.dev.reset(); b.off.reset(); b.conn.reset(); b.mirror.reset(); b.board.reset();
    b.up = false;
}

struct Ctx { int magic; };
Ctx g_ctx { 0x4A47 };
void* g_self = nullptr;
} // namespace

extern "C" {
void __real_glViewport(GLint x, GLint y, GLsizei w, GLsizei h);
void __real_glScissor(GLint x, GLint y, GLsizei w, GLsizei h);
// JOYGLX_SCALE=0.25..1 (default 1): the window maps to a centered W*k x H*k rectangle of the scanout (fewer pixels to fill)
static void outRect(int& ox, int& oy, int& ow, int& oh)
{
    static const float k = [] { const char* e = std::getenv("JOYGLX_SCALE"); const float v = e ? std::strtof(e, nullptr) : 1.0f; return (v >= 0.25f && v <= 1.0f) ? v : 1.0f; }();
    ow = (int)(W * k) & ~1; oh = (int)(H * k) & ~1; ox = ((int)W - ow) / 2; oy = ((int)H - oh) / 2;
}
void __wrap_glViewport(GLint x, GLint y, GLsizei w, GLsizei h)
{
    const Board& b = B();
    int ox, oy, ow, oh; outRect(ox, oy, ow, oh);
    __real_glViewport(ox + x * ow / (GLint)b.winW, oy + y * oh / (GLint)b.winH, w * ow / (GLsizei)b.winW, h * oh / (GLsizei)b.winH);
}
void __wrap_glScissor(GLint x, GLint y, GLsizei w, GLsizei h)
{
    const Board& b = B();
    int ox, oy, ow, oh; outRect(ox, oy, ow, oh);
    __real_glScissor(ox + x * ow / (GLint)b.winW, oy + y * oh / (GLint)b.winH, w * ow / (GLsizei)b.winW, h * oh / (GLsizei)b.winH);
}

// JOYGLX_TRACE=1: log the formats of texture uploads and vertex arrays (first 40 of each kind)
void __real_glTexImage2D(GLenum t, GLint l, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum f, GLenum ty, const void* p);
void __real_glTexSubImage2D(GLenum t, GLint l, GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum ty, const void* p);
void __real_glColorPointer(GLint sz, GLenum ty, GLsizei st, const void* p);
void __real_glTexCoordPointer(GLint sz, GLenum ty, GLsizei st, const void* p);
void __real_glVertexPointer(GLint sz, GLenum ty, GLsizei st, const void* p);
static const float* g_vp = nullptr; static GLsizei g_vst = 0; static const float* g_tp = nullptr; static GLsizei g_tst = 0;
static int trace() { static int t = std::getenv("JOYGLX_TRACE") ? 1 : 0; return t; }
void __wrap_glTexImage2D(GLenum t, GLint l, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum f, GLenum ty, const void* p)
{
    static int n = 0;
    if (trace() && n++ < 40) { const uint8_t* d = static_cast<const uint8_t*>(p); std::fprintf(stderr, "trace: TexImage2D lvl %d ifmt %x %dx%d fmt %x type %x data %02x %02x %02x %02x %02x %02x %02x %02x\n", l, ifmt, w, h, f, ty, d ? d[0] : 0, d ? d[1] : 0, d ? d[2] : 0, d ? d[3] : 0, d ? d[4] : 0, d ? d[5] : 0, d ? d[6] : 0, d ? d[7] : 0); }
    __real_glTexImage2D(t, l, ifmt, w, h, b, f, ty, p);
}
static uint64_t g_texSubCalls = 0;   // perf counter
void __wrap_glTexSubImage2D(GLenum t, GLint l, GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum ty, const void* p)
{
    static int n = 0;
    if (trace() && n++ < 20) { std::fprintf(stderr, "trace: TexSubImage2D lvl %d at %d,%d %dx%d fmt %x type %x\n", l, x, y, w, h, f, ty); }
    g_texSubCalls++;
    // A/B: drop animated texture updates (water / lava / fire) while /tmp/joyglx_notexsub exists (checked once per second)
    static double tChk = 0; static bool skip = false;
    { timespec ts; clock_gettime(CLOCK_MONOTONIC, &ts); const double tn = ts.tv_sec + ts.tv_nsec * 1e-9; if (tn - tChk > 1.0) { tChk = tn; skip = access("/tmp/joyglx_notexsub", F_OK) == 0; } }
    if (skip) { return; }
    __real_glTexSubImage2D(t, l, x, y, w, h, f, ty, p);
}
void __wrap_glColorPointer(GLint sz, GLenum ty, GLsizei st, const void* p)
{
    static int n = 0;
    if (trace() && n++ < 10) { const uint8_t* d = static_cast<const uint8_t*>(p); std::fprintf(stderr, "trace: ColorPointer %d type %x stride %d data %02x %02x %02x %02x\n", sz, ty, st, d[0], d[1], d[2], d[3]); }
    __real_glColorPointer(sz, ty, st, p);
}
void __wrap_glTexCoordPointer(GLint sz, GLenum ty, GLsizei st, const void* p)
{
    if (ty == GL_FLOAT) { g_tp = static_cast<const float*>(p); g_tst = st ? st : sz * 4; }
    static int n = 0;
    if (trace() && n++ < 10) { std::fprintf(stderr, "trace: TexCoordPointer %d type %x stride %d\n", sz, ty, st); }
    __real_glTexCoordPointer(sz, ty, st, p);
}
void __wrap_glVertexPointer(GLint sz, GLenum ty, GLsizei st, const void* p)
{
    if (ty == GL_FLOAT) { g_vp = static_cast<const float*>(p); g_vst = st ? st : sz * 4; }
    static int n = 0;
    if (trace() && n++ < 10) { std::fprintf(stderr, "trace: VertexPointer %d type %x stride %d\n", sz, ty, st); }
    __real_glVertexPointer(sz, ty, st, p);
}

void __real_glNewList(GLuint l, GLenum m);
void __real_glEndList(void);
void __real_glDrawArrays(GLenum m, GLint f, GLsizei c);
void __real_glCallLists(GLsizei n, GLenum t, const void* l);
static GLuint g_curList = 0; static int g_listDraws = 0, g_listVerts = 0;
void __wrap_glNewList(GLuint l, GLenum m) { g_curList = l; g_listDraws = g_listVerts = 0; __real_glNewList(l, m); }
void __wrap_glEndList(void)
{
    static int n = 0;
    if (trace() && n++ < 400) { std::fprintf(stderr, "trace: list %u draws %d verts %d\n", g_curList, g_listDraws, g_listVerts); }
    g_curList = 0; __real_glEndList();
}
void __wrap_glDrawArrays(GLenum m, GLint f, GLsizei c)
{
    if (g_curList) { g_listDraws++; g_listVerts += c; }
    if (g_curList && trace() && (g_curList == 98 || g_curList == 122 || g_curList == 115) && g_vp)
    {   // glyph lists 'a' (97+1), 'y' (121+1), 'r' (114+1): dump the vertices as compiled
        std::fprintf(stderr, "trace: list %u mode %x:", g_curList, m);
        for (int i = f; i < f + c; i++)
        {
            const float* v = reinterpret_cast<const float*>(reinterpret_cast<const char*>(g_vp) + i * g_vst);
            const float* t = g_tp ? reinterpret_cast<const float*>(reinterpret_cast<const char*>(g_tp) + i * g_tst) : nullptr;
            std::fprintf(stderr, " (%g %g %g | %g %g)", v[0], v[1], v[2], t ? t[0] : -1.f, t ? t[1] : -1.f);
        }
        std::fprintf(stderr, "\n");
    }
    __real_glDrawArrays(m, f, c);
}
void __wrap_glCallLists(GLsizei n, GLenum t, const void* l)
{
    static int k = 0;
    if (trace() && k < 30 && t == GL_UNSIGNED_INT)
    {
        GLfloat mv[16], pr[16]; GLint vp[4];
        glGetFloatv(GL_MODELVIEW_MATRIX, mv); glGetFloatv(GL_PROJECTION_MATRIX, pr); glGetIntegerv(GL_VIEWPORT, vp);
        std::fprintf(stderr, "trace: MV"); for (int i = 0; i < 16; i++) { std::fprintf(stderr, " %g", mv[i]); }
        std::fprintf(stderr, " PR"); for (int i = 0; i < 16; i++) { std::fprintf(stderr, " %g", pr[i]); }
        std::fprintf(stderr, " VP %d %d %d %d\n", vp[0], vp[1], vp[2], vp[3]);
    }
    if (trace() && k++ < 30 && t == GL_UNSIGNED_INT) { std::fprintf(stderr, "trace: CallLists %d:", n); for (int i = 0; i < n && i < 40; i++) { std::fprintf(stderr, " %u", static_cast<const GLuint*>(l)[i]); } std::fprintf(stderr, "\n"); }
    // JOYGLX_CL="depth,alpha,blend,cull,tex" disables that state around every glCallLists (bisecting missing glyphs)
    static const char* cl = std::getenv("JOYGLX_CL");
    if (!cl) { __real_glCallLists(n, t, l); return; }
    struct S { const char* k; GLenum e; } st[] = { { "depth", GL_DEPTH_TEST }, { "alpha", GL_ALPHA_TEST }, { "blend", GL_BLEND }, { "cull", GL_CULL_FACE }, { "tex", GL_TEXTURE_2D }, { "fog", GL_FOG }, { "light", GL_LIGHTING } };
    bool was[7];
    for (int i = 0; i < 7; i++) { GLboolean on = 0; glGetBooleanv(st[i].e, &on); was[i] = std::strstr(cl, st[i].k) && on; if (was[i]) { glDisable(st[i].e); } }
    if (k < 30 && trace())
    {
        GLint df = 0, af = 0; GLfloat ar = 0; GLboolean dm = 0;
        glGetIntegerv(GL_DEPTH_FUNC, &df); glGetIntegerv(GL_ALPHA_TEST_FUNC, &af); glGetFloatv(GL_ALPHA_TEST_REF, &ar); glGetBooleanv(GL_DEPTH_WRITEMASK, &dm);
        GLboolean dt = 0; glGetBooleanv(GL_DEPTH_TEST, &dt);
        std::fprintf(stderr, "trace: state depth %d/%d func %x mask %d alpha %d func %x ref %.2f blend %d cull %d tex %d\n", (int)dt, glIsEnabled(GL_DEPTH_TEST), df, dm, glIsEnabled(GL_ALPHA_TEST), af, ar, glIsEnabled(GL_BLEND), glIsEnabled(GL_CULL_FACE), glIsEnabled(GL_TEXTURE_2D));
    }
    GLint dfun = 0; const bool always = std::strstr(cl, "always") != nullptr;
    if (always) { glGetIntegerv(GL_DEPTH_FUNC, &dfun); glDepthFunc(GL_ALWAYS); }
    __real_glCallLists(n, t, l);
    if (always) { glDepthFunc(dfun); }
    for (int i = 0; i < 7; i++) { if (was[i]) { glEnable(st[i].e); } }
}
typedef void (*GlxProc)(void);
__attribute__((visibility("default"))) GlxProc glXGetProcAddressARB(const unsigned char* name)
{
    if (!name) { return nullptr; }
    const char* n = reinterpret_cast<const char*>(name);
    if (!std::strcmp(n, "glViewport")) { return reinterpret_cast<GlxProc>(&__wrap_glViewport); }
    if (!std::strcmp(n, "glScissor")) { return reinterpret_cast<GlxProc>(&__wrap_glScissor); }
    if (!std::strcmp(n, "glTexImage2D")) { return reinterpret_cast<GlxProc>(&__wrap_glTexImage2D); }
    if (!std::strcmp(n, "glTexSubImage2D")) { return reinterpret_cast<GlxProc>(&__wrap_glTexSubImage2D); }
    if (!std::strcmp(n, "glColorPointer")) { return reinterpret_cast<GlxProc>(&__wrap_glColorPointer); }
    if (!std::strcmp(n, "glTexCoordPointer")) { return reinterpret_cast<GlxProc>(&__wrap_glTexCoordPointer); }
    if (!std::strcmp(n, "glVertexPointer")) { return reinterpret_cast<GlxProc>(&__wrap_glVertexPointer); }
    if (!std::strcmp(n, "glNewList")) { return reinterpret_cast<GlxProc>(&__wrap_glNewList); }
    if (!std::strcmp(n, "glEndList")) { return reinterpret_cast<GlxProc>(&__wrap_glEndList); }
    if (!std::strcmp(n, "glDrawArrays")) { return reinterpret_cast<GlxProc>(&__wrap_glDrawArrays); }
    if (!std::strcmp(n, "glCallLists")) { return reinterpret_cast<GlxProc>(&__wrap_glCallLists); }
    if (!g_self)
    {
        Dl_info di;
        if (dladdr(reinterpret_cast<void*>(&glXGetProcAddressARB), &di) && di.dli_fname) { g_self = dlopen(di.dli_fname, RTLD_NOW | RTLD_NOLOAD); }
    }
    void* p = g_self ? dlsym(g_self, n) : nullptr;
    if (!p && std::strncmp(n, "glX", 3) != 0)
    {   // ARB / EXT entry point promoted to core: same signature, use the core name
        const size_t l = std::strlen(n);
        if (l > 3 && (!std::strcmp(n + l - 3, "ARB") || !std::strcmp(n + l - 3, "EXT")))
        {
            std::string c(n, l - 3);
            if (c == "glViewport" || c == "glScissor") { return glXGetProcAddressARB(reinterpret_cast<const unsigned char*>(c.c_str())); }
            p = g_self ? dlsym(g_self, c.c_str()) : nullptr;
        }
    }
    return reinterpret_cast<GlxProc>(p);
}
__attribute__((visibility("default"))) GlxProc glXGetProcAddress(const unsigned char* name) { return glXGetProcAddressARB(name); }

__attribute__((visibility("default"))) XVisualInfoT* glXChooseVisual(void* dpy, int screen, int* attribs)
{
    (void)attribs;
    loadX();
    if (!pXGetVisualInfo) { return nullptr; }
    XVisualInfoT t {};
    t.screen = screen; t.depth = 24; t.c_class = 4;   // TrueColor
    int n = 0;
    XVisualInfoT* v = pXGetVisualInfo(dpy, 0x2 | 0x4 | 0x8, &t, &n);   // VisualScreenMask | VisualDepthMask | VisualClassMask
    return n > 0 ? v : nullptr;
}
__attribute__((visibility("default"))) int glXGetConfig(void*, XVisualInfoT*, int attrib, int* value)
{
    switch (attrib)
    {
    case 1: *value = 1; break;   // GLX_USE_GL
    case 2: *value = 24; break;  // GLX_BUFFER_SIZE
    case 3: *value = 0; break;   // GLX_LEVEL
    case 4: *value = 1; break;   // GLX_RGBA
    case 5: *value = 1; break;   // GLX_DOUBLEBUFFER
    case 6: *value = 0; break;   // GLX_STEREO
    case 7: *value = 0; break;   // GLX_AUX_BUFFERS
    case 8: case 9: case 10: *value = 8; break;   // RED / GREEN / BLUE
    case 11: *value = 0; break;  // ALPHA
    case 12: *value = 24; break; // DEPTH
    case 13: *value = 8; break;  // STENCIL
    default: *value = 0; break;
    }
    return 0;
}
__attribute__((visibility("default"))) void* glXCreateContext(void*, XVisualInfoT*, void*, int) { return &g_ctx; }
__attribute__((visibility("default"))) void glXDestroyContext(void*, void* ctx) { if (ctx == &g_ctx) { tearDown(); } }
__attribute__((visibility("default"))) int glXMakeCurrent(void* dpy, unsigned long drawable, void* ctx)
{
    Board& b = B();
    if (!ctx) { return 1; }
    loadX();
    b.dpy = dpy; b.drawable = drawable;
    windowSize();
    return bringUp() ? 1 : 0;
}
__attribute__((visibility("default"))) void glXSwapBuffers(void*, unsigned long)
{
    Board& b = B();
    if (!b.up) { return; }
    RIXGL::getInstance().swapDisplayList();
    b.frames++;
    const double t = now();
    if (t - b.tLast >= 5.0)
    {
        windowSize();
        if (b.printStats)
        {
            std::fprintf(stderr, "joyglx: %.2f fps (window %ux%u)", (b.frames - b.framesLast) / (t - b.tLast), b.winW, b.winH);
            {   // per second: draws turned into records, glTexSubImage2D calls, texture KB uploaded
                static uint64_t d0 = 0, s0 = 0, u0 = 0;
                const double dt = t - b.tLast;
                std::fprintf(stderr, "  draws/s %.0f  texsub/s %.0f  texKB/s %.0f", (rr::g_mirrorDraws - d0) / dt, (g_texSubCalls - s0) / dt, (rr::g_texUploadBytesTM - u0) / 1024.0 / dt);
                d0 = rr::g_mirrorDraws; s0 = g_texSubCalls; u0 = rr::g_texUploadBytesTM;
            }
            if (b.stats && b.stats->present())
            {
                using J = vsu::JoyGpuStats;
                const auto s1 = b.stats->snapshot();
                const auto l = J::load(b.s0, s1, (s1.cycles - b.s0.cycles) / (t - b.tLast));
                std::fprintf(stderr, "  tri/s %.0f  CC %.0f%%  VSU %.0f%%  RasterIX %.0f%%  mem rd %.0f%% wr %.0f%%  TMU0 %.0f%%", l.trianglesPerSecond,
                    l.percent[J::EV_CC_BUSY], l.percent[J::EV_VSU_BUSY], l.percent[J::EV_CORE_BUSY], l.percent[J::EV_MEM_READ_BEAT], l.percent[J::EV_MEM_WRITE_BEAT], l.percent[J::EV_TMU0]);
                b.s0 = s1;
            }
            std::fprintf(stderr, "\n");
        }
        b.tLast = t; b.framesLast = b.frames;
    }
}
__attribute__((visibility("default"))) void* glXGetCurrentContext(void) { return B().up ? &g_ctx : nullptr; }
__attribute__((visibility("default"))) unsigned long glXGetCurrentDrawable(void) { return B().drawable; }
__attribute__((visibility("default"))) void* glXGetCurrentDisplay(void) { return B().dpy; }
__attribute__((visibility("default"))) int glXIsDirect(void*, void*) { return 1; }
__attribute__((visibility("default"))) int glXQueryExtension(void*, int* e, int* ev) { if (e) { *e = 0; } if (ev) { *ev = 0; } return 1; }
__attribute__((visibility("default"))) int glXQueryVersion(void*, int* maj, int* min) { if (maj) { *maj = 1; } if (min) { *min = 2; } return 1; }
__attribute__((visibility("default"))) const char* glXQueryExtensionsString(void*, int) { return "GLX_ARB_get_proc_address"; }
__attribute__((visibility("default"))) const char* glXGetClientString(void*, int name) { return name == 1 ? "JoyGPU" : name == 2 ? "1.2" : "GLX_ARB_get_proc_address"; }
__attribute__((visibility("default"))) const char* glXQueryServerString(void*, int, int name) { return name == 1 ? "JoyGPU" : name == 2 ? "1.2" : "GLX_ARB_get_proc_address"; }
__attribute__((visibility("default"))) void glXCopyContext(void*, void*, void*, unsigned long) { }
__attribute__((visibility("default"))) unsigned long glXCreateGLXPixmap(void*, XVisualInfoT*, unsigned long) { return 0; }
__attribute__((visibility("default"))) void glXDestroyGLXPixmap(void*, unsigned long) { }
__attribute__((visibility("default"))) void glXUseXFont(unsigned long, int, int, int) { }
__attribute__((visibility("default"))) void glXWaitGL(void) { if (B().up) { glFinish(); } }
__attribute__((visibility("default"))) void glXWaitX(void) { }
} // extern "C"
