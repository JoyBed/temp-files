// JgMemSys: MMU on, page tables read over the ACP model, RasterIX bursts through MMU + split to HP1/HP2, VSU AR/AW translation.
// Data model: HP memory word at PA = PA * K, so the client sees exactly which physical address was read.
#include "VJgMemSys.h"
#include <cstdio>
#include <cstdlib>
#include <map>
#include <deque>
#include <vector>
static std::map<uint32_t,uint32_t> pt;
static uint64_t dat(uint32_t pa){ return (uint64_t)pa*0x9E3779B97F4A7C15ull; }
struct B{int id; uint32_t a; int len,beat;};
int main(){
  VJgMemSys m; srand(11);
  const uint32_t PT=0x01000000; std::map<uint32_t,uint32_t> map; // va page -> pa page
  std::vector<uint32_t> vas;
  for(int r=0;r<4;r++){ uint32_t l1=0x100+r; pt[PT+l1*4]=(0x01100000+r*4096)|1;
    for(int i=0;i<32;i++){ uint32_t va=(l1<<22)|(i<<12); uint32_t pa=0x20000000+((rand()%60000)<<12); map[va]=pa; pt[0x01100000+r*4096+i*4]=pa|3; vas.push_back(va);} }
  uint64_t rar=0; for(int i=0;i<64;i++) if(rand()&1) rar|=1ull<<i;
  m.rst=1; m.clk=0; m.eval(); m.clk=1; m.eval(); m.rst=0; m.mmu_en=1; m.pt_base=PT; m.route_ar=rar; m.route_aw=~rar;
  std::deque<B> hp[2]; std::deque<uint32_t> acpq; std::map<int,std::deque<B>> expr;
  B cur{-1}; int errs=0,nr=0,nv=0,nw=0; int vpend=0; uint32_t vva=0;
  int acp_lat=0; uint32_t acp_a=0; bool acp_busy=false;
  for(long c=0;c<300000;c++){
    if(cur.id<0 && rand()%4==0){ uint32_t va=vas[rand()%vas.size()]+(rand()%32)*128; cur={rand()%64,va,rand()%16,0}; }
    m.x_arvalid=cur.id>=0; m.x_arid=cur.id<0?0:cur.id; m.x_araddr=cur.a; m.x_arlen=cur.len; m.x_arsize=3; m.x_arburst=1; m.x_rready=rand()%4!=0;
    if(!vpend && rand()%8==0){ vva=vas[rand()%vas.size()]|(rand()&0xFF8); vpend=1; }
    m.v_arvalid=vpend; m.v_araddr=vva; m.p3_arready=rand()%2;
    m.x_awvalid=0; m.x_wvalid=0; m.x_bready=1; m.v_awvalid=0; m.p3_awready=1;
    // HP slaves
    uint8_t rv=0; m.h_rid=0;
    for(int p=0;p<2;p++) if(!hp[p].empty()&&rand()%2){ auto&b=hp[p].front(); rv|=1<<p; m.h_rid|=(uint64_t)b.id<<(6*p);
        uint64_t d=dat(b.a+b.beat*8); m.h_rdata[p*2]=(uint32_t)d; m.h_rdata[p*2+1]=(uint32_t)(d>>32); if(b.beat==b.len) m.h_rlast|=1<<p; else m.h_rlast&=~(1<<p); }
    m.h_rvalid=rv; m.h_arready=rand()%4; m.h_awready=3; m.h_wready=3; m.h_bvalid=0; m.h_rresp=0;
    // ACP slave: latency 3
    m.acp_arready=!acp_busy; m.acp_rvalid=0;
    if(acp_busy && --acp_lat==0){ m.acp_rvalid=1; uint32_t w=pt.count(acp_a&~7u)?pt[acp_a&~7u]:0, w2=pt.count((acp_a&~7u)+4)?pt[(acp_a&~7u)+4]:0; m.acp_rdata=((uint64_t)w2<<32)|w; acp_busy=false; }
    m.clk=0; m.eval();
    if(m.acp_arvalid&&m.acp_arready){ acp_busy=true; acp_lat=3; acp_a=m.acp_araddr; }
    for(int p=0;p<2;p++){
      if(((m.h_arvalid>>p)&1)&&((m.h_arready>>p)&1)){ uint32_t pa=(uint32_t)(m.h_araddr>>(32*p)); int id=(m.h_arid>>(6*p))&63; int len=(m.h_arlen>>(8*p))&255;
        uint32_t exp=map[cur.a&~0xFFFu]|(cur.a&0xFFF); if(pa!=exp||id!=cur.id||(int)((rar>>id)&1)!=p){ if(errs<5)printf("HP AR pa %08x exp %08x\n",pa,exp); errs++; }
        hp[p].push_back({id,pa,len,0}); }
      if(((rv>>p)&1)&&((m.h_rready>>p)&1)){ auto&b=hp[p].front(); if(b.beat==b.len) hp[p].pop_front(); else b.beat++; }
    }
    if(m.x_arvalid&&m.x_arready){ expr[cur.id].push_back(cur); cur.id=-1; }
    if(m.x_rvalid&&m.x_rready){ auto&q=expr[m.x_rid]; if(q.empty()){errs++;} else { auto&b=q.front(); uint32_t pa=map[b.a&~0xFFFu]|((b.a+b.beat*8)&0xFFF);
        if(m.x_rdata!=dat(pa)){ if(errs<5)printf("R data\n"); errs++; } if(b.beat==b.len){q.pop_front(); nr++;} else b.beat++; } }
    if(m.p3_arvalid&&m.p3_arready){ uint32_t exp=map[vva&~0xFFFu]|(vva&0xFFF); if(m.p3_araddr!=exp){ if(errs<5)printf("VSU PA %08x exp %08x\n",m.p3_araddr,exp); errs++; } nv++; vpend=0; }
    if(m.fault){ printf("fault src %x va %08x\n",m.fault_src,m.fault_va); errs++; break; }
    m.clk=1; m.eval();
  }
  printf("rix bursts %d vsu reads %d errors %d\n",nr,nv,errs); return errs?1:0;
}
