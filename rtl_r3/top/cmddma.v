// Command DMA: reads len bytes (8 byte multiple) from DDR over a 64 bit AXI3 read port and streams them as 32 bit words (low word first), tlast on the final word.
// Regs are driven by the top: start pulses a transfer from addr. busy stays high until the last word was accepted by the sink.
module cmddma (
    input  wire        aclk, input wire resetn,
    input  wire [31:0] addr, input wire [15:0] len, input wire start,
    output wire        busy,
    output reg  [31:0] ar_addr, output reg [3:0] ar_len, output reg ar_valid, input wire ar_ready,
    input  wire [63:0] r_data, input wire r_valid, output wire r_ready,
    output wire        m_tvalid, input wire m_tready, output wire m_tlast, output wire [31:0] m_tdata
);
    reg [31:0] a; reg [15:0] rem_ar, rem_r;
    wire [12:0] beats_left = rem_ar[15:3];
    wire [4:0]  beats = (beats_left > 13'd16) ? 5'd16 : beats_left[4:0];
    reg  hv, half, lastw; reg [63:0] hold;
    assign busy = (rem_r != 0) || hv;
    assign r_ready = !hv;
    always @(posedge aclk) begin
        if (!resetn) begin ar_valid <= 0; rem_ar <= 0; rem_r <= 0; hv <= 0; half <= 0; lastw <= 0; end
        else begin
            if (start && !busy) begin a <= addr; rem_ar <= len; rem_r <= len; end
            if (ar_valid && ar_ready) ar_valid <= 1'b0;
            if (rem_ar != 0 && !ar_valid && !(start && !busy)) begin
                ar_addr <= a; ar_len <= beats[3:0] - 4'd1; ar_valid <= 1'b1;
                a <= a + {24'd0, beats, 3'b000}; rem_ar <= rem_ar - {8'd0, beats, 3'b000};
            end
            if (r_valid && r_ready) begin hold <= r_data; hv <= 1'b1; half <= 1'b0; lastw <= (rem_r == 16'd8); rem_r <= rem_r - 16'd8; end
            if (m_tvalid && m_tready) begin if (half) hv <= 1'b0; else half <= 1'b1; end
        end
    end
    assign m_tvalid = hv;
    assign m_tdata  = half ? hold[63:32] : hold[31:0];
    assign m_tlast  = hv && half && lastw;
endmodule
