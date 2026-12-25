// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VFrameStreamingCore__pch.h"

//============================================================
// Constructors

VFrameStreamingCore::VFrameStreamingCore(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VFrameStreamingCore__Syms(contextp(), _vcname__, this)}
    , aclk{vlSymsp->TOP.aclk}
    , resetn{vlSymsp->TOP.resetn}
    , idle{vlSymsp->TOP.idle}
    , m_st0_axis_tvalid{vlSymsp->TOP.m_st0_axis_tvalid}
    , m_st0_axis_tready{vlSymsp->TOP.m_st0_axis_tready}
    , m_st0_axis_tlast{vlSymsp->TOP.m_st0_axis_tlast}
    , s_st0_axis_tvalid{vlSymsp->TOP.s_st0_axis_tvalid}
    , s_st0_axis_tready{vlSymsp->TOP.s_st0_axis_tready}
    , s_st0_axis_tlast{vlSymsp->TOP.s_st0_axis_tlast}
    , m_st1_axis_tvalid{vlSymsp->TOP.m_st1_axis_tvalid}
    , m_st1_axis_tready{vlSymsp->TOP.m_st1_axis_tready}
    , m_st1_axis_tlast{vlSymsp->TOP.m_st1_axis_tlast}
    , s_st1_axis_tvalid{vlSymsp->TOP.s_st1_axis_tvalid}
    , s_st1_axis_tready{vlSymsp->TOP.s_st1_axis_tready}
    , s_st1_axis_tlast{vlSymsp->TOP.s_st1_axis_tlast}
    , m_mem_axi_awid{vlSymsp->TOP.m_mem_axi_awid}
    , m_mem_axi_awlen{vlSymsp->TOP.m_mem_axi_awlen}
    , m_mem_axi_awsize{vlSymsp->TOP.m_mem_axi_awsize}
    , m_mem_axi_awburst{vlSymsp->TOP.m_mem_axi_awburst}
    , m_mem_axi_awlock{vlSymsp->TOP.m_mem_axi_awlock}
    , m_mem_axi_awcache{vlSymsp->TOP.m_mem_axi_awcache}
    , m_mem_axi_awprot{vlSymsp->TOP.m_mem_axi_awprot}
    , m_mem_axi_awvalid{vlSymsp->TOP.m_mem_axi_awvalid}
    , m_mem_axi_awready{vlSymsp->TOP.m_mem_axi_awready}
    , m_mem_axi_wstrb{vlSymsp->TOP.m_mem_axi_wstrb}
    , m_mem_axi_wlast{vlSymsp->TOP.m_mem_axi_wlast}
    , m_mem_axi_wvalid{vlSymsp->TOP.m_mem_axi_wvalid}
    , m_mem_axi_wready{vlSymsp->TOP.m_mem_axi_wready}
    , m_mem_axi_bid{vlSymsp->TOP.m_mem_axi_bid}
    , m_mem_axi_bresp{vlSymsp->TOP.m_mem_axi_bresp}
    , m_mem_axi_bvalid{vlSymsp->TOP.m_mem_axi_bvalid}
    , m_mem_axi_bready{vlSymsp->TOP.m_mem_axi_bready}
    , m_mem_axi_arid{vlSymsp->TOP.m_mem_axi_arid}
    , m_mem_axi_arlen{vlSymsp->TOP.m_mem_axi_arlen}
    , m_mem_axi_arsize{vlSymsp->TOP.m_mem_axi_arsize}
    , m_mem_axi_arburst{vlSymsp->TOP.m_mem_axi_arburst}
    , m_mem_axi_arlock{vlSymsp->TOP.m_mem_axi_arlock}
    , m_mem_axi_arcache{vlSymsp->TOP.m_mem_axi_arcache}
    , m_mem_axi_arprot{vlSymsp->TOP.m_mem_axi_arprot}
    , m_mem_axi_arvalid{vlSymsp->TOP.m_mem_axi_arvalid}
    , m_mem_axi_arready{vlSymsp->TOP.m_mem_axi_arready}
    , m_mem_axi_rid{vlSymsp->TOP.m_mem_axi_rid}
    , m_mem_axi_rresp{vlSymsp->TOP.m_mem_axi_rresp}
    , m_mem_axi_rlast{vlSymsp->TOP.m_mem_axi_rlast}
    , m_mem_axi_rvalid{vlSymsp->TOP.m_mem_axi_rvalid}
    , m_mem_axi_rready{vlSymsp->TOP.m_mem_axi_rready}
    , dbg{vlSymsp->TOP.dbg}
    , m_st0_axis_tdata{vlSymsp->TOP.m_st0_axis_tdata}
    , s_st0_axis_tdata{vlSymsp->TOP.s_st0_axis_tdata}
    , m_st1_axis_tdata{vlSymsp->TOP.m_st1_axis_tdata}
    , s_st1_axis_tdata{vlSymsp->TOP.s_st1_axis_tdata}
    , m_mem_axi_awaddr{vlSymsp->TOP.m_mem_axi_awaddr}
    , m_mem_axi_araddr{vlSymsp->TOP.m_mem_axi_araddr}
    , m_mem_axi_wdata{vlSymsp->TOP.m_mem_axi_wdata}
    , m_mem_axi_rdata{vlSymsp->TOP.m_mem_axi_rdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VFrameStreamingCore::VFrameStreamingCore(const char* _vcname__)
    : VFrameStreamingCore(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VFrameStreamingCore::~VFrameStreamingCore() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VFrameStreamingCore___024root___eval_debug_assertions(VFrameStreamingCore___024root* vlSelf);
#endif  // VL_DEBUG
void VFrameStreamingCore___024root___eval_static(VFrameStreamingCore___024root* vlSelf);
void VFrameStreamingCore___024root___eval_initial(VFrameStreamingCore___024root* vlSelf);
void VFrameStreamingCore___024root___eval_settle(VFrameStreamingCore___024root* vlSelf);
void VFrameStreamingCore___024root___eval(VFrameStreamingCore___024root* vlSelf);

void VFrameStreamingCore::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VFrameStreamingCore::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VFrameStreamingCore___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VFrameStreamingCore___024root___eval_static(&(vlSymsp->TOP));
        VFrameStreamingCore___024root___eval_initial(&(vlSymsp->TOP));
        VFrameStreamingCore___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VFrameStreamingCore___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VFrameStreamingCore::eventsPending() { return false; }

uint64_t VFrameStreamingCore::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VFrameStreamingCore::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VFrameStreamingCore___024root___eval_final(VFrameStreamingCore___024root* vlSelf);

VL_ATTR_COLD void VFrameStreamingCore::final() {
    VFrameStreamingCore___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VFrameStreamingCore::hierName() const { return vlSymsp->name(); }
const char* VFrameStreamingCore::modelName() const { return "VFrameStreamingCore"; }
unsigned VFrameStreamingCore::threads() const { return 1; }
void VFrameStreamingCore::prepareClone() const { contextp()->prepareClone(); }
void VFrameStreamingCore::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VFrameStreamingCore::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VFrameStreamingCore::trace()' called on model that was Verilated without --trace option");
}
