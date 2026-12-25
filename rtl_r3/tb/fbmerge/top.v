module fbm_top (
    input  wire clk, input wire rstn,
    input  wire [3*28-1:0] s_awaddr, input wire [2:0] s_awvalid, output wire [2:0] s_awready,
    input  wire [3*64-1:0] s_wdata, input wire [2:0] s_wvalid, output wire [2:0] s_wready,
    output wire [2:0] s_bvalid, input wire [2:0] s_bready,
    output wire [27:0] m_awaddr, output wire [7:0] m_awlen, output wire m_awvalid, input wire m_awready,
    output wire [63:0] m_wdata, output wire [7:0] m_wstrb, output wire m_wlast, output wire m_wvalid, input wire m_wready,
    input  wire m_bvalid, output wire m_bready, output wire active
);
    wire [5:0] c_awid; wire [27:0] c_awaddr; wire [7:0] c_awlen; wire [2:0] c_awsize; wire [1:0] c_awburst; wire c_awvalid, c_awready;
    wire [63:0] c_wdata; wire [7:0] c_wstrb; wire c_wlast, c_wvalid, c_wready; wire [5:0] c_bid; wire [1:0] c_bresp; wire c_bvalid, c_bready;
    wire a_m, a_c;
    JgFbWriteMerge #(.ID_WIDTH(6), .ADDR_WIDTH(28), .DATA_WIDTH(64), .RUN(8)) u_m (.aclk(clk), .resetn(rstn),
        .s_awid({6'd2, 6'd1, 6'd0}), .s_awaddr(s_awaddr), .s_awlen(24'd0), .s_awsize({3'd3,3'd3,3'd3}), .s_awburst({2'd1,2'd1,2'd1}), .s_awvalid(s_awvalid), .s_awready(s_awready),
        .s_wdata(s_wdata), .s_wstrb(24'hFFFFFF), .s_wlast(3'b111), .s_wvalid(s_wvalid), .s_wready(s_wready),
        .s_bid(), .s_bresp(), .s_bvalid(s_bvalid), .s_bready(s_bready),
        .m_awid(c_awid), .m_awaddr(c_awaddr), .m_awlen(c_awlen), .m_awsize(c_awsize), .m_awburst(c_awburst), .m_awvalid(c_awvalid), .m_awready(c_awready),
        .m_wdata(c_wdata), .m_wstrb(c_wstrb), .m_wlast(c_wlast), .m_wvalid(c_wvalid), .m_wready(c_wready),
        .m_bid(c_bid), .m_bresp(c_bresp), .m_bvalid(c_bvalid), .m_bready(c_bready), .active(a_m));
    Coalescer #(.ID_WIDTH(6), .ADDR_WIDTH(28), .DATA_WIDTH(64), .MAX_BEATS_TO_COALESCE(8)) u_c (.aclk(clk), .resetn(rstn), .active(a_c),
        .s_mem_axi_awid(c_awid), .s_mem_axi_awaddr(c_awaddr), .s_mem_axi_awlen(c_awlen), .s_mem_axi_awsize(c_awsize), .s_mem_axi_awburst(c_awburst),
        .s_mem_axi_awlock(1'b0), .s_mem_axi_awcache(4'd0), .s_mem_axi_awprot(3'd0), .s_mem_axi_awvalid(c_awvalid), .s_mem_axi_awready(c_awready),
        .s_mem_axi_wdata(c_wdata), .s_mem_axi_wstrb(c_wstrb), .s_mem_axi_wlast(c_wlast), .s_mem_axi_wvalid(c_wvalid), .s_mem_axi_wready(c_wready),
        .s_mem_axi_bid(c_bid), .s_mem_axi_bresp(c_bresp), .s_mem_axi_bvalid(c_bvalid), .s_mem_axi_bready(c_bready),
        .s_mem_axi_arid(6'd0), .s_mem_axi_araddr(28'd0), .s_mem_axi_arlen(8'd0), .s_mem_axi_arsize(3'd3), .s_mem_axi_arburst(2'd1),
        .s_mem_axi_arlock(1'b0), .s_mem_axi_arcache(4'd0), .s_mem_axi_arprot(3'd0), .s_mem_axi_arvalid(1'b0), .s_mem_axi_arready(),
        .s_mem_axi_rid(), .s_mem_axi_rdata(), .s_mem_axi_rresp(), .s_mem_axi_rlast(), .s_mem_axi_rvalid(), .s_mem_axi_rready(1'b1),
        .m_mem_axi_awid(), .m_mem_axi_awaddr(m_awaddr), .m_mem_axi_awlen(m_awlen), .m_mem_axi_awsize(), .m_mem_axi_awburst(),
        .m_mem_axi_awlock(), .m_mem_axi_awcache(), .m_mem_axi_awprot(), .m_mem_axi_awvalid(m_awvalid), .m_mem_axi_awready(m_awready),
        .m_mem_axi_wdata(m_wdata), .m_mem_axi_wstrb(m_wstrb), .m_mem_axi_wlast(m_wlast), .m_mem_axi_wvalid(m_wvalid), .m_mem_axi_wready(m_wready),
        .m_mem_axi_bid(6'd0), .m_mem_axi_bresp(2'd0), .m_mem_axi_bvalid(m_bvalid), .m_mem_axi_bready(m_bready),
        .m_mem_axi_arid(), .m_mem_axi_araddr(), .m_mem_axi_arlen(), .m_mem_axi_arsize(), .m_mem_axi_arburst(), .m_mem_axi_arlock(), .m_mem_axi_arcache(), .m_mem_axi_arprot(),
        .m_mem_axi_arvalid(), .m_mem_axi_arready(1'b1), .m_mem_axi_rid(6'd0), .m_mem_axi_rdata(64'd0), .m_mem_axi_rresp(2'd0), .m_mem_axi_rlast(1'b0), .m_mem_axi_rvalid(1'b0), .m_mem_axi_rready());
    assign active = a_m | a_c;
endmodule
