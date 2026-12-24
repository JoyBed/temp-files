// JgRing: ARM model writes a counting sequence into a 4 KB ring (wraps many times) and bumps HEAD in 8-byte steps whenever there is
// room (TAIL from the block); the CP model pops at a random rate and checks the sequence. Fences checked in the memory model.
#include "VJgRing.h"
#include <cstdio>
#include <cstdlib>
#include <map>
#include <deque>
int main(){
  VJgRing m; srand(5); const uint32_t BASE=0x30000000; const int LG=12; const uint32_t SZ=1u<<LG;
  std::map<uint32_t,uint32_t> mem;
  m.base=BASE; m.size_lg=LG; m.head=0; m.fence_addr=0x30100004; m.reset_ring=0;
  m.rst=1; m.clk=0; m.eval(); m.clk=1; m.eval(); m.rst=0;
  uint32_t head=0, seq_w=0, seq_r=0; int errs=0;
  struct Rd{uint32_t a; int len, beat; int lat;}; std::deque<Rd> rq; bool aw=false, w=false; int b_lat=0; uint32_t fences=0, fences_seen=0;
  for(long c=0;c<400000;c++){
    // ARM: fill up to SZ-8 bytes ahead of tail
    uint32_t used=(head - m.tail)&(SZ-1);
    if(rand()%3==0 && used < SZ-64){ int n=2*(1+rand()%8); for(int i=0;i<n;i++){ mem[BASE+((head+4*i)&(SZ-1))]=seq_w++; } head=(head+4*n)&(SZ-1); }
    m.head=head;
    m.cp_pop = rand()%3!=0;
    m.fence_we = (rand()%997==0) && !m.fence_busy; m.fence_val=fences+1;
    // ACP model
    m.m_arready=rand()%2; m.m_rvalid=0; m.m_rlast=0;
    if(!rq.empty() && rq.front().lat==0 && rand()%4){ auto&r=rq.front(); uint32_t a=r.a+8*r.beat; m.m_rvalid=1;
      m.m_rdata=((uint64_t)mem[a+4]<<32)|mem[a]; m.m_rlast=r.beat==r.len; }
    if(!rq.empty() && rq.front().lat>0) rq.front().lat--;
    m.m_awready=rand()%2; m.m_wready=rand()%2; m.m_bvalid = (b_lat==1);
    m.clk=0; m.eval();
    if(m.cp_valid && m.cp_pop){ if(m.cp_data!=seq_r){ if(errs<5) printf("seq got %u exp %u\n",m.cp_data,seq_r); errs++; } seq_r++; }
    if(m.m_arvalid&&m.m_arready){ uint32_t a=m.m_araddr; if((a&0xFFF)+8*(m.m_arlen+1)>0x1000){printf("4K cross\n");errs++;} rq.push_back({a,m.m_arlen,0,3}); }
    if(m.m_rvalid&&m.m_rready){ auto&r=rq.front(); if(r.beat==r.len) rq.pop_front(); else r.beat++; }
    if(m.m_awvalid&&m.m_awready) aw=true; if(m.m_wvalid&&m.m_wready){ w=true; if(m.m_wstrb!=0xF0){printf("wstrb\n");errs++;} fences_seen=(uint32_t)(m.m_wdata>>32); }
    if(m.fence_we && !m.fence_busy) fences++;
    if(b_lat>0) b_lat--; if(aw&&w&&b_lat==0){ b_lat=3; aw=w=false; }
    m.clk=1; m.eval();
    if(errs>5) break;
  }
  printf("words %u (ring wrapped %u times) fences %u last fence %u errors %d\n",seq_r,seq_r*4/SZ,fences,fences_seen,errs);
  return errs?1:0;
}
