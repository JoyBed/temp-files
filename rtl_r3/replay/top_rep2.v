// replay top: RasterIX_EF with the jgpu top's parameters (VFOG = vertex fog, 0 for comparing against older RTL)
module top #(parameter VFOG = 0) (
    input wire aclk, input wire resetn,
    input wire s_cmd_axis_tvalid, output wire s_cmd_axis_tready, input wire s_cmd_axis_tlast, input wire [31:0] s_cmd_axis_tdata,
    output wire m_cmd_resp_axis_tvalid, input wire m_cmd_resp_axis_tready, output wire m_cmd_resp_axis_tlast, output wire [31:0] m_cmd_resp_axis_tdata,
    output wire swap_fb, output wire swap_fb_enable_vsync, output wire [27:0] fb_addr, input wire fb_swapped,
    output wire [5:0] m_axi_awid, output wire [27:0] m_axi_awaddr, output wire [7:0] m_axi_awlen, output wire m_axi_awvalid, input wire m_axi_awready,
    output wire [63:0] m_axi_wdata, output wire [7:0] m_axi_wstrb, output wire m_axi_wlast, output wire m_axi_wvalid, input wire m_axi_wready,
    input wire [5:0] m_axi_bid, input wire [1:0] m_axi_bresp, input wire m_axi_bvalid, output wire m_axi_bready,
    output wire [5:0] m_axi_arid, output wire [27:0] m_axi_araddr, output wire [7:0] m_axi_arlen, output wire m_axi_arvalid, input wire m_axi_arready,
    input wire [5:0] m_axi_rid, input wire [63:0] m_axi_rdata, input wire [1:0] m_axi_rresp, input wire m_axi_rlast, input wire m_axi_rvalid, output wire m_axi_rready
);
    RasterIX_EF #(
        .DATA_WIDTH(64), .ADDR_WIDTH(28), .ID_WIDTH(6), .TMU_COUNT(2), .ENABLE_TEXTURE_CACHE(1), .TEXTURE_CACHE_SIZE(65536), .TEXTURE_PAGE_SIZE(16384), .ENABLE_TEXTURE_3D(1), .ENABLE_CUBE_MAP(1), .ENABLE_SEPARATE_SPECULAR(1),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(0), .CMD_DIRECT(1), .ENABLE_F2X(1)
`ifdef SHARED_FB
        , .SHARED_FB_COALESCER(1)
`endif
`ifdef REV3
        , .ENABLE_VERTEX_FOG(VFOG)
`endif
    ) u_rix (
        .aclk(aclk), .resetn(resetn),
        .s_cmd_axis_tvalid(s_cmd_axis_tvalid), .s_cmd_axis_tready(s_cmd_axis_tready), .s_cmd_axis_tlast(s_cmd_axis_tlast), .s_cmd_axis_tdata(s_cmd_axis_tdata),
        .m_cmd_resp_axis_tvalid(m_cmd_resp_axis_tvalid), .m_cmd_resp_axis_tready(m_cmd_resp_axis_tready), .m_cmd_resp_axis_tlast(m_cmd_resp_axis_tlast), .m_cmd_resp_axis_tdata(m_cmd_resp_axis_tdata),
        .swap_fb(swap_fb), .swap_fb_enable_vsync(swap_fb_enable_vsync), .fb_addr(fb_addr), .fb_size(), .fb_swapped(fb_swapped),
        .m_axi_awid(m_axi_awid), .m_axi_awaddr(m_axi_awaddr), .m_axi_awlen(m_axi_awlen), .m_axi_awsize(), .m_axi_awburst(),
        .m_axi_awlock(), .m_axi_awcache(), .m_axi_awprot(), .m_axi_awvalid(m_axi_awvalid), .m_axi_awready(m_axi_awready),
        .m_axi_wid(), .m_axi_wdata(m_axi_wdata), .m_axi_wstrb(m_axi_wstrb), .m_axi_wlast(m_axi_wlast), .m_axi_wvalid(m_axi_wvalid), .m_axi_wready(m_axi_wready),
        .m_axi_bid(m_axi_bid), .m_axi_bresp(m_axi_bresp), .m_axi_bvalid(m_axi_bvalid), .m_axi_bready(m_axi_bready),
        .m_axi_arid(m_axi_arid), .m_axi_araddr(m_axi_araddr), .m_axi_arlen(m_axi_arlen), .m_axi_arsize(), .m_axi_arburst(),
        .m_axi_arlock(), .m_axi_arcache(), .m_axi_arprot(), .m_axi_arvalid(m_axi_arvalid), .m_axi_arready(m_axi_arready),
        .m_axi_rid(m_axi_rid), .m_axi_rdata(m_axi_rdata), .m_axi_rresp(m_axi_rresp), .m_axi_rlast(m_axi_rlast), .m_axi_rvalid(m_axi_rvalid), .m_axi_rready(m_axi_rready),
        .idle(), .dbgStatus(), .dbgStatus2(), .extWritesPending(1'b0), .fenceDone(), .querySamplesPassed(), .queryId(), .perfBusy(), .perfTriangleRendering(), .perfRasterizerStall(), .perfTmu0Active(), .perfTmu1Active());
endmodule
