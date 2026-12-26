// joyglut: minimal GLUT for the JoyGPU board (rev3 fabric), so unmodified GLUT programs (Mesa demos) run as benchmarks.
// Window = scanout at JOYGPU_RES (640 / 960 / 1280 wide, 16:9). The main loop calls idle + display until JOYGLUT_SECONDS (default 20) pass,
// then prints the frame rate and exits. JOYGLUT_KEYS = keys fed to the keyboard callback once at start (e.g. "a" to toggle animation).
#include "GenericMemoryBusConnector.hpp"
#include "JoyGpuStats.hpp"
#include "RIXGL.hpp"
#include "TexOffload.hpp"
#include "VsuBusConnector.hpp"
#include "VsuLinux.hpp"
#include "VsuTexOffload.hpp"
#include "renderer/devicedatauploader/DeviceDataUploader.hpp"
#include "vertexpipeline/VertexPipeline.hpp"
#include <GL/glut.h>
#include <GL/glew.h>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fcntl.h>
#include <memory>
#include <string>
#include <sys/mman.h>
#include <time.h>
#include <unistd.h>
#include <vector>

using namespace rr;

namespace
{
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

struct State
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
    void (*display)() { nullptr };
    void (*reshape)(int, int) { nullptr };
    void (*idle)() { nullptr };
    void (*keyboard)(unsigned char, int, int) { nullptr };
    void (*special)(int, int, int) { nullptr };
    void (*visibility)(int) { nullptr };
    struct Timer { double at; void (*f)(int); int v; };
    std::vector<Timer> timers;
    bool redisplay { true };
    bool created { false };
    double t0 { 0 }, tLast { 0 };
    uint64_t frames { 0 }, framesLast { 0 };
    double seconds { 20 };
    std::string name { "glut" };
};
State& S() { static State s; return s; }

void report(const bool final)
{
    State& s = S();
    const double t = now();
    if (final)
    {
        const double dt = t - s.t0;
        std::printf("[joyglut] %s: %llu frames in %.2f s = %.2f fps (%ux%u)\n", s.name.c_str(), (unsigned long long)s.frames, dt, dt > 0 ? s.frames / dt : 0.0, W, H);
        if (s.stats && s.stats->present())
        {
            using J = vsu::JoyGpuStats;
            const auto s1 = s.stats->snapshot();
            const double clk = (s1.cycles - s.s0.cycles) / dt;
            const auto l = J::load(s.s0, s1, clk);
            std::printf("[joyglut] %s: tri/s %.0f  CC %.0f%%  VSU %.0f%%  RasterIX %.0f%% (raster %.0f%%, stall %.0f%%)  mem rd %.0f%% wr %.0f%%  TMU0 %.0f%%\n", s.name.c_str(),
                l.trianglesPerSecond, l.percent[J::EV_CC_BUSY], l.percent[J::EV_VSU_BUSY], l.percent[J::EV_CORE_BUSY], l.percent[J::EV_RASTERIZER],
                l.percent[J::EV_RASTERIZER_STALL], l.percent[J::EV_MEM_READ_BEAT], l.percent[J::EV_MEM_WRITE_BEAT], l.percent[J::EV_TMU0]);
        }
        std::fflush(stdout);
        return;
    }
    if (t - s.tLast >= 5.0)
    {
        std::printf("[joyglut] %s: %.2f fps\n", s.name.c_str(), (s.frames - s.framesLast) / (t - s.tLast));
        std::fflush(stdout);
        s.tLast = t;
        s.framesLast = s.frames;
    }
}
} // namespace

extern "C" {

unsigned char glewExperimental = 1;
unsigned int glewInit(void) { return GLEW_OK; }
unsigned char glewIsSupported(const char* name)
{
    if (!name) { return 0; }
    // "GL_VERSION_2_0 GL_ARB_foo": every listed name must be supported
    std::string all(name);
    const char* ext = reinterpret_cast<const char*>(glGetString(GL_EXTENSIONS));
    const std::string exts = std::string(" ") + (ext ? ext : "") + " ";
    size_t p = 0;
    while (p < all.size())
    {
        while (p < all.size() && all[p] == ' ') { p++; }
        size_t e = all.find(' ', p);
        if (e == std::string::npos) { e = all.size(); }
        const std::string n = all.substr(p, e - p);
        p = e;
        if (n.empty()) { continue; }
        if (n.rfind("GL_VERSION_", 0) == 0) { const int maj = n[11] - '0', min = n.size() > 13 ? n[13] - '0' : 0; if (maj * 10 + min > 20) { return 0; } continue; }
        if (exts.find(" " + n + " ") == std::string::npos) { return 0; }
    }
    return 1;
}
const unsigned char* glewGetErrorString(unsigned int) { return reinterpret_cast<const unsigned char*>("no error"); }
const unsigned char* glewGetString(unsigned int) { return reinterpret_cast<const unsigned char*>("joyglut"); }

void glutInit(int* argc, char** argv)
{
    State& s = S();
    if (argv && argc && *argc > 0) { const char* b = std::strrchr(argv[0], '/'); s.name = b ? b + 1 : argv[0]; }
    if (const char* e = std::getenv("JOYGLUT_SECONDS")) { s.seconds = std::atof(e); }
}
void glutInitDisplayMode(unsigned int) { }
void glutInitDisplayString(const char*) { }
void glutInitWindowSize(int, int) { }
void glutInitWindowPosition(int, int) { }

int glutCreateWindow(const char* title)
{
    State& s = S();
    if (s.created) { return 1; }
    const std::string fw = std::getenv("JOYGPU_FW") ? std::getenv("JOYGPU_FW") : "/home/xilinx/r3_full.bin";
    const std::string pages = std::getenv("JOYGPU_PAGES") ? std::getenv("JOYGPU_PAGES") : "/home/xilinx/vsu_pages.bin";
    const int fd = open("/dev/mem", O_RDWR | O_SYNC);
    if (fd < 0) { std::perror("/dev/mem"); std::exit(1); }
    s.gp0 = static_cast<volatile uint32_t*>(mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE, MAP_SHARED, fd, vsu::BoardMap::GP0_BASE));
    if (s.gp0 == MAP_FAILED) { std::perror("mmap gp0"); std::exit(1); }
    try { s.board = std::make_unique<vsu::LinuxBoard>(fw, pages); }
    catch (const std::exception& e) { std::fprintf(stderr, "board: %s\n", e.what()); std::exit(2); }
    vsu::gp0ReleaseRaster(s.gp0, true);
    vsu::gp0Scanout(s.gp0, SCAN_MODE);
    s.mirror = std::make_unique<VsuMirror>(s.board->mirrorIo());
    s.conn = std::make_unique<vsu::VsuBusConnector>(s.inner, s.board->ring(), *s.mirror, s.board->idle());
    vsu::VsuBusConnector* c = s.conn.get();
    s.off = std::make_unique<vsu::VsuTexOffload>(s.board->ring(), s.board->texOffloadIo([c] { c->syncRing(); }));
    if (!std::getenv("NO_TEXOFF")) { TexOffload::active() = s.off.get(); }   // as joygpu-doom: NO_TEXOFF=1 = host side texture conversion
    s.dev = std::make_unique<devicedatauploader::DeviceDataUploader>(*s.conn);
    RIXGL::createInstance(*s.dev);
    RIXGL::getInstance().pipeline().setVsuMirror(s.mirror.get());
    RIXGL::getInstance().setRenderResolution(W, H);
    glViewport(0, 0, W, H);
    vsu::LinuxBoard* bp = s.board.get();
    s.stats = std::make_unique<vsu::JoyGpuStats>(vsu::JoyGpuStats::Io { [bp](uint32_t i) { return bp->stats(i); }, [bp](uint32_t i, uint32_t v) { bp->statsWrite(i, v); } });
    std::printf("[joyglut] '%s' %ux%u, GL_VERSION %s, GLSL %s\n", title ? title : "", W, H, glGetString(GL_VERSION), glGetString(0x8B8C));
    std::fflush(stdout);
    s.created = true;
    return 1;
}
void glutDestroyWindow(int) { }
void glutSetWindow(int) { }
int glutGetWindow(void) { return 1; }
void glutSetWindowTitle(const char*) { }
void glutFullScreen(void) { }
void glutReshapeWindow(int, int) { }
void glutPositionWindow(int, int) { }
void glutShowWindow(void) { }
void glutHideWindow(void) { }
void glutSetCursor(int) { }
void glutDisplayFunc(void (*f)(void)) { S().display = f; }
void glutReshapeFunc(void (*f)(int, int)) { S().reshape = f; }
void glutKeyboardFunc(void (*f)(unsigned char, int, int)) { S().keyboard = f; }
void glutKeyboardUpFunc(void (*)(unsigned char, int, int)) { }
void glutSpecialFunc(void (*f)(int, int, int)) { S().special = f; }
void glutSpecialUpFunc(void (*)(int, int, int)) { }
void glutMouseFunc(void (*)(int, int, int, int)) { }
void glutMotionFunc(void (*)(int, int)) { }
void glutPassiveMotionFunc(void (*)(int, int)) { }
void glutVisibilityFunc(void (*f)(int)) { S().visibility = f; }
void glutEntryFunc(void (*)(int)) { }
void glutIdleFunc(void (*f)(void)) { S().idle = f; }
void glutTimerFunc(unsigned int ms, void (*f)(int), int v) { S().timers.push_back({ now() + ms * 1e-3, f, v }); }
void glutPostRedisplay(void) { S().redisplay = true; }
int glutGetModifiers(void) { return 0; }
int glutExtensionSupported(const char* name) { return glewIsSupported(name); }
int glutCreateMenu(void (*)(int)) { return 1; }
void glutAddMenuEntry(const char*, int) { }
void glutAttachMenu(int) { }
void glutBitmapCharacter(void*, int) { }
int glutBitmapWidth(void*, int) { return 8; }
void glutStrokeCharacter(void*, int) { }

int glutGet(GLenum what)
{
    switch (what)
    {
    case GLUT_ELAPSED_TIME: return static_cast<int>((now() - S().t0) * 1000.0);
    case GLUT_WINDOW_WIDTH: case GLUT_SCREEN_WIDTH: return W;
    case GLUT_WINDOW_HEIGHT: case GLUT_SCREEN_HEIGHT: return H;
    case GLUT_WINDOW_DEPTH_SIZE: return 16;
    case GLUT_WINDOW_STENCIL_SIZE: return 8;
    case GLUT_WINDOW_RED_SIZE: case GLUT_WINDOW_GREEN_SIZE: case GLUT_WINDOW_BLUE_SIZE: return 5;
    case GLUT_WINDOW_DOUBLEBUFFER: case GLUT_DISPLAY_MODE_POSSIBLE: return 1;
    default: return 0;
    }
}

void glutSwapBuffers(void)
{
    RIXGL::getInstance().swapDisplayList();
    S().frames++;
    report(false);
}

void glutMainLoop(void)
{
    State& s = S();
    s.t0 = s.tLast = now();
    if (s.stats && s.stats->present()) { s.s0 = s.stats->snapshot(); }
    if (s.visibility) { s.visibility(GLUT_VISIBLE); }
    if (s.reshape) { s.reshape(W, H); } else { glViewport(0, 0, W, H); }
    if (const char* k = std::getenv("JOYGLUT_KEYS")) { for (; *k; k++) { if (s.keyboard) { s.keyboard(static_cast<unsigned char>(*k), 0, 0); } } }
    while (now() - s.t0 < s.seconds)
    {
        const double t = now();
        for (size_t i = 0; i < s.timers.size();)
        {
            if (s.timers[i].at <= t) { const auto tm = s.timers[i]; s.timers.erase(s.timers.begin() + i); tm.f(tm.v); }
            else { i++; }
        }
        if (s.idle) { s.idle(); }
        // GLUT benchmarks redraw continuously: display every iteration (demos without an idle func would otherwise draw once)
        if (s.display) { s.redisplay = false; s.display(); }
    }
    glFinish();
    report(true);
    // tear down in order (the board destructor holds the CC / RasterIX and turns the MMU off), then skip the static destructors
    RIXGL::destroy();
    TexOffload::active() = nullptr;
    s.stats.reset(); s.dev.reset(); s.off.reset(); s.conn.reset(); s.mirror.reset(); s.board.reset();
    std::fflush(stdout);
    _exit(0);
}

// --- GLUT geometry (sphere, cube, torus, cone: immediate mode, as freeglut)
void glutSolidSphere(GLdouble r, GLint slices, GLint stacks)
{
    GLUquadric* q = gluNewQuadric();
    gluQuadricNormals(q, GLU_SMOOTH);
    gluSphere(q, r, slices, stacks);
    gluDeleteQuadric(q);
}
void glutWireSphere(GLdouble r, GLint slices, GLint stacks) { glutSolidSphere(r, slices, stacks); }
void glutSolidCube(GLdouble sz)
{
    static const GLfloat n[6][3] = { { -1, 0, 0 }, { 0, 1, 0 }, { 1, 0, 0 }, { 0, -1, 0 }, { 0, 0, 1 }, { 0, 0, -1 } };
    static const GLint f[6][4] = { { 0, 1, 2, 3 }, { 3, 2, 6, 7 }, { 7, 6, 5, 4 }, { 4, 5, 1, 0 }, { 5, 6, 2, 1 }, { 7, 4, 0, 3 } };
    GLfloat v[8][3];
    v[0][0] = v[1][0] = v[2][0] = v[3][0] = -sz / 2; v[4][0] = v[5][0] = v[6][0] = v[7][0] = sz / 2;
    v[0][1] = v[1][1] = v[4][1] = v[5][1] = -sz / 2; v[2][1] = v[3][1] = v[6][1] = v[7][1] = sz / 2;
    v[0][2] = v[3][2] = v[4][2] = v[7][2] = -sz / 2; v[1][2] = v[2][2] = v[5][2] = v[6][2] = sz / 2;
    for (int i = 5; i >= 0; i--)
    {
        glBegin(GL_QUADS);
        glNormal3fv(n[i]);
        for (int k = 0; k < 4; k++) { glVertex3fv(v[f[i][k]]); }
        glEnd();
    }
}
void glutWireCube(GLdouble s) { glutSolidCube(s); }
void glutSolidTorus(GLdouble ri, GLdouble ro, GLint sides, GLint rings)
{
    const double pi2 = 6.283185307179586;
    for (int i = 0; i < rings; i++)
    {
        const double t0 = i * pi2 / rings, t1 = (i + 1) * pi2 / rings;
        glBegin(GL_QUAD_STRIP);
        for (int j = 0; j <= sides; j++)
        {
            const double p = j * pi2 / sides, cp = std::cos(p), sp = std::sin(p);
            for (int k = 0; k < 2; k++)
            {
                const double t = k ? t1 : t0, ct = std::cos(t), st = std::sin(t);
                glNormal3d(ct * cp, st * cp, sp);
                glVertex3d(ct * (ro + ri * cp), st * (ro + ri * cp), ri * sp);
            }
        }
        glEnd();
    }
}
void glutSolidCone(GLdouble base, GLdouble height, GLint slices, GLint stacks)
{
    GLUquadric* q = gluNewQuadric();
    gluCylinder(q, base, 0.0, height, slices, stacks);
    gluDeleteQuadric(q);
}
void glutSolidTeapot(GLdouble s) { glutSolidSphere(s, 24, 16); }   // no teapot patches: a sphere of the same size
void glutWireTeapot(GLdouble s) { glutSolidTeapot(s); }

} // extern "C"
