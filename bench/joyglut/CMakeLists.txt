# joygpu-bench: Mesa demos (fixed function + GLSL) on JoyGPU through joyglut. Demo sources: JOYGPU_DEMOS_SRC (mesa/demos/src).
set(JOYGPU_DEMOS_SRC "/mnt/data/jgpu/bench/demos/src" CACHE PATH "mesa demos src directory")
set(JOYGPU_GLU_SRC "/mnt/data/jgpu/bench/glu" CACHE PATH "mesa glu checkout")
set(JOYGPU_KHR_INC "/mnt/data/jgpu/bench/khr" CACHE PATH "Khronos GL/glext.h + KHR/khrplatform.h")
add_library(joyglut STATIC joyglut.cpp joyglut_alias.c)
target_link_libraries(joyglut PUBLIC gl spdlog::spdlog span threadrunner)
target_include_directories(joyglut PUBLIC ${CMAKE_CURRENT_SOURCE_DIR} ${JOYGPU_KHR_INC} ${JOYGPU_DEMOS_SRC}/util PRIVATE ${CMAKE_SOURCE_DIR}/lib/vsu ${CMAKE_SOURCE_DIR}/lib/utils)
target_compile_definitions(joyglut PUBLIC JOYGLUT_RIX_GL_H="${CMAKE_SOURCE_DIR}/lib/gl/gl.h" JOYGLUT_SGI_GLU_H="${JOYGPU_GLU_SRC}/include/GL/glu.h"
    DEMOS_DEFAULT_DATA_DIR="/home/xilinx/bench/data/")
add_library(sgiglu STATIC ${JOYGPU_GLU_SRC}/src/libutil/error.c ${JOYGPU_GLU_SRC}/src/libutil/glue.c ${JOYGPU_GLU_SRC}/src/libutil/mipmap.c
    ${JOYGPU_GLU_SRC}/src/libutil/project.c ${JOYGPU_GLU_SRC}/src/libutil/quad.c ${JOYGPU_GLU_SRC}/src/libutil/registry.c)
target_include_directories(sgiglu PRIVATE ${JOYGPU_GLU_SRC}/include ${JOYGPU_GLU_SRC}/src/include)
target_link_libraries(sgiglu PUBLIC gl)
target_include_directories(sgiglu BEFORE PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${JOYGPU_KHR_INC})
target_compile_definitions(sgiglu PRIVATE JOYGLUT_RIX_GL_H="${CMAKE_SOURCE_DIR}/lib/gl/gl.h" JOYGLUT_SGI_GLU_H="${JOYGPU_GLU_SRC}/include/GL/glu.h")
target_compile_options(sgiglu PRIVATE -w)
target_link_libraries(joyglut PUBLIC sgiglu)

add_library(demoutil STATIC ${JOYGPU_DEMOS_SRC}/util/readtex.c ${JOYGPU_DEMOS_SRC}/util/shaderutil.c ${JOYGPU_DEMOS_SRC}/util/trackball.c ${JOYGPU_DEMOS_SRC}/util/matrix.c)
target_link_libraries(demoutil PUBLIC joyglut)
target_compile_options(demoutil PRIVATE -w)

set(JOYGPU_BENCH_DEMOS
    demos/gears demos/trispd demos/clearspd demos/gltestperf demos/isosurf demos/fire demos/gloss demos/texcyl demos/engine demos/geartrain demos/morph3d demos/tunnel demos/teapot demos/fogcoord demos/multiarb demos/arbfslight
    glsl/brick glsl/toyball glsl/bump glsl/mandelbrot glsl/twoside glsl/multitex glsl/noise glsl/simplex-noise glsl/fragcoord glsl/identity glsl/points glsl/texdemo1 glsl/array glsl/trirast)
foreach(d ${JOYGPU_BENCH_DEMOS})
    get_filename_component(n ${d} NAME)
    if (EXISTS ${JOYGPU_DEMOS_SRC}/${d}.c)
        add_executable(bench-${n} ${JOYGPU_DEMOS_SRC}/${d}.c)
        target_link_libraries(bench-${n} PRIVATE demoutil joyglut m)
        target_compile_options(bench-${n} PRIVATE -w)
        set_target_properties(bench-${n} PROPERTIES OUTPUT_NAME ${n} LINKER_LANGUAGE CXX)
        list(APPEND JOYGPU_BENCH_TARGETS bench-${n})
    endif()
endforeach()
add_custom_target(joygpu-bench DEPENDS ${JOYGPU_BENCH_TARGETS})
