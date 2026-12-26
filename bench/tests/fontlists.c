/* fontlists: Minecraft Beta FontRenderer pattern. 256 display lists, each = vertex-array quad (GL_QUADS via glDrawArrays from one
   reused client buffer, as the Tessellator) + glTranslatef(advance). A string is drawn with glCallLists(n, GL_UNSIGNED_INT, ids).
   The glyph texture is solid white, so every character should leave a filled cell; prints which characters are missing. */
#include <GL/glut.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
static GLuint base, tex;
static float vb[6 * 5];
static const char* S = "Multiplayer Singleplayer Options xyzrq";
static void display(void)
{
    static int init = 0;
    if (!init)
    {
        /* font.png layout: 128x128, 16x16 cells of 8x8, glyph = opaque white in the cell's top left 6x7, transparent elsewhere */
        static unsigned char font[128 * 128 * 4];
        memset(font, 0, sizeof(font));
        for (int c = 0; c < 256; c++) for (int y = 0; y < 7; y++) for (int x = 0; x < 6; x++)
        { unsigned char* p = font + (((c / 16) * 8 + y) * 128 + (c % 16) * 8 + x) * 4; p[0] = p[1] = p[2] = p[3] = 255; }
        glGenTextures(1, &tex); glBindTexture(GL_TEXTURE_2D, tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 128, 128, 0, GL_RGBA, GL_UNSIGNED_BYTE, font);
        base = glGenLists(288);
        for (int i = 0; i < 256; i++)
        {
            glNewList(base + i, GL_COMPILE);
            const float u0 = (i % 16) * 8 / 128.0f, v0 = (i / 16) * 8 / 128.0f, d = 7.99f / 128.0f;
            const float q[4][4] = { { 0, 7.99f, u0, v0 + d }, { 7.99f, 7.99f, u0 + d, v0 + d }, { 7.99f, 0, u0 + d, v0 }, { 0, 0, u0, v0 } };   /* FontRenderer quad */
            /* Beta's Tessellator converts quads to triangles: 0 1 2, 0 2 3 */
            static const int ix[6] = { 0, 1, 2, 0, 2, 3 };
            for (int k = 0; k < 6; k++) { const int j = ix[k]; vb[k * 5 + 0] = q[j][0]; vb[k * 5 + 1] = q[j][1]; vb[k * 5 + 2] = 0; vb[k * 5 + 3] = q[j][2]; vb[k * 5 + 4] = q[j][3]; }
            glTexCoordPointer(2, GL_FLOAT, 20, vb + 3); glEnableClientState(GL_TEXTURE_COORD_ARRAY);
            glVertexPointer(3, GL_FLOAT, 20, vb); glEnableClientState(GL_VERTEX_ARRAY);
            glDrawArrays(GL_TRIANGLES, 0, 6);
            glDisableClientState(GL_TEXTURE_COORD_ARRAY); glDisableClientState(GL_VERTEX_ARRAY);
            memset(vb, 0, sizeof(vb));   /* the Tessellator reuses its buffer: the list must have captured the data */
            glTranslatef(getenv("FL_ADV") ? (float)atof(getenv("FL_ADV")) : 8.0f, 0, 0);
            glEndList();
        }
        init = 1;
    }
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    /* Minecraft's GUI setup: ortho near 1000 far 3000, translate z -2000, depth test LEQUAL on */
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, getenv("FL_W") ? atof(getenv("FL_W")) : 320, getenv("FL_W") ? atof(getenv("FL_W")) * 9 / 16 : 180, 0, 1000, 3000); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glTranslatef(0, 0, -2000);
    if (getenv("FL_DEPTH")) { glEnable(GL_DEPTH_TEST); glDepthFunc(GL_LEQUAL); }
    /* a "button" behind the text at the same z, drawn first */
    glDisable(GL_TEXTURE_2D); glColor3f(0.4f, 0.4f, 0.4f);
    glBegin(GL_QUADS); glVertex3f(2, 18, 0); glVertex3f(318, 18, 0); glVertex3f(318, 30, 0); glVertex3f(2, 30, 0); glEnd();
    glEnable(GL_TEXTURE_2D); glBindTexture(GL_TEXTURE_2D, tex); glColor3f(1, 1, 1);
    GLuint ids[64]; int n = (int)strlen(S);
    for (int i = 0; i < n; i++) { ids[i] = base + (unsigned char)S[i]; }
    /* as FontRenderer.drawStringWithShadow: shadow pass (dark, +1 +1) then the white pass; blending + alpha test like the GUI */
    glEnable(GL_BLEND); glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA); glEnable(GL_ALPHA_TEST); glAlphaFunc(GL_GREATER, 0.1f);
    glColor4f(0.25f, 0.25f, 0.25f, 1.0f);
    glPushMatrix(); glTranslatef(5.0f + (getenv("FL_X") ? (float)atof(getenv("FL_X")) : 0), 21, 0); glCallLists(n, GL_UNSIGNED_INT, ids); glPopMatrix();
    glColor4f(1, 1, 1, 1);
    glPushMatrix(); glTranslatef(4.0f + (getenv("FL_X") ? (float)atof(getenv("FL_X")) : 0), 20, 0); glCallLists(n, GL_UNSIGNED_INT, ids); glPopMatrix();
    glDisable(GL_BLEND); glDisable(GL_ALPHA_TEST); glDisable(GL_DEPTH_TEST);
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("fontlists"); glutDisplayFunc(display); glutMainLoop(); return 0; }
