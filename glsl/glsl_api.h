#pragma once
#include "arb_emit.h"
#include <string>
#include <vector>
struct GlslLinkResult
{
    bool hasVp = false, hasFp = false;
    ArbResult vp, fp;
    std::vector<std::pair<std::string, int>> attribs;   // generic attribute name -> index (vertex.attrib[n])
    std::string log;
};
// vs / fs may be null. bindings: glBindAttribLocation pairs. compileOnly: syntax / semantic check of one shader
bool glsl_link(const char* vs, const char* fs, const std::vector<std::pair<std::string, int>>& bindings, GlslLinkResult& out, bool compileOnly = false);
bool glsl_compile_only(int type, const char* src, std::string& log);   // type 0 vertex, 1 fragment
