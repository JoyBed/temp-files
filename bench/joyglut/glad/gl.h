/* joyglut: glad stand-in. The JoyGPU GL library links its entry points directly; GLAD_GL_* report what JoyGPU supports. */
#ifndef JOYGLUT_GLAD_GL_H
#define JOYGLUT_GLAD_GL_H
#include <GL/gl.h>
#ifdef __cplusplus
extern "C" {
#endif
static inline int gladLoaderLoadGL(void) { return 20; }
static inline void gladLoaderUnloadGL(void) { }
typedef void* (*GLADloadfunc)(const char* name);
static inline int gladLoadGL(GLADloadfunc f) { (void)f; return 20; }
#define GLAD_VERSION_MAJOR(v) ((v) / 10)
#define GLAD_VERSION_MINOR(v) ((v) % 10)
#define GLAD_GL_VERSION_1_0 1
#define GLAD_GL_VERSION_1_1 1
#define GLAD_GL_VERSION_1_2 1
#define GLAD_GL_VERSION_1_3 1
#define GLAD_GL_VERSION_1_4 1
#define GLAD_GL_VERSION_1_5 1
#define GLAD_GL_VERSION_2_0 1
#define GLAD_GL_VERSION_2_1 0
#define GLAD_GL_VERSION_3_0 0
#define GLAD_GL_VERSION_3_1 0
#define GLAD_GL_VERSION_3_2 0
#define GLAD_GL_VERSION_3_3 0
#define GLAD_GL_VERSION_4_3 0
#define GLAD_GL_ARB_fragment_program 1
#define GLAD_GL_ARB_vertex_program 1
#define GLAD_GL_ARB_texture_cube_map 1
#define GLAD_GL_ARB_texture_compression 0
#define GLAD_GL_ARB_geometry_shader4 0
#define GLAD_GL_ARB_seamless_cube_map 0
#define GLAD_GL_ARB_window_pos 0
#define GLAD_GL_ATI_meminfo 0
#define GLAD_GL_NVX_gpu_memory_info 0
#define GLAD_GL_EXT_compiled_vertex_array 0
#define GLAD_GL_EXT_fog_coord 1
#define GLAD_GL_EXT_framebuffer_object 0
#define GLAD_GL_EXT_polygon_offset 1
#define GLAD_GL_MESA_window_pos 0
#define GLAD_GL_SGIS_generate_mipmap 0
#ifdef __cplusplus
}
#endif
#endif
