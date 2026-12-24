// cclk <-> pclk crossings for the scanout: register bridge (toggle request / toggle ack, quasi-static payload) and the 4-phase framebuffer-swap handshake.
// c_* ports are in the cclk domain, p_* ports in the pclk domain.
module scan_regbridge (
    input  wire        cclk, pclk,
    // cclk: issue = 1-cycle pulse (only when c_busy == 0); c_rdata valid once c_busy falls again
    input  wire        c_issue, c_we, input wire [2:0] c_a, input wire [31:0] c_wd,
    output wire        c_busy, output reg [31:0] c_rdata,
    // pclk: strobe + payload (held stable until the ack goes back); p_rdata sampled in the strobe cycle
    output wire        p_new, output wire p_we, output wire [2:0] p_a, output wire [31:0] p_wd, input wire [31:0] p_rdata
);
    reg t = 1'b0, we = 1'b0; reg [2:0] a = 3'd0; reg [31:0] wd = 32'd0;
    reg [1:0] ack_s = 2'b00; reg ack = 1'b0; reg [2:0] t_s = 3'b000;
    assign c_busy = t ^ ack_s[1];
    always @(posedge cclk) begin
        ack_s <= {ack_s[0], ack};
        if (c_issue) begin we <= c_we; a <= c_a; wd <= c_wd; t <= ~t; end
    end
    assign p_new = t_s[2] ^ t_s[1];
    assign p_we = we; assign p_a = a; assign p_wd = wd;
    reg [31:0] rd_p = 32'd0;
    always @(posedge pclk) begin
        t_s <= {t_s[1:0], t};
        if (p_new) begin rd_p <= p_rdata; ack <= ~ack; end
    end
    always @(posedge cclk) c_rdata <= rd_p;   // rd_p is stable long before the ack toggle reaches cclk
endmodule

module scan_swap (
    input  wire        cclk, pclk, rst_c,
    input  wire        c_swap_req, input wire [31:0] c_addr, output wire c_swapped,        // RasterIX swap_fb / fb_addr / fb_swapped
    output wire        p_swap_req, output wire [31:0] p_addr, input wire p_swapped          // fbscan swap_req / swap_addr / swapped
);
    reg busy = 1'b0; reg [31:0] addr_c = 32'd0; reg [1:0] done_s = 2'b00; wire done_p;
    wire start = c_swap_req && !busy && !done_s[1];
    always @(posedge cclk) begin
        done_s <= {done_s[0], done_p};
        if (rst_c) busy <= 1'b0;
        else if (start) begin busy <= 1'b1; addr_c <= c_addr; end
        else if (busy && done_s[1]) busy <= 1'b0;
    end
    assign c_swapped = !busy && !done_s[1];
    reg [1:0] req_s = 2'b00; reg acc = 1'b0;
    always @(posedge pclk) begin
        req_s <= {req_s[0], busy};
        if (!req_s[1]) acc <= 1'b0; else if (!p_swapped) acc <= 1'b1;
    end
    assign done_p = acc && p_swapped;
    assign p_swap_req = req_s[1] && !acc;
    assign p_addr = addr_c;
endmodule
