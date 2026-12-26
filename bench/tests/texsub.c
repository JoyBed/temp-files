/* texsub: Minecraft TextureFX pattern. A 256x256 RGBA atlas of 16x16 tiles (tile i solid colour c(i)), drawn full screen every frame;
   before each frame TS_N glTexSubImage2D updates of 16x16 tiles (the same colour written back, so the expected image never changes).
   tscan.py checks every tile centre against c(i). TS_N (default 12) updates per frame. */
#include <GL/glut.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static GLuint tex;
static unsigned char atlas[256 * 256 * 4];
static void col(int i, unsigned char* p) { p[0] = (unsigned char)(i * 37 + 11); p[1] = (unsigned char)(i * 91 + 7); p[2] = (unsigned char)(i * 53 + 101); p[3] = 255; }
static void display(void)
{
    static int init = 0, frame = 0;
    if (!init)
    {
        for (int y = 0; y < 256; y++) for (int x = 0; x < 256; x++) col((y / 16) * 16 + x / 16, atlas + (y * 256 + x) * 4);
        glGenTextures(1, &tex); glBindTexture(GL_TEXTURE_2D, tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 256, 256, 0, GL_RGBA, GL_UNSIGNED_BYTE, atlas);
        init = 1;
    }
    const int n = getenv("TS_N") ? atoi(getenv("TS_N")) : 12;
    static unsigned char tile[16 * 16 * 4];
    glBindTexture(GL_TEXTURE_2D, tex);
    for (int k = 0; k < n; k++)
    {
        const int i = (frame * 7 + k * 13) & 255;
        for (int p = 0; p < 256; p++) col(i, tile + p * 4);
        glTexSubImage2D(GL_TEXTURE_2D, 0, (i % 16) * 16, (i / 16) * 16, 16, 16, GL_RGBA, GL_UNSIGNED_BYTE, tile);
        memset(tile, 0x5a, sizeof(tile));   /* the caller reuses its buffer, as Minecraft's ByteBuffer */
    }
    frame++;
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION); glLoadIdentity(); glOrtho(0, 1, 1, 0, -1, 1); glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glEnable(GL_TEXTURE_2D); glColor3f(1, 1, 1);
    glBegin(GL_QUADS); glTexCoord2f(0, 0); glVertex2f(0, 0); glTexCoord2f(0, 1); glVertex2f(0, 1); glTexCoord2f(1, 1); glVertex2f(1, 1); glTexCoord2f(1, 0); glVertex2f(1, 0); glEnd();
    glutSwapBuffers();
}
int main(int argc, char** argv) { glutInit(&argc, argv); glutCreateWindow("texsub"); glutDisplayFunc(display); glutMainLoop(); return 0; }
