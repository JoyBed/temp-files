// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vf2xtop__pch.h"

//============================================================
// Constructors

Vf2xtop::Vf2xtop(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vf2xtop__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , off{vlSymsp->TOP.off}
    , v{vlSymsp->TOP.v}
    , a{vlSymsp->TOP.a}
    , b{vlSymsp->TOP.b}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vf2xtop::Vf2xtop(const char* _vcname__)
    : Vf2xtop(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vf2xtop::~Vf2xtop() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vf2xtop___024root___eval_debug_assertions(Vf2xtop___024root* vlSelf);
#endif  // VL_DEBUG
void Vf2xtop___024root___eval_static(Vf2xtop___024root* vlSelf);
void Vf2xtop___024root___eval_initial(Vf2xtop___024root* vlSelf);
void Vf2xtop___024root___eval_settle(Vf2xtop___024root* vlSelf);
void Vf2xtop___024root___eval(Vf2xtop___024root* vlSelf);

void Vf2xtop::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vf2xtop::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vf2xtop___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vf2xtop___024root___eval_static(&(vlSymsp->TOP));
        Vf2xtop___024root___eval_initial(&(vlSymsp->TOP));
        Vf2xtop___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vf2xtop___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vf2xtop::eventsPending() { return false; }

uint64_t Vf2xtop::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vf2xtop::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vf2xtop___024root___eval_final(Vf2xtop___024root* vlSelf);

VL_ATTR_COLD void Vf2xtop::final() {
    Vf2xtop___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vf2xtop::hierName() const { return vlSymsp->name(); }
const char* Vf2xtop::modelName() const { return "Vf2xtop"; }
unsigned Vf2xtop::threads() const { return 1; }
void Vf2xtop::prepareClone() const { contextp()->prepareClone(); }
void Vf2xtop::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vf2xtop::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vf2xtop::trace()' called on model that was Verilated without --trace option");
}
