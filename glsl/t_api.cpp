#include "glsl_api.h"
#include <cstdio>
#include <fstream>
#include <sstream>
static std::string rd(const char* f){ std::ifstream i(f); std::stringstream s; s<<i.rdbuf(); return s.str(); }
int main(int c, char** v){ std::string a=rd(v[1]), b=rd(v[2]); GlslLinkResult r; bool ok=glsl_link(a.c_str(), b.c_str(), {}, r); printf("ok=%d log=%s\n%s\n%s\n", ok, r.log.c_str(), r.vp.text.c_str(), r.fp.text.c_str()); for(auto&x:r.attribs) printf("attr %s %d\n",x.first.c_str(),x.second); return !ok; }
