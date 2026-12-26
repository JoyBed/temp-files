/* texreuse: Minecraft's RenderEngine uploads every texture from ONE reused buffer. Upload texture A (red/white checker) from buf, then
   refill buf with texture B (green/blue checker) and upload it; draw A left, B right. A must stay red/white. Also a 16x16 texture
   (Minecraft's dirt size) drawn with a GL_UNSIGNED_BYTE grey 0x40 colour array, modulate, stride 32. */
#include <GL/glut.h>
#include <string.h>
#include <stdlib.h>
static int IF = GL_RGBA, SZ = 256;
static unsigned char buf[256 * 256 * 4];
static GLuint tex[3];
static void fill(int w, unsigned a, unsigned b)
{
    for (int y = 0; y < w; y++) for (int x = 0; x < w; x++) { unsigned c = ((x / 8 + y / 8) & 1) ? a : b; unsigned char* p = buf + (y * w + x) * 4; p[0] = (c >> 16) & 255; p[1] = (c >> 8) & 255; p[2] = c & 255; p[3] = 255; }
}
static void upload(GLuint t, int w)
{
    glBindTexture(GL_TEXTURE_2D, t);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, IF, w, w, 0, GL_RGBA, GL_UNSIGNED_BYTE, buf);
}
typedef struct { float x, y, z, u, v; unsigned char c[4]; float pad[2]; } V;
static void display(void)
{
    static int init = 0;
    if (!init)
    {
        glGenTextures(3, tex);
        if (getenv("TEX_IF")) IF = (int)strtol(getenv("TEX_IF"), 0, 0); if (getenv("TEX_SZ")) SZ = atoi(getenv("TEX_SZ"));
        fill(SZ, 0xFF0000, 0xFFFFFF); upload(tex[0], SZ);
        if (!getenv("TEX_ONLY_A")) { fill(SZ, 0x00FF00, 0x0000FF); upload(tex[1], SZ); }
        for (int y = 0; y < 16; y++) for (int x = 0; x < 16; x++) { unsigned char* p = buf + (y * 16 + x) * 4; p[0] = 0xb9; p[1] = 0x85; p[2] = 0x5c; p[3] = 255; }
        upload(tex[2], 16);
        memset(buf, 0x77, sizeof(buf));
        init = 1;
    }
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, 3, 0, 1, -1, 1); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glEnable(GL_TEXTURE_2D); glColor4f(1, 1, 1, 1);
    const int nq = getenv("TEX_ONLY_A") ? 1 : 2;
    for (int i = 0; i < nq; i++)
    {
        glBindTexture(GL_TEXTURE_2D, tex[i]);
        glBegin(GL_QUADS); glTexCoord2f(0, 0); glVertex2f(i + 0.05f, 0.05f); glTexCoord2f(1, 0); glVertex2f(i + 0.95f, 0.05f); glTexCoord2f(1, 1); glVertex2f(i + 0.95f, 0.95f); glTexCoord2f(0, 1); glVertex2f(i + 0.05f, 0.95f); glEnd();
    }
    if (getenv("TEX_ONLY_A")) { glutSwapBuffers(); return; }
    V v[4]; memset(v, 0, sizeof(v));
    float p[4][4] = { { 2.05f, 0.05f, 0, 0 }, { 2.95f, 0.05f, 4, 0 }, { 2.95f, 0.95f, 4, 4 }, { 2.05f, 0.95f, 0, 4 } };
    for (int k = 0; k < 4; k++) { v[k].x = p[k][0]; v[k].y = p[k][1]; v[k].u = p[k][2]; v[k].v = p[k][3]; v[k].c[0] = v[k].c[1] = v[k].c[2] = 0x40; v[k].c[3] = 255; }
    glBindTexture(GL_TEXTURE_2D, tex[2]);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glEnableClientState(GL_VERTEX_ARRAY); glEnableClientState(GL_TEXTURE_COORD_ARRAY); glEnableClientState(GL_COLOR_ARRAY);
    glVertexPointer(3, GL_FLOAT, 32, &v[0].x); glTexCoordPointer(2, GL_FLOAT, 32, &v[0].u); glColorPointer(4, GL_UNSIGNED_BYTE, 32, v[0].c);
    glDrawArrays(GL_QUADS, 0, 4);
    glDisableClientState(GL_VERTEX_ARRAY); glDisableClientState(GL_TEXTURE_COORD_ARRAY); glDisableClientState(GL_COLOR_ARRAY);
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("texreuse"); glutDisplayFunc(display); glutMainLoop(); return 0; }
