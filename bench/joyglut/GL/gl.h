#ifndef JOYGLUT_GL_H
#define JOYGLUT_GL_H
#include JOYGLUT_RIX_GL_H   /* set by CMake: the JoyGPU GL header */
/* Khronos tokens (no prototypes); JoyGPU's gl.h already typedefs the 1.5 pointer types */
#define GLsizeiptr joyglut_khr_GLsizeiptr
#define GLintptr joyglut_khr_GLintptr
#include <GL/glext.h>
#undef GLsizeiptr
#undef GLintptr
#include "joyglut_alias.h"
#endif
