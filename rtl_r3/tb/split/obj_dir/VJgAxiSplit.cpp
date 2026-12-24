// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgAxiSplit__pch.h"

//============================================================
// Constructors

VJgAxiSplit::VJgAxiSplit(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgAxiSplit__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , s_arid{vlSymsp->TOP.s_arid}
    , s_arlen{vlSymsp->TOP.s_arlen}
    , s_arsize{vlSymsp->TOP.s_arsize}
    , s_arburst{vlSymsp->TOP.s_arburst}
    , s_arvalid{vlSymsp->TOP.s_arvalid}
    , s_arready{vlSymsp->TOP.s_arready}
    , s_rid{vlSymsp->TOP.s_rid}
    , s_rresp{vlSymsp->TOP.s_rresp}
    , s_rlast{vlSymsp->TOP.s_rlast}
    , s_rvalid{vlSymsp->TOP.s_rvalid}
    , s_rready{vlSymsp->TOP.s_rready}
    , s_awid{vlSymsp->TOP.s_awid}
    , s_awlen{vlSymsp->TOP.s_awlen}
    , s_awsize{vlSymsp->TOP.s_awsize}
    , s_awburst{vlSymsp->TOP.s_awburst}
    , s_awvalid{vlSymsp->TOP.s_awvalid}
    , s_awready{vlSymsp->TOP.s_awready}
    , s_wstrb{vlSymsp->TOP.s_wstrb}
    , s_wlast{vlSymsp->TOP.s_wlast}
    , s_wvalid{vlSymsp->TOP.s_wvalid}
    , s_wready{vlSymsp->TOP.s_wready}
    , s_bid{vlSymsp->TOP.s_bid}
    , s_bresp{vlSymsp->TOP.s_bresp}
    , s_bvalid{vlSymsp->TOP.s_bvalid}
    , s_bready{vlSymsp->TOP.s_bready}
    , m_arsize{vlSymsp->TOP.m_arsize}
    , m_arburst{vlSymsp->TOP.m_arburst}
    , m_arvalid{vlSymsp->TOP.m_arvalid}
    , m_arready{vlSymsp->TOP.m_arready}
    , m_rresp{vlSymsp->TOP.m_rresp}
    , m_rlast{vlSymsp->TOP.m_rlast}
    , m_rvalid{vlSymsp->TOP.m_rvalid}
    , m_rready{vlSymsp->TOP.m_rready}
    , m_awsize{vlSymsp->TOP.m_awsize}
    , m_awburst{vlSymsp->TOP.m_awburst}
    , m_awvalid{vlSymsp->TOP.m_awvalid}
    , m_awready{vlSymsp->TOP.m_awready}
    , m_wlast{vlSymsp->TOP.m_wlast}
    , m_wvalid{vlSymsp->TOP.m_wvalid}
    , m_wready{vlSymsp->TOP.m_wready}
    , m_bresp{vlSymsp->TOP.m_bresp}
    , m_bvalid{vlSymsp->TOP.m_bvalid}
    , m_bready{vlSymsp->TOP.m_bready}
    , m_arid{vlSymsp->TOP.m_arid}
    , m_arlen{vlSymsp->TOP.m_arlen}
    , m_rid{vlSymsp->TOP.m_rid}
    , m_awid{vlSymsp->TOP.m_awid}
    , m_awlen{vlSymsp->TOP.m_awlen}
    , m_wstrb{vlSymsp->TOP.m_wstrb}
    , m_bid{vlSymsp->TOP.m_bid}
    , s_araddr{vlSymsp->TOP.s_araddr}
    , s_awaddr{vlSymsp->TOP.s_awaddr}
    , m_rdata{vlSymsp->TOP.m_rdata}
    , m_wdata{vlSymsp->TOP.m_wdata}
    , route_ar{vlSymsp->TOP.route_ar}
    , route_aw{vlSymsp->TOP.route_aw}
    , s_rdata{vlSymsp->TOP.s_rdata}
    , s_wdata{vlSymsp->TOP.s_wdata}
    , m_araddr{vlSymsp->TOP.m_araddr}
    , m_awaddr{vlSymsp->TOP.m_awaddr}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgAxiSplit::VJgAxiSplit(const char* _vcname__)
    : VJgAxiSplit(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgAxiSplit::~VJgAxiSplit() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgAxiSplit___024root___eval_debug_assertions(VJgAxiSplit___024root* vlSelf);
#endif  // VL_DEBUG
void VJgAxiSplit___024root___eval_static(VJgAxiSplit___024root* vlSelf);
void VJgAxiSplit___024root___eval_initial(VJgAxiSplit___024root* vlSelf);
void VJgAxiSplit___024root___eval_settle(VJgAxiSplit___024root* vlSelf);
void VJgAxiSplit___024root___eval(VJgAxiSplit___024root* vlSelf);

void VJgAxiSplit::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgAxiSplit::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgAxiSplit___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgAxiSplit___024root___eval_static(&(vlSymsp->TOP));
        VJgAxiSplit___024root___eval_initial(&(vlSymsp->TOP));
        VJgAxiSplit___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgAxiSplit___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgAxiSplit::eventsPending() { return false; }

uint64_t VJgAxiSplit::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgAxiSplit::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgAxiSplit___024root___eval_final(VJgAxiSplit___024root* vlSelf);

VL_ATTR_COLD void VJgAxiSplit::final() {
    VJgAxiSplit___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgAxiSplit::hierName() const { return vlSymsp->name(); }
const char* VJgAxiSplit::modelName() const { return "VJgAxiSplit"; }
unsigned VJgAxiSplit::threads() const { return 1; }
void VJgAxiSplit::prepareClone() const { contextp()->prepareClone(); }
void VJgAxiSplit::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgAxiSplit::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgAxiSplit::trace()' called on model that was Verilated without --trace option");
}
