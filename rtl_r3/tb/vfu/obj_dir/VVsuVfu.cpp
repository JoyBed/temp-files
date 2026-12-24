// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VVsuVfu__pch.h"

//============================================================
// Constructors

VVsuVfu::VVsuVfu(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VVsuVfu__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , w_addr{vlSymsp->TOP.w_addr}
    , w_we{vlSymsp->TOP.w_we}
    , r_rd{vlSymsp->TOP.r_rd}
    , own{vlSymsp->TOP.own}
    , t_rd{vlSymsp->TOP.t_rd}
    , v_start{vlSymsp->TOP.v_start}
    , v_busy{vlSymsp->TOP.v_busy}
    , v_we{vlSymsp->TOP.v_we}
    , v_waddr{vlSymsp->TOP.v_waddr}
    , v_raddr{vlSymsp->TOP.v_raddr}
    , m_arlen{vlSymsp->TOP.m_arlen}
    , m_arvalid{vlSymsp->TOP.m_arvalid}
    , m_arready{vlSymsp->TOP.m_arready}
    , m_rresp{vlSymsp->TOP.m_rresp}
    , m_rlast{vlSymsp->TOP.m_rlast}
    , m_rvalid{vlSymsp->TOP.m_rvalid}
    , m_rready{vlSymsp->TOP.m_rready}
    , t_addr{vlSymsp->TOP.t_addr}
    , v_entry{vlSymsp->TOP.v_entry}
    , w_data{vlSymsp->TOP.w_data}
    , r_data{vlSymsp->TOP.r_data}
    , t_q{vlSymsp->TOP.t_q}
    , v_wdata{vlSymsp->TOP.v_wdata}
    , v_rdata{vlSymsp->TOP.v_rdata}
    , m_araddr{vlSymsp->TOP.m_araddr}
    , m_rdata{vlSymsp->TOP.m_rdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VVsuVfu::VVsuVfu(const char* _vcname__)
    : VVsuVfu(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VVsuVfu::~VVsuVfu() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VVsuVfu___024root___eval_debug_assertions(VVsuVfu___024root* vlSelf);
#endif  // VL_DEBUG
void VVsuVfu___024root___eval_static(VVsuVfu___024root* vlSelf);
void VVsuVfu___024root___eval_initial(VVsuVfu___024root* vlSelf);
void VVsuVfu___024root___eval_settle(VVsuVfu___024root* vlSelf);
void VVsuVfu___024root___eval(VVsuVfu___024root* vlSelf);

void VVsuVfu::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VVsuVfu::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VVsuVfu___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VVsuVfu___024root___eval_static(&(vlSymsp->TOP));
        VVsuVfu___024root___eval_initial(&(vlSymsp->TOP));
        VVsuVfu___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VVsuVfu___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VVsuVfu::eventsPending() { return false; }

uint64_t VVsuVfu::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VVsuVfu::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VVsuVfu___024root___eval_final(VVsuVfu___024root* vlSelf);

VL_ATTR_COLD void VVsuVfu::final() {
    VVsuVfu___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VVsuVfu::hierName() const { return vlSymsp->name(); }
const char* VVsuVfu::modelName() const { return "VVsuVfu"; }
unsigned VVsuVfu::threads() const { return 1; }
void VVsuVfu::prepareClone() const { contextp()->prepareClone(); }
void VVsuVfu::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VVsuVfu::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VVsuVfu::trace()' called on model that was Verilated without --trace option");
}
