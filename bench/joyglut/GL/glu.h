/* joyglut: SGI GLU (mesa/glu libutil) on top of JoyGPU GL. The JoyGPU library has its own float gluPerspective / gluLookAt (C linkage,
   GLfloat arguments); the SGI ones take GLdouble, so they are renamed here and in libutil to keep the calling convention consistent. */
#ifndef JOYGLUT_GLU_H
#define JOYGLUT_GLU_H
#define gluPerspective sgi_gluPerspective
#define gluLookAt sgi_gluLookAt
#include JOYGLUT_SGI_GLU_H
#endif
