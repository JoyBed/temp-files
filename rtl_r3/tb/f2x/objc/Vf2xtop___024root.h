// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vf2xtop.h for the primary calling header

#ifndef VERILATED_VF2XTOP___024ROOT_H_
#define VERILATED_VF2XTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vf2xtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vf2xtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(off,7,0);
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__one_sign;
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__one_shiftedOut;
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__one_underflow;
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__one_round;
    CData/*0:0*/ f2xtop__DOT__u_new__DOT__one_round;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN(v,31,0);
    VL_OUT(a,31,0);
    VL_OUT(b,31,0);
    IData/*31:0*/ f2xtop__DOT__u_ref__DOT__one_number;
    IData/*31:0*/ f2xtop__DOT__u_ref__DOT__two_out;
    IData/*31:0*/ f2xtop__DOT__u_new__DOT__one_number;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vf2xtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vf2xtop___024root(Vf2xtop__Syms* symsp, const char* v__name);
    ~Vf2xtop___024root();
    VL_UNCOPYABLE(Vf2xtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
