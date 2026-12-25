// JoyGPU rev3 command ring on ACP (REV3_SPEC 4/7): the ring lives in ordinary cached Linux memory, the ARM writes commands with plain
// stores and publishes them by writing HEAD (doorbell, byte offset). This block prefetches [tail, head) over the ACP in bursts of up to
// 16 x 64 bit (never across the ring end or a 4 KB boundary) into a 64-word FIFO that the CP pops word by word. TAIL (consumed bytes)
// is readable by the ARM. FENCE: a CP write of a value -> one coherent 32-bit write to fence_addr, the ARM reads it from its cache.
module JgRing (
    input  wire        clk,
    input  wire        rst,
    // registers (fabric 0x0400)
    input  wire [31:0] base,          // ring PA, 4 KB aligned
    input  wire [4:0]  size_lg,       // ring size = 1 << size_lg bytes (12..24)
    input  wire [31:0] head,          // byte offset, ARM writes (doorbell)
    output reg  [31:0] tail,          // byte offset consumed by the CP
    input  wire        reset_ring,    // tail = fetch pointer = 0, FIFO cleared
    input  wire [31:0] fence_addr,
    // CP side
    output wire [31:0] cp_data,
    output wire        cp_valid,
    input  wire        cp_pop,
    input  wire [31:0] fence_val,
    input  wire        fence_we,
    output wire        fence_busy,
    // ACP master (64 bit)
    output reg  [31:0] m_araddr, output reg [7:0] m_arlen, output reg m_arvalid, input wire m_arready,
    input  wire [63:0] m_rdata, input wire m_rlast, input wire m_rvalid, output wire m_rready,
    output reg  [31:0] m_awaddr, output reg m_awvalid, input wire m_awready,
    output reg  [63:0] m_wdata, output reg [7:0] m_wstrb, output reg m_wvalid, input wire m_wready,
    input  wire m_bvalid, output wire m_bready,
    output wire ev_starve,                    // CP wants work, FIFO empty, ring not empty (fetch latency)
    output reg  fence_done                    // rev3: pulse, the fence write was acknowledged (IRQ source)
);
    wire [31:0] mask = (32'd1 << size_lg) - 1;
    // ---- FIFO: 32 x 64 bit beats (one write port, LUTRAM), read as 64 x 32 bit words
    reg [63:0] fq [0:31];
    reg [6:0]  fwp, frp;                       // word pointers, 7 bit with wrap (fwp advances by 2)
    wire [6:0] fcnt = fwp - frp;
    assign cp_valid = fcnt != 0;
    wire [63:0] fq_q = fq[frp[5:1]];
    assign cp_data  = frp[0] ? fq_q[63:32] : fq_q[31:0];
    wire pop = cp_pop && cp_valid;

    reg [31:0] fptr;                           // fetch pointer (byte offset, 8 aligned)
    reg [6:0]  infl;                           // words reserved for the burst in flight
    reg        rbusy;
    wire [31:0] avail = (head - fptr) & mask;  // bytes not yet fetched
    wire [31:0] to_end = (mask + 1) - fptr;    // bytes to ring end
    wire [31:0] to_4k  = 32'h1000 - ((base + fptr) & 32'hFFF);
    wire [31:0] lim1 = (avail < to_end) ? avail : to_end;
    wire [31:0] lim2 = (lim1 < to_4k) ? lim1 : to_4k;
    wire [31:0] lim3 = (lim2 < 32'd128) ? lim2 : 32'd128;
    wire [4:0]  beats = lim3[7:3];             // whole 64-bit beats (HEAD is advanced in 8-byte units by the driver)
    wire room = (7'd64 - fcnt) >= {1'b0, beats, 1'b0};

    assign m_rready = 1'b1;
    always @(posedge clk) begin
        if (rst || reset_ring) begin
            fwp <= 0; frp <= 0; fptr <= 0; tail <= 0; rbusy <= 1'b0; m_arvalid <= 1'b0;
        end else begin
            if (!rbusy && !m_arvalid && beats != 0 && room) begin
                m_araddr <= base + fptr; m_arlen <= beats - 1'b1; m_arvalid <= 1'b1; rbusy <= 1'b1;
                fptr <= (fptr + {beats, 3'b000}) & mask;
            end
            if (m_arvalid && m_arready) m_arvalid <= 1'b0;
            if (m_rvalid) begin
                fq[fwp[5:1]] <= m_rdata;
                if (m_rlast) rbusy <= 1'b0;
            end
            fwp <= fwp + (m_rvalid ? 7'd2 : 7'd0);
            if (pop) begin frp <= frp + 1'b1; tail <= (tail + 32'd4) & mask; end
        end
    end
    assign ev_starve = !cp_valid && (head != tail);

    // ---- fence write (one at a time)
    reg fbusy;
    assign fence_busy = fbusy;
    assign m_bready = 1'b1;
    always @(posedge clk) begin
        fence_done <= 1'b0;
        if (rst) begin fbusy <= 1'b0; m_awvalid <= 1'b0; m_wvalid <= 1'b0; end
        else begin
            if (fence_we && !fbusy) begin
                fbusy <= 1'b1; m_awaddr <= fence_addr; m_awvalid <= 1'b1; m_wvalid <= 1'b1;
                m_wdata <= {fence_val, fence_val}; m_wstrb <= fence_addr[2] ? 8'hF0 : 8'h0F;
            end
            if (m_awvalid && m_awready) m_awvalid <= 1'b0;
            if (m_wvalid && m_wready) m_wvalid <= 1'b0;
            if (m_bvalid && fbusy && !m_awvalid && !m_wvalid) begin fbusy <= 1'b0; fence_done <= 1'b1; end
        end
    end
endmodule
