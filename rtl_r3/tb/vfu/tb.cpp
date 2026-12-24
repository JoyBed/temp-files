// VsuVfu step-2 test: one input row from a float array, two output rows (masks 0xF and 0x3 -> 6 words per vertex), fake VSU returns
// v_rdata = f(register, vertex input). Vertices pushed with dst (random slots, stride 8 words) must land at dst in the vertex store,
// read back through the t_rd / t_addr port; vertices pushed without dst still append at the write pointer.
#include "VVsuVfu.h"
#include <cstdio>
#include <cstdlib>
#include <map>
static VVsuVfu* m; static long cyc=0;
static std::map<uint32_t,uint32_t> mem;
static uint32_t vin=0; // last vector written to the VSU (lane 0)
static int arlat=-1; static uint32_t araddr; static int arlen, beat;
static void tick(){
  m->clk=0; m->eval();
  // AXI read slave
  m->m_rvalid=0; m->m_rlast=0;
  if(arlat>0) arlat--; else if(arlat==0){ uint32_t a=araddr+8*beat; m->m_rvalid=1; m->m_rdata=((uint64_t)mem[a+4]<<32)|mem[a]; m->m_rlast=(beat==arlen); }
  m->m_arready=1; m->m_rresp=0; m->v_busy=0;
  // fake VSU: output register r = (r << 24) ^ vin
  for(int l=0;l<4;l++) m->v_rdata[l]=((uint32_t)m->v_raddr<<24)^vin^(l<<20);
  m->eval();
  if(m->m_arvalid&&m->m_arready&&arlat<0){ araddr=m->m_araddr; arlen=m->m_arlen; beat=0; arlat=2; }
  if(m->m_rvalid&&m->m_rready){ if(beat==arlen) arlat=-1; else beat++; }
  if(m->v_we) vin=m->v_wdata[0];
  m->clk=1; m->eval(); cyc++;
}
static void wr(int a,uint32_t d){ m->w_addr=a; m->w_data=d; m->w_we=1; tick(); m->w_we=0; }
int main(){
  m=new VVsuVfu; srand(9); m->rst=1; tick(); tick(); m->rst=0;
  for(int i=0;i<1024;i++) mem[0x1000+4*i]=0x40000000+i*7;
  wr(0x10+0,0x1000); wr(0x10+1,4); wr(0x10+2,(1<<16)|(5<<8)|(1<<3)|0); // row 0: base, stride 4, has array, dst r5, n=1, float
  wr(0x90+0,(0xF<<8)|10); wr(0x90+1,(0x3<<8)|11);                        // out rows: r10 all lanes, r11 lanes 0,1
  wr(0x00,(2<<24)|(1<<16)|0x123);                                         // n_out 2, n_in 1, entry
  int errs=0; std::map<int,int> slot_idx;
  for(int k=0;k<40;k++){ int idx=rand()%1024; int slot=rand()%200; slot_idx[slot]=idx; wr(0x02,(1u<<31)|((slot*8)<<16)|idx); }
  for(int k=0;k<2000 && (m->r_data,true);k++){ m->w_addr=1; tick(); if(!(m->r_data&1)) break; }
  for(auto& [slot,idx]:slot_idx){
    uint32_t v=0x40000000+idx*7; uint32_t exp[6]={ (10u<<24)^v, (10u<<24)^v^(1<<20), (10u<<24)^v^(2<<20), (10u<<24)^v^(3<<20), (11u<<24)^v, (11u<<24)^v^(1<<20) };
    for(int w=0;w<6;w++){ m->t_rd=1; m->t_addr=slot*8+w; tick(); m->t_rd=0; m->eval(); if(m->t_q!=exp[w]){ if(errs<5) printf("slot %d w %d got %08x exp %08x\n",slot,w,m->t_q,exp[w]); errs++; } }
  }
  printf("slots %zu checked, cycles %ld, errors %d\n",slot_idx.size(),cyc,errs); return errs?1:0;
}
