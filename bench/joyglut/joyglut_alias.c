#include <GL/gl.h>
void glVertexAttribPointer(GLuint i, GLint s, GLenum t, GLboolean n, GLsizei st, const void* p) { glVertexAttribPointerARB(i, s, t, n, st, p); }
void glEnableVertexAttribArray(GLuint i) { glEnableVertexAttribArrayARB(i); }
void glDisableVertexAttribArray(GLuint i) { glDisableVertexAttribArrayARB(i); }
void glVertexAttrib1f(GLuint i, GLfloat x) { glVertexAttrib1fARB(i, x); }
void glVertexAttrib2f(GLuint i, GLfloat x, GLfloat y) { glVertexAttrib2fARB(i, x, y); }
void glVertexAttrib3f(GLuint i, GLfloat x, GLfloat y, GLfloat z) { glVertexAttrib3fARB(i, x, y, z); }
void glVertexAttrib4f(GLuint i, GLfloat x, GLfloat y, GLfloat z, GLfloat w) { glVertexAttrib4fARB(i, x, y, z, w); }
void glVertexAttrib2fv(GLuint i, const GLfloat* v) { glVertexAttrib2fvARB(i, v); }
void glVertexAttrib3fv(GLuint i, const GLfloat* v) { glVertexAttrib3fvARB(i, v); }
void glVertexAttrib4fv(GLuint i, const GLfloat* v) { glVertexAttrib4fvARB(i, v); }
GLuint glCreateShaderObjectARB(GLenum t) { return glCreateShader(t); }
GLuint glCreateProgramObjectARB(void) { return glCreateProgram(); }
void glAttachObjectARB(GLuint p, GLuint s) { glAttachShader(p, s); }
void glDetachObjectARB(GLuint p, GLuint s) { glDetachShader(p, s); }
void glShaderSourceARB(GLuint s, GLsizei n, const GLchar** str, const GLint* len) { glShaderSource(s, n, str, len); }
void glCompileShaderARB(GLuint s) { glCompileShader(s); }
void glLinkProgramARB(GLuint p) { glLinkProgram(p); }
void glValidateProgramARB(GLuint p) { glValidateProgram(p); }
void glUseProgramObjectARB(GLuint p) { glUseProgram(p); }
GLint glGetUniformLocationARB(GLuint p, const GLchar* n) { return glGetUniformLocation(p, n); }
GLint glGetAttribLocationARB(GLuint p, const GLchar* n) { return glGetAttribLocation(p, n); }
void glBindAttribLocationARB(GLuint p, GLuint i, const GLchar* n) { glBindAttribLocation(p, i, n); }
void glUniform1fARB(GLint l, GLfloat a) { glUniform1f(l, a); }
void glUniform2fARB(GLint l, GLfloat a, GLfloat b) { glUniform2f(l, a, b); }
void glUniform3fARB(GLint l, GLfloat a, GLfloat b, GLfloat c) { glUniform3f(l, a, b, c); }
void glUniform4fARB(GLint l, GLfloat a, GLfloat b, GLfloat c, GLfloat d) { glUniform4f(l, a, b, c, d); }
void glUniform1iARB(GLint l, GLint a) { glUniform1i(l, a); }
void glUniform1fvARB(GLint l, GLsizei n, const GLfloat* v) { glUniform1fv(l, n, v); }
void glUniform2fvARB(GLint l, GLsizei n, const GLfloat* v) { glUniform2fv(l, n, v); }
void glUniform3fvARB(GLint l, GLsizei n, const GLfloat* v) { glUniform3fv(l, n, v); }
void glUniform4fvARB(GLint l, GLsizei n, const GLfloat* v) { glUniform4fv(l, n, v); }
void glUniformMatrix4fvARB(GLint l, GLsizei n, GLboolean t, const GLfloat* v) { glUniformMatrix4fv(l, n, t, v); }
void glGenBuffersARB(GLsizei n, GLuint* b) { glGenBuffers(n, b); }
void glDeleteBuffersARB(GLsizei n, const GLuint* b) { glDeleteBuffers(n, b); }
void glBindBufferARB(GLenum t, GLuint b) { glBindBuffer(t, b); }
void glBufferDataARB(GLenum t, GLsizeiptr s, const void* d, GLenum u) { glBufferData(t, s, d, u); }
void glBufferSubDataARB(GLenum t, GLintptr o, GLsizeiptr s, const void* d) { glBufferSubData(t, o, s, d); }
void* glMapBufferARB(GLenum t, GLenum a) { return glMapBuffer(t, a); }
GLboolean glUnmapBufferARB(GLenum t) { return glUnmapBuffer(t); }
void glActiveTextureARB(GLenum t) { glActiveTexture(t); }
void glClientActiveTextureARB(GLenum t) { glClientActiveTexture(t); }
void glMultiTexCoord2fARB(GLenum t, GLfloat s, GLfloat u) { glMultiTexCoord2f(t, s, u); }
void glMultiTexCoord2fvARB(GLenum t, const GLfloat* v) { glMultiTexCoord2fv(t, v); }
void glMultiTexCoord3fARB(GLenum t, GLfloat s, GLfloat u, GLfloat r) { glMultiTexCoord3f(t, s, u, r); }
void glMultiTexCoord4fARB(GLenum t, GLfloat s, GLfloat u, GLfloat r, GLfloat q) { glMultiTexCoord4f(t, s, u, r, q); }
void glFogCoordfEXT(GLfloat c) { glFogCoordf(c); }
void glFogCoordfvEXT(const GLfloat* c) { glFogCoordfv(c); }
void glFogCoordPointerEXT(GLenum t, GLsizei s, const void* p) { glFogCoordPointer(t, s, p); }
void glLockArraysEXT(GLint f, GLsizei c) { glLockArrays(f, c); }
void glUnlockArraysEXT(void) { glUnlockArrays(); }
void glWindowPos2iARB(GLint x, GLint y) { glWindowPos2i(x, y); }
void glWindowPos2iMESA(GLint x, GLint y) { glWindowPos2i(x, y); }
void glGenerateMipmap(GLenum t) { (void)0; }
void glGenerateMipmapEXT(GLenum t) { (void)0; }
void glProgramParameteri(GLuint p, GLenum n, GLint v) { (void)p; (void)n; (void)v; }
