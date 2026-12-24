#!/bin/bash
# build_lib.sh <CXX> <CC> <AR> <outdir>: libglsl2arb.a (JoyGPU GLSL front end) from mesa-subset.tgz + gen/ + our sources
set -e; CXX=$1; CC=$2; AR=$3; O=$(realpath -m $4); H=$(cd $(dirname $0); pwd)
mkdir -p $O/src $O/obj; cd $O/src; [ -d src/glsl ] || tar xzf $H/mesa-subset.tgz
cp $H/glsl_api.cpp $H/glsl_api.h $H/emit_arb.cpp $H/arb_emit.cpp $H/arb_emit.h src/glsl/; cp $H/gen/* $O/obj/; cp $H/stubs.c $H/stubs2.cpp $O/obj/
cd src/glsl
I="-I../gallium/auxiliary -I../gallium/include -I. -Iglcpp -I../ -I../mesa -I../mapi -I../../include -I$O/obj -DHAVE_PTHREAD -D__STDC_FORMAT_MACROS -w"
L=$(grep -v "^main.cpp$\|/home/claude" $H/files.txt; echo glsl_api.cpp; echo emit_arb.cpp; for f in prog_instruction.c prog_parameter.c prog_parameter_layout.c prog_print.c prog_statevars.c prog_optimize.c program.c prog_cache.c prog_noise.c sampler.cpp prog_opt_constant_fold.c; do echo ../mesa/program/$f; done; for f in glsl_lexer.cpp glsl_parser.cpp glcpp-lex.c glcpp-parse.c stubs.c stubs2.cpp; do echo $O/obj/$f; done)
for f in $L; do o=$O/obj/$(echo $f | tr '/.' '__').o
  case $f in *.c) $CC -O2 -fPIC -fno-strict-aliasing -fno-delete-null-pointer-checks -fno-lifetime-dse -std=gnu99 $I -c $f -o $o & ;; *) $CXX -O2 -fPIC -fno-strict-aliasing -fno-delete-null-pointer-checks -fno-lifetime-dse -std=gnu++11 $I -c $f -o $o & ;; esac
  while [ $(jobs -r | wc -l) -ge 4 ]; do sleep 0.2; done
done; wait
rm -f $O/libglsl2arb.a; $AR rcs $O/libglsl2arb.a $O/obj/*.o; echo built $O/libglsl2arb.a
