// AXI3 slave (PS7 M_AXI_GP0 side) -> single-beat AXI-Lite master (joyv_axil_soc side).
//  * AXI3: 12-bit IDs, 4-bit LEN (bursts <= 16), WID present (ignored: no write interleaving
//    on GP ports), 2-bit LOCK (ignored). INCR and FIXED bursts; WRAP treated as INCR.
//  * One transaction at a time, write preferred over read. IDs are echoed (BID/RID).
//  * Each beat becomes one AXI-Lite access, so bursts/narrow accesses from Linux are fine.
module axi3_gp_slave (
    input  wire        aclk,
    input  wire        aresetn,
    // AXI3 slave
    input  wire [11:0] s_awid,  input wire [31:0] s_awaddr, input wire [3:0] s_awlen,
    input  wire [2:0]  s_awsize, input wire [1:0] s_awburst,
    input  wire        s_awvalid, output wire s_awready,
    input  wire [11:0] s_wid,   input wire [31:0] s_wdata,  input wire [3:0] s_wstrb,
    input  wire        s_wlast, input wire s_wvalid, output wire s_wready,
    output reg  [11:0] s_bid,   output wire [1:0] s_bresp,
    output reg         s_bvalid, input wire s_bready,
    input  wire [11:0] s_arid,  input wire [31:0] s_araddr, input wire [3:0] s_arlen,
    input  wire [2:0]  s_arsize, input wire [1:0] s_arburst,
    input  wire        s_arvalid, output wire s_arready,
    output reg  [11:0] s_rid,   output reg [31:0] s_rdata, output wire [1:0] s_rresp,
    output reg         s_rlast, output reg s_rvalid, input wire s_rready,
    // AXI-Lite master
    output reg  [16:0] l_awaddr, output reg l_awvalid, input wire l_awready,
    output reg  [31:0] l_wdata,  output reg [3:0] l_wstrb, output reg l_wvalid, input wire l_wready,
    input  wire [1:0]  l_bresp,  input wire l_bvalid, output reg l_bready,
    output reg  [16:0] l_araddr, output reg l_arvalid, input wire l_arready,
    input  wire [31:0] l_rdata,  input wire [1:0] l_rresp, input wire l_rvalid, output reg l_rready
);
    localparam S_IDLE = 4'd0, S_WDATA = 4'd1, S_WISSUE = 4'd2, S_WWAITB = 4'd3, S_WRESP = 4'd4,
               S_RISSUE = 4'd5, S_RWAIT = 4'd6, S_RRESP = 4'd7;
    reg [3:0]  st;
    reg [31:0] addr;
    reg [3:0]  len, beat;
    reg [2:0]  size;
    reg        fixed;
    reg [11:0] id;
    reg [3:0]  wstrb_q;
    reg [31:0] wdata_q;

    assign s_bresp = 2'b00;
    assign s_rresp = 2'b00;
    assign s_awready = (st == S_IDLE) && s_awvalid;
    assign s_arready = (st == S_IDLE) && !s_awvalid && s_arvalid;
    assign s_wready  = (st == S_WDATA);

    wire last_beat = (beat == len);
    wire [31:0] next_addr = fixed ? addr : (addr + (32'd1 << size));

    always @(posedge aclk) begin
        if (!aresetn) begin
            st <= S_IDLE; s_bvalid <= 1'b0; s_rvalid <= 1'b0; s_rlast <= 1'b0;
            l_awvalid <= 1'b0; l_wvalid <= 1'b0; l_bready <= 1'b0;
            l_arvalid <= 1'b0; l_rready <= 1'b0;
        end else begin
            case (st)
            S_IDLE: begin
                beat <= 4'd0;
                if (s_awvalid) begin
                    id <= s_awid; addr <= s_awaddr; len <= s_awlen; size <= s_awsize;
                    fixed <= (s_awburst == 2'b00); st <= S_WDATA;
                end else if (s_arvalid) begin
                    id <= s_arid; addr <= s_araddr; len <= s_arlen; size <= s_arsize;
                    fixed <= (s_arburst == 2'b00);
                    l_araddr <= s_araddr[16:0]; l_arvalid <= 1'b1; st <= S_RISSUE;
                end
            end
            S_WDATA: if (s_wvalid) begin
                wdata_q <= s_wdata; wstrb_q <= s_wstrb;
                l_awaddr <= addr[16:0]; l_wdata <= s_wdata; l_wstrb <= s_wstrb;
                l_awvalid <= 1'b1; l_wvalid <= 1'b1; st <= S_WISSUE;
            end
            S_WISSUE: if (l_awready && l_wready) begin
                l_awvalid <= 1'b0; l_wvalid <= 1'b0; l_bready <= 1'b1; st <= S_WWAITB;
            end
            S_WWAITB: if (l_bvalid) begin
                l_bready <= 1'b0;
                if (last_beat) begin s_bid <= id; s_bvalid <= 1'b1; st <= S_WRESP; end
                else begin addr <= next_addr; beat <= beat + 4'd1; st <= S_WDATA; end
            end
            S_WRESP: if (s_bready) begin s_bvalid <= 1'b0; st <= S_IDLE; end
            S_RISSUE: if (l_arready) begin
                l_arvalid <= 1'b0; l_rready <= 1'b1; st <= S_RWAIT;
            end
            S_RWAIT: if (l_rvalid) begin
                l_rready <= 1'b0; s_rdata <= l_rdata; s_rid <= id; s_rlast <= last_beat;
                s_rvalid <= 1'b1; st <= S_RRESP;
            end
            S_RRESP: if (s_rready) begin
                s_rvalid <= 1'b0; s_rlast <= 1'b0;
                if (last_beat) st <= S_IDLE;
                else begin
                    addr <= next_addr; beat <= beat + 4'd1;
                    l_araddr <= next_addr[16:0]; l_arvalid <= 1'b1; st <= S_RISSUE;
                end
            end
            default: st <= S_IDLE;
            endcase
        end
    end
endmodule
