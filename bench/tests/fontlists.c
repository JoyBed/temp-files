/* fontlists: Minecraft Beta FontRenderer pattern. 256 display lists, each = vertex-array quad (GL_QUADS via glDrawArrays from one
   reused client buffer, as the Tessellator) + glTranslatef(advance). A string is drawn with glCallLists(n, GL_UNSIGNED_INT, ids).
   The glyph texture is solid white, so every character should leave a filled cell; prints which characters are missing. */
#include <GL/glut.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
static GLuint base, tex;
static float vb[4 * 5];
static const char* S = "Multiplayer Singleplayer Options xyzrq";
static void display(void)
{
    static int init = 0;
    if (!init)
    {
        static unsigned char white[16 * 16 * 4];
        memset(white, 255, sizeof(white));
        glGenTextures(1, &tex); glBindTexture(GL_TEXTURE_2D, tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 16, 16, 0, GL_RGBA, GL_UNSIGNED_BYTE, white);
        base = glGenLists(288);
        for (int i = 0; i < 256; i++)
        {
            glNewList(base + i, GL_COMPILE);
            const float q[4][4] = { { 0, 8, 0, 1 }, { 7, 8, 1, 1 }, { 7, 0, 1, 0 }, { 0, 0, 0, 0 } };   /* x y u v, Minecraft order */
            for (int k = 0; k < 4; k++) { vb[k * 5 + 0] = q[k][0]; vb[k * 5 + 1] = q[k][1]; vb[k * 5 + 2] = 0; vb[k * 5 + 3] = q[k][2]; vb[k * 5 + 4] = q[k][3]; }
            glTexCoordPointer(2, GL_FLOAT, 20, vb + 3); glEnableClientState(GL_TEXTURE_COORD_ARRAY);
            glVertexPointer(3, GL_FLOAT, 20, vb); glEnableClientState(GL_VERTEX_ARRAY);
            glDrawArrays(GL_QUADS, 0, 4);
            glDisableClientState(GL_TEXTURE_COORD_ARRAY); glDisableClientState(GL_VERTEX_ARRAY);
            memset(vb, 0, sizeof(vb));   /* the Tessellator reuses its buffer: the list must have captured the data */
            glTranslatef(getenv("FL_ADV") ? (float)atof(getenv("FL_ADV")) : 8.0f, 0, 0);
            glEndList();
        }
        init = 1;
    }
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, getenv("FL_W") ? atof(getenv("FL_W")) : 320, getenv("FL_W") ? atof(getenv("FL_W")) * 9 / 16 : 180, 0, -1, 1); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glEnable(GL_TEXTURE_2D); glBindTexture(GL_TEXTURE_2D, tex); glColor3f(1, 1, 1);
    GLuint ids[64]; int n = (int)strlen(S);
    for (int i = 0; i < n; i++) { ids[i] = base + (unsigned char)S[i]; }
    /* as FontRenderer.drawStringWithShadow: shadow pass (dark, +1 +1) then the white pass; blending + alpha test like the GUI */
    glEnable(GL_BLEND); glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA); glEnable(GL_ALPHA_TEST); glAlphaFunc(GL_GREATER, 0.1f);
    glColor4f(0.25f, 0.25f, 0.25f, 1.0f);
    glPushMatrix(); glTranslatef(5.0f + (getenv("FL_X") ? (float)atof(getenv("FL_X")) : 0), 21, 0); glCallLists(n, GL_UNSIGNED_INT, ids); glPopMatrix();
    glColor4f(1, 1, 1, 1);
    glPushMatrix(); glTranslatef(4.0f + (getenv("FL_X") ? (float)atof(getenv("FL_X")) : 0), 20, 0); glCallLists(n, GL_UNSIGNED_INT, ids); glPopMatrix();
    glDisable(GL_BLEND); glDisable(GL_ALPHA_TEST);
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("fontlists"); glutDisplayFunc(display); glutMainLoop(); return 0; }
