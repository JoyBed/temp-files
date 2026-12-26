/* quadsweep: Minecraft GUI projection (427 x 240 units, ortho near 1000 far 3000, z -2000), a grid of 7.99 x 7.99 solid quads, each drawn
   by its own display list (glDrawArrays GL_TRIANGLES 0..6 from a client array, as the Tessellator) under glTranslatef(x, y).
   QS_X / QS_Y offset the whole grid (units). Every cell centre should be white; fbscan reads them back. */
#include <GL/glut.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static GLuint list;
static float vb[18];
static void display(void)
{
    static int init = 0;
    if (!init)
    {
        list = glGenLists(1);
        glNewList(list, GL_COMPILE);
        const float q[4][2] = { { 0, 7.99f }, { 7.99f, 7.99f }, { 7.99f, 0 }, { 0, 0 } };
        static const int ix[6] = { 0, 1, 2, 0, 2, 3 };
        for (int k = 0; k < 6; k++) { vb[k * 3 + 0] = q[ix[k]][0]; vb[k * 3 + 1] = q[ix[k]][1]; vb[k * 3 + 2] = 0; }
        glVertexPointer(3, GL_FLOAT, 12, vb); glEnableClientState(GL_VERTEX_ARRAY);
        glDrawArrays(GL_TRIANGLES, 0, 6);
        glDisableClientState(GL_VERTEX_ARRAY);
        memset(vb, 0, sizeof(vb));
        glEndList();
        init = 1;
    }
    const float ox = getenv("QS_X") ? (float)atof(getenv("QS_X")) : 0, oy = getenv("QS_Y") ? (float)atof(getenv("QS_Y")) : 0;
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, 427, 240, 0, 1000, 3000); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glTranslatef(0, 0, -2000);
    if (getenv("QS_DEPTH")) { glEnable(GL_DEPTH_TEST); glDepthFunc(GL_LEQUAL); }
    glDisable(GL_TEXTURE_2D);
    if (getenv("QS_BG"))    /* a full-screen quad at the same z first (the menu background / button), written to depth */
    {
        glColor3f(0.3f, 0.3f, 0.3f);
        glBegin(GL_QUADS); glVertex3f(0, 0, 0); glVertex3f(0, 240, 0); glVertex3f(427, 240, 0); glVertex3f(427, 0, 0); glEnd();
    }
    if (getenv("QS_SHADOW"))    /* the shadow pass: every cell once at +1 +1 in grey before the white pass */
    {
        glColor3f(0.25f, 0.25f, 0.25f);
        for (int y = 0; y + 8 <= 240; y += 8) { for (int x = 0; x + 8 <= 427; x += 8) { glPushMatrix(); glTranslatef(x + ox + 1, y + oy + 1, 0); glCallList(list); glPopMatrix(); } }
    }
    glColor3f(1, 1, 1);
    for (int y = 0; y + 8 <= 240; y += 8)
    {
        for (int x = 0; x + 8 <= 427; x += 8)
        {
            glPushMatrix(); glTranslatef(x + ox, y + oy, 0); glCallList(list); glPopMatrix();
        }
    }
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("quadsweep"); glutDisplayFunc(display); glutMainLoop(); return 0; }
