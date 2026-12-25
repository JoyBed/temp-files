// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VRasterIX_EF.h for the primary calling header

#include "VRasterIX_EF__pch.h"
#include "VRasterIX_EF_TexelColorUnpack.h"
#include "VRasterIX_EF__Syms.h"

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__0__pixels 
                    = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__0__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__1__pixels 
                        = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                    vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__1__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__2__pixel 
                        = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                    vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__2__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__3__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x10U)));
                vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__3__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__4__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x10U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__4__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__5__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x10U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__5__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__6__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x20U)));
                vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__6__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__7__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x20U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__7__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__8__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x20U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__8__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__9__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x30U)));
                vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__9__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__10__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x30U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__10__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__11__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x30U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__11__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__12__pixels 
                    = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__12__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__13__pixels 
                        = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                    vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__13__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__14__pixel 
                        = (0xffffU & (IData)(vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data));
                    vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__14__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__15__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x10U)));
                vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__15__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__16__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x10U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__16__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__17__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x10U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__17__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__18__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x20U)));
                vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__18__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__19__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x20U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__19__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__20__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x20U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__20__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout)));
}

VL_INLINE_OPT void VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11__0(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___nba_sequent__TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11__0\n"); );
    // Body
    vlSelf->texelOutput = ((2U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                           >> 0xcU)))
                            ? ([&]() {
                vlSelf->__Vfunc_RGB565TO8888__21__pixels 
                    = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                          >> 0x30U)));
                vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout 
                    = (0xffU | ((0xffff0000U & vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout) 
                                | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                               << 0xbU)) 
                                   | (0x700U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                                << 6U)))));
                vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout 
                    = ((0xffffU & vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout) 
                       | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                           << 0x10U)) 
                           | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                            << 0xbU))) 
                          | ((0xfc0000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                           << 0xdU)) 
                             | (0x30000U & ((IData)(vlSelf->__Vfunc_RGB565TO8888__21__pixels) 
                                            << 7U)))));
            }(), vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout)
                            : ((1U == (0xfU & (vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                               >> 0xcU)))
                                ? ([&]() {
                    vlSelf->__Vfunc_RGBA5551TO8888__22__pixels 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x30U)));
                    vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout) 
                           | ((0xf800U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                          << 0xaU)) 
                              | ((0x700U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                            << 6U)) 
                                 | (0xffU & (- (IData)(
                                                       (1U 
                                                        & (IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels))))))));
                    vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout) 
                           | (((0xf8000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                               << 0x10U)) 
                               | (0x7000000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                                << 0xcU))) 
                              | ((0xf80000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                               << 0xdU)) 
                                 | (0x70000U & ((IData)(vlSelf->__Vfunc_RGBA5551TO8888__22__pixels) 
                                                << 9U)))));
                }(), vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout)
                                : ([&]() {
                    vlSelf->__Vfunc_RGBA4444TO8888__23__pixel 
                        = (0xffffU & (IData)((vlSymsp->TOP.RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__rd_data 
                                              >> 0x30U)));
                    vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout 
                        = ((0xffff0000U & vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout) 
                           | (((0xf000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                           << 8U)) 
                               | (0xf00U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                            << 4U))) 
                              | ((0xf0U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                           << 4U)) 
                                 | (0xfU & (IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel)))));
                    vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout 
                        = ((0xffffU & vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout) 
                           | (((0xf0000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                               << 0x10U)) 
                               | (0xf000000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                                << 0xcU))) 
                              | ((0xf00000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                               << 0xcU)) 
                                 | (0xf0000U & ((IData)(vlSelf->__Vfunc_RGBA4444TO8888__23__pixel) 
                                                << 8U)))));
                }(), vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout)));
}
