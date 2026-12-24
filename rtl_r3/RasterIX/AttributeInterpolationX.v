module AttributeInterpolationX #(
// RasterIX
// https://github.com/ToNi3141/RasterIX
// Copyright (c) 2024 ToNi3141

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

localparam RR_CMD_SIZE = 6,
localparam RR_CMD_NOP = 6'b000000,
localparam RR_CMD_INIT = 6'b000001,
localparam RR_CMD_X_INC = 6'b000010,
localparam RR_CMD_X_DEC = 6'b000100,
localparam RR_CMD_Y_INC = 6'b001000,
localparam RR_CMD_PUSH = 6'b010000,
localparam RR_CMD_POP = 6'b100000,    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_SECOND_TMU = 1,
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_TEXTURE_3D = 0,

    localparam ATTRIBUTE_SIZE = 32
)
(
    input  wire                                 aclk,
    input  wire                                 resetn,
    input  wire                                 ce,

    // Pixel Stream
    input  wire                                 valid,
    input  wire [16 : 0]                        valid_v,
    input  wire [RR_CMD_SIZE - 1 : 0]           cmd,

    // Attributes
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_s, // S3.28
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_t, // S3.28
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_q, // S3.28
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_s_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_t_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_q_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_s_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_t_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_q_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_s,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_t,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_q,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_s_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_t_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_q_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_s_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_t_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_q_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r, // S3.28 (3D textures)
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_w, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_w_inc_x, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_w_inc_y, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_z, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_z_inc_x, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_z_inc_y, // S1.30
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_r, // S7.24
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_g,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_b,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_a,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_g_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_b_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_a_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_r_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_g_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_b_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_a_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_r, // S7.24
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_g,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_b,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_g_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_b_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_r_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_g_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] specular_b_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog_inc_y,

    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_s, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_t, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_q, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_s, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_t, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_q, // S3.28
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_s,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_t,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_q,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_s,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_t,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_q,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_r, // S3.28 (3D textures)
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_r,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_depth_w, // S1.30
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_depth_z, // S1.30
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_r, // S7.24
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_g,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_b,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_a,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_r, // S7.24
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_g,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_b,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_fog
);

    ////////////////////////////////////////////////////////////////////////////
    // Calculate the increment depending on the command of the rasterizer
    ///////////////////////////////////////////////////////////////////////////
    // Every attribute accumulator has its own copy of the valid signal (valid_v)
    // and its own command decode, so no control net spans all accumulators.
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex0_s;
    generate if (1) begin : acc_tex0_s
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[0]), .cmd(cmd), .init_val(tex0_s), .inc_x(tex0_s_inc_x), .inc_y(tex0_s_inc_y), .cur(reg_tex0_s));
    end else begin : acc_tex0_s
        assign reg_tex0_s = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex0_t;
    generate if (1) begin : acc_tex0_t
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[1]), .cmd(cmd), .init_val(tex0_t), .inc_x(tex0_t_inc_x), .inc_y(tex0_t_inc_y), .cur(reg_tex0_t));
    end else begin : acc_tex0_t
        assign reg_tex0_t = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex0_q;
    generate if (1) begin : acc_tex0_q
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[2]), .cmd(cmd), .init_val(tex0_q), .inc_x(tex0_q_inc_x), .inc_y(tex0_q_inc_y), .cur(reg_tex0_q));
    end else begin : acc_tex0_q
        assign reg_tex0_q = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex0_r;
    generate if (ENABLE_TEXTURE_3D) begin : acc_tex0_r
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[3]), .cmd(cmd), .init_val(tex0_r), .inc_x(tex0_r_inc_x), .inc_y(tex0_r_inc_y), .cur(reg_tex0_r));
    end else begin : acc_tex0_r
        assign reg_tex0_r = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex1_s;
    generate if (ENABLE_SECOND_TMU) begin : acc_tex1_s
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[4]), .cmd(cmd), .init_val(tex1_s), .inc_x(tex1_s_inc_x), .inc_y(tex1_s_inc_y), .cur(reg_tex1_s));
    end else begin : acc_tex1_s
        assign reg_tex1_s = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex1_t;
    generate if (ENABLE_SECOND_TMU) begin : acc_tex1_t
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[5]), .cmd(cmd), .init_val(tex1_t), .inc_x(tex1_t_inc_x), .inc_y(tex1_t_inc_y), .cur(reg_tex1_t));
    end else begin : acc_tex1_t
        assign reg_tex1_t = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex1_q;
    generate if (ENABLE_SECOND_TMU) begin : acc_tex1_q
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[6]), .cmd(cmd), .init_val(tex1_q), .inc_x(tex1_q_inc_x), .inc_y(tex1_q_inc_y), .cur(reg_tex1_q));
    end else begin : acc_tex1_q
        assign reg_tex1_q = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_tex1_r;
    generate if ((ENABLE_TEXTURE_3D && ENABLE_SECOND_TMU)) begin : acc_tex1_r
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[7]), .cmd(cmd), .init_val(tex1_r), .inc_x(tex1_r_inc_x), .inc_y(tex1_r_inc_y), .cur(reg_tex1_r));
    end else begin : acc_tex1_r
        assign reg_tex1_r = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_depth_w;
    generate if (1) begin : acc_depth_w
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[8]), .cmd(cmd), .init_val(depth_w), .inc_x(depth_w_inc_x), .inc_y(depth_w_inc_y), .cur(reg_depth_w));
    end else begin : acc_depth_w
        assign reg_depth_w = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_depth_z;
    generate if (1) begin : acc_depth_z
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[9]), .cmd(cmd), .init_val(depth_z), .inc_x(depth_z_inc_x), .inc_y(depth_z_inc_y), .cur(reg_depth_z));
    end else begin : acc_depth_z
        assign reg_depth_z = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_color_r;
    generate if (1) begin : acc_color_r
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[10]), .cmd(cmd), .init_val(color_r), .inc_x(color_r_inc_x), .inc_y(color_r_inc_y), .cur(reg_color_r));
    end else begin : acc_color_r
        assign reg_color_r = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_color_g;
    generate if (1) begin : acc_color_g
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[11]), .cmd(cmd), .init_val(color_g), .inc_x(color_g_inc_x), .inc_y(color_g_inc_y), .cur(reg_color_g));
    end else begin : acc_color_g
        assign reg_color_g = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_color_b;
    generate if (1) begin : acc_color_b
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[12]), .cmd(cmd), .init_val(color_b), .inc_x(color_b_inc_x), .inc_y(color_b_inc_y), .cur(reg_color_b));
    end else begin : acc_color_b
        assign reg_color_b = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_color_a;
    generate if (1) begin : acc_color_a
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[13]), .cmd(cmd), .init_val(color_a), .inc_x(color_a_inc_x), .inc_y(color_a_inc_y), .cur(reg_color_a));
    end else begin : acc_color_a
        assign reg_color_a = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_specular_r;
    generate if (ENABLE_SEPARATE_SPECULAR) begin : acc_specular_r
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[14]), .cmd(cmd), .init_val(specular_r), .inc_x(specular_r_inc_x), .inc_y(specular_r_inc_y), .cur(reg_specular_r));
    end else begin : acc_specular_r
        assign reg_specular_r = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_specular_g;
    generate if (ENABLE_SEPARATE_SPECULAR) begin : acc_specular_g
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[15]), .cmd(cmd), .init_val(specular_g), .inc_x(specular_g_inc_x), .inc_y(specular_g_inc_y), .cur(reg_specular_g));
    end else begin : acc_specular_g
        assign reg_specular_g = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_specular_b;
    generate if (ENABLE_SEPARATE_SPECULAR) begin : acc_specular_b
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[16]), .cmd(cmd), .init_val(specular_b), .inc_x(specular_b_inc_x), .inc_y(specular_b_inc_y), .cur(reg_specular_b));
    end else begin : acc_specular_b
        assign reg_specular_b = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate

    // The mipmap attributes are always a constant offset (inc_x + inc_y) from
    // the base attributes, so they are derived combinationally instead of being
    // maintained in dedicated accumulators and queues.
    assign curr_tex0_s = reg_tex0_s;
    assign curr_tex0_t = reg_tex0_t;
    assign curr_tex0_q = reg_tex0_q;
    assign curr_tex0_mipmap_s = ENABLE_LOD_CALC ? (reg_tex0_s + tex0_s_inc_x + tex0_s_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex0_mipmap_t = ENABLE_LOD_CALC ? (reg_tex0_t + tex0_t_inc_x + tex0_t_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex0_mipmap_q = ENABLE_LOD_CALC ? (reg_tex0_q + tex0_q_inc_x + tex0_q_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex1_s = reg_tex1_s;
    assign curr_tex1_t = reg_tex1_t;
    assign curr_tex1_q = reg_tex1_q;
    assign curr_tex1_mipmap_s = (ENABLE_LOD_CALC && ENABLE_SECOND_TMU) ? (reg_tex1_s + tex1_s_inc_x + tex1_s_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex1_mipmap_t = (ENABLE_LOD_CALC && ENABLE_SECOND_TMU) ? (reg_tex1_t + tex1_t_inc_x + tex1_t_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex1_mipmap_q = (ENABLE_LOD_CALC && ENABLE_SECOND_TMU) ? (reg_tex1_q + tex1_q_inc_x + tex1_q_inc_y) : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex0_r = ENABLE_TEXTURE_3D ? reg_tex0_r : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_tex1_r = (ENABLE_TEXTURE_3D && ENABLE_SECOND_TMU) ? reg_tex1_r : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_depth_w = reg_depth_w;
    assign curr_depth_z = reg_depth_z;
    assign curr_color_r = reg_color_r;
    assign curr_color_g = reg_color_g;
    assign curr_color_b = reg_color_b;
    assign curr_color_a = reg_color_a;
    assign curr_specular_r = ENABLE_SEPARATE_SPECULAR ? reg_specular_r : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_specular_g = ENABLE_SEPARATE_SPECULAR ? reg_specular_g : {ATTRIBUTE_SIZE{1'b0}};
    assign curr_specular_b = ENABLE_SEPARATE_SPECULAR ? reg_specular_b : {ATTRIBUTE_SIZE{1'b0}};
    wire signed [ATTRIBUTE_SIZE - 1 : 0] reg_fog;
    generate if (ENABLE_VERTEX_FOG) begin : acc_fog
        AttributeAccumulatorX #(.ENABLE_PUSH_POP(1)) acc (.aclk(aclk), .ce(ce), .valid(valid_v[16]), .cmd(cmd), .init_val(fog), .inc_x(fog_inc_x), .inc_y(fog_inc_y), .cur(reg_fog));
    end else begin : acc_fog
        assign reg_fog = {ATTRIBUTE_SIZE{1'b0}};
    end endgenerate
    assign curr_fog = reg_fog;
endmodule
