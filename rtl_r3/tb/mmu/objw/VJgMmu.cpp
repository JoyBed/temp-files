// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgMmu__pch.h"

//============================================================
// Constructors

VJgMmu::VJgMmu(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgMmu__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , enable{vlSymsp->TOP.enable}
    , flush{vlSymsp->TOP.flush}
    , s_valid{vlSymsp->TOP.s_valid}
    , s_ready{vlSymsp->TOP.s_ready}
    , m_coherent{vlSymsp->TOP.m_coherent}
    , m_valid{vlSymsp->TOP.m_valid}
    , m_ready{vlSymsp->TOP.m_ready}
    , w_req{vlSymsp->TOP.w_req}
    , w_ack{vlSymsp->TOP.w_ack}
    , fault{vlSymsp->TOP.fault}
    , fault_kind{vlSymsp->TOP.fault_kind}
    , fault_clr{vlSymsp->TOP.fault_clr}
    , ev_miss{vlSymsp->TOP.ev_miss}
    , pt_base{vlSymsp->TOP.pt_base}
    , s_addr{vlSymsp->TOP.s_addr}
    , m_addr{vlSymsp->TOP.m_addr}
    , w_addr{vlSymsp->TOP.w_addr}
    , w_data{vlSymsp->TOP.w_data}
    , fault_va{vlSymsp->TOP.fault_va}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgMmu::VJgMmu(const char* _vcname__)
    : VJgMmu(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgMmu::~VJgMmu() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgMmu___024root___eval_debug_assertions(VJgMmu___024root* vlSelf);
#endif  // VL_DEBUG
void VJgMmu___024root___eval_static(VJgMmu___024root* vlSelf);
void VJgMmu___024root___eval_initial(VJgMmu___024root* vlSelf);
void VJgMmu___024root___eval_settle(VJgMmu___024root* vlSelf);
void VJgMmu___024root___eval(VJgMmu___024root* vlSelf);

void VJgMmu::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgMmu::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgMmu___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgMmu___024root___eval_static(&(vlSymsp->TOP));
        VJgMmu___024root___eval_initial(&(vlSymsp->TOP));
        VJgMmu___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgMmu___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgMmu::eventsPending() { return false; }

uint64_t VJgMmu::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgMmu::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgMmu___024root___eval_final(VJgMmu___024root* vlSelf);

VL_ATTR_COLD void VJgMmu::final() {
    VJgMmu___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgMmu::hierName() const { return vlSymsp->name(); }
const char* VJgMmu::modelName() const { return "VJgMmu"; }
unsigned VJgMmu::threads() const { return 1; }
void VJgMmu::prepareClone() const { contextp()->prepareClone(); }
void VJgMmu::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgMmu::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgMmu::trace()' called on model that was Verilated without --trace option");
}
