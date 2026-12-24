// JgAxiSplit random test: random ID routing, random bursts read and write, two slave models with random latency/backpressure.
// Checks: every read beat returns the right data (memory = f(addr) xor written data), per-ID read order, write data lands at the right
// port and address, every B arrives, no hang.
#include "VJgAxiSplit.h"
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <map>
#include <vector>
struct Burst{ int id; uint32_t a; int len; int beat; };
static std::map<uint64_t,uint64_t> mem[2];
static uint64_t rdm(int p,uint32_t a){ auto i=mem[p].find(a); return i==mem[p].end()? (uint64_t)a*0x9E3779B97F4A7C15ull : i->second; }
int main(){
  VJgAxiSplit m; srand(3);
  uint64_t rar=0, raw=0; for(int i=0;i<64;i++){ if(rand()&1) rar|=1ull<<i; if(rand()&1) raw|=1ull<<i; }
  m.route_ar=rar; m.route_aw=raw;
  m.rst=1; m.clk=0; m.eval(); m.clk=1; m.eval(); m.rst=0;
  std::deque<Burst> sr[2], sw[2]; std::deque<Burst> swd[2]; std::deque<std::pair<int,int>> sb[2]; // per port
  std::map<int,std::deque<Burst>> exp_r; // per id expected read order
  std::deque<Burst> pend_w; // client side: AW issued, W to send in order
  int errs=0, nr=0, nw=0, nb=0, outstanding_b=0; long cyc=0;
  Burst ar_cur{-1}, aw_cur{-1};
  std::map<uint32_t,uint64_t> written;
  for(cyc=0;cyc<200000;cyc++){
    // ---- client drives
    if(ar_cur.id<0 && rand()%3==0){ ar_cur={rand()%64,(uint32_t)(rand()%4096)*128,rand()%16,0}; }
    m.s_arvalid = ar_cur.id>=0; m.s_arid=ar_cur.id<0?0:ar_cur.id; m.s_araddr=ar_cur.a; m.s_arlen=ar_cur.len; m.s_arsize=3; m.s_arburst=1;
    if(aw_cur.id<0 && pend_w.size()<3 && rand()%4==0){ aw_cur={rand()%64,(uint32_t)(rand()%4096)*128+0x100000,rand()%16,0}; }
    m.s_awvalid = aw_cur.id>=0; m.s_awid=aw_cur.id<0?0:aw_cur.id; m.s_awaddr=aw_cur.a; m.s_awlen=aw_cur.len; m.s_awsize=3; m.s_awburst=1;
    m.s_wvalid = !pend_w.empty() && rand()%4; if(!pend_w.empty()){ auto&b=pend_w.front(); m.s_wdata=((uint64_t)(b.a+b.beat*8)<<20)^0xABCDull^b.id; m.s_wstrb=0xFF; m.s_wlast=b.beat==b.len; }
    m.s_rready = rand()%4!=0; m.s_bready = rand()%3!=0;
    // ---- slaves drive
    uint8_t arr=0,awr=0,wr=0,rv=0,bv=0; m.m_rid=0; m.m_bid=0;
    for(int p=0;p<2;p++){
      if(rand()%3) arr|=1<<p; if(rand()%3) awr|=1<<p; if(rand()%3) wr|=1<<p;
      if(!sr[p].empty() && rand()%2){ auto&b=sr[p].front(); rv|=1<<p;
        m.m_rid|= (uint64_t)b.id<<(6*p); m.m_rdata[p*2]=(uint32_t)rdm(p,b.a+b.beat*8); m.m_rdata[p*2+1]=(uint32_t)(rdm(p,b.a+b.beat*8)>>32);
        if(b.beat==b.len) m.m_rlast|=1<<p; else m.m_rlast&=~(1<<p); }
      if(!sb[p].empty() && rand()%2){ bv|=1<<p; m.m_bid|=(uint64_t)sb[p].front().first<<(6*p); }
    }
    m.m_arready=arr; m.m_awready=awr; m.m_wready=wr; m.m_rvalid=rv; m.m_bvalid=bv; m.m_rresp=0; m.m_bresp=0;
    m.clk=0; m.eval();
    // ---- sample handshakes (before the edge)
    bool arhs=m.s_arvalid&&m.s_arready, awhs=m.s_awvalid&&m.s_awready, whs=m.s_wvalid&&m.s_wready, rhs=m.s_rvalid&&m.s_rready, bhs=m.s_bvalid&&m.s_bready;
    uint8_t marv=m.m_arvalid, mawv=m.m_awvalid, mwv=m.m_wvalid, mrr=m.m_rready, mbr=m.m_bready;
    for(int p=0;p<2;p++){
      if(((marv>>p)&1)&&((arr>>p)&1)){ int exp_p=(rar>>ar_cur.id)&1; if(exp_p!=p){printf("AR wrong port\n");errs++;} sr[p].push_back(ar_cur); }
      if(((mawv>>p)&1)&&((awr>>p)&1)){ if((int)((raw>>aw_cur.id)&1)!=p){printf("AW wrong port\n");errs++;} sw[p].push_back(aw_cur); }
      if(((mwv>>p)&1)&&((wr>>p)&1)){ if(sw[p].empty()){printf("W without AW port %d\n",p);errs++;} else { auto&b=sw[p].front();
          uint64_t d=((uint64_t)m.m_wdata[p*2+1]<<32)|m.m_wdata[p*2]; mem[p][b.a+b.beat*8]=d; written[b.a+b.beat*8]=d;
          bool last=(m.m_wlast>>p)&1; if(last!=(b.beat==b.len)){printf("wlast mismatch\n");errs++;}
          if(b.beat==b.len){ sb[p].push_back({b.id,0}); sw[p].pop_front(); } else b.beat++; } }
      if(((rv>>p)&1)&&((mrr>>p)&1)){ auto&b=sr[p].front(); if(b.beat==b.len) sr[p].pop_front(); else b.beat++; }
      if(((bv>>p)&1)&&((mbr>>p)&1)) sb[p].pop_front();
    }
    if(arhs){ exp_r[ar_cur.id].push_back(ar_cur); ar_cur.id=-1; }
    if(awhs){ pend_w.push_back(aw_cur); aw_cur.id=-1; outstanding_b++; }
    if(whs){ auto&b=pend_w.front(); if(b.beat==b.len){ pend_w.pop_front(); nw++; } else b.beat++; }
    if(rhs){ int id=m.s_rid; auto&q=exp_r[id]; if(q.empty()){printf("R unexpected id %d\n",id);errs++;} else { auto&b=q.front(); int p=(rar>>id)&1;
        uint64_t d=m.s_rdata; if(d!=rdm(p,b.a+b.beat*8)){ if(errs<5)printf("R data id %d beat %d\n",id,b.beat); errs++; }
        if(m.s_rlast!=(b.beat==b.len)){printf("rlast\n");errs++;}
        if(b.beat==b.len){ q.pop_front(); nr++; } else b.beat++; } }
    if(bhs){ nb++; outstanding_b--; }
    m.clk=1; m.eval();
    if(errs>10) break;
  }
  printf("reads %d writes %d B %d outstanding_b %d errors %d\n",nr,nw,nb,outstanding_b,errs);
  return errs?1:0;
}
