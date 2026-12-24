// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VJGAXISPLIT__SYMS_H_
#define VERILATED_VJGAXISPLIT__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VJgAxiSplit.h"

// INCLUDE MODULE CLASSES
#include "VJgAxiSplit___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VJgAxiSplit__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VJgAxiSplit* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VJgAxiSplit___024root          TOP;

    // CONSTRUCTORS
    VJgAxiSplit__Syms(VerilatedContext* contextp, const char* namep, VJgAxiSplit* modelp);
    ~VJgAxiSplit__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
