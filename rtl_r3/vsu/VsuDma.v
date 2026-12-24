// AXI4 DMA for the control core (64 bit, one burst of up to 16 beats, no outstanding transactions).
//  read:  DDR -> buffer, the Vex reads the buffer through the VsuCtl window (vertex / index arrays reach the VSU without the A9 touching them)
//  write: buffer -> DDR, the Vex fills the buffer through the window (32 bit words), then bursts it out (texture conversion / mipmaps / swizzle)
// Control (all from the Vex): set addr, then go with len-1 (0..15) and wr (0 = read, 1 = write). busy until the last beat is stored / the write
// response is back. err is sticky (non-OKAY rresp / bresp), cleared by the next go.
module VsuDma (
    input  wire        clk,
    input  wire        rst,
    // control
    input  wire [31:0] addr_in,
    input  wire        go,
    input  wire        wr,
    input  wire [3:0]  len_m1,
    output wire        busy,
    output reg         err,
    // buffer read (combinational, 32 bit halves: idx[4:1] = beat, idx[0] = high half)
    input  wire [4:0]  rd_idx,
    output wire [31:0] rd_data,
    // buffer write from the Vex (32 bit halves, same indexing)
    input  wire        bw_en,
    input  wire [4:0]  bw_idx,
    input  wire [31:0] bw_data,
    // AXI4 read master (64 bit)
    output reg  [31:0] m_araddr,
    output reg  [7:0]  m_arlen,
    output wire [2:0]  m_arsize,
    output wire [1:0]  m_arburst,
    output reg         m_arvalid,
    input  wire        m_arready,
    input  wire [63:0] m_rdata,
    input  wire [1:0]  m_rresp,
    input  wire        m_rlast,
    input  wire        m_rvalid,
    output wire        m_rready,
    // AXI4 write master (64 bit)
    output reg  [31:0] m_awaddr,
    output reg  [7:0]  m_awlen,
    output wire [2:0]  m_awsize,
    output wire [1:0]  m_awburst,
    output reg         m_awvalid,
    input  wire        m_awready,
    output wire [63:0] m_wdata,
    output wire [7:0]  m_wstrb,
    output wire        m_wlast,
    output wire        m_wvalid,
    input  wire        m_wready,
    input  wire [1:0]  m_bresp,
    input  wire        m_bvalid,
    output wire        m_bready
);
    assign m_arsize = 3'd3;
    assign m_arburst = 2'b01;
    assign m_awsize = 3'd3;
    assign m_awburst = 2'b01;
    assign m_wstrb = 8'hFF;
    reg        st_r;       // read data phase
    reg        st_w;       // write data phase
    reg        st_b;       // waiting for the write response
    reg [3:0]  beat;
    reg [3:0]  last_m1;
    reg [31:0] buf_lo [0:15];
    reg [31:0] buf_hi [0:15];
    assign busy = m_arvalid | st_r | m_awvalid | st_w | st_b;
    assign m_rready = st_r;
    assign rd_data = rd_idx[0] ? buf_hi[rd_idx[4:1]] : buf_lo[rd_idx[4:1]];
    assign m_wdata = {buf_hi[beat], buf_lo[beat]};
    assign m_wvalid = st_w;
    assign m_wlast = st_w && (beat == last_m1);
    assign m_bready = st_b;
    // the Vex only writes the buffer while idle, the read burst owns it otherwise
    always @(posedge clk) begin
        if (st_r && m_rvalid) begin buf_lo[beat] <= m_rdata[31:0]; buf_hi[beat] <= m_rdata[63:32]; end
        else if (bw_en && !busy) begin
            if (bw_idx[0]) buf_hi[bw_idx[4:1]] <= bw_data; else buf_lo[bw_idx[4:1]] <= bw_data;
        end
    end
    always @(posedge clk) begin
        if (rst) begin m_arvalid <= 1'b0; m_awvalid <= 1'b0; st_r <= 1'b0; st_w <= 1'b0; st_b <= 1'b0; beat <= 4'd0; err <= 1'b0; end
        else begin
            if (go && !busy) begin
                err <= 1'b0; beat <= 4'd0; last_m1 <= len_m1;
                if (wr) begin m_awaddr <= {addr_in[31:3], 3'b000}; m_awlen <= {4'd0, len_m1}; m_awvalid <= 1'b1; end
                else    begin m_araddr <= {addr_in[31:3], 3'b000}; m_arlen <= {4'd0, len_m1}; m_arvalid <= 1'b1; end
            end
            if (m_arvalid && m_arready) begin m_arvalid <= 1'b0; st_r <= 1'b1; end
            if (st_r && m_rvalid) begin
                beat <= beat + 4'd1;
                if (m_rresp != 2'b00) err <= 1'b1;
                if (m_rlast) st_r <= 1'b0;
            end
            if (m_awvalid && m_awready) begin m_awvalid <= 1'b0; st_w <= 1'b1; end
            if (st_w && m_wready) begin
                beat <= beat + 4'd1;
                if (beat == last_m1) begin st_w <= 1'b0; st_b <= 1'b1; end
            end
            if (st_b && m_bvalid) begin st_b <= 1'b0; if (m_bresp != 2'b00) err <= 1'b1; end
        end
    end
endmodule
