// VsuTriFeed (rev2): triangle feeder. Replaces the control core's per triangle upload_setup_inputs + setup run + cull + packer kick.
//
// The core pushes three vertex record addresses (its vertex cache, in the shared RAM). The feeder reads the rows of a table from the RAM through
// port B (the PS port, only while the PS is not accessing it), writes them into the VSU register file, runs the divide kernel (clip -> screen)
// and the setup kernel, drops rejected / culled triangles, and kicks the triangle packer. The next triangle's rows are loaded while the packer
// streams the previous one (the packer only reads setup outputs, the rows are setup inputs).
//
// Window (word index, byte base 0x4000_0C00):
//   0 W  CFG   {entry_div@26:16, n_rows@8:4, front_ccw@3, cull_back@2, cull_front@1, cull_en@0}   (entry_div = 0x7FF: no divide kernel)
//      R  STATUS {fifo count@11:8, busy@0}
//   1 W  ENTRY setup entry (11 bit)                R accepted triangles (setup ran, not rejected, not culled, packer kicked)
//   2 W  ROW   {side@24, idx@19:16, vsel@13:12, dst@11:6, off@5:0 ... see below}   R rejected by setup
//            row word: [5:0] dst register, [7:6] vertex (0..2), [15:8] word offset in the record, [19:16] row index, [24] table (0 front / 1 back colours)
//   3 W  B0    record address of vertex 0 (byte address in the RAM)   R culled
//   4 W  B1    record address of vertex 1
//   5 W  B2    record address of vertex 2, bit 31 = use the back table, bit 30 = the three records are in the VFU vertex store (word addresses
//              B0..B2 >> 2, rev3 step 2) instead of the shared RAM: pushes the triangle (FIFO, 8 entries; the core must check the count first)
// The core must not touch the VSU (window, VFU) while busy or the FIFO is not empty, and must keep the vertex records unchanged until then.
module VsuTriFeed (
    input  wire         clk,
    input  wire         rst,
    input  wire [2:0]   w_addr,
    input  wire         w_we,
    input  wire [31:0]  w_data,
    output reg  [31:0]  r_data,
    // shared RAM, port B (granted when the PS is not about to access it, data one cycle after the address)
    output wire [13:0]  b_addr,
    output wire         b_req,
    output wire         b_vfu,               // 1: the current triangle reads the VFU vertex store, not the shared RAM
    input  wire         b_gnt,
    input  wire [31:0]  b_q,
    // VSU
    output wire         own,
    input  wire         vfu_own,
    output reg          v_start,
    output reg  [10:0]  v_entry,
    input  wire         v_busy,
    input  wire         v_rej,
    output reg          v_we,
    output reg  [5:0]   v_waddr,
    output reg  [127:0] v_wdata,
    output wire [5:0]   v_raddr,
    input  wire         v_sign,                // lane 0 bit 31 of the register at v_raddr (setup SIGN register)
    // packer
    output reg          pk_go,
    input  wire         pk_busy,
    output reg          tri_pulse
);
    reg  [15:0] rows [0:31];                 // [5:0] dst, [7:6] vertex, [15:8] offset
    reg  [10:0] entry_div, entry_setup;
    reg  [4:0]  n_rows;
    reg         cull_en, cull_front, cull_back, front_ccw;
    reg  [13:0] b0, b1;
    reg  [43:0] fifo [0:7];
    reg  [3:0]  f_wp, f_rp;
    wire [3:0]  f_cnt = f_wp - f_rp;
    reg  [31:0] n_acc, n_rej, n_cull;

    always @(posedge clk) begin
        if (rst) begin
            f_wp <= 4'd0; n_rows <= 5'd0; cull_en <= 1'b0; entry_div <= 11'h7FF; entry_setup <= 11'd0;
        end else if (w_we) begin
            case (w_addr)
                3'd0: begin cull_en <= w_data[0]; cull_front <= w_data[1]; cull_back <= w_data[2]; front_ccw <= w_data[3]; n_rows <= w_data[8:4]; entry_div <= w_data[26:16]; end
                3'd1: entry_setup <= w_data[10:0];
                3'd2: rows[{w_data[24], w_data[19:16]}] <= w_data[15:0];
                3'd3: b0 <= w_data[15:2];
                3'd4: b1 <= w_data[15:2];
                3'd5: begin fifo[f_wp[2:0]] <= {w_data[30], w_data[31], w_data[15:2], b1, b0}; f_wp <= f_wp + 4'd1; end
                default: ;
            endcase
        end
    end

    // ------------------------------------------------------------ FSM
    localparam S_IDLE = 0, S_LOAD = 1, S_WR = 2, S_START = 3, S_WAIT0 = 4, S_WAIT = 5, S_CHECK = 6, S_PKW = 7, S_PK = 8;
    reg  [3:0]  st;
    reg  [43:0] cur;
    reg  [4:0]  rj;                          // row index
    reg  [2:0]  il, cl;                      // lanes issued / captured
    reg         pend;
    reg  [1:0]  pcl;
    reg  [3:0]  pcl_oh;                      // one-hot copy of pcl: each lane's wd write enable is driven by its own flop (router hog pcl[0], rev2c)
    reg  [127:0] wd;
    reg         phase;                       // 0: divide kernel, 1: setup kernel
    wire [15:0] row = rows[{cur[42], rj[3:0]}];
    wire [13:0] vbase = (row[7:6] == 2'd0) ? cur[13:0] : (row[7:6] == 2'd1) ? cur[27:14] : cur[41:28];
    assign own   = (st != S_IDLE);
    assign b_req = (st == S_LOAD) && (il != 3'd4);
    assign b_vfu = cur[43];
    assign b_addr = vbase + {6'd0, row[15:8]} + {12'd0, il[1:0]};   // combinational: the RAM registers it in the grant cycle, data the next cycle
    assign v_raddr = 6'd23;                  // SetupRegs::SIGN
    wire   front = front_ccw ? v_sign : !v_sign;   // pos = !sign; front = front_ccw ? !pos : pos (CullingCalc convention of the firmware)
    wire   culled = cull_en && ((front && cull_front) || (!front && cull_back));

    always @(posedge clk) begin
        v_start <= 1'b0; v_we <= 1'b0; pk_go <= 1'b0; tri_pulse <= 1'b0;
        if (rst) begin
            st <= S_IDLE; f_rp <= 4'd0; n_acc <= 32'd0; n_rej <= 32'd0; n_cull <= 32'd0; pend <= 1'b0;
        end else case (st)
            S_IDLE: if (f_cnt != 4'd0 && !vfu_own) begin
                cur <= fifo[f_rp[2:0]]; f_rp <= f_rp + 4'd1; rj <= 5'd0; il <= 3'd0; cl <= 3'd0; pend <= 1'b0;
                st <= (n_rows == 5'd0) ? S_PKW : S_LOAD;
            end
            S_LOAD: begin
                if (pend) begin
                    if (pcl_oh[0]) wd[31:0]   <= b_q;
                    if (pcl_oh[1]) wd[63:32]  <= b_q;
                    if (pcl_oh[2]) wd[95:64]  <= b_q;
                    if (pcl_oh[3]) wd[127:96] <= b_q;
                    cl <= cl + 3'd1;
                end
                pend <= 1'b0;
                if (il != 3'd4 && b_gnt) begin
                    pend <= 1'b1; pcl <= il[1:0]; pcl_oh <= 4'b0001 << il[1:0]; il <= il + 3'd1;
                end
                if (cl == 3'd4) st <= S_WR;
            end
            S_WR: begin
                v_we <= 1'b1; v_waddr <= row[5:0]; v_wdata <= wd;
                il <= 3'd0; cl <= 3'd0; rj <= rj + 5'd1;
                if (rj + 5'd1 == n_rows) begin phase <= (entry_div == 11'h7FF); st <= S_PKW; end
                else st <= S_LOAD;
            end
            S_PKW: if (!pk_busy) begin                              // the setup kernel overwrites the rows the packer streams
                st <= S_START;
            end
            S_START: begin v_start <= 1'b1; v_entry <= phase ? entry_setup : entry_div; st <= S_WAIT0; end
            S_WAIT0: st <= S_WAIT;
            S_WAIT: if (!v_busy) begin
                if (!phase) begin phase <= 1'b1; st <= S_START; end
                else st <= S_CHECK;
            end
            S_CHECK: begin
                if (v_rej) begin n_rej <= n_rej + 32'd1; st <= S_IDLE; end
                else if (culled) begin n_cull <= n_cull + 32'd1; st <= S_IDLE; end
                else begin n_acc <= n_acc + 32'd1; pk_go <= 1'b1; tri_pulse <= 1'b1; st <= S_PK; end
            end
            S_PK: st <= S_IDLE;                                    // pk_busy rises the cycle after pk_go; S_PKW of the next triangle waits for it
            default: st <= S_IDLE;
        endcase
    end

    always @* begin
        case (w_addr)
            3'd0: r_data = {20'd0, f_cnt, 7'd0, (st != S_IDLE) || (f_cnt != 4'd0)};
            3'd1: r_data = n_acc;
            3'd2: r_data = n_rej;
            3'd3: r_data = n_cull;
            default: r_data = 32'd0;
        endcase
    end
endmodule
