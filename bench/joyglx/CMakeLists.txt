# libGL.so.1 for JoyGPU (RIXGL + GLX 1.2 front end). Needs a PIC build of the tree (-DCMAKE_POSITION_INDEPENDENT_CODE=ON).
add_library(joyglx SHARED glx.cpp compat.c)
set_target_properties(joyglx PROPERTIES OUTPUT_NAME GL PREFIX lib SUFFIX ".so.1")
target_include_directories(joyglx PRIVATE ${CMAKE_SOURCE_DIR}/lib/vsu ${CMAKE_SOURCE_DIR}/lib/utils ${CMAKE_SOURCE_DIR}/lib/gl)
target_link_libraries(joyglx PRIVATE "$<LINK_LIBRARY:WHOLE_ARCHIVE,gl>" spdlog::spdlog span threadrunner dl
    -static-libstdc++ -static-libgcc -Wl,--wrap=glViewport -Wl,--wrap=glScissor -Wl,--wrap=glTexImage2D -Wl,--wrap=glTexSubImage2D -Wl,--wrap=glColorPointer -Wl,--wrap=glTexCoordPointer -Wl,--wrap=glVertexPointer -Wl,--wrap=glNewList -Wl,--wrap=glEndList -Wl,--wrap=glDrawArrays -Wl,--wrap=glCallLists -Wl,-soname,libGL.so.1)
