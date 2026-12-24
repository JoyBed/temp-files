// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgMemSys__pch.h"

//============================================================
// Constructors

VJgMemSys::VJgMemSys(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgMemSys__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , mmu_en{vlSymsp->TOP.mmu_en}
    , tlb_flush{vlSymsp->TOP.tlb_flush}
    , fault{vlSymsp->TOP.fault}
    , fault_src{vlSymsp->TOP.fault_src}
    , fault_clr{vlSymsp->TOP.fault_clr}
    , ev_tlb_miss{vlSymsp->TOP.ev_tlb_miss}
    , x_arid{vlSymsp->TOP.x_arid}
    , x_arlen{vlSymsp->TOP.x_arlen}
    , x_arsize{vlSymsp->TOP.x_arsize}
    , x_arburst{vlSymsp->TOP.x_arburst}
    , x_arvalid{vlSymsp->TOP.x_arvalid}
    , x_arready{vlSymsp->TOP.x_arready}
    , x_rid{vlSymsp->TOP.x_rid}
    , x_rresp{vlSymsp->TOP.x_rresp}
    , x_rlast{vlSymsp->TOP.x_rlast}
    , x_rvalid{vlSymsp->TOP.x_rvalid}
    , x_rready{vlSymsp->TOP.x_rready}
    , x_awid{vlSymsp->TOP.x_awid}
    , x_awlen{vlSymsp->TOP.x_awlen}
    , x_awsize{vlSymsp->TOP.x_awsize}
    , x_awburst{vlSymsp->TOP.x_awburst}
    , x_awvalid{vlSymsp->TOP.x_awvalid}
    , x_awready{vlSymsp->TOP.x_awready}
    , x_wstrb{vlSymsp->TOP.x_wstrb}
    , x_wlast{vlSymsp->TOP.x_wlast}
    , x_wvalid{vlSymsp->TOP.x_wvalid}
    , x_wready{vlSymsp->TOP.x_wready}
    , x_bid{vlSymsp->TOP.x_bid}
    , x_bresp{vlSymsp->TOP.x_bresp}
    , x_bvalid{vlSymsp->TOP.x_bvalid}
    , x_bready{vlSymsp->TOP.x_bready}
    , h_arsize{vlSymsp->TOP.h_arsize}
    , h_arburst{vlSymsp->TOP.h_arburst}
    , h_arvalid{vlSymsp->TOP.h_arvalid}
    , h_arready{vlSymsp->TOP.h_arready}
    , h_rresp{vlSymsp->TOP.h_rresp}
    , h_rlast{vlSymsp->TOP.h_rlast}
    , h_rvalid{vlSymsp->TOP.h_rvalid}
    , h_rready{vlSymsp->TOP.h_rready}
    , h_awsize{vlSymsp->TOP.h_awsize}
    , h_awburst{vlSymsp->TOP.h_awburst}
    , h_awvalid{vlSymsp->TOP.h_awvalid}
    , h_awready{vlSymsp->TOP.h_awready}
    , h_wlast{vlSymsp->TOP.h_wlast}
    , h_wvalid{vlSymsp->TOP.h_wvalid}
    , h_wready{vlSymsp->TOP.h_wready}
    , h_bresp{vlSymsp->TOP.h_bresp}
    , h_bvalid{vlSymsp->TOP.h_bvalid}
    , h_bready{vlSymsp->TOP.h_bready}
    , v_arvalid{vlSymsp->TOP.v_arvalid}
    , v_arready{vlSymsp->TOP.v_arready}
    , p3_arvalid{vlSymsp->TOP.p3_arvalid}
    , p3_arready{vlSymsp->TOP.p3_arready}
    , v_awvalid{vlSymsp->TOP.v_awvalid}
    , v_awready{vlSymsp->TOP.v_awready}
    , p3_awvalid{vlSymsp->TOP.p3_awvalid}
    , p3_awready{vlSymsp->TOP.p3_awready}
    , acp_arvalid{vlSymsp->TOP.acp_arvalid}
    , acp_arready{vlSymsp->TOP.acp_arready}
    , acp_rvalid{vlSymsp->TOP.acp_rvalid}
    , acp_rready{vlSymsp->TOP.acp_rready}
    , h_arid{vlSymsp->TOP.h_arid}
    , h_arlen{vlSymsp->TOP.h_arlen}
    , h_rid{vlSymsp->TOP.h_rid}
    , h_awid{vlSymsp->TOP.h_awid}
    , h_awlen{vlSymsp->TOP.h_awlen}
    , h_wstrb{vlSymsp->TOP.h_wstrb}
    , h_bid{vlSymsp->TOP.h_bid}
    , pt_base{vlSymsp->TOP.pt_base}
    , fault_va{vlSymsp->TOP.fault_va}
    , x_araddr{vlSymsp->TOP.x_araddr}
    , x_awaddr{vlSymsp->TOP.x_awaddr}
    , h_rdata{vlSymsp->TOP.h_rdata}
    , h_wdata{vlSymsp->TOP.h_wdata}
    , v_araddr{vlSymsp->TOP.v_araddr}
    , p3_araddr{vlSymsp->TOP.p3_araddr}
    , v_awaddr{vlSymsp->TOP.v_awaddr}
    , p3_awaddr{vlSymsp->TOP.p3_awaddr}
    , acp_araddr{vlSymsp->TOP.acp_araddr}
    , route_ar{vlSymsp->TOP.route_ar}
    , route_aw{vlSymsp->TOP.route_aw}
    , x_rdata{vlSymsp->TOP.x_rdata}
    , x_wdata{vlSymsp->TOP.x_wdata}
    , h_araddr{vlSymsp->TOP.h_araddr}
    , h_awaddr{vlSymsp->TOP.h_awaddr}
    , acp_rdata{vlSymsp->TOP.acp_rdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgMemSys::VJgMemSys(const char* _vcname__)
    : VJgMemSys(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgMemSys::~VJgMemSys() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgMemSys___024root___eval_debug_assertions(VJgMemSys___024root* vlSelf);
#endif  // VL_DEBUG
void VJgMemSys___024root___eval_static(VJgMemSys___024root* vlSelf);
void VJgMemSys___024root___eval_initial(VJgMemSys___024root* vlSelf);
void VJgMemSys___024root___eval_settle(VJgMemSys___024root* vlSelf);
void VJgMemSys___024root___eval(VJgMemSys___024root* vlSelf);

void VJgMemSys::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgMemSys::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgMemSys___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgMemSys___024root___eval_static(&(vlSymsp->TOP));
        VJgMemSys___024root___eval_initial(&(vlSymsp->TOP));
        VJgMemSys___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgMemSys___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgMemSys::eventsPending() { return false; }

uint64_t VJgMemSys::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgMemSys::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgMemSys___024root___eval_final(VJgMemSys___024root* vlSelf);

VL_ATTR_COLD void VJgMemSys::final() {
    VJgMemSys___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgMemSys::hierName() const { return vlSymsp->name(); }
const char* VJgMemSys::modelName() const { return "VJgMemSys"; }
unsigned VJgMemSys::threads() const { return 1; }
void VJgMemSys::prepareClone() const { contextp()->prepareClone(); }
void VJgMemSys::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgMemSys::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgMemSys::trace()' called on model that was Verilated without --trace option");
}
