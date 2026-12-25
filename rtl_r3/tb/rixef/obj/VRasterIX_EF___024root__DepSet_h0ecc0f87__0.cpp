// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VRasterIX_EF.h for the primary calling header

#include "VRasterIX_EF__pch.h"
#include "VRasterIX_EF__Syms.h"
#include "VRasterIX_EF___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VRasterIX_EF___024root___dump_triggers__ico(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG

void VRasterIX_EF___024root___eval_triggers__ico(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VRasterIX_EF___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VRasterIX_EF___024root___dump_triggers__act(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG

void VRasterIX_EF___024root___eval_triggers__act(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__genblk1__DOT__tex1MipmapQLeadingOneFinder__DOT__tmp.neq(vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__genblk1__DOT__tex1MipmapQLeadingOneFinder__DOT__tmp__1));
    vlSelf->__VactTriggered.set(1U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk1__DOT__tex0MipmapQLeadingOneFinder__DOT__tmp.neq(vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk1__DOT__tex0MipmapQLeadingOneFinder__DOT__tmp__1));
    vlSelf->__VactTriggered.set(2U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0QLeadingOneFinder__DOT__tmp.neq(vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0QLeadingOneFinder__DOT__tmp__1));
    vlSelf->__VactTriggered.set(3U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__tex1QLeadingOneFinder__DOT__tmp.neq(vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__tex1QLeadingOneFinder__DOT__tmp__1));
    vlSelf->__VactTriggered.set(4U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_tdepth_w_i2f__DOT__leadingOneFinder__DOT__tmp.neq(vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_tdepth_w_i2f__DOT__leadingOneFinder__DOT__tmp__1));
    vlSelf->__VactTriggered.set(5U, ((IData)(vlSelf->aclk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__aclk__0))));
    vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__genblk1__DOT__tex1MipmapQLeadingOneFinder__DOT__tmp__1.assign(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__genblk1__DOT__tex1MipmapQLeadingOneFinder__DOT__tmp);
    vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk1__DOT__tex0MipmapQLeadingOneFinder__DOT__tmp__1.assign(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk1__DOT__tex0MipmapQLeadingOneFinder__DOT__tmp);
    vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0QLeadingOneFinder__DOT__tmp__1.assign(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0QLeadingOneFinder__DOT__tmp);
    vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__tex1QLeadingOneFinder__DOT__tmp__1.assign(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk2__DOT__tex1QLeadingOneFinder__DOT__tmp);
    vlSelf->__Vtrigprevexpr___TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_tdepth_w_i2f__DOT__leadingOneFinder__DOT__tmp__1.assign(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_tdepth_w_i2f__DOT__leadingOneFinder__DOT__tmp);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
        vlSelf->__VactTriggered.set(1U, 1U);
        vlSelf->__VactTriggered.set(2U, 1U);
        vlSelf->__VactTriggered.set(3U, 1U);
        vlSelf->__VactTriggered.set(4U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VRasterIX_EF___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VRasterIX_EF___024root___nba_sequent__TOP__5(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___nba_sequent__TOP__5\n"); );
    // Body
    if ((0xfU == (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                          >> 0xcU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel00 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 8U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 8U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 8U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel01 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x18U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x18U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x18U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel10 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x28U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x28U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x28U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel11 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                   << 9U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                     >> 0x17U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x38U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                       << 9U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         >> 0x17U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x38U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xdU] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                           >> 0x17U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x38U))) 
                                              << 8U))))));
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel00 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel01 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel10 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step3_texel11 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11.texelOutput;
    }
    if ((0xfU == (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                          >> 0xcU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel00 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 8U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 8U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data)))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 8U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel01 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x10U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x18U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x10U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x18U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x10U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x18U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel10 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x20U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x28U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x20U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x28U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x20U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x28U))) 
                                              << 8U))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel11 
            = (0xffU | (0xffffff00U & ((((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                          ? (- (IData)(
                                                       (1U 
                                                        & ((0x100U 
                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                            ? 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              >= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              != 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U)))))
                                                             : 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              > 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              <= 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))))
                                                            : 
                                                           ((0x80U 
                                                             & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                             ? 
                                                            ((0x40U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                              ? 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              == 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U))))
                                                              : 
                                                             ((0xffffU 
                                                               & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                   << 8U) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                     >> 0x18U))) 
                                                              < 
                                                              (0xffffU 
                                                               & (IData)(
                                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                          >> 0x30U)))))
                                                             : 
                                                            (~ 
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                              >> 6U)))))))
                                          : (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                     >> 0x38U))) 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (((0x20U 
                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                              ? (- (IData)(
                                                           (1U 
                                                            & ((0x100U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                ? 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  >= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  != 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U)))))
                                                                 : 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  > 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  <= 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))))
                                                                : 
                                                               ((0x80U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                 ? 
                                                                ((0x40U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  == 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U))))
                                                                  : 
                                                                 ((0xffffU 
                                                                   & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                       << 8U) 
                                                                      | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                         >> 0x18U))) 
                                                                  < 
                                                                  (0xffffU 
                                                                   & (IData)(
                                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                              >> 0x30U)))))
                                                                 : 
                                                                (~ 
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                  >> 6U)))))))
                                              : (IData)(
                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                         >> 0x38U))) 
                                            << 0x10U)) 
                                        | (0xff00U 
                                           & (((0x20U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                ? (- (IData)(
                                                             (1U 
                                                              & ((0x100U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                  ? 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    >= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    != 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U)))))
                                                                   : 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    > 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    <= 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))))
                                                                  : 
                                                                 ((0x80U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                   ? 
                                                                  ((0x40U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q)
                                                                    ? 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    == 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U))))
                                                                    : 
                                                                   ((0xffffU 
                                                                     & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xcU] 
                                                                         << 8U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__s_stream1_data[0xbU] 
                                                                           >> 0x18U))) 
                                                                    < 
                                                                    (0xffffU 
                                                                     & (IData)(
                                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                                                >> 0x30U)))))
                                                                   : 
                                                                  (~ 
                                                                   (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig2_q 
                                                                    >> 6U)))))))
                                                : (IData)(
                                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                                           >> 0x38U))) 
                                              << 8U))))));
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel00 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel01 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel10 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10.texelOutput;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step3_texel11 
            = vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11.texelOutput;
    }
}

void VRasterIX_EF___024root___nba_sequent__TOP__0(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___nba_sequent__TOP__1(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___nba_sequent__TOP__2(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___nba_sequent__TOP__3(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___nba_sequent__TOP__4(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11__0(VRasterIX_EF_TexelColorUnpack* vlSelf);
void VRasterIX_EF___024root___act_sequent__TOP__2(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___act_sequent__TOP__1(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___act_sequent__TOP__0(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___act_sequent__TOP__3(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___act_sequent__TOP__4(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___nba_sequent__TOP__6(VRasterIX_EF___024root* vlSelf);

void VRasterIX_EF___024root___eval_nba(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_nba\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___nba_sequent__TOP__0(vlSelf);
        VRasterIX_EF___024root___nba_sequent__TOP__1(vlSelf);
        VRasterIX_EF___024root___nba_sequent__TOP__2(vlSelf);
        VRasterIX_EF___024root___nba_sequent__TOP__3(vlSelf);
        VRasterIX_EF___024root___nba_sequent__TOP__4(vlSelf);
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10));
        VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11__0((&vlSymsp->TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11));
        VRasterIX_EF___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((0x28ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___act_sequent__TOP__2(vlSelf);
    }
    if ((0x24ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___act_sequent__TOP__1(vlSelf);
    }
    if ((0x30ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x22ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___act_sequent__TOP__3(vlSelf);
    }
    if ((0x21ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___act_sequent__TOP__4(vlSelf);
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VRasterIX_EF___024root___nba_sequent__TOP__6(vlSelf);
    }
}
