// JoyGPU rev3: one AXI4 master in -> two AXI4 masters out, routed by transaction ID (per-ID ordering is preserved because one ID
// always goes to one port). route_ar / route_aw are per-ID bits (bit i = 1: ID i goes to port 1), set from the fabric registers
// (REV3_SPEC 6: "port map by class"). W follows the AW decisions in order (4-deep route FIFO). R and B are merged round robin.
module JgAxiSplit #(
    parameter IDW = 6,
    parameter DW = 64
) (
    input  wire                 clk,
    input  wire                 rst,
    input  wire [(1<<IDW)-1:0]  route_ar,
    input  wire [(1<<IDW)-1:0]  route_aw,
    // slave side (from the client)
    input  wire [IDW-1:0] s_arid, input wire [31:0] s_araddr, input wire [7:0] s_arlen, input wire [2:0] s_arsize, input wire [1:0] s_arburst,
    input  wire s_arvalid, output wire s_arready,
    output wire [IDW-1:0] s_rid, output wire [DW-1:0] s_rdata, output wire [1:0] s_rresp, output wire s_rlast, output wire s_rvalid, input wire s_rready,
    input  wire [IDW-1:0] s_awid, input wire [31:0] s_awaddr, input wire [7:0] s_awlen, input wire [2:0] s_awsize, input wire [1:0] s_awburst,
    input  wire s_awvalid, output wire s_awready,
    input  wire [DW-1:0] s_wdata, input wire [DW/8-1:0] s_wstrb, input wire s_wlast, input wire s_wvalid, output wire s_wready,
    output wire [IDW-1:0] s_bid, output wire [1:0] s_bresp, output wire s_bvalid, input wire s_bready,
    // master side, port p = 0/1 packed as [p]
    output wire [2*IDW-1:0] m_arid, output wire [63:0] m_araddr, output wire [15:0] m_arlen, output wire [5:0] m_arsize, output wire [3:0] m_arburst,
    output wire [1:0] m_arvalid, input wire [1:0] m_arready,
    input  wire [2*IDW-1:0] m_rid, input wire [2*DW-1:0] m_rdata, input wire [3:0] m_rresp, input wire [1:0] m_rlast, input wire [1:0] m_rvalid, output wire [1:0] m_rready,
    output wire [2*IDW-1:0] m_awid, output wire [63:0] m_awaddr, output wire [15:0] m_awlen, output wire [5:0] m_awsize, output wire [3:0] m_awburst,
    output wire [1:0] m_awvalid, input wire [1:0] m_awready,
    output wire [2*DW-1:0] m_wdata, output wire [DW/4-1:0] m_wstrb, output wire [1:0] m_wlast, output wire [1:0] m_wvalid, input wire [1:0] m_wready,
    input  wire [2*IDW-1:0] m_bid, input wire [3:0] m_bresp, input wire [1:0] m_bvalid, output wire [1:0] m_bready
);
    // ---- AR: broadcast payload, steer valid
    wire arp = route_ar[s_arid];
    assign m_arid = {2{s_arid}}; assign m_araddr = {2{s_araddr}}; assign m_arlen = {2{s_arlen}};
    assign m_arsize = {2{s_arsize}}; assign m_arburst = {2{s_arburst}};
    assign m_arvalid = {s_arvalid & arp, s_arvalid & ~arp};
    assign s_arready = arp ? m_arready[1] : m_arready[0];

    // ---- AW + W route FIFO
    reg  [3:0] wq;            // route bits
    reg  [2:0] wq_n;          // occupancy 0..4
    reg  [1:0] wq_rp, wq_wp;
    wire awp = route_aw[s_awid];
    wire wq_full = wq_n == 3'd4;
    wire aw_go = s_awvalid && !wq_full && (awp ? m_awready[1] : m_awready[0]);
    assign m_awid = {2{s_awid}}; assign m_awaddr = {2{s_awaddr}}; assign m_awlen = {2{s_awlen}};
    assign m_awsize = {2{s_awsize}}; assign m_awburst = {2{s_awburst}};
    assign m_awvalid = {s_awvalid & awp & !wq_full, s_awvalid & ~awp & !wq_full};
    assign s_awready = !wq_full && (awp ? m_awready[1] : m_awready[0]);
    wire wp = wq[wq_rp];
    wire w_have = wq_n != 0;
    assign m_wdata = {2{s_wdata}}; assign m_wstrb = {2{s_wstrb}}; assign m_wlast = {2{s_wlast}};
    assign m_wvalid = {s_wvalid & w_have & wp, s_wvalid & w_have & ~wp};
    assign s_wready = w_have && (wp ? m_wready[1] : m_wready[0]);
    wire w_done = s_wvalid && s_wready && s_wlast;
    always @(posedge clk) begin
        if (rst) begin wq_n <= 0; wq_rp <= 0; wq_wp <= 0; end
        else begin
            if (aw_go) begin wq[wq_wp] <= awp; wq_wp <= wq_wp + 1'b1; end
            if (w_done) wq_rp <= wq_rp + 1'b1;
            wq_n <= wq_n + (aw_go ? 3'd1 : 3'd0) - (w_done ? 3'd1 : 3'd0);
        end
    end

    // ---- R merge: round robin, a burst is not interleaved with the other port's beats (lock until rlast)
    reg r_sel, r_lock;
    wire r_pick = r_lock ? r_sel : (m_rvalid[r_sel] ? r_sel : ~r_sel);
    assign s_rid = r_pick ? m_rid[IDW +: IDW] : m_rid[0 +: IDW];
    assign s_rdata = r_pick ? m_rdata[DW +: DW] : m_rdata[0 +: DW];
    assign s_rresp = r_pick ? m_rresp[3:2] : m_rresp[1:0];
    assign s_rlast = r_pick ? m_rlast[1] : m_rlast[0];
    assign s_rvalid = m_rvalid[r_pick];
    assign m_rready = {s_rready & r_pick, s_rready & ~r_pick};
    always @(posedge clk) begin
        if (rst) begin r_sel <= 1'b0; r_lock <= 1'b0; end
        else if (s_rvalid && s_rready) begin
            if (s_rlast) begin r_lock <= 1'b0; r_sel <= ~r_pick; end
            else begin r_lock <= 1'b1; r_sel <= r_pick; end
        end
    end

    // ---- B merge: single beat, plain round robin
    reg b_sel;
    wire b_pick = m_bvalid[b_sel] ? b_sel : ~b_sel;
    assign s_bid = b_pick ? m_bid[IDW +: IDW] : m_bid[0 +: IDW];
    assign s_bresp = b_pick ? m_bresp[3:2] : m_bresp[1:0];
    assign s_bvalid = m_bvalid[b_pick];
    assign m_bready = {s_bready & b_pick, s_bready & ~b_pick};
    always @(posedge clk) if (rst) b_sel <= 1'b0; else if (s_bvalid && s_bready) b_sel <= ~b_pick;
endmodule
