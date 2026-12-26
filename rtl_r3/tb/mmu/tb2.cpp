// JgMmu random test: page table in a C++ memory, random VAs (mapped, unmapped, read-only), checks PA, coherent bit, faults, flush.
#include "VJgMmu.h"
#include <cstdio>
#include <cstdlib>
#include <map>
static std::map<uint32_t,uint32_t> mem;
static uint32_t rd(uint32_t a){ auto i=mem.find(a); return i==mem.end()?0:i->second; }
int main(){
  VJgMmu m; srand(7);
  const uint32_t PT=0x10000000;
  // map 64 random pages in 8 random 4 MB regions; L2 tables at 0x10100000 + k*4096
  std::map<uint32_t,uint32_t> pte; int k=0;
  uint32_t regions[8]; for(int r=0;r<8;r++){ regions[r]=(rand()%1024); mem[PT+regions[r]*4]=(0x10100000+k*4096)|1; k++; }
  for(int i=0;i<64;i++){ int r=rand()%8; uint32_t l2i=rand()%1024; uint32_t va=(regions[r]<<22)|(l2i<<12);
    uint32_t e=((0x20000000+ (rand()%0x8000)*4096))|1|((rand()%4==0)?0:2)|((rand()%3==0)?4:0);
    pte[va]=e; mem[(mem[PT+regions[r]*4]&~0xFFFu)+l2i*4]=e; }
  // 3 sections (4 MB): L1 entry {PA[31:22], coherent@4, writable@3, section@1, valid@0}
  std::map<uint32_t,uint32_t> sec;
  for(int i=0;i<3;i++){ uint32_t r; do { r=rand()%1024; } while(mem.count(PT+r*4)); uint32_t e=((0x200u+rand()%0x100u)<<22)|3|(i==1?16:0)|8; mem[PT+r*4]=e; sec[r]=e; }
  m.rst=1; m.clk=0; m.eval(); m.clk=1; m.eval(); m.rst=0; m.enable=1; m.pt_base=PT; m.m_ready=1;
  int errs=0, n=0, faults=0, miss=0; long cyc=0;
  int pend_ack=0; uint32_t pend_data=0;
  auto tick=[&](){ m.clk=0; m.eval();
     // walker memory: 2-cycle latency
     m.w_ack=0; if(pend_ack){ if(--pend_ack==0){ m.w_ack=1; m.w_data=pend_data; } }
     else if(m.w_req){ pend_ack=2; pend_data=rd(m.w_addr); }
     m.eval(); m.clk=1; m.eval(); cyc++; if(m.w_ack) { m.w_ack=0; } };
  for(int t=0;t<20000;t++){
    uint32_t va; int pick=rand()%10;
    if(pick<6){ auto it=pte.begin(); std::advance(it,rand()%pte.size()); va=it->first|(rand()&0xFFF);}
    else if(pick<8){ auto it=sec.begin(); std::advance(it,rand()%sec.size()); va=(it->first<<22)|(rand()&0x3FFFFC); }
    else va=rand()&~3u;
    m.s_addr=va; m.s_valid=1; m.flush=(rand()%500==0);
    int to=0; bool done=false;
    while(to++<50){ m.eval();
      if(m.fault){ uint32_t pg=va&~0xFFFu; if(pte.count(pg)||sec.count(va>>22)){ printf("unexpected fault va %08x kind %d\n",va,m.fault_kind); errs++; }
        faults++; m.fault_clr=1; tick(); m.fault_clr=0; done=true; break; }
      if(m.m_valid&&m.s_ready&&sec.count(va>>22)){ uint32_t e=sec[va>>22]; uint32_t pa=(e&0xFFC00000u)|(va&0x3FFFFF);
        if(m.m_addr!=pa||m.m_coherent!=((e>>4)&1)){ printf("bad section PA va %08x got %08x exp %08x\n",va,m.m_addr,pa); errs++; }
        n++; tick(); done=true; break; }
      if(m.m_valid&&m.s_ready){ uint32_t pg=va&~0xFFFu; if(!pte.count(pg)){ printf("translated unmapped %08x\n",va); errs++; }
        else { uint32_t e=pte[pg]; uint32_t pa=(e&~0xFFFu)|(va&0xFFF);
          if(m.m_addr!=pa||m.m_coherent!=((e>>2)&1)){ printf("bad PA va %08x got %08x exp %08x\n",va,m.m_addr,pa); errs++; } }
        n++; tick(); done=true; break; }
      if(m.ev_miss) miss++;
      tick(); m.flush=0; }
    if(!done){ printf("timeout va %08x\n",va); errs++; break; }
    m.s_valid=0; tick();
  }
  // write channel permission check is covered by the IS_WRITE=1 build (tb_w)
  printf("translations %d faults %d misses %d cycles %ld errors %d\n",n,faults,miss,cyc,errs);
  return errs?1:0;
}
