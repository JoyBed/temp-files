#version 110
uniform float k;
varying vec3 n;
void main() { n = normalize(gl_NormalMatrix * gl_Normal) * k; gl_Position = gl_ModelViewProjectionMatrix * gl_Vertex; for (int i=0;i<3;i++) n.x += float(i); }
