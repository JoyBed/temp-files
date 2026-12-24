#include <cstdio>
#include <cstdarg>
struct gl_context; struct gl_shader_program; struct gl_program; struct _mesa_HashTable; struct GLmatrix; struct gl_uniform_storage; struct gl_shader;
extern "C" {
void _mesa_reference_shader_program_(gl_context*, gl_shader_program**, gl_shader_program*) {}
void _math_matrix_analyse(GLmatrix*) {}
void* _mesa_HashLookup(_mesa_HashTable*, unsigned) { return 0; }
unsigned char _mesa_get_clamp_fragment_color(const gl_context*) { return 0; }
void _mesa_problem(const gl_context*, const char* fmt, ...) { va_list a; va_start(a, fmt); vfprintf(stderr, fmt, a); va_end(a); fputc('\n', stderr); }
void _mesa_copy_linked_program_data(int, const gl_shader_program*, gl_program*) {}
void _mesa_propagate_uniforms_to_driver_storage(gl_uniform_storage*, unsigned, unsigned) {}
void _mesa_uniform_attach_driver_storage(gl_uniform_storage*, unsigned, unsigned, int, void*) {}
void _mesa_update_shader_textures_used(gl_shader_program*, gl_program*) {}
}
