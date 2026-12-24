module AttributeInterpolatorX #(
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
localparam RR_CMD_POP = 6'b100000,    parameter INDEX_WIDTH = 32,
    parameter SCREEN_POS_WIDTH = 11,
    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_SECOND_TMU = 1,
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_TEXTURE_3D = 0,
    // Cube maps (needs ENABLE_TEXTURE_3D): CubeMapCoordX converts the perspective corrected direction vector into face coordinates.
    // Adds CubeMapCoordX latency (6) to the pipeline.
    parameter ENABLE_CUBE_MAP = 0,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter CALC_PRECISION = 25, // The pricision of a signed multiplication

    localparam DEPTH_WIDTH = 16,
    localparam ATTRIBUTE_SIZE = 32,
    localparam KEEP_WIDTH = 1,
    localparam FLOAT_SIZE = 32
)
(
    input  wire                                 aclk,
    input  wire                                 resetn,

    // Pixel Stream
    output wire                                 s_attrb_tready,
    input  wire                                 s_attrb_tvalid,
    input  wire [16 : 0]                        s_attrb_tvalid_v,
    input  wire                                 s_attrb_tlast,
    input  wire [KEEP_WIDTH - 1 : 0]            s_attrb_tkeep,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]      s_attrb_tspx,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]      s_attrb_tspy,
    input  wire [INDEX_WIDTH - 1 : 0]           s_attrb_tindex,
    input  wire                                 s_attrb_tpixel,
    input  wire [RR_CMD_SIZE - 1 : 0]           s_attrb_tcmd,


    // Attributes
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_s, // S3.28
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_t, // S3.28
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r, // S3.28 (3D textures)
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_r_inc_y,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_r_inc_y,
    // If set, the mipmap slot of the TMU carries r/q (in the mipmap_s output) instead of the mipmap coordinates
    input  wire                                 tex0_enable_3d,
    input  wire                                 tex1_enable_3d,
    input  wire                                 tex0_enable_cube,
    input  wire                                 tex1_enable_cube,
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
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog,         // S7.24 fog factor (1.0 = no fog), per vertex from the VSU
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog_inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] fog_inc_y,

    // Pixel Stream Interpolated
    input  wire                                 m_attrb_tready,
    output wire                                 m_attrb_tvalid,
    output wire                                 m_attrb_tpixel,
    output wire                                 m_attrb_tlast,
    output wire [KEEP_WIDTH - 1 : 0]            m_attrb_tkeep,
    output wire [SCREEN_POS_WIDTH - 1 : 0]      m_attrb_tspx,
    output wire [SCREEN_POS_WIDTH - 1 : 0]      m_attrb_tspy,
    output wire [INDEX_WIDTH - 1 : 0]           m_attrb_tindex,
    output wire [FLOAT_SIZE - 1 : 0]            m_attrb_tdepth_w, // Float
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_tdepth_z, // Q16.16
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_ttexture0_t, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_ttexture0_s, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_tmipmap0_t, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_tmipmap0_s, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_ttexture1_t, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_ttexture1_s, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_tmipmap1_t, // S16.15
    output wire [ATTRIBUTE_SIZE -1 : 0]         m_attrb_tmipmap1_s, // S16.15
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_a, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_b, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_g, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_r, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tspecular_b, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tspecular_g, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tspecular_r, // Qn.0
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tfog // Qn.0
);
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_r;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_r;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex0_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex0_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex0_mipmap_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex0_mipmap_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex1_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex1_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] lod_tex1_mipmap_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_tex1_mipmap_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_depth_w;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_depth_z;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_r;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_g;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_b;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_color_a;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_r;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_g;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_specular_b;
    wire signed [ATTRIBUTE_SIZE - 1 : 0] curr_fog;

    wire ce;
    assign ce = m_attrb_tready;
    assign s_attrb_tready = m_attrb_tready;

    AttributeInterpolationX #(
        .ENABLE_LOD_CALC(ENABLE_LOD_CALC),
        .ENABLE_SECOND_TMU(ENABLE_SECOND_TMU),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_VERTEX_FOG(ENABLE_VERTEX_FOG),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D)
    ) cmd (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),
        
        .valid(s_attrb_tvalid),
        .valid_v(s_attrb_tvalid_v),
        .cmd(s_attrb_tcmd),

        .tex0_s(tex0_s),
        .tex0_t(tex0_t),
        .tex0_r(tex0_r),
        .tex0_r_inc_x(tex0_r_inc_x),
        .tex0_r_inc_y(tex0_r_inc_y),
        .tex1_r(tex1_r),
        .tex1_r_inc_x(tex1_r_inc_x),
        .tex1_r_inc_y(tex1_r_inc_y),
        .tex0_q(tex0_q),
        .tex0_s_inc_x(tex0_s_inc_x),
        .tex0_t_inc_x(tex0_t_inc_x),
        .tex0_q_inc_x(tex0_q_inc_x),
        .tex0_s_inc_y(tex0_s_inc_y),
        .tex0_t_inc_y(tex0_t_inc_y),
        .tex0_q_inc_y(tex0_q_inc_y),
        .tex1_s(tex1_s),
        .tex1_t(tex1_t),
        .tex1_q(tex1_q),
        .tex1_s_inc_x(tex1_s_inc_x),
        .tex1_t_inc_x(tex1_t_inc_x),
        .tex1_q_inc_x(tex1_q_inc_x),
        .tex1_s_inc_y(tex1_s_inc_y),
        .tex1_t_inc_y(tex1_t_inc_y),
        .tex1_q_inc_y(tex1_q_inc_y),
        .depth_w(depth_w),
        .depth_w_inc_x(depth_w_inc_x),
        .depth_w_inc_y(depth_w_inc_y),
        .depth_z(depth_z),
        .depth_z_inc_x(depth_z_inc_x),
        .depth_z_inc_y(depth_z_inc_y),
        .color_r(color_r),
        .color_g(color_g),
        .color_b(color_b),
        .color_a(color_a),
        .color_r_inc_x(color_r_inc_x),
        .color_g_inc_x(color_g_inc_x),
        .color_b_inc_x(color_b_inc_x),
        .color_a_inc_x(color_a_inc_x),
        .color_r_inc_y(color_r_inc_y),
        .color_g_inc_y(color_g_inc_y),
        .color_b_inc_y(color_b_inc_y),
        .color_a_inc_y(color_a_inc_y),
        .specular_r(specular_r),
        .specular_g(specular_g),
        .specular_b(specular_b),
        .specular_r_inc_x(specular_r_inc_x),
        .specular_g_inc_x(specular_g_inc_x),
        .specular_b_inc_x(specular_b_inc_x),
        .specular_r_inc_y(specular_r_inc_y),
        .specular_g_inc_y(specular_g_inc_y),
        .specular_b_inc_y(specular_b_inc_y),
        .fog(fog),
        .fog_inc_x(fog_inc_x),
        .fog_inc_y(fog_inc_y),

        .curr_tex0_s(curr_tex0_s),
        .curr_tex0_t(curr_tex0_t),
        .curr_tex0_r(curr_tex0_r),
        .curr_tex1_r(curr_tex1_r),
        .curr_tex0_q(curr_tex0_q),
        .curr_tex0_mipmap_s(lod_tex0_mipmap_s),
        .curr_tex0_mipmap_t(lod_tex0_mipmap_t),
        .curr_tex0_mipmap_q(lod_tex0_mipmap_q),
        .curr_tex1_s(curr_tex1_s),
        .curr_tex1_t(curr_tex1_t),
        .curr_tex1_q(curr_tex1_q),
        .curr_tex1_mipmap_s(lod_tex1_mipmap_s),
        .curr_tex1_mipmap_t(lod_tex1_mipmap_t),
        .curr_tex1_mipmap_q(lod_tex1_mipmap_q),
        .curr_depth_w(curr_depth_w),
        .curr_depth_z(curr_depth_z),
        .curr_color_r(curr_color_r),
        .curr_color_g(curr_color_g),
        .curr_color_b(curr_color_b),
        .curr_color_a(curr_color_a),
        .curr_specular_r(curr_specular_r),
        .curr_specular_g(curr_specular_g),
        .curr_specular_b(curr_specular_b),
        .curr_fog(curr_fog)
    );

    // 3D textures have no mipmaps, so the mipmap slot of a TMU is free. It transports r/q through the perspective correction.
    // Hint: The LOD of a 3D texture is clamped to 0 by the TMU, therefore it does not matter what the LOD calculation sees.
    generate
        if (ENABLE_TEXTURE_3D)
        begin
            assign curr_tex0_mipmap_s = tex0_enable_3d ? curr_tex0_r : lod_tex0_mipmap_s;
            assign curr_tex0_mipmap_t = tex0_enable_3d ? {ATTRIBUTE_SIZE{1'b0}} : lod_tex0_mipmap_t;
            assign curr_tex0_mipmap_q = tex0_enable_3d ? curr_tex0_q : lod_tex0_mipmap_q;
            assign curr_tex1_mipmap_s = tex1_enable_3d ? curr_tex1_r : lod_tex1_mipmap_s;
            assign curr_tex1_mipmap_t = tex1_enable_3d ? {ATTRIBUTE_SIZE{1'b0}} : lod_tex1_mipmap_t;
            assign curr_tex1_mipmap_q = tex1_enable_3d ? curr_tex1_q : lod_tex1_mipmap_q;
        end
        else
        begin
            assign curr_tex0_mipmap_s = lod_tex0_mipmap_s;
            assign curr_tex0_mipmap_t = lod_tex0_mipmap_t;
            assign curr_tex0_mipmap_q = lod_tex0_mipmap_q;
            assign curr_tex1_mipmap_s = lod_tex1_mipmap_s;
            assign curr_tex1_mipmap_t = lod_tex1_mipmap_t;
            assign curr_tex1_mipmap_q = lod_tex1_mipmap_q;
        end
    endgenerate

    // Output of the perspective correction
    wire                                 pc_tvalid;
    wire                                 pc_tpixel;
    wire                                 pc_tlast;
    wire [KEEP_WIDTH - 1 : 0]            pc_tkeep;
    wire [SCREEN_POS_WIDTH - 1 : 0]      pc_tspx;
    wire [SCREEN_POS_WIDTH - 1 : 0]      pc_tspy;
    wire [INDEX_WIDTH - 1 : 0]           pc_tindex;
    wire [FLOAT_SIZE - 1 : 0]            pc_tdepth_w;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_tdepth_z;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_ttexture0_t;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_ttexture0_s;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_tmipmap0_t;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_tmipmap0_s;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_ttexture1_t;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_ttexture1_s;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_tmipmap1_t;
    wire [ATTRIBUTE_SIZE -1 : 0]         pc_tmipmap1_s;
    wire [SUB_PIXEL_WIDTH - 1 : 0]       pc_tcolor_a;
    wire [SUB_PIXEL_WIDTH - 1 : 0]       pc_tcolor_b;
    wire [SUB_PIXEL_WIDTH - 1 : 0]       pc_tcolor_g;
    wire [SUB_PIXEL_WIDTH - 1 : 0]       pc_tcolor_r;

    AttributePerspectiveCorrectionX #(
        .INDEX_WIDTH(INDEX_WIDTH),
        .SCREEN_POS_WIDTH(SCREEN_POS_WIDTH),
        .ENABLE_LOD_CALC(ENABLE_LOD_CALC || ENABLE_TEXTURE_3D),
        .ENABLE_SECOND_TMU(ENABLE_SECOND_TMU),
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .CALC_PRECISION(CALC_PRECISION)
    ) interpolation (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),

        .s_attrb_tvalid(s_attrb_tvalid),
        .s_attrb_tlast(s_attrb_tlast),
        .s_attrb_tkeep(s_attrb_tkeep),
        .s_attrb_tspx(s_attrb_tspx),
        .s_attrb_tspy(s_attrb_tspy),
        .s_attrb_tindex(s_attrb_tindex),
        .s_attrb_tpixel(s_attrb_tpixel),

        .tex0_s(curr_tex0_s),
        .tex0_t(curr_tex0_t),
        .tex0_q(curr_tex0_q),
        .tex0_mipmap_s(curr_tex0_mipmap_s),
        .tex0_mipmap_t(curr_tex0_mipmap_t),
        .tex0_mipmap_q(curr_tex0_mipmap_q),
        .tex1_s(curr_tex1_s),
        .tex1_t(curr_tex1_t),
        .tex1_q(curr_tex1_q),
        .tex1_mipmap_s(curr_tex1_mipmap_s),
        .tex1_mipmap_t(curr_tex1_mipmap_t),
        .tex1_mipmap_q(curr_tex1_mipmap_q),
        .depth_w(curr_depth_w),
        .depth_z(curr_depth_z),
        .color_r(curr_color_r),
        .color_g(curr_color_g),
        .color_b(curr_color_b),
        .color_a(curr_color_a),

        .m_attrb_tvalid(pc_tvalid),
        .m_attrb_tpixel(pc_tpixel),
        .m_attrb_tlast(pc_tlast),
        .m_attrb_tkeep(pc_tkeep),
        .m_attrb_tspx(pc_tspx),
        .m_attrb_tspy(pc_tspy),
        .m_attrb_tindex(pc_tindex),
        .m_attrb_tdepth_w(pc_tdepth_w),
        .m_attrb_tdepth_z(pc_tdepth_z),
        .m_attrb_ttexture0_t(pc_ttexture0_t),
        .m_attrb_ttexture0_s(pc_ttexture0_s),
        .m_attrb_tmipmap0_t(pc_tmipmap0_t),
        .m_attrb_tmipmap0_s(pc_tmipmap0_s),
        .m_attrb_ttexture1_t(pc_ttexture1_t),
        .m_attrb_ttexture1_s(pc_ttexture1_s),
        .m_attrb_tmipmap1_t(pc_tmipmap1_t),
        .m_attrb_tmipmap1_s(pc_tmipmap1_s),
        .m_attrb_tcolor_a(pc_tcolor_a),
        .m_attrb_tcolor_b(pc_tcolor_b),
        .m_attrb_tcolor_g(pc_tcolor_g),
        .m_attrb_tcolor_r(pc_tcolor_r)
    );

    // Cube maps: the direction vector (s, t, r) of a cube map TMU is converted into a face coordinate. The face slice is sent in the
    // mipmap slot, like the r coordinate of a 3D texture. All other signals are delayed by the latency of the conversion.
    localparam CUBE_DELAY = ENABLE_CUBE_MAP ? 6 : 0;
    generate
        if (ENABLE_CUBE_MAP && ENABLE_TEXTURE_3D)
        begin
            wire [ATTRIBUTE_SIZE - 1 : 0] cube0_s, cube0_t, cube0_r;
            wire [ATTRIBUTE_SIZE - 1 : 0] cube1_s, cube1_t, cube1_r;
            wire [ATTRIBUTE_SIZE - 1 : 0] dly_tex0_s, dly_tex0_t, dly_mip0_s, dly_tex1_s, dly_tex1_t, dly_mip1_s;

            CubeMapCoordX cube0 (
                .aclk(aclk), .ce(ce),
                .in_s(pc_ttexture0_s), .in_t(pc_ttexture0_t), .in_r(pc_tmipmap0_s),
                .out_s(cube0_s), .out_t(cube0_t), .out_r(cube0_r)
            );
            ValueDelay #(.VALUE_SIZE(3 * ATTRIBUTE_SIZE), .DELAY(CUBE_DELAY)) cube0Delay (
                .clk(aclk), .ce(ce),
                .in({ pc_ttexture0_s, pc_ttexture0_t, pc_tmipmap0_s }),
                .out({ dly_tex0_s, dly_tex0_t, dly_mip0_s })
            );
            assign m_attrb_ttexture0_s = tex0_enable_cube ? cube0_s : dly_tex0_s;
            assign m_attrb_ttexture0_t = tex0_enable_cube ? cube0_t : dly_tex0_t;
            assign m_attrb_tmipmap0_s = tex0_enable_cube ? cube0_r : dly_mip0_s;

            if (ENABLE_SECOND_TMU)
            begin
                CubeMapCoordX cube1 (
                    .aclk(aclk), .ce(ce),
                    .in_s(pc_ttexture1_s), .in_t(pc_ttexture1_t), .in_r(pc_tmipmap1_s),
                    .out_s(cube1_s), .out_t(cube1_t), .out_r(cube1_r)
                );
                ValueDelay #(.VALUE_SIZE(3 * ATTRIBUTE_SIZE), .DELAY(CUBE_DELAY)) cube1Delay (
                    .clk(aclk), .ce(ce),
                    .in({ pc_ttexture1_s, pc_ttexture1_t, pc_tmipmap1_s }),
                    .out({ dly_tex1_s, dly_tex1_t, dly_mip1_s })
                );
                assign m_attrb_ttexture1_s = tex1_enable_cube ? cube1_s : dly_tex1_s;
                assign m_attrb_ttexture1_t = tex1_enable_cube ? cube1_t : dly_tex1_t;
                assign m_attrb_tmipmap1_s = tex1_enable_cube ? cube1_r : dly_mip1_s;
            end
            else
            begin
                assign m_attrb_ttexture1_s = dly_tex1_s;
                assign m_attrb_ttexture1_t = dly_tex1_t;
                assign m_attrb_tmipmap1_s = dly_mip1_s;
                assign dly_tex1_s = pc_ttexture1_s;
                assign dly_tex1_t = pc_ttexture1_t;
                assign dly_mip1_s = pc_tmipmap1_s;
            end

            localparam REST_SIZE = 3 + KEEP_WIDTH + (2 * SCREEN_POS_WIDTH) + INDEX_WIDTH + FLOAT_SIZE + ATTRIBUTE_SIZE
                + (2 * ATTRIBUTE_SIZE) + (4 * SUB_PIXEL_WIDTH);
            ValueDelay #(.VALUE_SIZE(REST_SIZE), .DELAY(CUBE_DELAY)) restDelay (
                .clk(aclk), .ce(ce),
                .in({ pc_tvalid, pc_tpixel, pc_tlast, pc_tkeep, pc_tspx, pc_tspy, pc_tindex, pc_tdepth_w, pc_tdepth_z,
                      pc_tmipmap0_t, pc_tmipmap1_t, pc_tcolor_a, pc_tcolor_b, pc_tcolor_g, pc_tcolor_r }),
                .out({ m_attrb_tvalid, m_attrb_tpixel, m_attrb_tlast, m_attrb_tkeep, m_attrb_tspx, m_attrb_tspy, m_attrb_tindex,
                       m_attrb_tdepth_w, m_attrb_tdepth_z, m_attrb_tmipmap0_t, m_attrb_tmipmap1_t,
                       m_attrb_tcolor_a, m_attrb_tcolor_b, m_attrb_tcolor_g, m_attrb_tcolor_r })
            );
        end
        else
        begin
            assign m_attrb_tvalid = pc_tvalid;
            assign m_attrb_tpixel = pc_tpixel;
            assign m_attrb_tlast = pc_tlast;
            assign m_attrb_tkeep = pc_tkeep;
            assign m_attrb_tspx = pc_tspx;
            assign m_attrb_tspy = pc_tspy;
            assign m_attrb_tindex = pc_tindex;
            assign m_attrb_tdepth_w = pc_tdepth_w;
            assign m_attrb_tdepth_z = pc_tdepth_z;
            assign m_attrb_ttexture0_t = pc_ttexture0_t;
            assign m_attrb_ttexture0_s = pc_ttexture0_s;
            assign m_attrb_tmipmap0_t = pc_tmipmap0_t;
            assign m_attrb_tmipmap0_s = pc_tmipmap0_s;
            assign m_attrb_ttexture1_t = pc_ttexture1_t;
            assign m_attrb_ttexture1_s = pc_ttexture1_s;
            assign m_attrb_tmipmap1_t = pc_tmipmap1_t;
            assign m_attrb_tmipmap1_s = pc_tmipmap1_s;
            assign m_attrb_tcolor_a = pc_tcolor_a;
            assign m_attrb_tcolor_b = pc_tcolor_b;
            assign m_attrb_tcolor_g = pc_tcolor_g;
            assign m_attrb_tcolor_r = pc_tcolor_r;
        end
    endgenerate

    // The secondary color does not need a perspective correction. It is delayed to match the latency of the correction unit
    // (16 cycles) and converted like the primary color: S7.8 window of the S7.24 accumulator, clamped to the sub pixel width.
    localparam PERSPECTIVE_CORRECTION_DELAY = 16 + CUBE_DELAY;
    generate
        if (ENABLE_VERTEX_FOG)
        begin : g_vfog
            wire [15 : 0] fog_delayed;
            ValueDelay #(.VALUE_SIZE(16), .DELAY(PERSPECTIVE_CORRECTION_DELAY)) fogDelay (.clk(aclk), .ce(ce), .in(curr_fog[16 +: 16]), .out(fog_delayed));
            assign m_attrb_tfog = (fog_delayed[15]) ? 0 : (|fog_delayed[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : fog_delayed[0 +: SUB_PIXEL_WIDTH];
        end
        else
        begin : g_novfog
            assign m_attrb_tfog = 0;
        end
        if (ENABLE_SEPARATE_SPECULAR)
        begin
            wire [3 * 16 - 1 : 0] specular_delayed;
            ValueDelay #(.VALUE_SIZE(3 * 16), .DELAY(PERSPECTIVE_CORRECTION_DELAY)) specularDelay (
                .clk(aclk),
                .ce(ce),
                .in({ curr_specular_r[16 +: 16], curr_specular_g[16 +: 16], curr_specular_b[16 +: 16] }),
                .out(specular_delayed)
            );
            wire [15 : 0] sp_r = specular_delayed[2 * 16 +: 16];
            wire [15 : 0] sp_g = specular_delayed[1 * 16 +: 16];
            wire [15 : 0] sp_b = specular_delayed[0 * 16 +: 16];
            assign m_attrb_tspecular_r = (sp_r[15]) ? 0 : (|sp_r[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : sp_r[0 +: SUB_PIXEL_WIDTH];
            assign m_attrb_tspecular_g = (sp_g[15]) ? 0 : (|sp_g[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : sp_g[0 +: SUB_PIXEL_WIDTH];
            assign m_attrb_tspecular_b = (sp_b[15]) ? 0 : (|sp_b[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : sp_b[0 +: SUB_PIXEL_WIDTH];
        end
        else
        begin
            assign m_attrb_tspecular_r = 0;
            assign m_attrb_tspecular_g = 0;
            assign m_attrb_tspecular_b = 0;
        end
    endgenerate

endmodule
