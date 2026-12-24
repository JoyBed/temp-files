// Two AXI read masters -> one (the ACP), one burst at a time: grant AR, forward R until RLAST, then rearbitrate (round robin).
// Users: the command DMA (bursts) and the MMU walker (single beats). Simple on purpose: neither needs more than one outstanding burst.
module JgAcpRd2 (
    input  wire clk, input wire rst,
    input  wire [31:0] a_araddr, input wire [7:0] a_arlen, input wire a_arvalid, output wire a_arready,
    output wire [63:0] a_rdata, output wire a_rvalid, input wire a_rready, output wire a_rlast,
    input  wire [31:0] b_araddr, input wire [7:0] b_arlen, input wire b_arvalid, output wire b_arready,
    output wire [63:0] b_rdata, output wire b_rvalid, input wire b_rready, output wire b_rlast,
    output wire [31:0] m_araddr, output wire [3:0] m_arlen, output wire m_arvalid, input wire m_arready,
    input  wire [63:0] m_rdata, input wire m_rlast, input wire m_rvalid, output wire m_rready
);
    reg busy, sel, last;                // sel: 0 = a, 1 = b
    wire pick = (a_arvalid && b_arvalid) ? ~last : b_arvalid;
    wire g = busy ? sel : pick;
    assign m_araddr  = g ? b_araddr : a_araddr;
    assign m_arlen   = g ? b_arlen[3:0] : a_arlen[3:0];
    assign m_arvalid = !busy && (a_arvalid || b_arvalid);
    assign a_arready = !busy && !pick && m_arready;
    assign b_arready = !busy &&  pick && m_arready;
    assign a_rdata = m_rdata; assign b_rdata = m_rdata; assign a_rlast = m_rlast; assign b_rlast = m_rlast;
    assign a_rvalid = busy && !sel && m_rvalid;
    assign b_rvalid = busy &&  sel && m_rvalid;
    assign m_rready = busy && (sel ? b_rready : a_rready);
    always @(posedge clk) begin
        if (rst) begin busy <= 1'b0; sel <= 1'b0; last <= 1'b0; end
        else if (!busy) begin
            if (m_arvalid && m_arready) begin busy <= 1'b1; sel <= pick; last <= pick; end
        end else if (m_rvalid && m_rready && m_rlast) busy <= 1'b0;
    end
endmodule
