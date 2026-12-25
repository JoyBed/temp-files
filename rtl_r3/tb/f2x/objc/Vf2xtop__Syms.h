// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VF2XTOP__SYMS_H_
#define VERILATED_VF2XTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vf2xtop.h"

// INCLUDE MODULE CLASSES
#include "Vf2xtop___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vf2xtop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vf2xtop* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vf2xtop___024root              TOP;

    // CONSTRUCTORS
    Vf2xtop__Syms(VerilatedContext* contextp, const char* namep, Vf2xtop* modelp);
    ~Vf2xtop__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
