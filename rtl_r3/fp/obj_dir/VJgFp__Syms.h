// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VJGFP__SYMS_H_
#define VERILATED_VJGFP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VJgFp.h"

// INCLUDE MODULE CLASSES
#include "VJgFp___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VJgFp__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VJgFp* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VJgFp___024root                TOP;

    // CONSTRUCTORS
    VJgFp__Syms(VerilatedContext* contextp, const char* namep, VJgFp* modelp);
    ~VJgFp__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
