// JoyGPU rev3 memory system (REV3_SPEC 5/6), first cut:
//   RasterIX master (all its texture / framebuffer traffic) -> MMU (AR, AW) -> JgAxiSplit by ID class -> HP1 / HP2
//   VSU master (VFU + VsuDma)                               -> MMU (AR, AW)                          -> HP3
//   page-table walker reads of all four MMUs                -> ACP (coherent: the ARM writes PTEs without cache maintenance)
//   scanout keeps its own physical HP0 path (D3), not here.
// Coherent routing is per client class, not per page: an AXI ID must never be split between an HP port and the ACP (response order),
// so the PTE coherent bit is only checked against the client's class (mismatch = fault kind 2 is reported by the driver test, not here).
// Same clock for everything in this cut (mclk); clients in other domains reach it through afifo bridges in the top.
module JgMemSys #(
    parameter IDW = 6
) (
    input  wire        clk,
    input  wire        rst,
    // fabric registers (0x1000 MMU, 0x2000 memory system)
    input  wire        mmu_en,
    input  wire [31:0] pt_base,
    input  wire        tlb_flush,
    input  wire [(1<<IDW)-1:0] route_ar,     // RasterIX ID -> HP1 (0) / HP2 (1)
    input  wire [(1<<IDW)-1:0] route_aw,
    output wire [3:0]  fault,                // rix AR, rix AW, vsu AR, vsu AW
    output reg  [31:0] fault_va,
    output reg  [3:0]  fault_src,
    input  wire        fault_clr,
    output wire [3:0]  ev_tlb_miss,

    // ---- RasterIX master (VA)
    input  wire [IDW-1:0] x_arid, input wire [31:0] x_araddr, input wire [7:0] x_arlen, input wire [2:0] x_arsize, input wire [1:0] x_arburst,
    input  wire x_arvalid, output wire x_arready,
    output wire [IDW-1:0] x_rid, output wire [63:0] x_rdata, output wire [1:0] x_rresp, output wire x_rlast, output wire x_rvalid, input wire x_rready,
    input  wire [IDW-1:0] x_awid, input wire [31:0] x_awaddr, input wire [7:0] x_awlen, input wire [2:0] x_awsize, input wire [1:0] x_awburst,
    input  wire x_awvalid, output wire x_awready,
    input  wire [63:0] x_wdata, input wire [7:0] x_wstrb, input wire x_wlast, input wire x_wvalid, output wire x_wready,
    output wire [IDW-1:0] x_bid, output wire [1:0] x_bresp, output wire x_bvalid, input wire x_bready,
    // HP1 / HP2 packed [p]
    output wire [2*IDW-1:0] h_arid, output wire [63:0] h_araddr, output wire [15:0] h_arlen, output wire [5:0] h_arsize, output wire [3:0] h_arburst,
    output wire [1:0] h_arvalid, input wire [1:0] h_arready,
    input  wire [2*IDW-1:0] h_rid, input wire [127:0] h_rdata, input wire [3:0] h_rresp, input wire [1:0] h_rlast, input wire [1:0] h_rvalid, output wire [1:0] h_rready,
    output wire [2*IDW-1:0] h_awid, output wire [63:0] h_awaddr, output wire [15:0] h_awlen, output wire [5:0] h_awsize, output wire [3:0] h_awburst,
    output wire [1:0] h_awvalid, input wire [1:0] h_awready,
    output wire [127:0] h_wdata, output wire [15:0] h_wstrb, output wire [1:0] h_wlast, output wire [1:0] h_wvalid, input wire [1:0] h_wready,
    input  wire [2*IDW-1:0] h_bid, input wire [3:0] h_bresp, input wire [1:0] h_bvalid, output wire [1:0] h_bready,

    // ---- VSU master (VA) -> HP3 (PA): address channels translated, data channels pass through
    input  wire [31:0] v_araddr, input wire v_arvalid, output wire v_arready,
    output wire [31:0] p3_araddr, output wire p3_arvalid, input wire p3_arready,
    input  wire [31:0] v_awaddr, input wire v_awvalid, output wire v_awready,
    output wire [31:0] p3_awaddr, output wire p3_awvalid, input wire p3_awready,

    // ---- ACP read (walker), single beat 64 bit
    output reg  [31:0] acp_araddr, output reg acp_arvalid, input wire acp_arready,
    input  wire [63:0] acp_rdata, input wire acp_rvalid, output wire acp_rready
);
    // ------------------------------------------------ MMUs
    wire [31:0] w_addr [0:3]; wire [3:0] w_req; reg [3:0] w_ack; reg [31:0] w_data;
    wire [31:0] f_va [0:3]; wire [1:0] f_kind [0:3];
    wire [31:0] xa_pa, xw_pa;
    wire xa_v, xw_v, xa_rdy, xw_rdy, xa_coh, xw_coh, va_coh, vw_coh;
    wire xa_mrdy, xw_mrdy;

    JgMmu #(.TLB_LG(4), .IS_WRITE(0)) u_xar (.clk(clk), .rst(rst), .enable(mmu_en), .pt_base(pt_base), .flush(tlb_flush),
        .s_addr(x_araddr), .s_valid(x_arvalid), .s_ready(x_arready), .m_addr(xa_pa), .m_coherent(xa_coh), .m_valid(xa_v), .m_ready(xa_mrdy),
        .w_addr(w_addr[0]), .w_req(w_req[0]), .w_ack(w_ack[0]), .w_data(w_data),
        .fault(fault[0]), .fault_va(f_va[0]), .fault_kind(f_kind[0]), .fault_clr(fault_clr), .ev_miss(ev_tlb_miss[0]));
    JgMmu #(.TLB_LG(3), .IS_WRITE(1)) u_xaw (.clk(clk), .rst(rst), .enable(mmu_en), .pt_base(pt_base), .flush(tlb_flush),
        .s_addr(x_awaddr), .s_valid(x_awvalid), .s_ready(x_awready), .m_addr(xw_pa), .m_coherent(xw_coh), .m_valid(xw_v), .m_ready(xw_mrdy),
        .w_addr(w_addr[1]), .w_req(w_req[1]), .w_ack(w_ack[1]), .w_data(w_data),
        .fault(fault[1]), .fault_va(f_va[1]), .fault_kind(f_kind[1]), .fault_clr(fault_clr), .ev_miss(ev_tlb_miss[1]));
    JgMmu #(.TLB_LG(3), .IS_WRITE(0)) u_var (.clk(clk), .rst(rst), .enable(mmu_en), .pt_base(pt_base), .flush(tlb_flush),
        .s_addr(v_araddr), .s_valid(v_arvalid), .s_ready(v_arready), .m_addr(p3_araddr), .m_coherent(va_coh), .m_valid(p3_arvalid), .m_ready(p3_arready),
        .w_addr(w_addr[2]), .w_req(w_req[2]), .w_ack(w_ack[2]), .w_data(w_data),
        .fault(fault[2]), .fault_va(f_va[2]), .fault_kind(f_kind[2]), .fault_clr(fault_clr), .ev_miss(ev_tlb_miss[2]));
    JgMmu #(.TLB_LG(2), .IS_WRITE(1)) u_vaw (.clk(clk), .rst(rst), .enable(mmu_en), .pt_base(pt_base), .flush(tlb_flush),
        .s_addr(v_awaddr), .s_valid(v_awvalid), .s_ready(v_awready), .m_addr(p3_awaddr), .m_coherent(vw_coh), .m_valid(p3_awvalid), .m_ready(p3_awready),
        .w_addr(w_addr[3]), .w_req(w_req[3]), .w_ack(w_ack[3]), .w_data(w_data),
        .fault(fault[3]), .fault_va(f_va[3]), .fault_kind(f_kind[3]), .fault_clr(fault_clr), .ev_miss(ev_tlb_miss[3]));

    always @(posedge clk) begin
        if (rst) begin fault_va <= 0; fault_src <= 0; end
        else if (fault_clr) fault_src <= 0;
        else if (fault != 0 && fault_src == 0) begin
            fault_src <= fault;
            fault_va  <= fault[0] ? f_va[0] : fault[1] ? f_va[1] : fault[2] ? f_va[2] : f_va[3];
        end
    end

    // ------------------------------------------------ walker arbiter -> ACP (one outstanding read)
    reg [1:0] w_cur; reg w_busy; reg w_ar_done;
    assign acp_rready = 1'b1;
    always @(posedge clk) begin
        w_ack <= 4'b0000;
        if (rst) begin w_busy <= 1'b0; acp_arvalid <= 1'b0; w_cur <= 0; w_ar_done <= 1'b0; end
        else if (!w_busy) begin : pick
            integer k; reg [1:0] c; reg found;
            found = 1'b0; c = w_cur;
            for (k = 1; k <= 4; k = k + 1)
                if (!found && w_req[(w_cur + k) & 3]) begin found = 1'b1; c = (w_cur + k) & 3; end
            if (found && w_ack == 4'b0000) begin
                w_cur <= c; w_busy <= 1'b1; acp_araddr <= w_addr[c]; acp_arvalid <= 1'b1; w_ar_done <= 1'b0;
            end
        end else begin
            if (acp_arvalid && acp_arready) begin acp_arvalid <= 1'b0; w_ar_done <= 1'b1; end
            if (acp_rvalid && (w_ar_done || (acp_arvalid && acp_arready))) begin
                w_data <= acp_araddr[2] ? acp_rdata[63:32] : acp_rdata[31:0];
                w_ack[w_cur] <= 1'b1; w_busy <= 1'b0;
            end
        end
    end

    // ------------------------------------------------ RasterIX -> HP1/HP2
    JgAxiSplit #(.IDW(IDW), .DW(64)) u_split (.clk(clk), .rst(rst), .route_ar(route_ar), .route_aw(route_aw),
        .s_arid(x_arid), .s_araddr(xa_pa), .s_arlen(x_arlen), .s_arsize(x_arsize), .s_arburst(x_arburst), .s_arvalid(xa_v), .s_arready(xa_mrdy),
        .s_rid(x_rid), .s_rdata(x_rdata), .s_rresp(x_rresp), .s_rlast(x_rlast), .s_rvalid(x_rvalid), .s_rready(x_rready),
        .s_awid(x_awid), .s_awaddr(xw_pa), .s_awlen(x_awlen), .s_awsize(x_awsize), .s_awburst(x_awburst), .s_awvalid(xw_v), .s_awready(xw_mrdy),
        .s_wdata(x_wdata), .s_wstrb(x_wstrb), .s_wlast(x_wlast), .s_wvalid(x_wvalid), .s_wready(x_wready),
        .s_bid(x_bid), .s_bresp(x_bresp), .s_bvalid(x_bvalid), .s_bready(x_bready),
        .m_arid(h_arid), .m_araddr(h_araddr), .m_arlen(h_arlen), .m_arsize(h_arsize), .m_arburst(h_arburst), .m_arvalid(h_arvalid), .m_arready(h_arready),
        .m_rid(h_rid), .m_rdata(h_rdata), .m_rresp(h_rresp), .m_rlast(h_rlast), .m_rvalid(h_rvalid), .m_rready(h_rready),
        .m_awid(h_awid), .m_awaddr(h_awaddr), .m_awlen(h_awlen), .m_awsize(h_awsize), .m_awburst(h_awburst), .m_awvalid(h_awvalid), .m_awready(h_awready),
        .m_wdata(h_wdata), .m_wstrb(h_wstrb), .m_wlast(h_wlast), .m_wvalid(h_wvalid), .m_wready(h_wready),
        .m_bid(h_bid), .m_bresp(h_bresp), .m_bvalid(h_bvalid), .m_bready(h_bready));
endmodule
