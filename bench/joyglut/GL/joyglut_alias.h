/* joyglut: ARB / EXT / core-name aliases the Mesa demos call, forwarding to the names the JoyGPU GL library exports */
#ifndef JOYGLUT_ALIAS_H
#define JOYGLUT_ALIAS_H
#ifdef __cplusplus
extern "C" {
#endif
void glVertexAttribPointer(GLuint i, GLint s, GLenum t, GLboolean n, GLsizei st, const void* p);
void glEnableVertexAttribArray(GLuint i);
void glDisableVertexAttribArray(GLuint i);
void glVertexAttrib1f(GLuint i, GLfloat x);
void glVertexAttrib2f(GLuint i, GLfloat x, GLfloat y);
void glVertexAttrib3f(GLuint i, GLfloat x, GLfloat y, GLfloat z);
void glVertexAttrib4f(GLuint i, GLfloat x, GLfloat y, GLfloat z, GLfloat w);
void glVertexAttrib2fv(GLuint i, const GLfloat* v);
void glVertexAttrib3fv(GLuint i, const GLfloat* v);
void glVertexAttrib4fv(GLuint i, const GLfloat* v);
GLuint glCreateShaderObjectARB(GLenum t);
GLuint glCreateProgramObjectARB(void);
void glAttachObjectARB(GLuint p, GLuint s);
void glDetachObjectARB(GLuint p, GLuint s);
void glShaderSourceARB(GLuint s, GLsizei n, const GLchar** str, const GLint* len);
void glCompileShaderARB(GLuint s);
void glLinkProgramARB(GLuint p);
void glValidateProgramARB(GLuint p);
void glUseProgramObjectARB(GLuint p);
GLint glGetUniformLocationARB(GLuint p, const GLchar* n);
GLint glGetAttribLocationARB(GLuint p, const GLchar* n);
void glBindAttribLocationARB(GLuint p, GLuint i, const GLchar* n);
void glUniform1fARB(GLint l, GLfloat a);
void glUniform2fARB(GLint l, GLfloat a, GLfloat b);
void glUniform3fARB(GLint l, GLfloat a, GLfloat b, GLfloat c);
void glUniform4fARB(GLint l, GLfloat a, GLfloat b, GLfloat c, GLfloat d);
void glUniform1iARB(GLint l, GLint a);
void glUniform1fvARB(GLint l, GLsizei n, const GLfloat* v);
void glUniform2fvARB(GLint l, GLsizei n, const GLfloat* v);
void glUniform3fvARB(GLint l, GLsizei n, const GLfloat* v);
void glUniform4fvARB(GLint l, GLsizei n, const GLfloat* v);
void glUniformMatrix4fvARB(GLint l, GLsizei n, GLboolean t, const GLfloat* v);
void glGenBuffersARB(GLsizei n, GLuint* b);
void glDeleteBuffersARB(GLsizei n, const GLuint* b);
void glBindBufferARB(GLenum t, GLuint b);
void glBufferDataARB(GLenum t, GLsizeiptr s, const void* d, GLenum u);
void glBufferSubDataARB(GLenum t, GLintptr o, GLsizeiptr s, const void* d);
void* glMapBufferARB(GLenum t, GLenum a);
GLboolean glUnmapBufferARB(GLenum t);
void glActiveTextureARB(GLenum t);
void glClientActiveTextureARB(GLenum t);
void glMultiTexCoord2fARB(GLenum t, GLfloat s, GLfloat u);
void glMultiTexCoord2fvARB(GLenum t, const GLfloat* v);
void glMultiTexCoord3fARB(GLenum t, GLfloat s, GLfloat u, GLfloat r);
void glMultiTexCoord4fARB(GLenum t, GLfloat s, GLfloat u, GLfloat r, GLfloat q);
void glFogCoordfEXT(GLfloat c);
void glFogCoordfvEXT(const GLfloat* c);
void glFogCoordPointerEXT(GLenum t, GLsizei s, const void* p);
void glLockArraysEXT(GLint f, GLsizei c);
void glUnlockArraysEXT(void);
void glWindowPos2iARB(GLint x, GLint y);
void glWindowPos2iMESA(GLint x, GLint y);
void glGenerateMipmap(GLenum t);
void glGenerateMipmapEXT(GLenum t);
void glProgramParameteri(GLuint p, GLenum n, GLint v);
#ifdef __cplusplus
}
#endif
#endif
