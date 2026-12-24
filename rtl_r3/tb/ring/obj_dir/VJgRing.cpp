// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgRing__pch.h"

//============================================================
// Constructors

VJgRing::VJgRing(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgRing__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , size_lg{vlSymsp->TOP.size_lg}
    , reset_ring{vlSymsp->TOP.reset_ring}
    , cp_valid{vlSymsp->TOP.cp_valid}
    , cp_pop{vlSymsp->TOP.cp_pop}
    , fence_we{vlSymsp->TOP.fence_we}
    , fence_busy{vlSymsp->TOP.fence_busy}
    , m_arlen{vlSymsp->TOP.m_arlen}
    , m_arvalid{vlSymsp->TOP.m_arvalid}
    , m_arready{vlSymsp->TOP.m_arready}
    , m_rlast{vlSymsp->TOP.m_rlast}
    , m_rvalid{vlSymsp->TOP.m_rvalid}
    , m_rready{vlSymsp->TOP.m_rready}
    , m_awvalid{vlSymsp->TOP.m_awvalid}
    , m_awready{vlSymsp->TOP.m_awready}
    , m_wstrb{vlSymsp->TOP.m_wstrb}
    , m_wvalid{vlSymsp->TOP.m_wvalid}
    , m_wready{vlSymsp->TOP.m_wready}
    , m_bvalid{vlSymsp->TOP.m_bvalid}
    , m_bready{vlSymsp->TOP.m_bready}
    , ev_starve{vlSymsp->TOP.ev_starve}
    , base{vlSymsp->TOP.base}
    , head{vlSymsp->TOP.head}
    , tail{vlSymsp->TOP.tail}
    , fence_addr{vlSymsp->TOP.fence_addr}
    , cp_data{vlSymsp->TOP.cp_data}
    , fence_val{vlSymsp->TOP.fence_val}
    , m_araddr{vlSymsp->TOP.m_araddr}
    , m_awaddr{vlSymsp->TOP.m_awaddr}
    , m_rdata{vlSymsp->TOP.m_rdata}
    , m_wdata{vlSymsp->TOP.m_wdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgRing::VJgRing(const char* _vcname__)
    : VJgRing(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgRing::~VJgRing() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgRing___024root___eval_debug_assertions(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG
void VJgRing___024root___eval_static(VJgRing___024root* vlSelf);
void VJgRing___024root___eval_initial(VJgRing___024root* vlSelf);
void VJgRing___024root___eval_settle(VJgRing___024root* vlSelf);
void VJgRing___024root___eval(VJgRing___024root* vlSelf);

void VJgRing::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgRing::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgRing___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgRing___024root___eval_static(&(vlSymsp->TOP));
        VJgRing___024root___eval_initial(&(vlSymsp->TOP));
        VJgRing___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgRing___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgRing::eventsPending() { return false; }

uint64_t VJgRing::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgRing::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgRing___024root___eval_final(VJgRing___024root* vlSelf);

VL_ATTR_COLD void VJgRing::final() {
    VJgRing___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgRing::hierName() const { return vlSymsp->name(); }
const char* VJgRing::modelName() const { return "VJgRing"; }
unsigned VJgRing::threads() const { return 1; }
void VJgRing::prepareClone() const { contextp()->prepareClone(); }
void VJgRing::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgRing::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgRing::trace()' called on model that was Verilated without --trace option");
}
