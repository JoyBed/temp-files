#version 110
uniform sampler2D tex;
uniform vec4 tint;
varying vec3 n;
void main() { vec4 c = texture2D(tex, gl_TexCoord[0].xy); float d = max(dot(normalize(n), vec3(0.0,0.0,1.0)), 0.0); if (c.a < 0.1) discard; gl_FragColor = c * tint * d; }
