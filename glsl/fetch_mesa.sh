#!/bin/bash
# Mesa 10.6.9 subset (MIT) for the GLSL 1.10 front end: GLSL IR + ir_to_mesa, from gitlab.freedesktop.org archives
set -e; mkdir -p mesa; cd mesa
for p in src/glsl src/mesa/program src/mesa/main src/mesa/math src/util include src/mapi/glapi src/mapi/glapi/gen src/gallium/auxiliary/util src/gallium/include; do
  curl -sL "https://gitlab.freedesktop.org/mesa/mesa/-/archive/mesa-10.6.9/mesa-mesa-10.6.9.tar.gz?path=$p" | tar xz
done
mkdir -p tree; for d in mesa-mesa-10.6.9-*; do cp -r --update=none $d/* tree/; done
