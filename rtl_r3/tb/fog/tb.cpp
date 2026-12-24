// Fog unit, vertex fog path: factor 255 -> texel colour, 0 -> fog colour, in between -> linear mix (alpha untouched).
#include "VFog.h"
#include <cstdio>
#include <cstdlib>
#include <vector>
int main(){
  VFog m; m.resetn=0; m.aclk=0; m.eval(); m.aclk=1; m.eval(); m.resetn=1;
  m.confEnable=1; m.confVertexFog=1; m.confFogColor=0x204060FF; m.m_ready=1; m.s_fog_lut_axis_tvalid=0;
  std::vector<uint32_t> in,out; std::vector<int> fv; srand(2);
  for(int c=0;c<5000;c++){
    uint32_t col=rand(); int f=(c<1000)?((c/7)&1?255:0):rand()&255;
    m.s_valid=1; m.s_texelColor=col; m.s_vertexFog=f; m.s_user=0; m.s_depth=0;
    m.aclk=0; m.eval(); m.aclk=1; m.eval(); in.push_back(col); fv.push_back(f); out.push_back(m.m_color);
  }
  int best=-1; for(int L=1;L<12;L++){ int ok=1; for(int c=20;c<1000;c++) if(fv[c-L]==255 && out[c]!=in[c-L]) {ok=0;break;} if(ok){best=L;break;} }
  printf("latency %d\n",best); if(best<0) return 1;
  int errs=0,n=0;
  for(int c=20;c<5000;c++){ int L=best; uint32_t ic=in[c-L]; int ff=fv[c-L]; n++;
    for(int ch=1;ch<4;ch++){ int a=(ic>>(8*ch))&255, b=(0x204060FF>>(8*ch))&255, o=(out[c]>>(8*ch))&255;
      double e=(a*ff + b*(255-ff))/255.0; if(o<e-2.5||o>e+2.5){ if(errs<5) printf("f %d ch %d a %d b %d got %d exp %.1f\n",ff,ch,a,b,o,e); errs++; } }
    if((out[c]&255)!=(ic&255)) errs++; }
  printf("checked %d errors %d\n",n,errs); return errs?1:0;
}
