/* joyglut: minimal GLUT on top of JoyGPU (RIXGL + VSU board), enough for the Mesa demos as benchmarks.
   One window = the scanout (JOYGPU_RES 640 / 960 / 1280 wide, 16:9). Input is ignored; the main loop runs JOYGLUT_SECONDS (default 20)
   and prints the frame rate. */
#ifndef JOYGLUT_H
#define JOYGLUT_H
#include <GL/gl.h>
#include <GL/glu.h>
#ifdef __cplusplus
extern "C" {
#endif
#define GLUT_API_VERSION 4
#define GLUT_RGB 0
#define GLUT_RGBA 0
#define GLUT_INDEX 1
#define GLUT_SINGLE 0
#define GLUT_DOUBLE 2
#define GLUT_ACCUM 4
#define GLUT_ALPHA 8
#define GLUT_DEPTH 16
#define GLUT_STENCIL 32
#define GLUT_MULTISAMPLE 128
#define GLUT_STEREO 256
#define GLUT_LEFT_BUTTON 0
#define GLUT_MIDDLE_BUTTON 1
#define GLUT_RIGHT_BUTTON 2
#define GLUT_DOWN 0
#define GLUT_UP 1
#define GLUT_KEY_F1 1
#define GLUT_KEY_F2 2
#define GLUT_KEY_F3 3
#define GLUT_KEY_F4 4
#define GLUT_KEY_F5 5
#define GLUT_KEY_F6 6
#define GLUT_KEY_F7 7
#define GLUT_KEY_F8 8
#define GLUT_KEY_F9 9
#define GLUT_KEY_F10 10
#define GLUT_KEY_F11 11
#define GLUT_KEY_F12 12
#define GLUT_KEY_LEFT 100
#define GLUT_KEY_UP 101
#define GLUT_KEY_RIGHT 102
#define GLUT_KEY_DOWN 103
#define GLUT_KEY_PAGE_UP 104
#define GLUT_KEY_PAGE_DOWN 105
#define GLUT_KEY_HOME 106
#define GLUT_KEY_END 107
#define GLUT_KEY_INSERT 108
#define GLUT_ACTIVE_SHIFT 1
#define GLUT_ACTIVE_CTRL 2
#define GLUT_ACTIVE_ALT 4
#define GLUT_VISIBLE 1
#define GLUT_NOT_VISIBLE 0
#define GLUT_WINDOW_X 100
#define GLUT_WINDOW_Y 101
#define GLUT_WINDOW_WIDTH 102
#define GLUT_WINDOW_HEIGHT 103
#define GLUT_WINDOW_BUFFER_SIZE 104
#define GLUT_WINDOW_STENCIL_SIZE 105
#define GLUT_WINDOW_DEPTH_SIZE 106
#define GLUT_WINDOW_RED_SIZE 107
#define GLUT_WINDOW_GREEN_SIZE 108
#define GLUT_WINDOW_BLUE_SIZE 109
#define GLUT_WINDOW_ALPHA_SIZE 110
#define GLUT_WINDOW_DOUBLEBUFFER 115
#define GLUT_SCREEN_WIDTH 200
#define GLUT_SCREEN_HEIGHT 201
#define GLUT_ELAPSED_TIME 700
#define GLUT_DISPLAY_MODE_POSSIBLE 400
#define GLUT_CURSOR_NONE 101
#define GLUT_CURSOR_INHERIT 100
#define GLUT_BITMAP_9_BY_15 ((void*)2)
#define GLUT_BITMAP_8_BY_13 ((void*)3)
#define GLUT_BITMAP_TIMES_ROMAN_10 ((void*)4)
#define GLUT_BITMAP_TIMES_ROMAN_24 ((void*)5)
#define GLUT_BITMAP_HELVETICA_10 ((void*)6)
#define GLUT_BITMAP_HELVETICA_12 ((void*)7)
#define GLUT_BITMAP_HELVETICA_18 ((void*)8)
#define GLUT_STROKE_ROMAN ((void*)0)

void glutInit(int* argc, char** argv);
void glutInitDisplayMode(unsigned int mode);
void glutInitDisplayString(const char* s);
void glutInitWindowSize(int w, int h);
void glutInitWindowPosition(int x, int y);
int glutCreateWindow(const char* title);
void glutDestroyWindow(int win);
void glutSetWindow(int win);
int glutGetWindow(void);
void glutSetWindowTitle(const char* t);
void glutFullScreen(void);
void glutReshapeWindow(int w, int h);
void glutPositionWindow(int x, int y);
void glutShowWindow(void);
void glutHideWindow(void);
void glutSetCursor(int c);
void glutDisplayFunc(void (*f)(void));
void glutReshapeFunc(void (*f)(int, int));
void glutKeyboardFunc(void (*f)(unsigned char, int, int));
void glutKeyboardUpFunc(void (*f)(unsigned char, int, int));
void glutSpecialFunc(void (*f)(int, int, int));
void glutSpecialUpFunc(void (*f)(int, int, int));
void glutMouseFunc(void (*f)(int, int, int, int));
void glutMotionFunc(void (*f)(int, int));
void glutPassiveMotionFunc(void (*f)(int, int));
void glutVisibilityFunc(void (*f)(int));
void glutEntryFunc(void (*f)(int));
void glutIdleFunc(void (*f)(void));
void glutTimerFunc(unsigned int ms, void (*f)(int), int v);
void glutMainLoop(void);
void glutSwapBuffers(void);
void glutPostRedisplay(void);
int glutGet(GLenum what);
int glutGetModifiers(void);
int glutExtensionSupported(const char* name);
int glutCreateMenu(void (*f)(int));
void glutAddMenuEntry(const char* label, int v);
void glutAttachMenu(int button);
void glutBitmapCharacter(void* font, int c);
int glutBitmapWidth(void* font, int c);
void glutStrokeCharacter(void* font, int c);
void glutSolidSphere(GLdouble r, GLint slices, GLint stacks);
void glutWireSphere(GLdouble r, GLint slices, GLint stacks);
void glutSolidCube(GLdouble s);
void glutWireCube(GLdouble s);
void glutSolidTorus(GLdouble inner, GLdouble outer, GLint sides, GLint rings);
void glutSolidCone(GLdouble base, GLdouble height, GLint slices, GLint stacks);
void glutSolidTeapot(GLdouble size);
void glutWireTeapot(GLdouble size);
#ifdef __cplusplus
}
#endif
#endif
