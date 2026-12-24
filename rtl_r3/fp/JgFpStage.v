// rev3 fragment processor stage (FRAGPROC_SPEC.md, milestone 2): sits behind TMU1 in the PixelPipeline. Converts the fixed point
// fragment attributes and the TMU texels to fp32, runs JgFp, converts the colour back to RGBA8888.
//
// Inputs of the program (JgFp input registers):
//   0 primary colour   1 secondary colour (rgb, a = 0)   2 texcoord 0 (s, t, 0, 1)   3 texcoord 1 (s, t, 0, 1)
//   4 texel of TMU0    5 texel of TMU1                   6 fog (factor, 0, 0, 1)     7 position (x + .5, y + .5, z, w)
// The TMUs sample at the interpolated texcoord 0 / 1 as in fixed function mode; the compiler turns TEX / TXP of texture[u] at
// fragment.texcoord[u] into a move of input 4 + u (no dependent reads in v1).
//
// Program stream (32 bit words, RasterIX OP_TEXTURE_STREAM with TMU_NR 2, the command parser waits for an idle pipeline first):
//   header [31:28] type, [27:16] count, [7:0] start address
//   type 1 IRAM : count x { low word, high word }
//   type 2 CONST: count x { x, y, z, w }
//   type 3 CTRL : [0] enable, [1] fixed function fog after the program (ARB_fog_*), [3:2] TMUs the program samples, [15:8] entry
module JgFpStage #(
    parameter UW = 64
) (
    input  wire          aclk,
    input  wire          resetn,

    input  wire          s_cfg_tvalid,
    output wire          s_cfg_tready,
    input  wire [31:0]   s_cfg_tdata,
    output reg           confEnable,
    output reg           confFog,
    output reg  [1:0]    confTmu,

    input  wire          s_valid,
    output wire          s_ready,
    input  wire [31:0]   s_primary,     // RGBA8888, r in [31:24]
    input  wire [23:0]   s_secondary,   // RGB888
    input  wire [31:0]   s_tex0S,       // S16.15
    input  wire [31:0]   s_tex0T,
    input  wire [31:0]   s_tex1S,
    input  wire [31:0]   s_tex1T,
    input  wire [31:0]   s_texel0,      // RGBA8888
    input  wire [31:0]   s_texel1,
    input  wire [7:0]    s_fog,
    input  wire [10:0]   s_x,
    input  wire [10:0]   s_y,
    input  wire [31:0]   s_z,           // depth * 2^16
    input  wire [31:0]   s_w,           // fp32
    input  wire [UW-1:0] s_user,

    output wire          m_valid,
    input  wire          m_ready,
    output wire [31:0]   m_color,
    output wire          m_kill,
    output wire [UW-1:0] m_user
);
    localparam [31:0] F1 = 32'h3f800000;

    // ---------------- program stream
    reg        inpkt;
    reg [3:0]  ty;
    reg [11:0] cnt;
    reg [7:0]  addr;
    reg [1:0]  wi;
    reg [95:0] acc;
    reg        iw_we;  reg [7:0] iw_addr; reg [63:0] iw_data;
    reg        cw_we;  reg [4:0] cw_addr; reg [127:0] cw_data;
    reg [7:0]  entry;
    assign s_cfg_tready = 1'b1;
    always @(posedge aclk) begin
        iw_we <= 1'b0;
        cw_we <= 1'b0;
        if (!resetn) begin
            inpkt <= 1'b0; confEnable <= 1'b0; confFog <= 1'b0; confTmu <= 2'd0; entry <= 8'd0;
        end else if (s_cfg_tvalid) begin
            if (!inpkt) begin
                ty <= s_cfg_tdata[31:28]; cnt <= s_cfg_tdata[27:16]; addr <= s_cfg_tdata[7:0]; wi <= 2'd0;
                if (s_cfg_tdata[31:28] == 4'd3) begin
                    confEnable <= s_cfg_tdata[0]; confFog <= s_cfg_tdata[1]; confTmu <= s_cfg_tdata[3:2]; entry <= s_cfg_tdata[15:8];
                end else if ((s_cfg_tdata[31:28] == 4'd1 || s_cfg_tdata[31:28] == 4'd2) && s_cfg_tdata[27:16] != 12'd0) begin
                    inpkt <= 1'b1;
                end
            end else if (ty == 4'd1) begin
                if (wi == 2'd0) begin acc[31:0] <= s_cfg_tdata; wi <= 2'd1; end
                else begin
                    iw_we <= 1'b1; iw_addr <= addr; iw_data <= {s_cfg_tdata, acc[31:0]};
                    addr <= addr + 8'd1; wi <= 2'd0; cnt <= cnt - 12'd1;
                    if (cnt == 12'd1) inpkt <= 1'b0;
                end
            end else begin
                if (wi != 2'd3) begin acc[32 * wi +: 32] <= s_cfg_tdata; wi <= wi + 2'd1; end
                else begin
                    cw_we <= 1'b1; cw_addr <= addr[4:0]; cw_data <= {s_cfg_tdata, acc};
                    addr <= addr + 8'd1; wi <= 2'd0; cnt <= cnt - 12'd1;
                    if (cnt == 12'd1) inpkt <= 1'b0;
                end
            end
        end
    end

    // ---------------- input conversion
    // 8 bit unorm -> fp32: v / 255 via {v, v, v} / 2^24 (255 -> 1.0 exactly)
    function [31:0] u8f; input [7:0] v;
        reg [23:0] sh; integer b; reg [2:0] p;
        begin
            p = 3'd0; for (b = 0; b < 8; b = b + 1) if (v[b]) p = b[2:0];
            sh = {v, v, v} << (3'd7 - p);
            if (v == 8'd0) u8f = 32'd0;
            else if (v == 8'hFF) u8f = F1;
            else u8f = {1'b0, 8'd119 + {5'd0, p}, sh[22:0]};
        end
    endfunction
    // signed 32 bit fixed point with 'fb' fraction bits -> fp32 (truncating)
    function [31:0] sxf; input [31:0] x; input [7:0] fb;
        reg sg; reg [31:0] m, sh; integer b; reg [4:0] p;
        begin
            sg = x[31]; m = sg ? (~x + 32'd1) : x;
            p = 5'd0; for (b = 0; b < 32; b = b + 1) if (m[b]) p = b[4:0];
            sh = m << (5'd31 - p);
            if (m == 32'd0) sxf = 32'd0;
            else sxf = {sg, 8'd127 + {3'd0, p} - fb, sh[30:8]};
        end
    endfunction
    function [127:0] rgba8; input [31:0] c;   // RGBA8888 -> { a, b, g, r } (x = r in the low word)
        rgba8 = {u8f(c[7:0]), u8f(c[15:8]), u8f(c[23:16]), u8f(c[31:24])};
    endfunction
    wire [1023:0] fin = {
        s_w, sxf(s_z, 8'd16), sxf({20'd0, s_y, 1'b1}, 8'd1), sxf({20'd0, s_x, 1'b1}, 8'd1),  // 7
        F1, 32'd0, 32'd0, u8f(s_fog),                                                                                                       // 6
        rgba8(s_texel1),                                                                                                                    // 5
        rgba8(s_texel0),                                                                                                                    // 4
        F1, 32'd0, sxf(s_tex1T, 8'd15), sxf(s_tex1S, 8'd15),                                                                                // 3
        F1, 32'd0, sxf(s_tex0T, 8'd15), sxf(s_tex0S, 8'd15),                                                                                // 2
        32'd0, u8f(s_secondary[7:0]), u8f(s_secondary[15:8]), u8f(s_secondary[23:16]),                                                     // 1
        rgba8(s_primary)                                                                                                                    // 0
    };

    // ---------------- input register (the conversions are a cycle of their own: Fmax)
    wire         c_ready;
    reg          iv; reg [1023:0] fin_r; reg [UW-1:0] u_r;
    assign s_ready = !iv || c_ready;
    always @(posedge aclk) begin
        if (!resetn) iv <= 1'b0;
        else if (s_valid && s_ready) begin iv <= 1'b1; fin_r <= fin; u_r <= s_user; end
        else if (c_ready) iv <= 1'b0;
    end

    // ---------------- core
    wire         fv, fk; wire [127:0] fc; wire [UW-1:0] fu; wire fr;
    JgFp #(.UW(UW)) core (
        .clk(aclk), .rst(!resetn),
        .iw_we(iw_we), .iw_addr(iw_addr), .iw_data(iw_data),
        .cw_we(cw_we), .cw_addr(cw_addr), .cw_data(cw_data), .entry(entry),
        .s_valid(iv), .s_ready(c_ready), .s_in(fin_r), .s_user(u_r),
        .m_valid(fv), .m_ready(fr), .m_color(fc), .m_kill(fk), .m_user(fu),
        .t_req_valid(), .t_req_ready(1'b1), .t_req_ctx(), .t_req_dst(), .t_req_mask(), .t_req_unit(), .t_req_mode(), .t_req_coord(),
        .t_rsp_valid(1'b0), .t_rsp_ready(), .t_rsp_ctx(3'd0), .t_rsp_dst(4'd0), .t_rsp_mask(4'd0), .t_rsp_texel(128'd0)
    );

    // ---------------- output: fp32 -> 8 bit unorm (clamp, round to nearest), one register stage
    function [7:0] fu8; input [31:0] f;
        reg [7:0] e; reg [23:0] m; reg [15:0] x; reg [24:0] t;
        begin
            e = f[30:23]; m = {1'b1, f[22:0]};
            x = m >> (8'd134 - e);
            t = {1'b0, x, 8'd0} - {9'd0, x} + 25'd32768;
            if (f[31] || e < 8'd118) fu8 = 8'd0;
            else if (e >= 8'd127) fu8 = 8'hFF;
            else fu8 = t[23:16];
        end
    endfunction
    reg ov, ok; reg [31:0] oc; reg [UW-1:0] ou;
    assign fr = !ov || m_ready;
    always @(posedge aclk) begin
        if (!resetn) ov <= 1'b0;
        else if (fv && fr) begin
            ov <= 1'b1; ok <= fk; ou <= fu;
            oc <= {fu8(fc[31:0]), fu8(fc[63:32]), fu8(fc[95:64]), fu8(fc[127:96])};   // { r, g, b, a }
        end else if (m_ready) ov <= 1'b0;
    end
    assign m_valid = ov;
    assign m_color = oc;
    assign m_kill = ok;
    assign m_user = ou;
endmodule
