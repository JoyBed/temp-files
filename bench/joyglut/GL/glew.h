/* joyglut: GLEW stand-in. The JoyGPU GL library exports its entry points directly, so glewInit has nothing to load. */
#ifndef JOYGLUT_GLEW_H
#define JOYGLUT_GLEW_H
#include <GL/gl.h>
#ifdef __cplusplus
extern "C" {
#endif
#define GLEW_OK 0
#define GLEW_VERSION 1
extern unsigned char glewExperimental;
unsigned int glewInit(void);
unsigned char glewIsSupported(const char* name);
const unsigned char* glewGetErrorString(unsigned int e);
const unsigned char* glewGetString(unsigned int e);
#define glewGetExtension(n) glewIsSupported(n)
#define GLEW_VERSION_1_1 1
#define GLEW_VERSION_1_2 1
#define GLEW_VERSION_1_3 1
#define GLEW_VERSION_1_4 1
#define GLEW_VERSION_1_5 1
#define GLEW_VERSION_2_0 1
#define GLEW_VERSION_2_1 0
#define GLEW_VERSION_3_0 0
#define GLEW_ARB_multitexture 1
#define GLEW_ARB_texture_cube_map 1
#define GLEW_ARB_texture_env_combine 1
#define GLEW_ARB_texture_env_dot3 1
#define GLEW_ARB_vertex_program 1
#define GLEW_ARB_fragment_program 1
#define GLEW_ARB_shader_objects 1
#define GLEW_ARB_vertex_shader 1
#define GLEW_ARB_fragment_shader 1
#define GLEW_ARB_shading_language_100 1
#define GLEW_ARB_vertex_buffer_object 1
#define GLEW_ARB_occlusion_query 1
#define GLEW_ARB_point_sprite 1
#define GLEW_ARB_draw_buffers 1
#define GLEW_ARB_texture_non_power_of_two 1
#define GLEW_EXT_framebuffer_object 0
#define GLEW_ARB_framebuffer_object 0
#define GLEW_EXT_texture3D 1
#define GLEW_EXT_texture_lod_bias 1
#define GLEW_EXT_fog_coord 1
#define GLEW_EXT_secondary_color 1
#define GLEW_EXT_blend_color 1
#define GLEW_EXT_stencil_two_side 1
#define GLEW_ARB_geometry_shader4 0
#define GLEW_EXT_geometry_shader4 0
#define GLEW_ARB_uniform_buffer_object 0
#define GLEW_ARB_vertex_array_object 0
#define GLEW_APPLE_vertex_array_object 0
#define GLEW_ARB_texture_float 0
#define GLEW_ARB_color_buffer_float 0
#define GLEW_ARB_depth_texture 0
#define GLEW_ARB_shadow 0
#ifdef __cplusplus
}
#endif
#endif
