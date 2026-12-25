// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VRasterIX_EF__pch.h"

//============================================================
// Constructors

VRasterIX_EF::VRasterIX_EF(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VRasterIX_EF__Syms(contextp(), _vcname__, this)}
    , aclk{vlSymsp->TOP.aclk}
    , resetn{vlSymsp->TOP.resetn}
    , s_cmd_axis_tvalid{vlSymsp->TOP.s_cmd_axis_tvalid}
    , s_cmd_axis_tready{vlSymsp->TOP.s_cmd_axis_tready}
    , s_cmd_axis_tlast{vlSymsp->TOP.s_cmd_axis_tlast}
    , m_cmd_resp_axis_tvalid{vlSymsp->TOP.m_cmd_resp_axis_tvalid}
    , m_cmd_resp_axis_tready{vlSymsp->TOP.m_cmd_resp_axis_tready}
    , m_cmd_resp_axis_tlast{vlSymsp->TOP.m_cmd_resp_axis_tlast}
    , swap_fb{vlSymsp->TOP.swap_fb}
    , swap_fb_enable_vsync{vlSymsp->TOP.swap_fb_enable_vsync}
    , fb_swapped{vlSymsp->TOP.fb_swapped}
    , m_axi_awid{vlSymsp->TOP.m_axi_awid}
    , m_axi_awlen{vlSymsp->TOP.m_axi_awlen}
    , m_axi_awsize{vlSymsp->TOP.m_axi_awsize}
    , m_axi_awburst{vlSymsp->TOP.m_axi_awburst}
    , m_axi_awlock{vlSymsp->TOP.m_axi_awlock}
    , m_axi_awcache{vlSymsp->TOP.m_axi_awcache}
    , m_axi_awprot{vlSymsp->TOP.m_axi_awprot}
    , m_axi_awvalid{vlSymsp->TOP.m_axi_awvalid}
    , m_axi_awready{vlSymsp->TOP.m_axi_awready}
    , m_axi_wid{vlSymsp->TOP.m_axi_wid}
    , m_axi_wstrb{vlSymsp->TOP.m_axi_wstrb}
    , m_axi_wlast{vlSymsp->TOP.m_axi_wlast}
    , m_axi_wvalid{vlSymsp->TOP.m_axi_wvalid}
    , m_axi_wready{vlSymsp->TOP.m_axi_wready}
    , m_axi_bid{vlSymsp->TOP.m_axi_bid}
    , m_axi_bresp{vlSymsp->TOP.m_axi_bresp}
    , m_axi_bvalid{vlSymsp->TOP.m_axi_bvalid}
    , m_axi_bready{vlSymsp->TOP.m_axi_bready}
    , m_axi_arid{vlSymsp->TOP.m_axi_arid}
    , m_axi_arlen{vlSymsp->TOP.m_axi_arlen}
    , m_axi_arsize{vlSymsp->TOP.m_axi_arsize}
    , m_axi_arburst{vlSymsp->TOP.m_axi_arburst}
    , m_axi_arlock{vlSymsp->TOP.m_axi_arlock}
    , m_axi_arcache{vlSymsp->TOP.m_axi_arcache}
    , m_axi_arprot{vlSymsp->TOP.m_axi_arprot}
    , m_axi_arvalid{vlSymsp->TOP.m_axi_arvalid}
    , m_axi_arready{vlSymsp->TOP.m_axi_arready}
    , m_axi_rid{vlSymsp->TOP.m_axi_rid}
    , m_axi_rresp{vlSymsp->TOP.m_axi_rresp}
    , m_axi_rlast{vlSymsp->TOP.m_axi_rlast}
    , m_axi_rvalid{vlSymsp->TOP.m_axi_rvalid}
    , m_axi_rready{vlSymsp->TOP.m_axi_rready}
    , m2_axi_awid{vlSymsp->TOP.m2_axi_awid}
    , m2_axi_awlen{vlSymsp->TOP.m2_axi_awlen}
    , m2_axi_awsize{vlSymsp->TOP.m2_axi_awsize}
    , m2_axi_awburst{vlSymsp->TOP.m2_axi_awburst}
    , m2_axi_awlock{vlSymsp->TOP.m2_axi_awlock}
    , m2_axi_awcache{vlSymsp->TOP.m2_axi_awcache}
    , m2_axi_awprot{vlSymsp->TOP.m2_axi_awprot}
    , m2_axi_awvalid{vlSymsp->TOP.m2_axi_awvalid}
    , m2_axi_awready{vlSymsp->TOP.m2_axi_awready}
    , m2_axi_wstrb{vlSymsp->TOP.m2_axi_wstrb}
    , m2_axi_wlast{vlSymsp->TOP.m2_axi_wlast}
    , m2_axi_wvalid{vlSymsp->TOP.m2_axi_wvalid}
    , m2_axi_wready{vlSymsp->TOP.m2_axi_wready}
    , m2_axi_bid{vlSymsp->TOP.m2_axi_bid}
    , m2_axi_bresp{vlSymsp->TOP.m2_axi_bresp}
    , m2_axi_bvalid{vlSymsp->TOP.m2_axi_bvalid}
    , m2_axi_bready{vlSymsp->TOP.m2_axi_bready}
    , m2_axi_arid{vlSymsp->TOP.m2_axi_arid}
    , m2_axi_arlen{vlSymsp->TOP.m2_axi_arlen}
    , m2_axi_arsize{vlSymsp->TOP.m2_axi_arsize}
    , m2_axi_arburst{vlSymsp->TOP.m2_axi_arburst}
    , m2_axi_arlock{vlSymsp->TOP.m2_axi_arlock}
    , m2_axi_arcache{vlSymsp->TOP.m2_axi_arcache}
    , m2_axi_arprot{vlSymsp->TOP.m2_axi_arprot}
    , m2_axi_arvalid{vlSymsp->TOP.m2_axi_arvalid}
    , m2_axi_arready{vlSymsp->TOP.m2_axi_arready}
    , m2_axi_rid{vlSymsp->TOP.m2_axi_rid}
    , m2_axi_rresp{vlSymsp->TOP.m2_axi_rresp}
    , m2_axi_rlast{vlSymsp->TOP.m2_axi_rlast}
    , m2_axi_rvalid{vlSymsp->TOP.m2_axi_rvalid}
    , m2_axi_rready{vlSymsp->TOP.m2_axi_rready}
    , idle{vlSymsp->TOP.idle}
    , perfBusy{vlSymsp->TOP.perfBusy}
    , perfTriangleRendering{vlSymsp->TOP.perfTriangleRendering}
    , perfRasterizerStall{vlSymsp->TOP.perfRasterizerStall}
    , perfTmu0Active{vlSymsp->TOP.perfTmu0Active}
    , perfTmu1Active{vlSymsp->TOP.perfTmu1Active}
    , dbgStatus{vlSymsp->TOP.dbgStatus}
    , perfClient{vlSymsp->TOP.perfClient}
    , queryId{vlSymsp->TOP.queryId}
    , s_cmd_axis_tdata{vlSymsp->TOP.s_cmd_axis_tdata}
    , m_cmd_resp_axis_tdata{vlSymsp->TOP.m_cmd_resp_axis_tdata}
    , fb_addr{vlSymsp->TOP.fb_addr}
    , fb_size{vlSymsp->TOP.fb_size}
    , m_axi_awaddr{vlSymsp->TOP.m_axi_awaddr}
    , m_axi_araddr{vlSymsp->TOP.m_axi_araddr}
    , m2_axi_awaddr{vlSymsp->TOP.m2_axi_awaddr}
    , m2_axi_araddr{vlSymsp->TOP.m2_axi_araddr}
    , dbgStatus2{vlSymsp->TOP.dbgStatus2}
    , querySamplesPassed{vlSymsp->TOP.querySamplesPassed}
    , m_axi_wdata{vlSymsp->TOP.m_axi_wdata}
    , m_axi_rdata{vlSymsp->TOP.m_axi_rdata}
    , m2_axi_wdata{vlSymsp->TOP.m2_axi_wdata}
    , m2_axi_rdata{vlSymsp->TOP.m2_axi_rdata}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10}
    , __PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11{vlSymsp->TOP.__PVT__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VRasterIX_EF::VRasterIX_EF(const char* _vcname__)
    : VRasterIX_EF(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VRasterIX_EF::~VRasterIX_EF() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VRasterIX_EF___024root___eval_debug_assertions(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG
void VRasterIX_EF___024root___eval_static(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___eval_initial(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___eval_settle(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___eval(VRasterIX_EF___024root* vlSelf);

void VRasterIX_EF::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VRasterIX_EF::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VRasterIX_EF___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VRasterIX_EF___024root___eval_static(&(vlSymsp->TOP));
        VRasterIX_EF___024root___eval_initial(&(vlSymsp->TOP));
        VRasterIX_EF___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VRasterIX_EF___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VRasterIX_EF::eventsPending() { return false; }

uint64_t VRasterIX_EF::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VRasterIX_EF::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VRasterIX_EF___024root___eval_final(VRasterIX_EF___024root* vlSelf);

VL_ATTR_COLD void VRasterIX_EF::final() {
    VRasterIX_EF___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VRasterIX_EF::hierName() const { return vlSymsp->name(); }
const char* VRasterIX_EF::modelName() const { return "VRasterIX_EF"; }
unsigned VRasterIX_EF::threads() const { return 1; }
void VRasterIX_EF::prepareClone() const { contextp()->prepareClone(); }
void VRasterIX_EF::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VRasterIX_EF::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VRasterIX_EF::trace()' called on model that was Verilated without --trace option");
}
