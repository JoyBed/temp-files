// JoyGPU rev3 shared framebuffer write path (REV3_SPEC 6): the colour, depth and stencil framebuffers write uncoalesced single-beat
// transactions; this merges their AW/W channels into one stream for ONE shared write coalescer behind it (instead of one coalescer per
// framebuffer). Arbitration is sticky: the granted framebuffer keeps the port while it has back-to-back writes, up to RUN transactions
// (= the coalescer's burst length), so the contiguous runs each framebuffer produces still reach the coalescer unbroken.
// Each client gets its B locally as soon as its AW and W have both been taken: the coalescer's own outstanding-write tracking (its
// `active`) stands for the memory acknowledgement and is OR'ed into every framebuffer's writes-pending flag by the instantiating module.
// The fence tracker in the top counts the real AW / B at the memory port, so fences still wait for the memory.
module JgFbWriteMerge #(
    parameter ID_WIDTH   = 4,
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 64,
    parameter STRB_WIDTH = DATA_WIDTH / 8,
    parameter RUN        = 8
) (
    input  wire                         aclk,
    input  wire                         resetn,
    // three clients, packed [i]
    input  wire [3*ID_WIDTH-1:0]        s_awid,
    input  wire [3*ADDR_WIDTH-1:0]      s_awaddr,
    input  wire [3*8-1:0]               s_awlen,
    input  wire [3*3-1:0]               s_awsize,
    input  wire [3*2-1:0]               s_awburst,
    input  wire [2:0]                   s_awvalid,
    output wire [2:0]                   s_awready,
    input  wire [3*DATA_WIDTH-1:0]      s_wdata,
    input  wire [3*STRB_WIDTH-1:0]      s_wstrb,
    input  wire [2:0]                   s_wlast,
    input  wire [2:0]                   s_wvalid,
    output wire [2:0]                   s_wready,
    output wire [3*ID_WIDTH-1:0]        s_bid,
    output wire [3*2-1:0]               s_bresp,
    output wire [2:0]                   s_bvalid,
    input  wire [2:0]                   s_bready,
    // merged
    output wire [ID_WIDTH-1:0]          m_awid,
    output wire [ADDR_WIDTH-1:0]        m_awaddr,
    output wire [7:0]                   m_awlen,
    output wire [2:0]                   m_awsize,
    output wire [1:0]                   m_awburst,
    output wire                         m_awvalid,
    input  wire                         m_awready,
    output wire [DATA_WIDTH-1:0]        m_wdata,
    output wire [STRB_WIDTH-1:0]        m_wstrb,
    output wire                         m_wlast,
    output wire                         m_wvalid,
    input  wire                         m_wready,
    input  wire [ID_WIDTH-1:0]          m_bid,
    input  wire [1:0]                   m_bresp,
    input  wire                         m_bvalid,
    output wire                         m_bready,
    output wire                         active
);
    reg  [1:0] sel;                 // granted client (3 = none)
    reg        aw_done, w_done;     // halves of the current transaction already taken
    reg  [7:0] run;
    reg  [ID_WIDTH-1:0] bid_q [0:2];
    reg  [3:0] bcnt [0:2];          // local B responses owed to each client

    // pick: stay on the current client while it has a write ready and the run is not over, else round robin from the next one
    wire [2:0] req = s_awvalid | s_wvalid;
    wire       stay = (sel != 2'd3) && req[sel] && (run < RUN);
    wire [1:0] nxt0 = (sel == 2'd0) ? 2'd1 : (sel == 2'd1) ? 2'd2 : 2'd0;
    wire [1:0] nxt1 = (nxt0 == 2'd2) ? 2'd0 : nxt0 + 2'd1;
    wire [1:0] nxt2 = (nxt1 == 2'd2) ? 2'd0 : nxt1 + 2'd1;
    wire [1:0] rr   = req[nxt0] ? nxt0 : req[nxt1] ? nxt1 : req[nxt2] ? nxt2 : 2'd3;

    reg  [1:0] g;                   // client whose transaction is in progress (held until both halves are taken)
    reg        busy;
    wire [1:0] cur = busy ? g : (stay ? sel : rr);
    wire       any = (cur != 2'd3);

    assign m_awid    = s_awid   [cur * ID_WIDTH   +: ID_WIDTH];
    assign m_awaddr  = s_awaddr [cur * ADDR_WIDTH +: ADDR_WIDTH];
    assign m_awlen   = s_awlen  [cur * 8 +: 8];
    assign m_awsize  = s_awsize [cur * 3 +: 3];
    assign m_awburst = s_awburst[cur * 2 +: 2];
    assign m_wdata   = s_wdata  [cur * DATA_WIDTH +: DATA_WIDTH];
    assign m_wstrb   = s_wstrb  [cur * STRB_WIDTH +: STRB_WIDTH];
    assign m_wlast   = s_wlast[cur];
    // a client may present W before AW or the other way round: each half goes as soon as it is there, once
    assign m_awvalid = any && !aw_done && s_awvalid[cur];
    assign m_wvalid  = any && !w_done  && s_wvalid[cur];
    genvar i;
    generate for (i = 0; i < 3; i = i + 1) begin : g_c
        assign s_awready[i] = (cur == i) && !aw_done && m_awready;
        assign s_wready[i]  = (cur == i) && !w_done  && m_wready;
        assign s_bvalid[i]  = bcnt[i] != 4'd0;
        assign s_bid[i * ID_WIDTH +: ID_WIDTH] = bid_q[i];
        assign s_bresp[i * 2 +: 2] = 2'b00;
    end endgenerate
    assign m_bready = 1'b1;          // the shared coalescer's B: its outstanding tracking already happened inside it

    wire aw_fire = m_awvalid && m_awready;
    wire w_fire  = m_wvalid && m_wready && m_wlast;
    wire aw_all  = aw_done || aw_fire;
    wire w_all   = w_done  || w_fire;
    assign active = busy || aw_done || w_done || (|s_bvalid);

    wire done_now = any && aw_all && w_all && (aw_fire || w_fire);
    integer k;
    always @(posedge aclk) begin
        for (k = 0; k < 3; k = k + 1)
            bcnt[k] <= !resetn ? 4'd0 : bcnt[k] + ((done_now && cur == k) ? 4'd1 : 4'd0) - ((s_bvalid[k] && s_bready[k]) ? 4'd1 : 4'd0);
    end
    always @(posedge aclk) begin
        if (!resetn) begin
            sel <= 2'd3; g <= 2'd0; busy <= 1'b0; aw_done <= 1'b0; w_done <= 1'b0; run <= 8'd0;
        end else begin
            if (any && (aw_fire || (m_wvalid && m_wready))) begin
                if (!busy) begin busy <= 1'b1; g <= cur; end
            end
            if (aw_fire) bid_q[cur] <= m_awid;
            if (done_now) begin
                // transaction complete: local B to the client, keep the grant for a sticky run
                busy <= 1'b0; aw_done <= 1'b0; w_done <= 1'b0;
                run <= (sel == cur) ? run + 8'd1 : 8'd1;
                sel <= cur;
            end else begin
                if (aw_fire) aw_done <= 1'b1;
                if (w_fire)  w_done  <= 1'b1;
            end
        end
    end
endmodule
