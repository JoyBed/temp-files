// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vt_i2f__pch.h"

//============================================================
// Constructors

Vt_i2f::Vt_i2f(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vt_i2f__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vt_i2f::Vt_i2f(const char* _vcname__)
    : Vt_i2f(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vt_i2f::~Vt_i2f() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vt_i2f___024root___eval_debug_assertions(Vt_i2f___024root* vlSelf);
#endif  // VL_DEBUG
void Vt_i2f___024root___eval_static(Vt_i2f___024root* vlSelf);
void Vt_i2f___024root___eval_initial(Vt_i2f___024root* vlSelf);
void Vt_i2f___024root___eval_settle(Vt_i2f___024root* vlSelf);
void Vt_i2f___024root___eval(Vt_i2f___024root* vlSelf);

void Vt_i2f::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vt_i2f::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vt_i2f___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vt_i2f___024root___eval_static(&(vlSymsp->TOP));
        Vt_i2f___024root___eval_initial(&(vlSymsp->TOP));
        Vt_i2f___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vt_i2f___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vt_i2f::eventsPending() { return false; }

uint64_t Vt_i2f::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vt_i2f::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vt_i2f___024root___eval_final(Vt_i2f___024root* vlSelf);

VL_ATTR_COLD void Vt_i2f::final() {
    Vt_i2f___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vt_i2f::hierName() const { return vlSymsp->name(); }
const char* Vt_i2f::modelName() const { return "Vt_i2f"; }
unsigned Vt_i2f::threads() const { return 1; }
void Vt_i2f::prepareClone() const { contextp()->prepareClone(); }
void Vt_i2f::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vt_i2f::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vt_i2f::trace()' called on model that was Verilated without --trace option");
}
