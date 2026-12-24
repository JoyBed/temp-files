// JoyGPU rev3 GPU MMU: address translation for one client address channel (AR or AW).
// 32-bit GPU VA, 4 KB pages, two-level table in DDR (REV3_SPEC.md section 5):
//   L1[VA[31:22]] : {L2 table PA[31:12], 11'b0, valid@0}
//   L2[VA[21:12]] : {page PA[31:12], 9'b0, coherent@2, writable@1, valid@0}
// Direct-mapped TLB (TLB_LG entries, index VA[12 +: TLB_LG], tag = remaining VA bits). Hit: one cycle, request passes with PA.
// Miss: two word reads on the walker port (shared, arbitrated in JgMemSys), fill, retry. Invalid PTE or a write to a read-only page:
// fault latched (VA, kind), request held until fault_clr (the CP decides to fix the table and retry, or kill the client).
// enable = 0: identity (VA = PA), used for bring-up and the scanout path.
module JgMmu #(
    parameter TLB_LG = 4,
    parameter IS_WRITE = 0            // 1 = this channel writes (checks the writable bit)
) (
    input  wire        clk,
    input  wire        rst,
    input  wire        enable,
    input  wire [31:0] pt_base,       // L1 table PA (4 KB aligned)
    input  wire        flush,         // invalidate the whole TLB (one cycle pulse)
    // client address channel in (VA)
    input  wire [31:0] s_addr,
    input  wire        s_valid,
    output wire        s_ready,
    // to memory (PA)
    output wire [31:0] m_addr,
    output wire        m_coherent,    // route via ACP
    output wire        m_valid,
    input  wire        m_ready,
    // walker read port (one 32-bit word)
    output reg  [31:0] w_addr,
    output reg         w_req,
    input  wire        w_ack,         // one cycle, w_data valid
    input  wire [31:0] w_data,
    // fault
    output reg         fault,
    output reg  [31:0] fault_va,
    output reg  [1:0]  fault_kind,    // 1 = L1 invalid, 2 = L2 invalid, 3 = write to read-only
    input  wire        fault_clr,
    // stats
    output wire        ev_miss
);
    localparam TAGW = 20 - TLB_LG;
    localparam N = 1 << TLB_LG;
    // one packed entry per index (one LUTRAM array, 6 bits per RAM32M), valid bits in FFs for the one-cycle flush
    reg [TAGW+21:0] t_e [0:N-1];          // {tag, ppn[19:0], coherent, writable}
    reg [N-1:0]     t_val;
    wire [TAGW+21:0] te = t_e[s_addr[12 +: TLB_LG]];
    wire [TAGW-1:0] t_tag_q = te[TAGW+21:22];
    wire [19:0]     t_ppn_q = te[21:2];

    wire [TLB_LG-1:0] ix  = s_addr[12 +: TLB_LG];
    wire [TAGW-1:0]   tg  = s_addr[31 -: TAGW];
    wire hit  = t_val[ix] && t_tag_q == tg;
    wire perm = !IS_WRITE || te[0];

    localparam S_IDLE = 0, S_L1 = 1, S_L2 = 2, S_FAULT = 3;
    reg [1:0] st;
    // TLB fill: a plain write port in its own block (no reset / state mux on it) so it maps to LUTRAM 6 bits per RAM32M
    wire tlb_we = (st == S_L2) && w_ack && w_data[0] && !rst;
    always @(posedge clk) if (tlb_we) t_e[ix] <= {tg, w_data[31:12], w_data[2], w_data[1]};

    wire pass = !enable || (st == S_IDLE && hit && perm);
    assign m_valid    = s_valid && pass;
    assign s_ready    = m_ready && pass;
    assign m_addr     = enable ? {t_ppn_q, s_addr[11:0]} : s_addr;
    assign m_coherent = enable && te[1];
    assign ev_miss    = enable && s_valid && st == S_IDLE && !hit;

    always @(posedge clk) begin
        if (rst) begin
            st <= S_IDLE; t_val <= 0; w_req <= 1'b0; fault <= 1'b0; fault_kind <= 0; fault_va <= 0;
        end else begin
            if (flush) t_val <= 0;
            case (st)
            S_IDLE:
                if (enable && s_valid && !flush) begin
                    if (!hit) begin
                        w_addr <= {pt_base[31:12], s_addr[31:22], 2'b00};
                        w_req  <= 1'b1; st <= S_L1;
                    end else if (!perm) begin
                        fault <= 1'b1; fault_va <= s_addr; fault_kind <= 2'd3; st <= S_FAULT;
                    end
                end
            S_L1:
                if (w_ack) begin
                    if (!w_data[0]) begin
                        w_req <= 1'b0; fault <= 1'b1; fault_va <= s_addr; fault_kind <= 2'd1; st <= S_FAULT;
                    end else begin
                        w_addr <= {w_data[31:12], s_addr[21:12], 2'b00};
                        st <= S_L2;          // w_req stays high: second word
                    end
                end
            S_L2:
                if (w_ack) begin
                    w_req <= 1'b0;
                    if (!w_data[0]) begin
                        fault <= 1'b1; fault_va <= s_addr; fault_kind <= 2'd2; st <= S_FAULT;
                    end else begin
                        t_val[ix] <= 1'b1;
                        st <= S_IDLE;        // retry: hits next cycle (or faults on permission)
                    end
                end
            S_FAULT:
                if (fault_clr) begin fault <= 1'b0; fault_kind <= 0; t_val <= 0; st <= S_IDLE; end
            endcase
        end
    end
endmodule
