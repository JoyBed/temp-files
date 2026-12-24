// Occlusion query counter in PerFragmentPipeline: random fragments with random depth vs destination depth, depth test LESS,
// random keep and backpressure. The counter must equal the number of fragments that leave with the colour write strobe while the
// query is enabled; a new query id clears it.
#include "VPerFragmentPipeline.h"
#include <cstdio>
#include <cstdlib>
int main(){
  VPerFragmentPipeline m; srand(4);
  m.resetn=0; m.aclk=0; m.eval(); m.aclk=1; m.eval(); m.aclk=0; m.eval(); m.resetn=1;
  m.confFeatureEnable=(1<<2); m.conf=2; // depth test, LESS
  int errs=0; uint32_t ref=0, mx=0; int wins=0; int qid=1; long n=0;
  m.confOcclusionQuery=(qid<<16)|1;
  for(long c=0;c<200000;c++){
    if(c%20000==0){ m.s_frag_tvalid=0; for(int k=0;k<10;k++){ m.m_frag_tready=1; m.aclk=0; m.eval(); if(m.m_frag_tvalid&&m.m_frag_color_tstrb&&(m.confOcclusionQuery&1)) {ref++; if(ref>mx) mx=ref;} m.aclk=1; m.eval(); }
      m.aclk=0; m.eval(); if(c>0 && m.querySamplesPassed!=ref){ printf("window %ld got %u exp %u\n",c/20000,m.querySamplesPassed,ref); errs++; } wins++;
      qid++; m.confOcclusionQuery=(qid<<16)|((c/20000)%3!=2); m.s_frag_tvalid=0; for(int k=0;k<8;k++){ m.m_frag_tready=1; m.aclk=0; m.eval(); if(m.m_frag_tvalid&&m.m_frag_color_tstrb&&m.queryId==qid-1) ; m.aclk=1; m.eval(); } ref=0; m.conf=((c/20000)%2)?2:0; }
    m.s_frag_tvalid=rand()%3!=0; m.s_frag_tkeep=rand()%5!=0; m.s_frag_tdepth=rand()&0x3FFFFFFF; m.s_frag_tdestinationDepth=rand()&0xFFFF;
    m.s_frag_tcolor=rand(); m.m_frag_tready=rand()%4!=0;
    m.aclk=0; m.eval();
    bool en=m.confOcclusionQuery&1;
    if(m.m_frag_tready && m.m_frag_tvalid && m.m_frag_color_tstrb && en && m.queryId==qid) {ref++; if(ref>mx) mx=ref;}
    m.aclk=1; m.eval(); n++;
    m.aclk=0; m.eval();
  }
  printf("windows %d cycles %ld max count %u errors %d\n",wins,n,mx,errs); return errs?1:0;
}
