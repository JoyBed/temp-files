// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vt_i2f.h for the primary calling header

#ifndef VERILATED_VT_I2F___024ROOT_H_
#define VERILATED_VT_I2F___024ROOT_H_  // guard

#include "verilated.h"


class Vt_i2f__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vt_i2f___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ t_i2f__DOT__i2f__Vstatic__p;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vt_i2f__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vt_i2f___024root(Vt_i2f__Syms* symsp, const char* v__name);
    ~Vt_i2f___024root();
    VL_UNCOPYABLE(Vt_i2f___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
