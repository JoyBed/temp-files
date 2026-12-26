/* ubcolor: 4 quads through vertex arrays with interleaved float position + GL_UNSIGNED_BYTE colour (stride 32, like Minecraft's
   Tessellator): red, green, blue, grey 0x40. Left half: colour arrays, right half: glColor4ub immediate (reference). */
#include <GL/glut.h>
#include <string.h>
#include <stdio.h>
typedef struct { float x, y, z, u, v; unsigned char c[4]; float pad[2]; } V;   /* 32 bytes */
static V vb[16];
static void quad(int i, float x0, float y0, float x1, float y1, unsigned r, unsigned g, unsigned b)
{
    float p[4][2] = { { x0, y0 }, { x1, y0 }, { x1, y1 }, { x0, y1 } };
    for (int k = 0; k < 4; k++) { V* v = &vb[i * 4 + k]; memset(v, 0, sizeof(*v)); v->x = p[k][0]; v->y = p[k][1]; v->c[0] = r; v->c[1] = g; v->c[2] = b; v->c[3] = 255; }
}
static void display(void)
{
    static const unsigned col[4][3] = { { 255, 0, 0 }, { 0, 255, 0 }, { 0, 0, 255 }, { 0x40, 0x40, 0x40 } };
    glClearColor(1, 1, 1, 1); glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, 4, 0, 2, -1, 1); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    for (int i = 0; i < 4; i++) { quad(i, 0.1f, i * 0.5f + 0.05f, 1.9f, i * 0.5f + 0.45f, col[i][0], col[i][1], col[i][2]); }
    glEnableClientState(GL_VERTEX_ARRAY); glEnableClientState(GL_COLOR_ARRAY);
    glVertexPointer(3, GL_FLOAT, 32, &vb[0].x); glColorPointer(4, GL_UNSIGNED_BYTE, 32, vb[0].c);
    glDrawArrays(GL_QUADS, 0, 16);
    glDisableClientState(GL_COLOR_ARRAY); glDisableClientState(GL_VERTEX_ARRAY);
    for (int i = 0; i < 4; i++)
    {
        glColor4ub(col[i][0], col[i][1], col[i][2], 255);
        glBegin(GL_QUADS); glVertex2f(2.1f, i * 0.5f + 0.05f); glVertex2f(3.9f, i * 0.5f + 0.05f); glVertex2f(3.9f, i * 0.5f + 0.45f); glVertex2f(2.1f, i * 0.5f + 0.45f); glEnd();
    }
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("ubcolor"); glutDisplayFunc(display); glutMainLoop(); return 0; }
