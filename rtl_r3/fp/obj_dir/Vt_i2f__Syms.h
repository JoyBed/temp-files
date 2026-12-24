// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VT_I2F__SYMS_H_
#define VERILATED_VT_I2F__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vt_i2f.h"

// INCLUDE MODULE CLASSES
#include "Vt_i2f___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vt_i2f__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vt_i2f* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vt_i2f___024root               TOP;

    // CONSTRUCTORS
    Vt_i2f__Syms(VerilatedContext* contextp, const char* namep, Vt_i2f* modelp);
    ~Vt_i2f__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
