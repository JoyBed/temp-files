module RasterIXRenderCore #(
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
localparam RR_CMD_POP = 6'b100000,
    // The size of the internal framebuffer (in power of two)
    // The access is in words, not bytes! A word can have the size of at least 1 bit to n bits
    parameter INDEX_WIDTH = 17,

    // The width of the address channel
    parameter ADDR_WIDTH = 32,
    parameter ID_WIDTH = 8,

    // Number of TMUs. Currently supported values: 1 and 2
    parameter TMU_COUNT = 2,
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TMU_MEMORY_WIDTH = 64,
    parameter TEXEL_WIDTH = 16,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 0,
    // Unique cache bytes per TMU (direct mapped, banked). Must be >= 16 * texture width in texels, otherwise two texels of one quad can map to the same index and the TMU livelocks
    // (1024 wide textures need >= 16 KiB). 128 KiB matches the cache off performance, 64 KiB is the compromise.
    parameter TEXTURE_CACHE_SIZE = 65536,

    // Enables the fogging unit
    parameter ENABLE_FOG = 1,

    // Enables the line mode in the rasterizer. This allows splitting a triangle into multiple lines. 
    // This is useful to render partial framebuffers (for instance in the IF config).
    // Works only correctly together with the yOffset which offsets the current screen position.
    parameter LINE_MODE = 0,
    parameter LANE_COUNT = 1,
    parameter LANE_ID = 0,
    
    // The bit width of the command stream interface
    localparam CMD_STREAM_WIDTH = 32,

    // The maximum size of a texture in pixel
    // The texture buffer is disabled when the ENABLE_TEXTURE_CACHE is set to 1
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

    // Enables FIFOs on the memory read channel. It can improve the performance by reducing stalls in the pipeline.
    parameter ENABLE_READ_FIFO = 1,
    // Size of the read FIFO in log2(size). Keep this size to make sure, it works with the rixif configuration
    parameter READ_FIFO_SIZE = 7,

    // Configures the precision of the float calculations (interpolation of textures, depth, ...)
    // A lower value can significant reduce the logic consumption but can cause visible 
    // distortions in the rendered image.
    // 4 bit reducing can safe around 1k LUTs.
    // For compatibility reasons, it only cuts of the mantissa. By default it uses a 25x25 multiplier (for floatMul)
    // If you have a FPGA with only 18 bit native multipliers, reduce this value to 26.
    parameter RASTERIZER_FLOAT_PRECISION = 32,
    // When ENABLE_RASTERIZER_FLOAT_INTERPOLATION is 0, then this configures the width of the multipliers for the fix point
    // calculations. A value of 25 will instantiate signed 25 bit multipliers. The 25 already including the sign bit.
    // Lower values can lead to distortions of the fog and texels.
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
    // Enables the floating point interpolation. If this is disabled, it falls back
    // to the fix point interpolation
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 1,
    // Enables the secondary color (GL_SEPARATE_SPECULAR_COLOR). It adds 9 words to the triangle stream (behind the texture words),
    // 3 interpolation channels and a color sum before the fog. Must match RenderConfig::ENABLE_SEPARATE_SPECULAR (RIX_CORE_ENABLE_SEPARATE_SPECULAR)
    // in the driver. When disabled, it costs no logic.
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    // rev3 GL 1.4 fog coordinate: 3 more triangle stream words (FOG, FOG_X, FOG_Y, S7.24 fog factor) behind the R words,
    // one interpolation channel, and RENDER_CONFIG_FEATURE_ENABLE_VERTEX_FOG selects it instead of the depth LUT in the fog unit.
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_F2X = 1,          // rev3: 0 = the triangle stream arrives in fixed point (SETUP record), no float -> fixed converter
    // Enables 3D textures (GL_TEXTURE_3D). It adds 3 words (R, R_X, R_Y) per TMU to the triangle stream (behind the texture and
    // secondary color words), an interpolation channel for R and slice addressing/filtering in the TMU. Must match
    // RenderConfig::ENABLE_TEXTURE_3D (RIX_CORE_ENABLE_TEXTURE_3D) in the driver. When disabled, it costs no logic.
    parameter ENABLE_TEXTURE_3D = 0,
    // Enables cube maps (GL_TEXTURE_CUBE_MAP, needs ENABLE_TEXTURE_3D): a pipeline stage converts the
    // direction vector into the face coordinates. Adds 18 clocks of latency with the float interpolation (CubeMapCoord) and
    // 6 clocks with the fixed point interpolation (CubeMapCoordX, S16.15 input: vectors with |v| below ~0.05 lose accuracy). Must match RenderConfig::ENABLE_CUBE_MAP in the driver.
    parameter ENABLE_CUBE_MAP = 0,

    // The size of a sub pixel
    localparam SUB_PIXEL_WIDTH = 8,
    // The precision of the sub pixel calculation in the shader. Must be between 5 and 8
    parameter SUB_PIXEL_CALC_PRECISION = 8,

    // The number of sub pixel used for a pixel
    localparam NUMBER_OF_SUB_PIXELS = 4,

    // Pixel width
    localparam PIXEL_WIDTH = NUMBER_OF_SUB_PIXELS * SUB_PIXEL_WIDTH,

    // Stencil width
    localparam STENCIL_WIDTH = 4,

    // Depth width
    localparam DEPTH_WIDTH = 16,

    // Screen pos width
    localparam SCREEN_POS_WIDTH = 11,

    // Number of pixel the pipeline can maximal contain until a stall event occurs in power of two
    localparam MAX_NUMBER_OF_PIXELS_LG = 7,

    localparam FB_SIZE_IN_PIXEL_LG = 20
)
(
    input  wire                                 aclk,
    input  wire                                 resetn,

    // AXI Stream command interface
    input  wire                                 s_cmd_axis_tvalid,
    output wire                                 s_cmd_axis_tready,
    input  wire                                 s_cmd_axis_tlast,
    input  wire [CMD_STREAM_WIDTH - 1 : 0]      s_cmd_axis_tdata,

    // Color buffer access
    output wire [ADDR_WIDTH - 1 : 0]            colorBufferAddr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   colorBufferSize,
    output wire                                 colorBufferApply,
    input  wire                                 colorBufferApplied,
    output wire                                 colorBufferCmdCommit,
    output wire                                 colorBufferCmdSwap,
    output wire                                 colorBufferCmdRead,
    output wire                                 colorBufferCmdSwapEnableVsync,
    input  wire                                 colorBufferWritesPending,
    input  wire                                 m_color_arready,
    output wire                                 m_color_arvalid,
    output wire                                 m_color_arlast,
    output wire [INDEX_WIDTH - 1 : 0]           m_color_araddr,
    output wire                                 m_color_rready,
    input  wire                                 m_color_rvalid,
    input  wire [PIXEL_WIDTH - 1 : 0]           m_color_rdata,
    output wire [INDEX_WIDTH - 1 : 0]           m_color_waddr,
    output wire                                 m_color_wvalid,
    input  wire                                 m_color_wready,
    output wire                                 m_color_wlast,
    output wire [PIXEL_WIDTH - 1 : 0]           m_color_wdata,
    output wire [NUMBER_OF_SUB_PIXELS - 1 : 0]  m_color_wstrb,

    // Depth buffer access
    output wire [ADDR_WIDTH - 1 : 0]            depthBufferAddr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   depthBufferSize,
    output wire                                 depthBufferApply,
    input  wire                                 depthBufferApplied,
    output wire                                 depthBufferCmdCommit,
    output wire                                 depthBufferCmdRead,
    input  wire                                 depthBufferWritesPending,
    input  wire                                 m_depth_arready,
    output wire                                 m_depth_arvalid,
    output wire                                 m_depth_arlast,
    output wire [INDEX_WIDTH - 1 : 0]           m_depth_araddr,
    output wire                                 m_depth_rready,
    input  wire                                 m_depth_rvalid,
    input  wire [DEPTH_WIDTH - 1 : 0]           m_depth_rdata,
    output wire [INDEX_WIDTH - 1 : 0]           m_depth_waddr,
    output wire                                 m_depth_wvalid,
    input  wire                                 m_depth_wready,
    output wire                                 m_depth_wlast,
    output wire [DEPTH_WIDTH - 1 : 0]           m_depth_wdata,
    output wire                                 m_depth_wstrb,

    // Stencil buffer access
    output wire [ADDR_WIDTH - 1 : 0]            stencilBufferAddr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   stencilBufferSize,
    output wire                                 stencilBufferApply,
    input  wire                                 stencilBufferApplied,
    output wire                                 stencilBufferCmdCommit,
    output wire                                 stencilBufferCmdRead,
    input  wire                                 stencilBufferWritesPending,
    input  wire                                 m_stencil_arready,
    output wire                                 m_stencil_arvalid,
    output wire                                 m_stencil_arlast,
    output wire [INDEX_WIDTH - 1 : 0]           m_stencil_araddr,
    output wire                                 m_stencil_rready,
    input  wire                                 m_stencil_rvalid,
    input  wire [STENCIL_WIDTH - 1 : 0]         m_stencil_rdata,
    output wire [INDEX_WIDTH - 1 : 0]           m_stencil_waddr,
    output wire                                 m_stencil_wvalid,
    input  wire                                 m_stencil_wready,
    output wire                                 m_stencil_wlast,
    output wire [STENCIL_WIDTH - 1 : 0]         m_stencil_wdata,
    output wire [STENCIL_WIDTH - 1 : 0]         m_stencil_wstrb,

    // TMU 0 memory access
    output wire [ID_WIDTH - 1 : 0]              m_tmu0_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]            m_tmu0_axi_araddr,
    output wire [ 7 : 0]                        m_tmu0_axi_arlen,
    output wire [ 2 : 0]                        m_tmu0_axi_arsize,
    output wire [ 1 : 0]                        m_tmu0_axi_arburst,
    output wire                                 m_tmu0_axi_arlock,
    output wire [ 3 : 0]                        m_tmu0_axi_arcache,
    output wire [ 2 : 0]                        m_tmu0_axi_arprot,
    output wire                                 m_tmu0_axi_arvalid,
    input  wire                                 m_tmu0_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]              m_tmu0_axi_rid,
    input  wire [TMU_MEMORY_WIDTH - 1 : 0]      m_tmu0_axi_rdata,
    input  wire [ 1 : 0]                        m_tmu0_axi_rresp,
    input  wire                                 m_tmu0_axi_rlast,
    input  wire                                 m_tmu0_axi_rvalid,
    output wire                                 m_tmu0_axi_rready,

    // TMU 1 memory access
    output wire [ID_WIDTH - 1 : 0]              m_tmu1_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]            m_tmu1_axi_araddr,
    output wire [ 7 : 0]                        m_tmu1_axi_arlen,
    output wire [ 2 : 0]                        m_tmu1_axi_arsize,
    output wire [ 1 : 0]                        m_tmu1_axi_arburst,
    output wire                                 m_tmu1_axi_arlock,
    output wire [ 3 : 0]                        m_tmu1_axi_arcache,
    output wire [ 2 : 0]                        m_tmu1_axi_arprot,
    output wire                                 m_tmu1_axi_arvalid,
    input  wire                                 m_tmu1_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]              m_tmu1_axi_rid,
    input  wire [TMU_MEMORY_WIDTH - 1 : 0]      m_tmu1_axi_rdata,
    input  wire [ 1 : 0]                        m_tmu1_axi_rresp,
    input  wire                                 m_tmu1_axi_rlast,
    input  wire                                 m_tmu1_axi_rvalid,
    output wire                                 m_tmu1_axi_rready,

    // High when all commands are executed and no memory transaction is outstanding
    output wire                                 idle,
    // JoyGPU debug: [4:0] parser state, 5 rasterizer running, 6 pixel in pipeline, 7 triangle interpolator busy,
    // 8 color writes pending, 9 depth, 10 stencil, 11 tmu0 memory pending, 12 tmu1, 13 cmd tmu0 tready, 14 cmd tmu1 tready, 15 fb control busy
    output wire [15 : 0]                        dbgStatus,
    input  wire                                 extWritesPending,   // rev3 fence: writes in flight at the memory port
    output wire                                 fenceDone,          // rev3 fence: OP_FENCE with signal bit done

    // Performance signals
    output wire                                 perfBusy,
    output wire                                 perfTriangleRendering,
    output wire                                 perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active,
    output wire [31 : 0] querySamplesPassed,
    output wire [15 : 0] queryId
);
    // Registered reset copies, one per sub module: avoids a single reset net with more than a thousand sinks
    localparam RESET_COPIES = 23;
    wire [RESET_COPIES - 1 : 0] rstq;
    genvar rc;
    generate
        for (rc = 0; rc < RESET_COPIES; rc = rc + 1)
        begin : resetCopy
            ResetCopy resetCopyInst (.aclk(aclk), .resetn(resetn), .resetn_q(rstq[rc]));
        end
    endgenerate

// RasterIX
// https://github.com/ToNi3141/RasterIX
// Copyright (c) 2023 ToNi3141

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



///////////////////////////////////////////////////////////////////////////////////////////////////////////
// Operations
///////////////////////////////////////////////////////////////////////////////////////////////////////////
// Every Operation and Argument has to be aligned by CommandParser::CMD_STREAM_WIDTH.
// For instance, when CMD_STREAM_WIDTH is configured with 32, then every Operaton 
// and Argument has to be aligned to a by four bytes.
// When CMD_STREAM_WIDTH is 128, then every Operation and Argument has to be aligned
// by eight bytes.
// Every beat of the AXIS contains one Operation, or data for one Argument.
// An operation contains an OP and an immediate value. The prototype of an operation looks like the following
//  +------------------------------+
//  | 4'hx | 28'hx immediate value |
//  +------------------------------+
localparam OP_POS = 28;
localparam OP_SIZE = 4;
localparam OP_IMM_POS = 0;
localparam OP_IMM_SIZE = 28;

//---------------------------------------------------------------------------------------------------------
// No operation
//  +-----------------------+
//  | 4'h0 | 28'hx reserved |
//  +-----------------------+
// Steam size 0 32bit value.
localparam OP_NOP_STREAM = 0;

//---------------------------------------------------------------------------------------------------------
// Register writing
//  +----------------------------+
//  | 4'h1 | 28'hx register addr |
//  +----------------------------+
// Steam size 1 32bit value.
localparam OP_RENDER_CONFIG = 1;
localparam OP_RENDER_CONFIG_REG_WIDTH = 32;
localparam OP_RENDER_CONFIG_FEATURE_ENABLE = 0 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_COLOR_BUFFER_CLEAR_COLOR = 1 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_DEPTH_BUFFER_CLEAR_DEPTH = 2 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_FRAGMENT_PIPELINE = 3 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_STENCIL_BUFFER = 4 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_FRAGMENT_FOG_COLOR = 5 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_SCISSOR_START_XY = 6 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_SCISSOR_END_XY = 7 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_Y_OFFSET = 8 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_RENDER_RESOLUTION = 9 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU0_TEX_ENV = 10 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU0_TEX_ENV_COLOR = 11 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU0_TEXTURE_CONFIG = 12 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU1_TEX_ENV = 13 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU1_TEX_ENV_COLOR = 14 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU1_TEXTURE_CONFIG = 15 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_COLOR_BUFFER_ADDR = 16 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_DEPTH_BUFFER_ADDR = 17 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_STENCIL_BUFFER_ADDR = 18 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_FRAGMENT_BLEND_COLOR = 19 * OP_RENDER_CONFIG_REG_WIDTH; // constant color for glBlendColor (RGBA, see PixelUtil.vh)
localparam OP_RENDER_CONFIG_NUMBER_OR_REGS = 24;
localparam OP_RENDER_CONFIG_BLEND_SEPARATE = 23 * OP_RENDER_CONFIG_REG_WIDTH;   // rev3 {eqA@11:9, dfactorA@8:5, sfactorA@4:1, enable@0}
localparam RENDER_CONFIG_FEATURE_ENABLE_VERTEX_FOG_POS = 16;   // rev3 GL 1.4 fog coordinate: fog factor per vertex (VSU), interpolated, replaces the depth LUT

// rev3 (GL 1.5 occlusion query): {query id@31:16, enable@0}. A new id clears the sample counter; samples count while enabled.
localparam OP_RENDER_CONFIG_OCCLUSION_QUERY = 22 * OP_RENDER_CONFIG_REG_WIDTH;
// rev3 (GL 1.4/1.5): second texture config word per TMU
localparam OP_RENDER_CONFIG_TMU0_TEXTURE_CONFIG2 = 20 * OP_RENDER_CONFIG_REG_WIDTH;
localparam OP_RENDER_CONFIG_TMU1_TEXTURE_CONFIG2 = 21 * OP_RENDER_CONFIG_REG_WIDTH;
localparam RENDER_CONFIG_TMU_TEXTURE2_LOD_BIAS_POS = 0;      // signed, whole mip levels
localparam RENDER_CONFIG_TMU_TEXTURE2_LOD_BIAS_SIZE = 5;
localparam RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_POS = 5;  // GL_COMPARE_R_TO_TEXTURE
localparam RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_POS = 6;  // TestFunc encoding (NEVER..ALWAYS)
localparam RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_SIZE = 3;



//---------------------------------------------------------------------------------------------------------
// Framebuffer configuration
//  +------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------+
//  | 4'h2 | 20'hx command size | 1'hx swap vsync | 1'hx stencil buffer select | 1'hx depth buffer select | 1'hx color buffer select | 1'hx read | 1'hx swap | 1'hx memset | 1'hx commit |
//  +------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------+
// Command to execute on the framebuffer
// Steam size 1 32bit value.
localparam OP_FRAMEBUFFER = 2;
localparam OP_FRAMEBUFFER_COMMIT_POS = 0; // Streams the frame buffer content to the memory. 
localparam OP_FRAMEBUFFER_MEMSET_POS = 1; // Clears the frame buffer with the configured clear color / depth value
localparam OP_FRAMEBUFFER_SWAP_POS = 2; // Swaps the framebuffer to the address defined in OP_RENDER_CONFIG_xxx_BUFFER_ADDR. This functionality is typically implemented only for the color buffer
localparam OP_FRAMEBUFFER_READ_POS = 3; // Reads the framebuffer content from the frame buffer.
// The selected buffer where to execute the command above (multiple selections are possible)
localparam OP_FRAMEBUFFER_COLOR_BUFFER_SELECT_POS = 4;
localparam OP_FRAMEBUFFER_DEPTH_BUFFER_SELECT_POS = 5;
localparam OP_FRAMEBUFFER_STENCIL_BUFFER_SELECT_POS = 6;
localparam OP_FRAMEBUFFER_SWAP_ENABLE_VSYNC_POS = 7; // Enables the vertical synchronization of the OP_FRAMEBUFFER_SWAP_POS command
localparam OP_FRAMEBUFFER_SIZE_POS = 8; // Exact framebuffer size in 16-bit pixels
localparam OP_FRAMEBUFFER_SIZE_SIZE = 20;

//---------------------------------------------------------------------------------------------------------
// Triangle Stream
//  +--------------------------------------------------------------------+
//  | 4'h3 | 18'hx reserved | 10'hx size of triangle descriptor in bytes |
//  +--------------------------------------------------------------------+
// Immediate value contains size of triangle in bytes (inclusive the additional bytes which are required for CMD_AXIS bus alignment).
localparam OP_TRIANGLE_STREAM = 3;
localparam OP_TIRANGLE_STREAM_SIZE_POS = 0;
localparam OP_TRIANGLE_STEEAM_SIZE_SIZE = 10;

//---------------------------------------------------------------------------------------------------------
// Fog LuT configuration
//  +----------------------------------------------------+
//  | 4'h4 | 19'hx reserved | 9'hx fog lut size in bytes |
//  +----------------------------------------------------+
// Stream of the fog LuT
// Steam size 33 32bit values.
localparam OP_FOG_LUT_STREAM = 4;
localparam FOG_LUT_SIZE_POS = 0;
localparam FOG_LUT_SIZE_SIZE = 9;

//---------------------------------------------------------------------------------------------------------
// Texture Stream
//  +-------------------------------------------------------------------------+
//  | 4'h5 | 7'hx reserved | 2'hx TMU nr | 19'hx texture stream size in bytes |
//  +-------------------------------------------------------------------------+
// The stream size is not dependent on the actual texture size. This allows partial texture updates.
// Steam size n 32bit values.
localparam OP_TEXTURE_STREAM = 5;
localparam TEXTURE_STREAM_SIZE_POS = 0;
localparam TEXTURE_STREAM_SIZE_SIZE = 19;
localparam TEXTURE_STREAM_TMU_NR_POS = TEXTURE_STREAM_SIZE_POS + TEXTURE_STREAM_SIZE_SIZE;
localparam TEXTURE_STREAM_TMU_NR_SIZE = 2;

//---------------------------------------------------------------------------------------------------------
// Fence
//  +-----------------------+
//  | 4'h6 | 28'hx reserved |
//  +-----------------------+
// Blocks the command stream until all outstanding AXI transactions (framebuffer and texture memory) are finished.
// Steam size 0 32bit value.
localparam OP_FENCE = 6;

///////////////////////////////////////////////////////////////////////////////////////////////////////////
// Operation Arguments
///////////////////////////////////////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////////////////////////////////
// OP_NOP_STREAM
// Has no arguments. 

//---------------------------------------------------------------------------------------------------------
// OP_FENCE
// Has no arguments.

//---------------------------------------------------------------------------------------------------------
// OP_TEXTURE_STREAM
// Stream of texture data

//---------------------------------------------------------------------------------------------------------
// OP_RENDER_CONFIG
// Description of the different registers:

// OP_RENDER_CONFIG_FEATURE_ENABLE
//  +---------------------------------------------------------------------------------------------------------------------------------------------------------------+
//  | 21'hx reserved | 3'hx Blend equation | 1'hx Logic op | 1'hx TMU1 | 1'hx TMU0 | 1'hx Scissor test | 1'hx Stencil test | 1'hx Alpha test | 1'hx Depth test | 1'hx Blending | 1'hx Fog |
//  +---------------------------------------------------------------------------------------------------------------------------------------------------------------+
localparam RENDER_CONFIG_FEATURE_ENABLE_FOG_POS = 0;
localparam RENDER_CONFIG_FEATURE_ENABLE_FOG_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_BLENDING_POS = RENDER_CONFIG_FEATURE_ENABLE_FOG_POS + RENDER_CONFIG_FEATURE_ENABLE_FOG_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_BLENDING_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_POS = RENDER_CONFIG_FEATURE_ENABLE_BLENDING_POS + RENDER_CONFIG_FEATURE_ENABLE_BLENDING_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_ALPHA_TEST_POS = RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_POS + RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_ALPHA_TEST_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_POS = RENDER_CONFIG_FEATURE_ENABLE_ALPHA_TEST_POS + RENDER_CONFIG_FEATURE_ENABLE_ALPHA_TEST_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_SCISSOR_POS = RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_POS + RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_SCISSOR_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_TMU0_POS = RENDER_CONFIG_FEATURE_ENABLE_SCISSOR_POS + RENDER_CONFIG_FEATURE_ENABLE_SCISSOR_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_TMU0_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_TMU1_POS = RENDER_CONFIG_FEATURE_ENABLE_TMU0_POS + RENDER_CONFIG_FEATURE_ENABLE_TMU0_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_TMU1_SIZE = 1;
localparam RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_POS = RENDER_CONFIG_FEATURE_ENABLE_TMU1_POS + RENDER_CONFIG_FEATURE_ENABLE_TMU1_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_SIZE = 1;
// Blend equation: ADD = 0, SUBTRACT = 1 (src - dst), REVERSE_SUBTRACT = 2 (dst - src), MIN = 3, MAX = 4
localparam RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_POS = RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_POS + RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_SIZE = 3;
localparam BLEND_EQUATION_ADD = 0;
localparam BLEND_EQUATION_SUBTRACT = 1;
localparam BLEND_EQUATION_REVERSE_SUBTRACT = 2;
localparam BLEND_EQUATION_MIN = 3;
localparam BLEND_EQUATION_MAX = 4;

// OP_RENDER_CONFIG_FRAGMENT_PIPELINE
//  +------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------+
//  | 1'hx reserved | 4'hx logic op | 4'hx blend d | 4'hx blend s | 1'hx color mask R | 1'hx color mask G | 1'hx color mask B | 1'hx color mask A | 1'hx depth mask | 8'hx A ref | 3'hx A func | 3'hx depth func |
//  +------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------+
localparam RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_POS = 0;
localparam RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_SIZE = 3;
localparam RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_POS = RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_POS + RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_SIZE;
localparam RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_SIZE = 3;
localparam RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_POS = RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_POS + RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_SIZE;
localparam RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_SIZE = 8;
localparam RENDER_CONFIG_FRAGMENT_DEPTH_MASK_POS = RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_POS + RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_SIZE;
localparam RENDER_CONFIG_FRAGMENT_DEPTH_MASK_SIZE = 1;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_POS = RENDER_CONFIG_FRAGMENT_DEPTH_MASK_POS + RENDER_CONFIG_FRAGMENT_DEPTH_MASK_SIZE;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_SIZE = 1;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_POS = RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_POS + RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_SIZE;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_SIZE = 1;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_POS = RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_POS + RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_SIZE;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_SIZE = 1;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_POS = RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_POS + RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_SIZE;
localparam RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_SIZE = 1;
localparam RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_POS = RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_POS + RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_SIZE;
localparam RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_SIZE = 4;
localparam RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_POS = RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_POS + RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_SIZE;
localparam RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_SIZE = 4;
localparam RENDER_CONFIG_FRAGMENT_LOGIC_OP_POS = RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_POS + RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_SIZE;
localparam RENDER_CONFIG_FRAGMENT_LOGIC_OP_SIZE = 4;

// OP_RENDER_CONFIG_STENCIL_BUFFER
//  +-----------------------------------------------------------------------------------------------------------------------------------------------+
//  | 4'hx reserved | 4'hx clear stencil mask | 4'hx clear stencil | 3'hx op fail | 3'hx op zfail | 3'hx op zpass| 4'hx ref | 4'hx mask | 3'hx func | 
//  +-----------------------------------------------------------------------------------------------------------------------------------------------+
localparam RENDER_CONFIG_STENCIL_BUFFER_FUNC_POS = 0;
localparam RENDER_CONFIG_STENCIL_BUFFER_FUNC_SIZE = 3;
localparam RENDER_CONFIG_STENCIL_BUFFER_MASK_POS = RENDER_CONFIG_STENCIL_BUFFER_FUNC_POS + RENDER_CONFIG_STENCIL_BUFFER_FUNC_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_MASK_SIZE = 4;
localparam RENDER_CONFIG_STENCIL_BUFFER_REF_POS = RENDER_CONFIG_STENCIL_BUFFER_MASK_POS + RENDER_CONFIG_STENCIL_BUFFER_MASK_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE = 4;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_POS = RENDER_CONFIG_STENCIL_BUFFER_REF_POS + RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_SIZE = 3;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_POS = RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_POS + RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_SIZE = 3;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_POS = RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_POS + RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_SIZE = 3;
localparam RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_POS = RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_POS + RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_SIZE = 4;
localparam RENDER_CONFIG_STENCIL_BUFFER_STENICL_MASK_POS = RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_POS + RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_SIZE;
localparam RENDER_CONFIG_STENCIL_BUFFER_STENICL_MASK_SIZE = 4;

localparam STENCIL_OP_KEEP = 0;
localparam STENCIL_OP_ZERO = 1;
localparam STENCIL_OP_REPLACE = 2;
localparam STENCIL_OP_INCR = 3;
localparam STENCIL_OP_INCR_WRAP = 4;
localparam STENCIL_OP_DECR = 5;
localparam STENCIL_OP_DECR_WRAP = 6;
localparam STENCIL_OP_INVERT = 7;

// OP_RENDER_CONFIG_TMU0_TEX_ENV
// OP_RENDER_CONFIG_TMU1_TEX_ENV
//  +- bit 31 ------------------------------------------------------------------ bit 24 -+
//  | 1'hx res | 2'hx a shift | 2'hx RGB shift | 1'hx op a 2 | 1'hx op a 1 | 1'hx op a 0 |
//  +- bit 23 ------------------------------------------------------------------ bit 15 -+
//  |                   2'hx op RGB 2 | 2'hx op RGB 1 | 2'hx op RGB 0 | 2'hx src reg a 2 |
//  +- bit 15 ------------------------------------------------------------------ bit  8 -+
//  |      2'hx src reg a 1 | 2'hx src reg a 0 | 2'hx src reg rgb 2 | 2'hx src reg rgb 1 |
//  +- bit  7 ------------------------------------------------------------------ bit  0 -+
//  |                             2'hx src reg rgb 0 | 3'hx combine a | 3'hx combine RGB |
//  +------------------------------------------------------------------------------------+
// Note: A shift value of 0x3 is undefined.
localparam RENDER_CONFIG_TMU_TEX_ENV_COMBINE_RGB_POS = 0;
localparam RENDER_CONFIG_TMU_TEX_ENV_COMBINE_RGB_SIZE = 3;
localparam RENDER_CONFIG_TMU_TEX_ENV_COMBINE_ALPHA_POS = RENDER_CONFIG_TMU_TEX_ENV_COMBINE_RGB_POS + RENDER_CONFIG_TMU_TEX_ENV_COMBINE_RGB_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_COMBINE_ALPHA_SIZE = 3;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_POS = RENDER_CONFIG_TMU_TEX_ENV_COMBINE_ALPHA_POS + RENDER_CONFIG_TMU_TEX_ENV_COMBINE_ALPHA_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB0_POS = RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_POS + RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB0_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB1_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB0_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB0_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB1_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB2_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB1_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB1_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB2_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA0_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB2_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_RGB2_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA0_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA1_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA0_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA0_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA1_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA2_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA1_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA1_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA2_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEX_ENV_SHIFT_RGB_POS = RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA2_POS + RENDER_CONFIG_TMU_TEX_ENV_OPERAND_ALPHA2_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SHIFT_RGB_SIZE = 2;
localparam RENDER_CONFIG_TMU_TEX_ENV_SHIFT_ALPHA_POS = RENDER_CONFIG_TMU_TEX_ENV_SHIFT_RGB_POS + RENDER_CONFIG_TMU_TEX_ENV_SHIFT_RGB_SIZE;
localparam RENDER_CONFIG_TMU_TEX_ENV_SHIFT_ALPHA_SIZE = 2;

// OP_RENDER_CONFIG_TMU0_TEXTURE_CONFIG
// OP_RENDER_CONFIG_TMU1_TEXTURE_CONFIG
//  +---------------------------------------------------------------------------------------------------------------------------------+
//  | 3'hx reserved | 1'hx clamp R | 1'hx enable 3D | 4'hx depth | 4'hx lod max | 4'hx lod min | 4'hx pixel format | 1'hx min filter | 1'hx mag filter | 1'hx clamp t | 1'hx clamp s | 4'hx height | 4'hx width |
//  +---------------------------------------------------------------------------------------------------------------------------------+
// Texture hight and width are in power of two minus one, means: 4'b0 = 1px, 4'b1 = 2px, 4'b10 = 8px ...
localparam RENDER_CONFIG_TMU_TEXTURE_WIDTH_POS = 0;
localparam RENDER_CONFIG_TMU_TEXTURE_WIDTH_SIZE = 4;
localparam RENDER_CONFIG_TMU_TEXTURE_HEIGHT_POS = RENDER_CONFIG_TMU_TEXTURE_WIDTH_POS + RENDER_CONFIG_TMU_TEXTURE_WIDTH_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_HEIGHT_SIZE = 4;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_POS = RENDER_CONFIG_TMU_TEXTURE_HEIGHT_POS + RENDER_CONFIG_TMU_TEXTURE_HEIGHT_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_POS = RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_POS + RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS = RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_POS + RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_POS = RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS + RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS = RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_POS + RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE = 4;
// The LOD calculated by the hardware is clamped into lod min .. lod max (GL_TEXTURE_BASE_LEVEL, GL_TEXTURE_MAX_LEVEL, GL_TEXTURE_MIN_LOD, GL_TEXTURE_MAX_LOD).
// No clamping: lod min = 0, lod max = 15.
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_POS = RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS + RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_SIZE = 4;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_POS = RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_POS + RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_SIZE = 4;
// 3D textures: log2 of the number of slices, enable and the wrap mode of the R coordinate
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS = RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_POS + RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE = 4;
// A depth field value of 15 marks a cube map: six faces in the slices 0..5 of an 8 slice 3D layout (the enable 3D bit must be set too)
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE = 15;
localparam RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS = RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS + RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_POS = RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS + RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_SIZE = 1;
// GL_MIRRORED_REPEAT: every second repetition is mirrored. Only used when the clamp bit of the axis is 0 (repeat).
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_POS = RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_POS + RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_POS = RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_POS + RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_SIZE = 1;

localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGBA4444 = 0;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGBA5551 = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGB565 = 2;

// OP_RENDER_CONFIG_Y_OFFSET
//  +-----------------------------------------+
//  | 5'hx reserved | 11'h y | 16'hx reserved |
//  +-----------------------------------------+

// OP_RENDER_CONFIG_RENDER_RESOLUTION
// OP_RENDER_CONFIG_SCISSOR_START_XY
// OP_RENDER_CONFIG_SCISSOR_END_XY
//  +-------------------------------------------------+
//  | 5'hx reserved | 11'h y | 5'hx reserved | 11'h x |
//  +-------------------------------------------------+
localparam RENDER_CONFIG_X_POS = 0;
localparam RENDER_CONFIG_X_SIZE = 11;
localparam RENDER_CONFIG_Y_POS = 16;
localparam RENDER_CONFIG_Y_SIZE = 11;

// Stencil, Depth and Alpha func defines
localparam ALWAYS = 0;
localparam NEVER = 1;
localparam LESS = 2;
localparam EQUAL = 3;
localparam LEQUAL = 4;
localparam GREATER = 5;
localparam NOTEQUAL = 6;
localparam GEQUAL = 7;

// Tex Env and Blend func defines
localparam REPLACE = 0;
localparam MODULATE = 1;
localparam ADD = 2;
localparam ADD_SIGNED = 3;
localparam INTERPOLATE = 4;
localparam SUBTRACT = 5;
localparam DOT3_RGB = 6;
localparam DOT3_RGBA = 7;

localparam SRC_TEXTURE = 0;
localparam SRC_CONSTANT = 1;
localparam SRC_PRIMARY_COLOR = 2;
localparam SRC_PREVIOUS = 3;

localparam OPERAND_RGB_SRC_ALPHA = 0;
localparam OPERAND_RGB_ONE_MINUS_SRC_ALPHA = 1;
localparam OPERAND_RGB_SRC_COLOR = 2;
localparam OPERAND_RGB_ONE_MINUS_SRC_COLOR = 3;

localparam OPERAND_ALPHA_SRC_ALPHA = 0;
localparam OPERAND_ALPHA_ONE_MINUS_SRC_ALPHA = 1;

// D and S factor defines
localparam ZERO = 0;
localparam ONE = 1;
localparam DST_COLOR = 2;
localparam SRC_COLOR = 3;
localparam ONE_MINUS_DST_COLOR = 4;
localparam ONE_MINUS_SRC_COLOR = 5;
localparam SRC_ALPHA = 6;
localparam ONE_MINUS_SRC_ALPHA = 7;
localparam DST_ALPHA = 8;
localparam ONE_MINUS_DST_ALPHA = 9;
localparam SRC_ALPHA_SATURATE = 10;
localparam CONSTANT_COLOR = 11;
localparam ONE_MINUS_CONSTANT_COLOR = 12;
localparam CONSTANT_ALPHA = 13;
localparam ONE_MINUS_CONSTANT_ALPHA = 14;

// Logic op defines
localparam CLEAR = 0;
localparam SET = 1;
localparam COPY = 2;
localparam COPY_INVERTED = 3;
localparam NOOP = 4;
localparam INVERT = 5;
localparam AND = 6;
localparam NAND = 7;
localparam OR = 8;
localparam NOR = 9;
localparam XOR = 10;
localparam EQUIV = 11;
localparam AND_REVERSE = 12;
localparam AND_INVERTED = 13;
localparam OR_REVERSE = 14;
localparam OR_INVERTED = 15;

// Clamping
localparam REPEAT = 0;
localparam CLAMP_TO_EDGE = 1;

// OP_RENDER_CONFIG_TMU0_TEX_ENV_COLOR
// OP_RENDER_CONFIG_TMU1_TEX_ENV_COLOR
// OP_RENDER_CONFIG_COLOR_BUFFER_CLEAR_COLOR
// OP_RENDER_CONFIG_FRAGMENT_FOG_COLOR
//  +-----------------------------------+
//  | 8'hx R | 8'hx G | 8'hx B | 8'hx A |
//  +-----------------------------------+

// Color defines
localparam COLOR_SUB_PIXEL_WIDTH = 8;
localparam COLOR_NUMBER_OF_SUB_PIXEL = 4;
localparam COLOR_R_POS = COLOR_SUB_PIXEL_WIDTH * 3;
localparam COLOR_G_POS = COLOR_SUB_PIXEL_WIDTH * 2;
localparam COLOR_B_POS = COLOR_SUB_PIXEL_WIDTH * 1;
localparam COLOR_A_POS = COLOR_SUB_PIXEL_WIDTH * 0;

// OP_RENDER_CONFIG_DEPTH_BUFFER_CLEAR_DEPTH
//  +----------------------------------+
//  | 16'hx reserved | 16'hx depth val |
//  +----------------------------------+
localparam RENDER_CONFIG_CLEAR_DEPTH_POS = 0;
localparam RENDER_CONFIG_CLEAR_DEPTH_SIZE = 16;

//---------------------------------------------------------------------------------------------------------
// OP_FRAMEBUFFER
// Does not contain any arguments, just starts the framebuffer commit and clear processes

//---------------------------------------------------------------------------------------------------------
// OP_TRIANGLE_STREAM 
// Triangle Descriptor, each value contains 4 bytes.
localparam TRIANGLE_STREAM_PARAM_SIZE = 32;
localparam TRIANGLE_STREAM_RESERVED = 0; // 32 bit
localparam TRIANGLE_STREAM_BB_START = 1; // S15.0, S15.0 (32bit)
localparam TRIANGLE_STREAM_BB_END = 2; // S15.0, S15.0 (32bit)
localparam TRIANGLE_STREAM_INC_W0 = 3; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W1 = 4; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W2 = 5; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W0_X = 6; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W1_X = 7; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W2_X = 8; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W0_Y = 9; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W1_Y = 10; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_W2_Y = 11; // Sn.m (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_R = 12; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_G = 13; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_B = 14; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_A = 15; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_R_X = 16; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_G_X = 17; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_B_X = 18; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_A_X = 19; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_R_Y = 20; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_G_Y = 21; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_B_Y = 22; // float (32bit)
localparam TRIANGLE_STREAM_INC_COLOR_A_Y = 23; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_Z = 24; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_W = 25; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_Z_X = 26; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_W_X = 27; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_Z_Y = 28; // float (32bit)
localparam TRIANGLE_STREAM_INC_DEPTH_W_Y = 29; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_S = 30; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_T = 31; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_Q = 32; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_S_X = 33; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_T_X = 34; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_Q_X = 35; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_S_Y = 36; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_T_Y = 37; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX0_Q_Y = 38; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_S = 39; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_T = 40; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_Q = 41; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_S_X = 42; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_T_X = 43; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_Q_X = 44; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_S_Y = 45; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_T_Y = 46; // float (32bit)
localparam TRIANGLE_STREAM_INC_TEX1_Q_Y = 47; // float (32bit)
localparam TRIANGLE_STREAM_PADDING_1 = TRIANGLE_STREAM_INC_TEX1_Q_Y + 1;
localparam TRIANGLE_STREAM_SIZE = TRIANGLE_STREAM_PADDING_1;
// Optional words behind the texture words (and behind the secondary color words, if enabled):
// 3D textures: R, R_X, R_Y (float) for TMU0 followed by the same for TMU1 (only if the second TMU is enabled)
localparam TRIANGLE_STREAM_TEX_R_WORDS_PER_TMU = 3;

//---------------------------------------------------------------------------------------------------------
// OP_FOG_LUT_STREAM
// See FunctionInterpolator.v for documentation.

    localparam TEX_ADDR_WIDTH = 21;
    localparam ATTRIBUTE_SIZE = 32;
    
    // The bit width of the texture stream
    localparam TEXTURE_STREAM_WIDTH = TMU_MEMORY_WIDTH;

    initial
    begin
        if (TMU_COUNT > 2)
        begin
            $error("Only a maximum of 2 TMUs are supported");
            $finish;
        end
        if (TMU_COUNT < 1)
        begin
            $error("At least one TMU must be enabled");
            $finish;
        end

        if ((SCREEN_POS_WIDTH != RENDER_CONFIG_X_SIZE) || (SCREEN_POS_WIDTH != RENDER_CONFIG_Y_SIZE))
        begin
            $error("Screen size width in the RasterIXRenderCore and RegisterAndDescriptorDefines are different");
            $finish;
        end

        if (COLOR_SUB_PIXEL_WIDTH != SUB_PIXEL_WIDTH)
        begin
            $error("The sub pixel width in the RasterIXRenderCore and RegisterAndDescriptorDefines are different");
            $finish;
        end

        if (COLOR_NUMBER_OF_SUB_PIXEL != NUMBER_OF_SUB_PIXELS)
        begin
            $error("The number of sub pixels in the RasterIXRenderCore and RegisterAndDescriptorDefines are different");
            $finish;
        end

        if ((RASTERIZER_FLOAT_PRECISION > 32) || (RASTERIZER_FLOAT_PRECISION < 24))
        begin
            $error("RASTERIZER_FLOAT_PRECISION must be between 24 and 32");
            $finish;
        end

        if ((RASTERIZER_FIXPOINT_PRECISION > 25) || (RASTERIZER_FIXPOINT_PRECISION < 16))
        begin
            $error("RASTERIZER_FIXPOINT_PRECISION must be between 16 and 25");
            $finish;
        end

        if ((SUB_PIXEL_CALC_PRECISION > 8) || (SUB_PIXEL_CALC_PRECISION < 5))
        begin
            $error("SUB_PIXEL_CALC_PRECISION must be between 5 and 8");
        end
    end

    localparam ENABLE_SECOND_TMU = TMU_COUNT == 2;
    
    ////////////////////////////////////////////////////////////////////////////
    // Command Parser
    // Execution unit for commands from the command interface
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire [CMD_STREAM_WIDTH - 1 : 0]  cmd_xxx_axis_tdata;
    wire [ 4 : 0]    cmd_xxx_axis_tuser;
    wire             cmd_xxx_axis_tlast;
    wire             cmd_fog_axis_tvalid;
    wire             cmd_rasterizer_axis_tvalid;
    wire             cmd_tmu0_axis_tvalid;
    wire             cmd_tmu1_axis_tvalid;
    wire             cmd_fp_axis_tvalid;
    wire             cmd_fp_axis_tready;
    wire             cmd_config_axis_tvalid;
    wire             cmd_fog_axis_tready;
    wire             cmd_rasterizer_axis_tready;
    wire             cmd_tmu0_axis_tready;
    wire             cmd_tmu1_axis_tready;
    wire             cmd_config_axis_tready;
    wire             framebufferClearApply;
    wire             framebufferClearApplied;
    wire             framebufferClearColorSelect;
    wire             framebufferClearDepthSelect;
    wire             framebufferClearStencilSelect;
    // Control
    wire             pixelInPipeline;
    wire             tmu0MemoryTransactionsPending;
    wire             tmu1MemoryTransactionsPending;
    wire [ 2 : 0]    framebufferBroadcastPipelineActive;
    wire             dataInTriangleInterpolator;
    wire             startRendering;
    wire             rasterizerRunning;
    wire [5 : 0]     dbgParserState;

    CommandParser commandParser (
        .aclk(aclk),
        .resetn(rstq[0]),

        // AXI Stream command interface
        .s_cmd_axis_tvalid(s_cmd_axis_tvalid),
        .s_cmd_axis_tready(s_cmd_axis_tready),
        .s_cmd_axis_tlast(s_cmd_axis_tlast),
        .s_cmd_axis_tdata(s_cmd_axis_tdata),

        .m_cmd_xxx_axis_tdata(cmd_xxx_axis_tdata),
        .m_cmd_xxx_axis_tuser(cmd_xxx_axis_tuser),
        .m_cmd_xxx_axis_tlast(cmd_xxx_axis_tlast),
        .m_cmd_fog_axis_tvalid(cmd_fog_axis_tvalid),
        .m_cmd_rasterizer_axis_tvalid(cmd_rasterizer_axis_tvalid),
        .m_cmd_tmu0_axis_tvalid(cmd_tmu0_axis_tvalid),
        .m_cmd_tmu1_axis_tvalid(cmd_tmu1_axis_tvalid),
        .m_cmd_fp_axis_tvalid(cmd_fp_axis_tvalid),
        .m_cmd_fp_axis_tready(cmd_fp_axis_tready),
        .m_cmd_config_axis_tvalid(cmd_config_axis_tvalid),
        .m_cmd_fog_axis_tready(cmd_fog_axis_tready),
        .m_cmd_rasterizer_axis_tready(cmd_rasterizer_axis_tready),
        .m_cmd_tmu0_axis_tready(cmd_tmu0_axis_tready),
        .m_cmd_tmu1_axis_tready(cmd_tmu1_axis_tready),
        .m_cmd_config_axis_tready(cmd_config_axis_tready),

        // Rasterizer
        // Control
        .rasterizerRunning(rasterizerRunning),
        .pixelInPipeline(pixelInPipeline),
        .dataInTriangleInterpolator(dataInTriangleInterpolator),
        .framebufferWritesPending(colorBufferWritesPending
            | depthBufferWritesPending
            | stencilBufferWritesPending),
        .textureMemoryTransactionsPending(tmu0MemoryTransactionsPending | tmu1MemoryTransactionsPending),
        .idle(idle),
        .dbgState(dbgParserState),
        .extWritesPending(extWritesPending),
        .fenceDone(fenceDone),

        // applied
        .colorBufferApply(colorBufferApply),
        .colorBufferApplied(colorBufferApplied),
        .colorBufferCmdCommit(colorBufferCmdCommit),
        .colorBufferCmdSwap(colorBufferCmdSwap),
        .colorBufferCmdRead(colorBufferCmdRead),
        .colorBufferCmdSwapEnableVsync(colorBufferCmdSwapEnableVsync),
        .colorBufferSize(colorBufferSize),
        .depthBufferApply(depthBufferApply),
        .depthBufferApplied(depthBufferApplied),
        .depthBufferCmdCommit(depthBufferCmdCommit),
        .depthBufferCmdRead(depthBufferCmdRead),
        .depthBufferSize(depthBufferSize),
        .stencilBufferApply(stencilBufferApply),
        .stencilBufferApplied(stencilBufferApplied),
        .stencilBufferCmdCommit(stencilBufferCmdCommit),
        .stencilBufferCmdRead(stencilBufferCmdRead),
        .stencilBufferSize(stencilBufferSize),

        .framebufferClearApply(framebufferClearApply),
        .framebufferClearApplied(framebufferClearApplied),
        .framebufferClearColorSelect(framebufferClearColorSelect),
        .framebufferClearDepthSelect(framebufferClearDepthSelect),
        .framebufferClearStencilSelect(framebufferClearStencilSelect),

        // Performance signals
        .perfBusy(perfBusy),
        .perfTriangleRendering(perfTriangleRendering)
    );
    defparam commandParser.CMD_STREAM_WIDTH = CMD_STREAM_WIDTH;
    defparam commandParser.TEXTURE_STREAM_WIDTH = TEXTURE_STREAM_WIDTH;

    ////////////////////////////////////////////////////////////////////////////
    // Register Bank for the triangle parameters
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    localparam TRIANGLE_STREAM_TEXTURE_END = ENABLE_SECOND_TMU ? TRIANGLE_STREAM_SIZE : (TRIANGLE_STREAM_INC_TEX0_Q_Y + 1);
    localparam TRIANGLE_STREAM_SPECULAR_WORDS = ENABLE_SEPARATE_SPECULAR ? 9 : 0;
    localparam TRIANGLE_STREAM_TEX_R_WORDS = ENABLE_TEXTURE_3D ? (TRIANGLE_STREAM_TEX_R_WORDS_PER_TMU * (ENABLE_SECOND_TMU ? 2 : 1)) : 0;
    localparam TRIANGLE_STREAM_FOG_WORDS = ENABLE_VERTEX_FOG ? 3 : 0;
    localparam TRIANGLE_STREAM_WORD_COUNT = TRIANGLE_STREAM_TEXTURE_END + TRIANGLE_STREAM_SPECULAR_WORDS + TRIANGLE_STREAM_TEX_R_WORDS + TRIANGLE_STREAM_FOG_WORDS;
    wire [(TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_SIZE) - 1 : 0] triangleParams;
    wire [(TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_WORD_COUNT) - 1 : 0] triangleStreamParams;
    assign triangleParams[0 +: TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEXTURE_END] = triangleStreamParams[0 +: TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEXTURE_END];

    // Secondary color words: R, G, B, R_X, G_X, B_X, R_Y, G_Y, B_Y
    wire [(TRIANGLE_STREAM_PARAM_SIZE * 9) - 1 : 0] triangleSpecularParams;
    generate
        if (ENABLE_SEPARATE_SPECULAR)
        begin
            assign triangleSpecularParams = triangleStreamParams[TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEXTURE_END +: TRIANGLE_STREAM_PARAM_SIZE * 9];
        end
        else
        begin
            assign triangleSpecularParams = 0;
        end
    endgenerate

    // Fog factor words (rev3): FOG, FOG_X, FOG_Y
    wire [(TRIANGLE_STREAM_PARAM_SIZE * 3) - 1 : 0] triangleFogParams;
    generate
        if (ENABLE_VERTEX_FOG)
        begin
            assign triangleFogParams = triangleStreamParams[TRIANGLE_STREAM_PARAM_SIZE * (TRIANGLE_STREAM_TEXTURE_END + TRIANGLE_STREAM_SPECULAR_WORDS + TRIANGLE_STREAM_TEX_R_WORDS) +: TRIANGLE_STREAM_PARAM_SIZE * 3];
        end
        else
        begin
            assign triangleFogParams = 0;
        end
    endgenerate

    // R words (3D textures): TMU0 R, R_X, R_Y, then TMU1 R, R_X, R_Y
    wire [(TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEX_R_WORDS_PER_TMU * 2) - 1 : 0] triangleTexRParams;
    generate
        if (ENABLE_TEXTURE_3D)
        begin
            assign triangleTexRParams[0 +: TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEX_R_WORDS] = triangleStreamParams[TRIANGLE_STREAM_PARAM_SIZE * (TRIANGLE_STREAM_TEXTURE_END + TRIANGLE_STREAM_SPECULAR_WORDS) +: TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEX_R_WORDS];
            if (!ENABLE_SECOND_TMU)
            begin
                assign triangleTexRParams[TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEX_R_WORDS +: TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEX_R_WORDS_PER_TMU] = 0;
            end
        end
        else
        begin
            assign triangleTexRParams = 0;
        end
    endgenerate

    generate
        if (!ENABLE_SECOND_TMU)
        begin
            assign triangleParams[TRIANGLE_STREAM_PARAM_SIZE * TRIANGLE_STREAM_TEXTURE_END +: TRIANGLE_STREAM_PARAM_SIZE * (TRIANGLE_STREAM_SIZE - TRIANGLE_STREAM_TEXTURE_END)] = 0;
        end

        if (ENABLE_RASTERIZER_FLOAT_INTERPOLATION)
        begin
            ShiftRegisterBank triangleParameters (
                .aclk(aclk),
                .resetn(rstq[1]),

                .s_axis_tvalid(cmd_rasterizer_axis_tvalid),
                .s_axis_tlast(cmd_xxx_axis_tlast),
                .s_axis_tdata(cmd_xxx_axis_tdata),

                .registers(triangleStreamParams),

                .registers_updated(startRendering),
                .update_acknowledged(rasterizerRunning)
            );
            defparam triangleParameters.BANK_SIZE = TRIANGLE_STREAM_WORD_COUNT;
            defparam triangleParameters.REGISTER_WIDTH = TRIANGLE_STREAM_PARAM_SIZE;
            assign cmd_rasterizer_axis_tready = 1;
        end
        else
        begin
            wire            trianglex_axis_tvalid;
            wire            trianglex_axis_tlast;
            wire [31 : 0]   trianglex_axis_tdata;

            assign cmd_rasterizer_axis_tready = 1;
            if (!ENABLE_F2X) begin : g_setup_fixed
                // rev3: the control core streams the SETUP record already in fixed point (setup streamer converts, VsuCtl): no converter here
                assign trianglex_axis_tvalid = cmd_rasterizer_axis_tvalid;
                assign trianglex_axis_tlast  = cmd_xxx_axis_tlast;
                assign trianglex_axis_tdata  = cmd_xxx_axis_tdata;
            end else begin : g_f2x
            TriangleStreamF2XConverter #(
                .ENABLE_SECOND_TMU(ENABLE_SECOND_TMU),
                .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
                .ENABLE_VERTEX_FOG(ENABLE_VERTEX_FOG),
                .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D)
            ) triangleStreamF2XConverter (
                .aclk(aclk),
                .resetn(rstq[2]),

                .s_axis_tvalid(cmd_rasterizer_axis_tvalid),
                .s_axis_tlast(cmd_xxx_axis_tlast),
                .s_axis_tdata(cmd_xxx_axis_tdata),

                .m_axis_tvalid(trianglex_axis_tvalid),
                .m_axis_tlast(trianglex_axis_tlast),
                .m_axis_tdata(trianglex_axis_tdata)
            );
            end

            ShiftRegisterBank triangleParameters (
                .aclk(aclk),
                .resetn(rstq[3]),

                .s_axis_tvalid(trianglex_axis_tvalid),
                .s_axis_tlast(trianglex_axis_tlast),
                .s_axis_tdata(trianglex_axis_tdata),

                .registers(triangleStreamParams),

                .registers_updated(startRendering),
                .update_acknowledged(rasterizerRunning)
            );
            defparam triangleParameters.BANK_SIZE = TRIANGLE_STREAM_WORD_COUNT;
            defparam triangleParameters.REGISTER_WIDTH = TRIANGLE_STREAM_PARAM_SIZE;
        end
    endgenerate
    
    ////////////////////////////////////////////////////////////////////////////
    // Register Bank for the render configs
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire [(OP_RENDER_CONFIG_REG_WIDTH * OP_RENDER_CONFIG_NUMBER_OR_REGS) - 1 : 0] renderConfigs;
    RegisterBank renderConfigsRegBank (
        .aclk(aclk),
        .resetn(rstq[4]),

        .s_axis_tvalid(cmd_config_axis_tvalid),
        .s_axis_tlast(cmd_xxx_axis_tlast),
        .s_axis_tdata(cmd_xxx_axis_tdata),
        .s_axis_tuser(cmd_xxx_axis_tuser),

        .registers(renderConfigs),

        .registers_updated(),
        .update_acknowledged(1'b1)
    );
    defparam renderConfigsRegBank.BANK_SIZE = OP_RENDER_CONFIG_NUMBER_OR_REGS;
    defparam renderConfigsRegBank.CMD_STREAM_WIDTH = CMD_STREAM_WIDTH;
    defparam renderConfigsRegBank.COMPRESSED = 0;
    assign cmd_config_axis_tready = 1;

    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confFeatureEnable;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confFragmentPipelineConfig;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confFragmentPipelineFogColor;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confFragmentPipelineBlendColor;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU0TexEnvConfig;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU0TextureConfig;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU0TextureConfig2;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confOcclusionQuery;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confBlendSeparate;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU1TextureConfig2;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU0TexEnvColor;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confScissorStartXY;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confScissorEndXY;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confYOffset;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confRenderResolution;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU1TexEnvConfig;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU1TextureConfig;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confTMU1TexEnvColor;
    wire [OP_RENDER_CONFIG_REG_WIDTH - 1 : 0]   confStencilBufferConfig;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferXResolution;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferYResolution;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferYOffset;
    wire [PIXEL_WIDTH - 1 : 0]                  confColorBufferClearColor;
    wire [DEPTH_WIDTH - 1 : 0]                  confDepthBufferClearDepth;
    wire [STENCIL_WIDTH - 1 : 0]                confStencilBufferClearStencil;
    wire                                        confFramebufferScissorEnable;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferScissorStartX;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferScissorStartY;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferScissorEndX;
    wire [SCREEN_POS_WIDTH - 1 : 0]             confFramebufferScissorEndY;
    wire [NUMBER_OF_SUB_PIXELS - 1 : 0]         confColorBufferMask;
    wire                                        confDepthBufferMask;
    wire [STENCIL_WIDTH - 1 : 0]                confStencilBufferMask;
    wire                                        confDepthBufferEnable;
    wire                                        confColorBufferEnable;
    wire                                        confStencilBufferEnable;
    assign confFeatureEnable = renderConfigs[OP_RENDER_CONFIG_FEATURE_ENABLE +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confFragmentPipelineConfig = renderConfigs[OP_RENDER_CONFIG_FRAGMENT_PIPELINE +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confFragmentPipelineFogColor = renderConfigs[OP_RENDER_CONFIG_FRAGMENT_FOG_COLOR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confFragmentPipelineBlendColor = renderConfigs[OP_RENDER_CONFIG_FRAGMENT_BLEND_COLOR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU0TexEnvConfig = renderConfigs[OP_RENDER_CONFIG_TMU0_TEX_ENV +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU0TextureConfig = renderConfigs[OP_RENDER_CONFIG_TMU0_TEXTURE_CONFIG +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU0TexEnvColor = renderConfigs[OP_RENDER_CONFIG_TMU0_TEX_ENV_COLOR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU1TexEnvConfig = renderConfigs[OP_RENDER_CONFIG_TMU1_TEX_ENV +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU1TextureConfig = renderConfigs[OP_RENDER_CONFIG_TMU1_TEXTURE_CONFIG +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confOcclusionQuery = renderConfigs[OP_RENDER_CONFIG_OCCLUSION_QUERY +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confBlendSeparate = renderConfigs[OP_RENDER_CONFIG_BLEND_SEPARATE +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU0TextureConfig2 = renderConfigs[OP_RENDER_CONFIG_TMU0_TEXTURE_CONFIG2 +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU1TextureConfig2 = renderConfigs[OP_RENDER_CONFIG_TMU1_TEXTURE_CONFIG2 +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confTMU1TexEnvColor = renderConfigs[OP_RENDER_CONFIG_TMU1_TEX_ENV_COLOR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confScissorStartXY = renderConfigs[OP_RENDER_CONFIG_SCISSOR_START_XY +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confScissorEndXY = renderConfigs[OP_RENDER_CONFIG_SCISSOR_END_XY +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confYOffset = renderConfigs[OP_RENDER_CONFIG_Y_OFFSET +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confRenderResolution = renderConfigs[OP_RENDER_CONFIG_RENDER_RESOLUTION +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confFramebufferXResolution = confRenderResolution[RENDER_CONFIG_X_POS +: RENDER_CONFIG_X_SIZE];
    assign confFramebufferYResolution = confRenderResolution[RENDER_CONFIG_Y_POS +: RENDER_CONFIG_Y_SIZE];
    assign confFramebufferYOffset = confYOffset[RENDER_CONFIG_Y_POS +: RENDER_CONFIG_Y_SIZE];
    assign confStencilBufferConfig = renderConfigs[OP_RENDER_CONFIG_STENCIL_BUFFER +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confColorBufferClearColor = renderConfigs[OP_RENDER_CONFIG_COLOR_BUFFER_CLEAR_COLOR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confDepthBufferClearDepth = renderConfigs[OP_RENDER_CONFIG_DEPTH_BUFFER_CLEAR_DEPTH +: RENDER_CONFIG_CLEAR_DEPTH_SIZE - (RENDER_CONFIG_CLEAR_DEPTH_SIZE - DEPTH_WIDTH)];
    assign confStencilBufferClearStencil = confStencilBufferConfig[RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_POS +: RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_SIZE - (RENDER_CONFIG_STENCIL_BUFFER_CLEAR_STENICL_SIZE - STENCIL_WIDTH)];
    assign colorBufferAddr = renderConfigs[OP_RENDER_CONFIG_COLOR_BUFFER_ADDR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign depthBufferAddr = renderConfigs[OP_RENDER_CONFIG_DEPTH_BUFFER_ADDR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign stencilBufferAddr = renderConfigs[OP_RENDER_CONFIG_STENCIL_BUFFER_ADDR +: OP_RENDER_CONFIG_REG_WIDTH];
    assign confFramebufferScissorEnable = confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_SCISSOR_POS];
    assign confFramebufferScissorStartX = confScissorStartXY[RENDER_CONFIG_X_POS +: RENDER_CONFIG_X_SIZE];
    assign confFramebufferScissorStartY = confScissorStartXY[RENDER_CONFIG_Y_POS +: RENDER_CONFIG_Y_SIZE];
    assign confFramebufferScissorEndX = confScissorEndXY[RENDER_CONFIG_X_POS +: RENDER_CONFIG_X_SIZE];
    assign confFramebufferScissorEndY = confScissorEndXY[RENDER_CONFIG_Y_POS +: RENDER_CONFIG_Y_SIZE];
    assign confDepthBufferEnable = confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_POS];
    assign confDepthBufferMask = confFragmentPipelineConfig[RENDER_CONFIG_FRAGMENT_DEPTH_MASK_POS +: RENDER_CONFIG_FRAGMENT_DEPTH_MASK_SIZE];
    assign confColorBufferEnable = confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_BLENDING_POS +: RENDER_CONFIG_FEATURE_ENABLE_BLENDING_SIZE];
    assign confColorBufferMask = {
                    confFragmentPipelineConfig[RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_POS +: RENDER_CONFIG_FRAGMENT_COLOR_MASK_R_SIZE], 
                    confFragmentPipelineConfig[RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_POS +: RENDER_CONFIG_FRAGMENT_COLOR_MASK_G_SIZE], 
                    confFragmentPipelineConfig[RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_POS +: RENDER_CONFIG_FRAGMENT_COLOR_MASK_B_SIZE], 
                    confFragmentPipelineConfig[RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_POS +: RENDER_CONFIG_FRAGMENT_COLOR_MASK_A_SIZE] };
    assign confStencilBufferEnable = confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_POS];
    assign confStencilBufferMask = confStencilBufferConfig[RENDER_CONFIG_STENCIL_BUFFER_STENICL_MASK_POS +: RENDER_CONFIG_STENCIL_BUFFER_STENICL_MASK_SIZE - (RENDER_CONFIG_STENCIL_BUFFER_STENICL_MASK_SIZE - STENCIL_WIDTH)];

    ////////////////////////////////////////////////////////////////////////////
    // Texture Mapping Unit Buffer 0
    // Memory area where the texture is stored
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire                                axis_tmu0_tvalid;
    wire                                axis_tmu0_tlast;
    wire [TMU_MEMORY_WIDTH - 1 : 0]     axis_tmu0_tdata;
    wire [TEX_ADDR_WIDTH - 1 : 0]       tr0_addr_00;
    wire [TEX_ADDR_WIDTH - 1 : 0]       tr0_addr_01;
    wire [TEX_ADDR_WIDTH - 1 : 0]       tr0_addr_10;
    wire [TEX_ADDR_WIDTH - 1 : 0]       tr0_addr_11;
    wire                                tr0_valid;
    wire                                tr0_ready;
    wire [TEXEL_WIDTH - 1 : 0]          tr0_texel_00;
    wire [TEXEL_WIDTH - 1 : 0]          tr0_texel_01;
    wire [TEXEL_WIDTH - 1 : 0]          tr0_texel_10;
    wire [TEXEL_WIDTH - 1 : 0]          tr0_texel_11;
    wire                                tr0_texel_valid;
    wire                                tr0_texel_ready;
    wire textureCacheEnableTmu0 = ENABLE_TEXTURE_FILTERING && 
        confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_TMU0_POS] &&
        ((confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_SIZE] == SRC_TEXTURE) ||
         (confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_SIZE] == SRC_TEXTURE) ||
         (confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_SIZE] == SRC_TEXTURE) ||
         (confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_SIZE] == SRC_TEXTURE) ||
         (confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_SIZE] == SRC_TEXTURE) ||
         (confTMU0TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_SIZE] == SRC_TEXTURE));
    generate
        if (ENABLE_TEXTURE_CACHE)
        begin
            TextureReader textureMemoryTMU0 (
                .aclk(aclk),
                .resetn(rstq[5]),
                .enable(textureCacheEnableTmu0),
                .nearest(!confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS]),

                .s_tr_valid(tr0_valid),
                .s_tr_ready(tr0_ready),
                .s_tr_addr_00(tr0_addr_00),
                .s_tr_addr_01(tr0_addr_01),
                .s_tr_addr_10(tr0_addr_10),
                .s_tr_addr_11(tr0_addr_11),

                .m_tr_valid(tr0_texel_valid),
                .m_tr_ready(tr0_texel_ready),
                .m_tr_texel_00(tr0_texel_00),
                .m_tr_texel_01(tr0_texel_01),
                .m_tr_texel_10(tr0_texel_10),
                .m_tr_texel_11(tr0_texel_11),

                .s_axis_tvalid(cmd_tmu0_axis_tvalid),
                .s_axis_tready(cmd_tmu0_axis_tready),
                .s_axis_tlast(cmd_xxx_axis_tlast),
                .s_axis_tdata(cmd_xxx_axis_tdata[0 +: ADDR_WIDTH]),

                .m_axi_arid(m_tmu0_axi_arid),
                .m_axi_araddr(m_tmu0_axi_araddr),
                .m_axi_arlen(m_tmu0_axi_arlen),
                .m_axi_arsize(m_tmu0_axi_arsize),
                .m_axi_arburst(m_tmu0_axi_arburst),
                .m_axi_arlock(m_tmu0_axi_arlock),
                .m_axi_arcache(m_tmu0_axi_arcache),
                .m_axi_arprot(m_tmu0_axi_arprot),
                .m_axi_arvalid(m_tmu0_axi_arvalid),
                .m_axi_arready(m_tmu0_axi_arready),
                .m_axi_rid(m_tmu0_axi_rid),
                .m_axi_rdata(m_tmu0_axi_rdata),
                .m_axi_rresp(m_tmu0_axi_rresp),
                .m_axi_rlast(m_tmu0_axi_rlast),
                .m_axi_rvalid(m_tmu0_axi_rvalid),
                .m_axi_rready(m_tmu0_axi_rready),
                .memoryTransactionsPending(tmu0MemoryTransactionsPending)
            );
            defparam textureMemoryTMU0.DATA_WIDTH = TMU_MEMORY_WIDTH;
            defparam textureMemoryTMU0.TEXEL_WIDTH = TEXEL_WIDTH;
            defparam textureMemoryTMU0.ID_WIDTH = ID_WIDTH;
            defparam textureMemoryTMU0.ADDR_WIDTH = ADDR_WIDTH;
            defparam textureMemoryTMU0.PAGE_SIZE = TEXTURE_PAGE_SIZE;
            defparam textureMemoryTMU0.CACHE_SIZE = TEXTURE_CACHE_SIZE;

        end
        else
        begin
            wire                                axis_tmu0_tvalid;
            wire                                axis_tmu0_tlast;
            wire  [TMU_MEMORY_WIDTH - 1 : 0]    axis_tmu0_tdata;
            PagedMemoryReader pagedMemoryReaderTmu0 (
                .aclk(aclk),
                .resetn(rstq[6]),

                .m_axis_tvalid(axis_tmu0_tvalid),
                .m_axis_tlast(axis_tmu0_tlast),
                .m_axis_tdata(axis_tmu0_tdata),

                .s_axis_tvalid(cmd_tmu0_axis_tvalid),
                .s_axis_tready(cmd_tmu0_axis_tready),
                .s_axis_tlast(cmd_xxx_axis_tlast),
                .s_axis_tdata(cmd_xxx_axis_tdata[0 +: ADDR_WIDTH]),

                .m_mem_axi_arid(m_tmu0_axi_arid),
                .m_mem_axi_araddr(m_tmu0_axi_araddr),
                .m_mem_axi_arlen(m_tmu0_axi_arlen),
                .m_mem_axi_arsize(m_tmu0_axi_arsize),
                .m_mem_axi_arburst(m_tmu0_axi_arburst),
                .m_mem_axi_arlock(m_tmu0_axi_arlock),
                .m_mem_axi_arcache(m_tmu0_axi_arcache),
                .m_mem_axi_arprot(m_tmu0_axi_arprot),
                .m_mem_axi_arvalid(m_tmu0_axi_arvalid),
                .m_mem_axi_arready(m_tmu0_axi_arready),
                .m_mem_axi_rid(m_tmu0_axi_rid),
                .m_mem_axi_rdata(m_tmu0_axi_rdata),
                .m_mem_axi_rresp(m_tmu0_axi_rresp),
                .m_mem_axi_rlast(m_tmu0_axi_rlast),
                .m_mem_axi_rvalid(m_tmu0_axi_rvalid),
                .m_mem_axi_rready(m_tmu0_axi_rready),
                .memoryTransactionsPending(tmu0MemoryTransactionsPending)
            );
            defparam pagedMemoryReaderTmu0.DATA_WIDTH = TMU_MEMORY_WIDTH;
            defparam pagedMemoryReaderTmu0.ADDR_WIDTH = ADDR_WIDTH;
            defparam pagedMemoryReaderTmu0.ID_WIDTH = ID_WIDTH;
            defparam pagedMemoryReaderTmu0.PAGE_SIZE = TEXTURE_PAGE_SIZE;

            TextureBuffer textureBufferTMU0 (
                .aclk(aclk),
                .resetn(rstq[7]),

                .s_tr_valid(tr0_valid),
                .s_tr_ready(tr0_ready),
                .s_tr_addr_00(tr0_addr_00),
                .s_tr_addr_01(tr0_addr_01),
                .s_tr_addr_10(tr0_addr_10),
                .s_tr_addr_11(tr0_addr_11),

                .m_tr_valid(tr0_texel_valid),
                .m_tr_ready(tr0_texel_ready),
                .m_tr_texel_00(tr0_texel_00),
                .m_tr_texel_01(tr0_texel_01),
                .m_tr_texel_10(tr0_texel_10),
                .m_tr_texel_11(tr0_texel_11),

                .s_axis_tvalid(axis_tmu0_tvalid),
                .s_axis_tlast(axis_tmu0_tlast),
                .s_axis_tdata(axis_tmu0_tdata)
            );
            defparam textureBufferTMU0.STREAM_WIDTH = TMU_MEMORY_WIDTH;
            defparam textureBufferTMU0.MAX_TEXTURE_SIZE = TEXTURE_BUFFER_MAX_TEXTURE_SIZE;
            defparam textureBufferTMU0.TEXEL_WIDTH = TEXEL_WIDTH;
            defparam textureBufferTMU0.ENABLE_LOD = ENABLE_MIPMAPPING;
        end
    endgenerate

    ////////////////////////////////////////////////////////////////////////////
    // Texture Mapping Unit Buffer 1
    // Memory area where the texture is stored
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire [TEX_ADDR_WIDTH - 1 : 0]   tr1_addr_00;
    wire [TEX_ADDR_WIDTH - 1 : 0]   tr1_addr_01;
    wire [TEX_ADDR_WIDTH - 1 : 0]   tr1_addr_10;
    wire [TEX_ADDR_WIDTH - 1 : 0]   tr1_addr_11;
    wire                            tr1_valid;
    wire                            tr1_ready;
    wire [TEXEL_WIDTH - 1 : 0]      tr1_texel_00;
    wire [TEXEL_WIDTH - 1 : 0]      tr1_texel_01;
    wire [TEXEL_WIDTH - 1 : 0]      tr1_texel_10;
    wire [TEXEL_WIDTH - 1 : 0]      tr1_texel_11;
    wire                            tr1_texel_valid;
    wire                            tr1_texel_ready;
    wire textureCacheEnableTmu1 = ENABLE_TEXTURE_FILTERING &&
        confFeatureEnable[RENDER_CONFIG_FEATURE_ENABLE_TMU1_POS] &&
        ((confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB0_SIZE] == SRC_TEXTURE) ||
         (confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB1_SIZE] == SRC_TEXTURE) ||
         (confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_RGB2_SIZE] == SRC_TEXTURE) ||
         (confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA0_SIZE] == SRC_TEXTURE) ||
         (confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA1_SIZE] == SRC_TEXTURE) ||
         (confTMU1TexEnvConfig[RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_POS +: RENDER_CONFIG_TMU_TEX_ENV_SRC_REG_ALPHA2_SIZE] == SRC_TEXTURE));
    generate
        if (ENABLE_SECOND_TMU)
        begin
            if (ENABLE_TEXTURE_CACHE)
            begin
                TextureReader textureMemoryTMU1 (
                    .aclk(aclk),
                    .resetn(rstq[8]),
                    .enable(textureCacheEnableTmu1),
                    .nearest(!confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS]),

                    .s_tr_valid(tr1_valid),
                    .s_tr_ready(tr1_ready),
                    .s_tr_addr_00(tr1_addr_00),
                    .s_tr_addr_01(tr1_addr_01),
                    .s_tr_addr_10(tr1_addr_10),
                    .s_tr_addr_11(tr1_addr_11),

                    .m_tr_valid(tr1_texel_valid),
                    .m_tr_ready(tr1_texel_ready),
                    .m_tr_texel_00(tr1_texel_00),
                    .m_tr_texel_01(tr1_texel_01),
                    .m_tr_texel_10(tr1_texel_10),
                    .m_tr_texel_11(tr1_texel_11),

                    .s_axis_tvalid(cmd_tmu1_axis_tvalid),
                    .s_axis_tready(cmd_tmu1_axis_tready),
                    .s_axis_tlast(cmd_xxx_axis_tlast),
                    .s_axis_tdata(cmd_xxx_axis_tdata[0 +: ADDR_WIDTH]),

                    .m_axi_arid(m_tmu1_axi_arid),
                    .m_axi_araddr(m_tmu1_axi_araddr),
                    .m_axi_arlen(m_tmu1_axi_arlen),
                    .m_axi_arsize(m_tmu1_axi_arsize),
                    .m_axi_arburst(m_tmu1_axi_arburst),
                    .m_axi_arlock(m_tmu1_axi_arlock),
                    .m_axi_arcache(m_tmu1_axi_arcache),
                    .m_axi_arprot(m_tmu1_axi_arprot),
                    .m_axi_arvalid(m_tmu1_axi_arvalid),
                    .m_axi_arready(m_tmu1_axi_arready),
                    .m_axi_rid(m_tmu1_axi_rid),
                    .m_axi_rdata(m_tmu1_axi_rdata),
                    .m_axi_rresp(m_tmu1_axi_rresp),
                    .m_axi_rlast(m_tmu1_axi_rlast),
                    .m_axi_rvalid(m_tmu1_axi_rvalid),
                    .m_axi_rready(m_tmu1_axi_rready),
                    .memoryTransactionsPending(tmu1MemoryTransactionsPending)
                );
                defparam textureMemoryTMU1.DATA_WIDTH = TMU_MEMORY_WIDTH;
                defparam textureMemoryTMU1.TEXEL_WIDTH = TEXEL_WIDTH;
                defparam textureMemoryTMU1.ID_WIDTH = ID_WIDTH;
                defparam textureMemoryTMU1.ADDR_WIDTH = ADDR_WIDTH;
                defparam textureMemoryTMU1.PAGE_SIZE = TEXTURE_PAGE_SIZE;
                defparam textureMemoryTMU1.CACHE_SIZE = TEXTURE_CACHE_SIZE;

            end
            else
            begin
            wire                                axis_tmu1_tvalid;
            wire                                axis_tmu1_tlast;
            wire  [TMU_MEMORY_WIDTH - 1 : 0]    axis_tmu1_tdata;
            PagedMemoryReader pagedMemoryReaderTmu1 (
                .aclk(aclk),
                .resetn(rstq[9]),

                .m_axis_tvalid(axis_tmu1_tvalid),
                .m_axis_tlast(axis_tmu1_tlast),
                .m_axis_tdata(axis_tmu1_tdata),

                .s_axis_tvalid(cmd_tmu1_axis_tvalid),
                .s_axis_tready(cmd_tmu1_axis_tready),
                .s_axis_tlast(cmd_xxx_axis_tlast),
                .s_axis_tdata(cmd_xxx_axis_tdata[0 +: ADDR_WIDTH]),

                .m_mem_axi_arid(m_tmu1_axi_arid),
                .m_mem_axi_araddr(m_tmu1_axi_araddr),
                .m_mem_axi_arlen(m_tmu1_axi_arlen),
                .m_mem_axi_arsize(m_tmu1_axi_arsize),
                .m_mem_axi_arburst(m_tmu1_axi_arburst),
                .m_mem_axi_arlock(m_tmu1_axi_arlock),
                .m_mem_axi_arcache(m_tmu1_axi_arcache),
                .m_mem_axi_arprot(m_tmu1_axi_arprot),
                .m_mem_axi_arvalid(m_tmu1_axi_arvalid),
                .m_mem_axi_arready(m_tmu1_axi_arready),
                .m_mem_axi_rid(m_tmu1_axi_rid),
                .m_mem_axi_rdata(m_tmu1_axi_rdata),
                .m_mem_axi_rresp(m_tmu1_axi_rresp),
                .m_mem_axi_rlast(m_tmu1_axi_rlast),
                .m_mem_axi_rvalid(m_tmu1_axi_rvalid),
                .m_mem_axi_rready(m_tmu1_axi_rready),
                .memoryTransactionsPending(tmu1MemoryTransactionsPending)
            );
            defparam pagedMemoryReaderTmu1.DATA_WIDTH = TMU_MEMORY_WIDTH;
            defparam pagedMemoryReaderTmu1.ADDR_WIDTH = ADDR_WIDTH;
            defparam pagedMemoryReaderTmu1.ID_WIDTH = ID_WIDTH;
            defparam pagedMemoryReaderTmu1.PAGE_SIZE = TEXTURE_PAGE_SIZE;
            
            TextureBuffer textureBufferTMU1 (
                .aclk(aclk),
                .resetn(rstq[10]),

                .s_tr_valid(tr1_valid),
                .s_tr_ready(tr1_ready),
                .s_tr_addr_00(tr1_addr_00),
                .s_tr_addr_01(tr1_addr_01),
                .s_tr_addr_10(tr1_addr_10),
                .s_tr_addr_11(tr1_addr_11),

                .m_tr_valid(tr1_texel_valid),
                .m_tr_ready(tr1_texel_ready),
                .m_tr_texel_00(tr1_texel_00),
                .m_tr_texel_01(tr1_texel_01),
                .m_tr_texel_10(tr1_texel_10),
                .m_tr_texel_11(tr1_texel_11),

                .s_axis_tvalid(axis_tmu1_tvalid),
                .s_axis_tlast(axis_tmu1_tlast),
                .s_axis_tdata(axis_tmu1_tdata)
            );
            defparam textureBufferTMU1.STREAM_WIDTH = TMU_MEMORY_WIDTH;
            defparam textureBufferTMU1.MAX_TEXTURE_SIZE = TEXTURE_BUFFER_MAX_TEXTURE_SIZE;
            defparam textureBufferTMU1.TEXEL_WIDTH = TEXEL_WIDTH;
            defparam textureBufferTMU1.ENABLE_LOD = ENABLE_MIPMAPPING;
            end
        end
        else
        begin
            assign tmu1MemoryTransactionsPending = 1'b0;
            assign tr1_ready = 1;
            assign tr1_texel_00 = 0;
            assign tr1_texel_01 = 0;
            assign tr1_texel_10 = 0;
            assign tr1_texel_11 = 0;
            assign tr1_texel_valid = 0;

            assign m_tmu1_axi_rready = 1;
            assign m_tmu1_axi_arid = 0;
            assign m_tmu1_axi_araddr = 0;
            assign m_tmu1_axi_arlen = 0;
            assign m_tmu1_axi_arsize = 0;
            assign m_tmu1_axi_arburst = 0;
            assign m_tmu1_axi_arlock = 0;
            assign m_tmu1_axi_arcache = 0;
            assign m_tmu1_axi_arprot = 0;
            assign m_tmu1_axi_arvalid = 0;
            assign cmd_tmu1_axis_tready = 1;
        end
    endgenerate

    ////////////////////////////////////////////////////////////////////////////
    // STEP 0
    // Rasterizing the triangle
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire                            rasterizer_tvalid;
    wire                            rasterizer_tpixel;
    wire                            rasterizer_tready;
    wire                            rasterizer_tlast;
    wire                            rasterizer_tkeep;
    wire [SCREEN_POS_WIDTH - 1 : 0] rasterizer_tbbx;
    wire [SCREEN_POS_WIDTH - 1 : 0] rasterizer_tbby;
    wire [SCREEN_POS_WIDTH - 1 : 0] rasterizer_tspx;
    wire [SCREEN_POS_WIDTH - 1 : 0] rasterizer_tspy;
    wire [INDEX_WIDTH - 1 : 0]      rasterizer_tindex;
    wire [RR_CMD_SIZE - 1 : 0]      rasterizer_tcmd;

    Rasterizer rasterizer (
        .clk(aclk), 
        .reset(!resetn), 

        .rasterizerRunning(rasterizerRunning),
        .startRendering(startRendering & !pixelInPipeline),

        .yOffset(confYOffset[RENDER_CONFIG_Y_POS +: RENDER_CONFIG_Y_SIZE]),
        .xResolution(confRenderResolution[RENDER_CONFIG_X_POS +: SCREEN_POS_WIDTH]),
        .yResolution(confRenderResolution[RENDER_CONFIG_Y_POS +: SCREEN_POS_WIDTH]),

        .bbStart(triangleParams[TRIANGLE_STREAM_BB_START * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .bbEnd(triangleParams[TRIANGLE_STREAM_BB_END * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w0(triangleParams[TRIANGLE_STREAM_INC_W0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w1(triangleParams[TRIANGLE_STREAM_INC_W1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w2(triangleParams[TRIANGLE_STREAM_INC_W2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w0IncX(triangleParams[TRIANGLE_STREAM_INC_W0_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w1IncX(triangleParams[TRIANGLE_STREAM_INC_W1_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w2IncX(triangleParams[TRIANGLE_STREAM_INC_W2_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w0IncY(triangleParams[TRIANGLE_STREAM_INC_W0_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w1IncY(triangleParams[TRIANGLE_STREAM_INC_W1_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
        .w2IncY(triangleParams[TRIANGLE_STREAM_INC_W2_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),

        .m_rr_tvalid(rasterizer_tvalid),
        .m_rr_tpixel(rasterizer_tpixel),
        .m_rr_tready(rasterizer_tready),
        .m_rr_tlast(rasterizer_tlast),
        .m_rr_tkeep(rasterizer_tkeep),
        .m_rr_tbbx(rasterizer_tbbx),
        .m_rr_tbby(rasterizer_tbby),
        .m_rr_tspx(rasterizer_tspx),
        .m_rr_tspy(rasterizer_tspy),
        .m_rr_tindex(rasterizer_tindex),
        .m_rr_tcmd(rasterizer_tcmd)
    );
    defparam rasterizer.X_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam rasterizer.Y_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam rasterizer.INDEX_WIDTH = INDEX_WIDTH;
    defparam rasterizer.LINE_MODE = LINE_MODE;
    defparam rasterizer.LANE_COUNT = LANE_COUNT;
    defparam rasterizer.LANE_ID = LANE_ID;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 1
    // Count accepted rasterizer and clear fragments through each framebuffer
    // broadcast output. These tracks cover the complete render-fragment path.
    ////////////////////////////////////////////////////////////////////////////
    localparam RASTERIZER_CONCAT_WIDTH = (4 * SCREEN_POS_WIDTH) + INDEX_WIDTH + 1 + RR_CMD_SIZE;
    wire [RASTERIZER_CONCAT_WIDTH - 1 : 0] semaphoreRasterizerData;
    wire                                   semaphoreRasterizerValid;
    wire                                   semaphoreRasterizerReady;
    wire                                   semaphoreRasterizerKeep;
    wire                                   semaphoreRasterizerLast;

    assign perfRasterizerStall = rasterizer_tvalid & !rasterizer_tready;
    // TMU busy = texture memory transactions in flight
    assign perfTmu0Active = tmu0MemoryTransactionsPending;
    assign perfTmu1Active = tmu1MemoryTransactionsPending;

    ValueTrack vtTriangle (
        .aclk(aclk),
        .resetn(rstq[11]),

        .sigIncomingValue(rasterizer_tpixel & rasterizer_tvalid & rasterizer_tready),
        .sigOutgoingValue(alrp_tpixel & alrp_tvalid & alrp_tready),
        .valueInPipeline(dataInTriangleInterpolator)
    );

    // This semaphore is used to prevent an overrun of the StreamConcat.
    // An overrun can cause a deadlock in crossbars when reading fragments from the framebuffers.
    // The StreamConcat can carry READ_FIFO_SIZE fragments. In the case (coalescing worsens the problem),
    // where only one framebuffer requests more than READ_FIFO_SIZE fragments, the StreamConcat
    // blocks, which blocks the crossbar and prevents other fragments from reaching the StreamConcat,
    // deadlocking the pipeline. The semaphore ensures that a maximum of READ_FIFO_SIZE fragments are read,
    // so that the StreamConcat will never block.
    StreamSemaphore concatSem (
        .aclk(aclk),
        .resetn(rstq[12]),

        .m_axis_tvalid(semaphoreRasterizerValid),
        .m_axis_tlast(semaphoreRasterizerLast),
        .m_axis_tdata(semaphoreRasterizerData),
        .m_axis_tkeep(semaphoreRasterizerKeep),
        .m_axis_tready(semaphoreRasterizerReady),
    
        .s_axis_tdata({
            rasterizer_tbbx,
            rasterizer_tbby,
            rasterizer_tspx,
            rasterizer_tspy,
            rasterizer_tindex,
            rasterizer_tpixel,
            rasterizer_tcmd
        }),
        .s_axis_tlast(rasterizer_tlast),
        .s_axis_tvalid(rasterizer_tvalid),
        .s_axis_tready(rasterizer_tready),
        .s_axis_tkeep(rasterizer_tkeep),
    
        .sigLock(rasterizer_tpixel & rasterizer_tvalid & rasterizer_tready),
        .sigRelease(fragment_stream_out_tvalid & fragment_stream_out_tready),
        .released()
    );
    defparam concatSem.STREAM_WIDTH = RASTERIZER_CONCAT_WIDTH;
    defparam concatSem.MAX_NUMBER_OF_ELEMENTS = 2 ** READ_FIFO_SIZE;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 2.1
    // First Broadcaster
    // Broadcasts from semaphore to AttributeInterpolator and to second broadcaster
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire [(SCREEN_POS_WIDTH * 2) - 1 : 0]   bc_attr_bbx;
    wire [(SCREEN_POS_WIDTH * 2) - 1 : 0]   bc_attr_bby;
    wire [(SCREEN_POS_WIDTH * 2) - 1 : 0]   bc_attr_spx;
    wire [(SCREEN_POS_WIDTH * 2) - 1 : 0]   bc_attr_spy;
    wire [(INDEX_WIDTH * 2) - 1 : 0]        bc_attr_index;
    wire [ 1 : 0]                           bc_attr_valid;
    wire [ 1 : 0]                           bc_attr_pixel;
    wire [(RR_CMD_SIZE * 2) - 1 : 0]        bc_attr_cmd;
    wire [ 1 : 0]                           bc_attr_last;
    wire [ 1 : 0]                           bc_attr_keep;
    wire [ 1 : 0]                           bc_attr_ready;

    axis_broadcast rasterizerBroadcast (
        .clk(aclk),
        .rst(!resetn),

        .s_axis_tdata(semaphoreRasterizerData),
        .s_axis_tlast(semaphoreRasterizerLast),
        .s_axis_tvalid(semaphoreRasterizerValid),
        .s_axis_tready(semaphoreRasterizerReady),
        .s_axis_tkeep(semaphoreRasterizerKeep),
        .s_axis_tid(),
        .s_axis_tdest(),
        .s_axis_tuser(),

        .m_axis_tdata({
            bc_attr_bbx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_bby[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spy[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_index[1 * INDEX_WIDTH +: INDEX_WIDTH],
            bc_attr_pixel[1],
            bc_attr_cmd[1 * RR_CMD_SIZE +: RR_CMD_SIZE],
            bc_attr_bbx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_bby[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spy[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_index[0 * INDEX_WIDTH +: INDEX_WIDTH],
            bc_attr_pixel[0],
            bc_attr_cmd[0 * RR_CMD_SIZE +: RR_CMD_SIZE]
        }),
        .m_axis_tvalid(bc_attr_valid),
        .m_axis_tready(bc_attr_ready),
        .m_axis_tlast(bc_attr_last),
        .m_axis_tkeep(bc_attr_keep),
        .m_axis_tid(),
        .m_axis_tdest(),
        .m_axis_tuser()
    );
    defparam rasterizerBroadcast.M_COUNT = 2;
    defparam rasterizerBroadcast.DATA_WIDTH = RASTERIZER_CONCAT_WIDTH;
    defparam rasterizerBroadcast.KEEP_ENABLE = 1;
    defparam rasterizerBroadcast.KEEP_WIDTH = 1;
    defparam rasterizerBroadcast.LAST_ENABLE = 1;
    defparam rasterizerBroadcast.ID_ENABLE = 0;
    defparam rasterizerBroadcast.DEST_ENABLE = 0;
    defparam rasterizerBroadcast.USER_ENABLE = 0;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 2.2
    // Second Broadcaster
    // Broadcasts to color, depth, and stencil framebuffers
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    localparam RASTERIZER_FRAMEBUFFER_BROADCAST_WIDTH = (4 * SCREEN_POS_WIDTH) + INDEX_WIDTH + 1;
    wire [(SCREEN_POS_WIDTH * 3) - 1 : 0]   bc2_bbx;
    wire [(SCREEN_POS_WIDTH * 3) - 1 : 0]   bc2_bby;
    wire [(SCREEN_POS_WIDTH * 3) - 1 : 0]   bc2_spx;
    wire [(SCREEN_POS_WIDTH * 3) - 1 : 0]   bc2_spy;
    wire [(INDEX_WIDTH * 3) - 1 : 0]        bc2_index;
    wire [ 2 : 0]                           bc2_valid;
    wire [ 2 : 0]                           bc2_pixel;
    wire [ 2 : 0]                           bc2_last;
    wire [ 2 : 0]                           bc2_keep;
    wire [ 2 : 0]                           bc2_ready;

    assign m_color_araddr = bc2_index[INDEX_WIDTH * 2 +: INDEX_WIDTH];
    assign m_depth_araddr = bc2_index[INDEX_WIDTH * 1 +: INDEX_WIDTH];
    assign m_stencil_araddr = bc2_index[INDEX_WIDTH * 0 +: INDEX_WIDTH];
    assign m_color_arvalid = bc2_valid[2] & confColorBufferEnable;
    assign m_depth_arvalid = bc2_valid[1] & confDepthBufferEnable;
    assign m_stencil_arvalid = bc2_valid[0] & confStencilBufferEnable;
    assign m_color_arlast = bc2_last[2];
    assign m_depth_arlast = bc2_last[1];
    assign m_stencil_arlast = bc2_last[0];
    assign bc2_ready[2] = m_color_arready | !confColorBufferEnable;
    assign bc2_ready[1] = m_depth_arready | !confDepthBufferEnable;
    assign bc2_ready[0] = m_stencil_arready | !confStencilBufferEnable;
    
    wire bc_pixel_ready;
    assign bc_attr_ready[1] = !bc_attr_pixel[1] | bc_pixel_ready;

    axis_broadcast rasterizerBroadcast2 (
        .clk(aclk),
        .rst(!resetn),

        .s_axis_tdata({
            bc_attr_bbx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_bby[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_spy[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc_attr_index[1 * INDEX_WIDTH +: INDEX_WIDTH],
            bc_attr_pixel[1]
        }),
        .s_axis_tlast(bc_attr_last[1]),
        .s_axis_tvalid(bc_attr_valid[1] & bc_attr_pixel[1]),
        .s_axis_tready(bc_pixel_ready),
        .s_axis_tkeep(bc_attr_keep[1]),
        .s_axis_tid(),
        .s_axis_tdest(),
        .s_axis_tuser(),

        .m_axis_tdata({
            bc2_bbx[2 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_bby[2 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spx[2 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spy[2 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_index[2 * INDEX_WIDTH +: INDEX_WIDTH],
            bc2_pixel[2],
            bc2_bbx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_bby[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spx[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spy[1 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_index[1 * INDEX_WIDTH +: INDEX_WIDTH],
            bc2_pixel[1],
            bc2_bbx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_bby[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_spy[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH],
            bc2_index[0 * INDEX_WIDTH +: INDEX_WIDTH],
            bc2_pixel[0]
        }),
        .m_axis_tvalid(bc2_valid),
        .m_axis_tready(bc2_ready),
        .m_axis_tlast(bc2_last),
        .m_axis_tkeep(bc2_keep),
        .m_axis_tid(),
        .m_axis_tdest(),
        .m_axis_tuser()
    );
    defparam rasterizerBroadcast2.M_COUNT = 3;
    defparam rasterizerBroadcast2.DATA_WIDTH = RASTERIZER_FRAMEBUFFER_BROADCAST_WIDTH;
    defparam rasterizerBroadcast2.KEEP_ENABLE = 1;
    defparam rasterizerBroadcast2.KEEP_WIDTH = 1;
    defparam rasterizerBroadcast2.LAST_ENABLE = 1;
    defparam rasterizerBroadcast2.ID_ENABLE = 0;
    defparam rasterizerBroadcast2.DEST_ENABLE = 0;
    defparam rasterizerBroadcast2.USER_ENABLE = 0;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 3
    // Interpolation of attributes
    // Clocks: 33
    ////////////////////////////////////////////////////////////////////////////
    wire                                    alrp_tready;
    wire                                    alrp_tvalid;
    wire                                    alrp_tpixel;
    wire                                    alrp_tlast;
    wire                                    alrp_tkeep;
    wire [SCREEN_POS_WIDTH - 1 : 0]         alrp_tspx;
    wire [SCREEN_POS_WIDTH - 1 : 0]         alrp_tspy;
    wire [INDEX_WIDTH - 1 : 0]              alrp_tindex;
    wire [ATTRIBUTE_SIZE - 1 : 0]           alrp_tdepth_w;
    wire [32 - 1 : 0]                       alrp_tdepth_z;
    wire [32 - 1 : 0]                       alrp_ttexture0_t;
    wire [32 - 1 : 0]                       alrp_ttexture0_s;
    wire [32 - 1 : 0]                       alrp_tmipmap0_t;
    wire [32 - 1 : 0]                       alrp_tmipmap0_s;
    wire [32 - 1 : 0]                       alrp_ttexture1_t;
    wire [32 - 1 : 0]                       alrp_ttexture1_s;
    wire [32 - 1 : 0]                       alrp_tmipmap1_t;
    wire [32 - 1 : 0]                       alrp_tmipmap1_s;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tcolor_a;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tcolor_b;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tcolor_g;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tcolor_r;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tspecular_b;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tspecular_g;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tspecular_r;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0]    alrp_tfog;

    // Credit based decoupling of the attribute interpolator: the interpolator pipeline free-runs (ce = 1)
    // and a FIFO absorbs the backpressure. This removes the huge global stall/CE fanout (~10k sinks).
    localparam ALRP_FIFO_LG = 7;
    localparam ALRP_CREDIT_LIMIT = 64;
    wire alri_in_ready;
    reg  alri_credit;
    (* keep *) reg [16 : 0] alri_credit_v;
    wire  alri_tready;
    wire  alri_tvalid;
    wire  alri_tpixel;
    wire  alri_tlast;
    wire  alri_tkeep;
    wire [SCREEN_POS_WIDTH - 1 : 0] alri_tspx;
    wire [SCREEN_POS_WIDTH - 1 : 0] alri_tspy;
    wire [INDEX_WIDTH - 1 : 0] alri_tindex;
    wire [ATTRIBUTE_SIZE - 1 : 0] alri_tdepth_w;
    wire [32 - 1 : 0] alri_tdepth_z;
    wire [32 - 1 : 0] alri_ttexture0_t;
    wire [32 - 1 : 0] alri_ttexture0_s;
    wire [32 - 1 : 0] alri_tmipmap0_t;
    wire [32 - 1 : 0] alri_tmipmap0_s;
    wire [32 - 1 : 0] alri_ttexture1_t;
    wire [32 - 1 : 0] alri_ttexture1_s;
    wire [32 - 1 : 0] alri_tmipmap1_t;
    wire [32 - 1 : 0] alri_tmipmap1_s;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tcolor_a;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tcolor_b;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tcolor_g;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tcolor_r;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tspecular_b;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tspecular_g;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tspecular_r;
    wire [COLOR_SUB_PIXEL_WIDTH - 1 : 0] alri_tfog;
    assign alri_tready = 1'b1;
    localparam ALRP_BW = 1 + 1 + 1 + SCREEN_POS_WIDTH + SCREEN_POS_WIDTH + INDEX_WIDTH + ATTRIBUTE_SIZE + 32 + 32 + 32 + 32 + 32 + 32 + 32 + 32 + 32 + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH + COLOR_SUB_PIXEL_WIDTH;   // + fog factor (constant 0 without ENABLE_VERTEX_FOG)
    generate
        if (!ENABLE_RASTERIZER_FLOAT_INTERPOLATION)
        begin
            AttributeInterpolatorX attributeInterpolator (
                .aclk(aclk),
                .resetn(rstq[13]),

                .s_attrb_tready(alri_in_ready),
                .s_attrb_tvalid(bc_attr_valid[0] & alri_credit),
                .s_attrb_tvalid_v({17{bc_attr_valid[0]}} & alri_credit_v),
                .s_attrb_tlast(bc_attr_last[0]),
                .s_attrb_tkeep(bc_attr_keep[0]),
                .s_attrb_tspx(bc_attr_spx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tspy(bc_attr_spy[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tindex(bc_attr_index[0 * INDEX_WIDTH +: INDEX_WIDTH]),
                .s_attrb_tpixel(bc_attr_pixel[0]),
                .s_attrb_tcmd(bc_attr_cmd[0 +: RR_CMD_SIZE]),

                .tex0_r(triangleTexRParams[0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_r_inc_x(triangleTexRParams[1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_r_inc_y(triangleTexRParams[2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r(triangleTexRParams[3 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r_inc_x(triangleTexRParams[4 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r_inc_y(triangleTexRParams[5 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_enable_3d(ENABLE_TEXTURE_3D && confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]),
                .tex1_enable_3d(ENABLE_TEXTURE_3D && ENABLE_SECOND_TMU && confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]),
                .tex0_enable_cube(ENABLE_CUBE_MAP && confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]
                    && (confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE] == RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE)),
                .tex1_enable_cube(ENABLE_CUBE_MAP && ENABLE_SECOND_TMU && confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]
                    && (confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE] == RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE)),
                .tex0_s(triangleParams[TRIANGLE_STREAM_INC_TEX0_S * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t(triangleParams[TRIANGLE_STREAM_INC_TEX0_T * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_s_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_S_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_T_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_s_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_S_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_T_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s(triangleParams[TRIANGLE_STREAM_INC_TEX1_S * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t(triangleParams[TRIANGLE_STREAM_INC_TEX1_T * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_S_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_T_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_S_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_T_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w_inc_x(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w_inc_y(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z_inc_x(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z_inc_y(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r(triangleParams[TRIANGLE_STREAM_INC_COLOR_R * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_R_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_R_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g(triangleParams[TRIANGLE_STREAM_INC_COLOR_G * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_G_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_G_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b(triangleParams[TRIANGLE_STREAM_INC_COLOR_B * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_B_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_B_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a(triangleParams[TRIANGLE_STREAM_INC_COLOR_A * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_A_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_A_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r(triangleSpecularParams[0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g(triangleSpecularParams[1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b(triangleSpecularParams[2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r_inc_x(triangleSpecularParams[3 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g_inc_x(triangleSpecularParams[4 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b_inc_x(triangleSpecularParams[5 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r_inc_y(triangleSpecularParams[6 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g_inc_y(triangleSpecularParams[7 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b_inc_y(triangleSpecularParams[8 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .fog(triangleFogParams[0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .fog_inc_x(triangleFogParams[1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .fog_inc_y(triangleFogParams[2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),

                .m_attrb_tready(alri_tready),
                .m_attrb_tvalid(alri_tvalid),
                .m_attrb_tpixel(alri_tpixel),
                .m_attrb_tlast(alri_tlast),
                .m_attrb_tkeep(alri_tkeep),
                .m_attrb_tspx(alri_tspx),
                .m_attrb_tspy(alri_tspy),
                .m_attrb_tindex(alri_tindex),
                .m_attrb_tdepth_w(alri_tdepth_w),
                .m_attrb_tdepth_z(alri_tdepth_z),
                .m_attrb_ttexture0_t(alri_ttexture0_t),
                .m_attrb_ttexture0_s(alri_ttexture0_s),
                .m_attrb_tmipmap0_t(alri_tmipmap0_t),
                .m_attrb_tmipmap0_s(alri_tmipmap0_s),
                .m_attrb_ttexture1_t(alri_ttexture1_t),
                .m_attrb_ttexture1_s(alri_ttexture1_s),
                .m_attrb_tmipmap1_t(alri_tmipmap1_t),
                .m_attrb_tmipmap1_s(alri_tmipmap1_s),
                .m_attrb_tcolor_a(alri_tcolor_a),
                .m_attrb_tcolor_b(alri_tcolor_b),
                .m_attrb_tcolor_g(alri_tcolor_g),
                .m_attrb_tcolor_r(alri_tcolor_r),
                .m_attrb_tspecular_b(alri_tspecular_b),
                .m_attrb_tspecular_g(alri_tspecular_g),
                .m_attrb_tspecular_r(alri_tspecular_r),
                .m_attrb_tfog(alri_tfog)
            );
            defparam attributeInterpolator.ENABLE_VERTEX_FOG = ENABLE_VERTEX_FOG;
            defparam attributeInterpolator.INDEX_WIDTH = INDEX_WIDTH;
            defparam attributeInterpolator.SCREEN_POS_WIDTH = SCREEN_POS_WIDTH;
            defparam attributeInterpolator.ENABLE_LOD_CALC = ENABLE_MIPMAPPING;
            defparam attributeInterpolator.ENABLE_SECOND_TMU = ENABLE_SECOND_TMU;
            defparam attributeInterpolator.CALC_PRECISION = RASTERIZER_FIXPOINT_PRECISION;
            defparam attributeInterpolator.ENABLE_SEPARATE_SPECULAR = ENABLE_SEPARATE_SPECULAR;
            defparam attributeInterpolator.ENABLE_TEXTURE_3D = ENABLE_TEXTURE_3D;
            defparam attributeInterpolator.ENABLE_CUBE_MAP = ENABLE_CUBE_MAP;
        end
        else
        begin
            wire                            ftx_tready;
            wire                            ftx_tvalid;
            wire                            ftx_tpixel;
            wire                            ftx_tlast;
            wire                            ftx_tkeep;
            wire [SCREEN_POS_WIDTH - 1 : 0] ftx_tspx;
            wire [SCREEN_POS_WIDTH - 1 : 0] ftx_tspy;
            wire [INDEX_WIDTH - 1 : 0]      ftx_tindex;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tdepth_w;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tdepth_z;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_ttexture0_t;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_ttexture0_s;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tmipmap0_t;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tmipmap0_s;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_ttexture1_t;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_ttexture1_s;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tmipmap1_t;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tmipmap1_s;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tcolor_a;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tcolor_b;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tcolor_g;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tcolor_r;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tspecular_b;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tspecular_g;
            wire [ATTRIBUTE_SIZE - 1 : 0]   ftx_tspecular_r;

            AttributeInterpolator attributeInterpolator (
                .aclk(aclk),
                .resetn(rstq[14]),

                .s_attrb_tready(alri_in_ready),
                .s_attrb_tvalid(bc_attr_valid[0] & alri_credit),
                .s_attrb_tpixel(bc_attr_pixel[0]),
                .s_attrb_tlast(bc_attr_last[0]),
                .s_attrb_tkeep(bc_attr_keep[0]),
                .s_attrb_tbbx(bc_attr_bbx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tbby(bc_attr_bby[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tspx(bc_attr_spx[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tspy(bc_attr_spy[0 * SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
                .s_attrb_tindex(bc_attr_index[0 * INDEX_WIDTH +: INDEX_WIDTH]),

                .tex0_r(triangleTexRParams[0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_r_inc_x(triangleTexRParams[1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_r_inc_y(triangleTexRParams[2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r(triangleTexRParams[3 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r_inc_x(triangleTexRParams[4 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_r_inc_y(triangleTexRParams[5 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_enable_3d(ENABLE_TEXTURE_3D && confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]),
                .tex1_enable_3d(ENABLE_TEXTURE_3D && ENABLE_SECOND_TMU && confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]),
                .tex0_enable_cube(ENABLE_CUBE_MAP && confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]
                    && (confTMU0TextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE] == RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE)),
                .tex1_enable_cube(ENABLE_CUBE_MAP && ENABLE_SECOND_TMU && confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]
                    && (confTMU1TextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE] == RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE)),
                .tex0_s(triangleParams[TRIANGLE_STREAM_INC_TEX0_S * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t(triangleParams[TRIANGLE_STREAM_INC_TEX0_T * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_s_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_S_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_T_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_s_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_S_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_t_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_T_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex0_q_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX0_Q_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s(triangleParams[TRIANGLE_STREAM_INC_TEX1_S * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t(triangleParams[TRIANGLE_STREAM_INC_TEX1_T * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_S_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_T_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q_inc_x(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_s_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_S_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_t_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_T_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .tex1_q_inc_y(triangleParams[TRIANGLE_STREAM_INC_TEX1_Q_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w_inc_x(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_w_inc_y(triangleParams[TRIANGLE_STREAM_INC_DEPTH_W_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z_inc_x(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .depth_z_inc_y(triangleParams[TRIANGLE_STREAM_INC_DEPTH_Z_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r(triangleParams[TRIANGLE_STREAM_INC_COLOR_R * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_R_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_r_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_R_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g(triangleParams[TRIANGLE_STREAM_INC_COLOR_G * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_G_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_g_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_G_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b(triangleParams[TRIANGLE_STREAM_INC_COLOR_B * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_B_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_b_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_B_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a(triangleParams[TRIANGLE_STREAM_INC_COLOR_A * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a_inc_x(triangleParams[TRIANGLE_STREAM_INC_COLOR_A_X * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .color_a_inc_y(triangleParams[TRIANGLE_STREAM_INC_COLOR_A_Y * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r(triangleSpecularParams[0 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g(triangleSpecularParams[1 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b(triangleSpecularParams[2 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r_inc_x(triangleSpecularParams[3 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g_inc_x(triangleSpecularParams[4 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b_inc_x(triangleSpecularParams[5 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_r_inc_y(triangleSpecularParams[6 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_g_inc_y(triangleSpecularParams[7 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),
                .specular_b_inc_y(triangleSpecularParams[8 * TRIANGLE_STREAM_PARAM_SIZE +: TRIANGLE_STREAM_PARAM_SIZE]),

                .m_attrb_tready(ftx_tready),
                .m_attrb_tvalid(ftx_tvalid),
                .m_attrb_tpixel(ftx_tpixel),
                .m_attrb_tlast(ftx_tlast),
                .m_attrb_tkeep(ftx_tkeep),
                .m_attrb_tspx(ftx_tspx),
                .m_attrb_tspy(ftx_tspy),
                .m_attrb_tindex(ftx_tindex),
                .m_attrb_tdepth_w(ftx_tdepth_w),
                .m_attrb_tdepth_z(ftx_tdepth_z),
                .m_attrb_ttexture0_t(ftx_ttexture0_t),
                .m_attrb_ttexture0_s(ftx_ttexture0_s),
                .m_attrb_tmipmap0_t(ftx_tmipmap0_t),
                .m_attrb_tmipmap0_s(ftx_tmipmap0_s),
                .m_attrb_ttexture1_t(ftx_ttexture1_t),
                .m_attrb_ttexture1_s(ftx_ttexture1_s),
                .m_attrb_tmipmap1_t(ftx_tmipmap1_t),
                .m_attrb_tmipmap1_s(ftx_tmipmap1_s),
                .m_attrb_tcolor_a(ftx_tcolor_a),
                .m_attrb_tcolor_b(ftx_tcolor_b),
                .m_attrb_tcolor_g(ftx_tcolor_g),
                .m_attrb_tcolor_r(ftx_tcolor_r),
                .m_attrb_tspecular_b(ftx_tspecular_b),
                .m_attrb_tspecular_g(ftx_tspecular_g),
                .m_attrb_tspecular_r(ftx_tspecular_r)
            );
            defparam attributeInterpolator.RASTERIZER_FLOAT_PRECISION = RASTERIZER_FLOAT_PRECISION;
            defparam attributeInterpolator.INDEX_WIDTH = INDEX_WIDTH;
            defparam attributeInterpolator.SCREEN_POS_WIDTH = SCREEN_POS_WIDTH;
            defparam attributeInterpolator.ENABLE_LOD_CALC = ENABLE_MIPMAPPING;
            defparam attributeInterpolator.ENABLE_SECOND_TMU = ENABLE_SECOND_TMU;
            defparam attributeInterpolator.ENABLE_SEPARATE_SPECULAR = ENABLE_SEPARATE_SPECULAR;
            defparam attributeInterpolator.ENABLE_TEXTURE_3D = ENABLE_TEXTURE_3D;
            defparam attributeInterpolator.ENABLE_CUBE_MAP = ENABLE_CUBE_MAP;

            AttributeF2XConverter af2x (
                .aclk(aclk),
                .resetn(rstq[15]),

                .s_ftx_tready(ftx_tready),
                .s_ftx_tvalid(ftx_tvalid),
                .s_ftx_tpixel(ftx_tpixel),
                .s_ftx_tlast(ftx_tlast),
                .s_ftx_tkeep(ftx_tkeep),
                .s_ftx_tspx(ftx_tspx),
                .s_ftx_tspy(ftx_tspy),
                .s_ftx_tindex(ftx_tindex),
                .s_ftx_tdepth_w(ftx_tdepth_w),
                .s_ftx_tdepth_z(ftx_tdepth_z),
                .s_ftx_ttexture0_t(ftx_ttexture0_t),
                .s_ftx_ttexture0_s(ftx_ttexture0_s),
                .s_ftx_tmipmap0_t(ftx_tmipmap0_t),
                .s_ftx_tmipmap0_s(ftx_tmipmap0_s),
                .s_ftx_ttexture1_t(ftx_ttexture1_t),
                .s_ftx_ttexture1_s(ftx_ttexture1_s),
                .s_ftx_tmipmap1_t(ftx_tmipmap1_t),
                .s_ftx_tmipmap1_s(ftx_tmipmap1_s),
                .s_ftx_tcolor_a(ftx_tcolor_a),
                .s_ftx_tcolor_b(ftx_tcolor_b),
                .s_ftx_tcolor_g(ftx_tcolor_g),
                .s_ftx_tcolor_r(ftx_tcolor_r),
                .s_ftx_tspecular_b(ftx_tspecular_b),
                .s_ftx_tspecular_g(ftx_tspecular_g),
                .s_ftx_tspecular_r(ftx_tspecular_r),

                .m_ftx_tready(alri_tready),
                .m_ftx_tvalid(alri_tvalid),
                .m_ftx_tpixel(alri_tpixel),
                .m_ftx_tlast(alri_tlast),
                .m_ftx_tkeep(alri_tkeep),
                .m_ftx_tspx(alri_tspx),
                .m_ftx_tspy(alri_tspy),
                .m_ftx_tindex(alri_tindex),
                .m_ftx_tdepth_w(alri_tdepth_w),
                .m_ftx_tdepth_z(alri_tdepth_z),
                .m_ftx_ttexture0_t(alri_ttexture0_t),
                .m_ftx_ttexture0_s(alri_ttexture0_s),
                .m_ftx_tmipmap0_t(alri_tmipmap0_t),
                .m_ftx_tmipmap0_s(alri_tmipmap0_s),
                .m_ftx_ttexture1_t(alri_ttexture1_t),
                .m_ftx_ttexture1_s(alri_ttexture1_s),
                .m_ftx_tmipmap1_t(alri_tmipmap1_t),
                .m_ftx_tmipmap1_s(alri_tmipmap1_s),
                .m_ftx_tcolor_a(alri_tcolor_a),
                .m_ftx_tcolor_b(alri_tcolor_b),
                .m_ftx_tcolor_g(alri_tcolor_g),
                .m_ftx_tcolor_r(alri_tcolor_r),
                .m_ftx_tspecular_b(alri_tspecular_b),
                .m_ftx_tspecular_g(alri_tspecular_g),
                .m_ftx_tspecular_r(alri_tspecular_r)
            );
            assign alri_tfog = 0;   // vertex fog only on the fixed point interpolator
            defparam af2x.INDEX_WIDTH = INDEX_WIDTH;
            defparam af2x.SCREEN_POS_WIDTH = SCREEN_POS_WIDTH;
            defparam af2x.ENABLE_LOD_CALC = ENABLE_MIPMAPPING;
            defparam af2x.ENABLE_TEXTURE_3D = ENABLE_TEXTURE_3D;
            defparam af2x.ENABLE_SECOND_TMU = ENABLE_SECOND_TMU;
            defparam af2x.ENABLE_SEPARATE_SPECULAR = ENABLE_SEPARATE_SPECULAR;
            defparam af2x.SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH;
            defparam af2x.DEPTH_WIDTH = DEPTH_WIDTH;
        end
    endgenerate
    wire [ALRP_FIFO_LG : 0] alrp_fifo_fill;
    wire alrp_fifo_empty;
    wire [ALRP_BW - 1 : 0] alrp_fifo_data;
    always @(posedge aclk)
        alri_credit <= resetn && (alrp_fifo_fill < ALRP_CREDIT_LIMIT);
    genvar acv;
    generate for (acv = 0; acv < 17; acv = acv + 1) begin : alri_credit_copy
        (* keep *) reg c;
        (* keep *) always @(posedge aclk)
            c <= resetn && (alrp_fifo_fill < ALRP_CREDIT_LIMIT);
        always @(*) alri_credit_v[acv] = c;
    end endgenerate
    assign bc_attr_ready[0] = alri_credit;
    sfifo #(
        .BW(ALRP_BW),
        .LGFLEN(ALRP_FIFO_LG),
        .OPT_ASYNC_READ(1'b0)
    ) alrpFifo (
        .i_clk(aclk),
        .i_reset(!resetn),
        .i_wr(alri_tvalid),
        .i_data({ alri_tpixel, alri_tlast, alri_tkeep, alri_tspx, alri_tspy, alri_tindex, alri_tdepth_w, alri_tdepth_z, alri_ttexture0_t, alri_ttexture0_s, alri_tmipmap0_t, alri_tmipmap0_s, alri_ttexture1_t, alri_ttexture1_s, alri_tmipmap1_t, alri_tmipmap1_s, alri_tcolor_a, alri_tcolor_b, alri_tcolor_g, alri_tcolor_r, alri_tspecular_b, alri_tspecular_g, alri_tspecular_r, alri_tfog }),
        .o_full(),
        .o_fill(alrp_fifo_fill),
        .i_rd(alrp_tready),
        .o_data(alrp_fifo_data),
        .o_empty(alrp_fifo_empty)
    );
    assign alrp_tvalid = !alrp_fifo_empty;
    assign { alrp_tpixel, alrp_tlast, alrp_tkeep, alrp_tspx, alrp_tspy, alrp_tindex, alrp_tdepth_w, alrp_tdepth_z, alrp_ttexture0_t, alrp_ttexture0_s, alrp_tmipmap0_t, alrp_tmipmap0_s, alrp_ttexture1_t, alrp_ttexture1_s, alrp_tmipmap1_t, alrp_tmipmap1_s, alrp_tcolor_a, alrp_tcolor_b, alrp_tcolor_g, alrp_tcolor_r, alrp_tspecular_b, alrp_tspecular_g, alrp_tspecular_r, alrp_tfog } = alrp_fifo_data;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 4
    // Texturing triangle, fogging
    // Clocks: 30
    ////////////////////////////////////////////////////////////////////////////
    wire                                        framebuffer_tready;
    wire [(COLOR_SUB_PIXEL_WIDTH * 4) - 1 : 0]  framebuffer_tfragmentColor;
    wire [INDEX_WIDTH - 1 : 0]                  framebuffer_tindex;
    wire [SCREEN_POS_WIDTH - 1 : 0]             framebuffer_tscreenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]             framebuffer_tscreenPosY;
    wire [31 : 0]                               framebuffer_tdepth;
    wire                                        framebuffer_tvalid;
    wire                                        framebuffer_tlast;
    wire                                        framebuffer_tkeep;

    PixelPipeline pixelPipeline (    
        .aclk(aclk),
        .resetn(rstq[16]),

        .s_fog_lut_axis_tvalid(cmd_fog_axis_tvalid),
        .s_fog_lut_axis_tready(cmd_fog_axis_tready),
        .s_fog_lut_axis_tlast(cmd_xxx_axis_tlast),
        .s_fog_lut_axis_tdata(cmd_xxx_axis_tdata[0 +: 32]),
        .s_fp_axis_tvalid(cmd_fp_axis_tvalid),
        .s_fp_axis_tready(cmd_fp_axis_tready),
        .s_fp_axis_tdata(cmd_xxx_axis_tdata[0 +: 32]),

        .confFeatureEnable(confFeatureEnable),
        .confFragmentPipelineConfig(confFragmentPipelineConfig),
        .confFragmentPipelineFogColor(confFragmentPipelineFogColor),
        .confStencilBufferConfig(confStencilBufferConfig),
        .confTMU0TexEnvConfig(confTMU0TexEnvConfig),
        .confTMU0TextureConfig(confTMU0TextureConfig),
        .confTMU0TextureConfig2(confTMU0TextureConfig2),
        .confTMU0TexEnvColor(confTMU0TexEnvColor),
        .confTMU1TexEnvConfig(confTMU1TexEnvConfig),
        .confTMU1TextureConfig(confTMU1TextureConfig),
        .confTMU1TextureConfig2(confTMU1TextureConfig2),
        .confTMU1TexEnvColor(confTMU1TexEnvColor),

        .s_attrb_tready(alrp_tready),
        // Memory requests are only executed for valid pixels.
        // This pipeline does not need to be executed, when no pixels are available.
        // Reduces the number of texture lookups.
        .s_attrb_tvalid(alrp_tvalid & alrp_tpixel),
        .s_attrb_tlast(alrp_tlast),
        .s_attrb_tkeep(alrp_tkeep),
        .s_attrb_tspx(alrp_tspx),
        .s_attrb_tspy(alrp_tspy),
        .s_attrb_tindex(alrp_tindex),
        .s_attrb_tdepth_w(alrp_tdepth_w),
        .s_attrb_tdepth_z(alrp_tdepth_z),
        .s_attrb_ttexture0_t(alrp_ttexture0_t),
        .s_attrb_ttexture0_s(alrp_ttexture0_s),
        .s_attrb_tmipmap0_t(alrp_tmipmap0_t),
        .s_attrb_tmipmap0_s(alrp_tmipmap0_s),
        .s_attrb_ttexture1_t(alrp_ttexture1_t),
        .s_attrb_ttexture1_s(alrp_ttexture1_s),
        .s_attrb_tmipmap1_t(alrp_tmipmap1_t),
        .s_attrb_tmipmap1_s(alrp_tmipmap1_s),
        .s_attrb_tcolor_a(alrp_tcolor_a),
        .s_attrb_tcolor_b(alrp_tcolor_b),
        .s_attrb_tcolor_g(alrp_tcolor_g),
        .s_attrb_tcolor_r(alrp_tcolor_r),
        .s_attrb_tspecular_b(alrp_tspecular_b),
        .s_attrb_tspecular_g(alrp_tspecular_g),
        .s_attrb_tspecular_r(alrp_tspecular_r),
        .s_attrb_tfog(alrp_tfog),

        .m_tr0_valid(tr0_valid),
        .m_tr0_ready(tr0_ready),
        .m_tr0_addr_00(tr0_addr_00),
        .m_tr0_addr_01(tr0_addr_01),
        .m_tr0_addr_10(tr0_addr_10),
        .m_tr0_addr_11(tr0_addr_11),

        .s_tr0_valid(tr0_texel_valid),
        .s_tr0_ready(tr0_texel_ready),
        .s_tr0_texel_00(tr0_texel_00),
        .s_tr0_texel_01(tr0_texel_01),
        .s_tr0_texel_10(tr0_texel_10),
        .s_tr0_texel_11(tr0_texel_11),

        .m_tr1_valid(tr1_valid),
        .m_tr1_ready(tr1_ready),
        .m_tr1_addr_00(tr1_addr_00),
        .m_tr1_addr_01(tr1_addr_01),
        .m_tr1_addr_10(tr1_addr_10),
        .m_tr1_addr_11(tr1_addr_11),

        .s_tr1_valid(tr1_texel_valid),
        .s_tr1_ready(tr1_texel_ready),
        .s_tr1_texel_00(tr1_texel_00),
        .s_tr1_texel_01(tr1_texel_01),
        .s_tr1_texel_10(tr1_texel_10),
        .s_tr1_texel_11(tr1_texel_11),

        .m_frag_tready(framebuffer_tready),
        .m_frag_tvalid(framebuffer_tvalid),
        .m_frag_tlast(framebuffer_tlast),
        .m_frag_tkeep(framebuffer_tkeep),
        .m_frag_tfragmentColor(framebuffer_tfragmentColor),
        .m_frag_tdepth(framebuffer_tdepth),
        .m_frag_tindex(framebuffer_tindex),
        .m_frag_tscreenPosX(framebuffer_tscreenPosX),
        .m_frag_tscreenPosY(framebuffer_tscreenPosY)
    );
    defparam pixelPipeline.INDEX_WIDTH = INDEX_WIDTH;
    defparam pixelPipeline.SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH;
    defparam pixelPipeline.SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_CALC_PRECISION;
    defparam pixelPipeline.TEXEL_WIDTH = TEXEL_WIDTH;
    defparam pixelPipeline.ENABLE_SECOND_TMU = ENABLE_SECOND_TMU;
    defparam pixelPipeline.SCREEN_POS_WIDTH = SCREEN_POS_WIDTH;
    defparam pixelPipeline.ENABLE_LOD_CALC = ENABLE_MIPMAPPING;
    defparam pixelPipeline.ENABLE_TEXTURE_3D = ENABLE_TEXTURE_3D;
    defparam pixelPipeline.ENABLE_TEXTURE_FILTERING = ENABLE_TEXTURE_FILTERING;
    defparam pixelPipeline.ENABLE_FOG = ENABLE_FOG;
    defparam pixelPipeline.ENABLE_SEPARATE_SPECULAR = ENABLE_SEPARATE_SPECULAR;
    defparam pixelPipeline.ENABLE_VERTEX_FOG = ENABLE_VERTEX_FOG;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 5
    // Concatinates the stream from the pixel pipeline and from the framebuffers
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    localparam FRAGMENT_STREAM_WIDTH = (COLOR_SUB_PIXEL_WIDTH * 4) + 32 + INDEX_WIDTH + (SCREEN_POS_WIDTH * 2) + 1 + 1;

    wire fragment_stream_out_tvalid;
    wire fragment_stream_out_tready;
    wire [(FRAGMENT_STREAM_WIDTH + PIXEL_WIDTH + DEPTH_WIDTH + STENCIL_WIDTH) - 1 : 0] fragment_stream_out_tdata;

    StreamConcatFifo streamConcatFifo (
        .aclk(aclk),
        .resetn(rstq[17]),

        .s_stream0_tenable(1'b1),
        .s_stream0_tvalid(framebuffer_tvalid),
        .s_stream0_tdata({ 
            framebuffer_tkeep,
            framebuffer_tlast,
            framebuffer_tscreenPosY,
            framebuffer_tscreenPosX,
            framebuffer_tindex,
            framebuffer_tdepth, 
            framebuffer_tfragmentColor 
        }),
        .s_stream0_tready(framebuffer_tready),

        .s_stream1_tenable(confColorBufferEnable),
        .s_stream1_tvalid(m_color_rvalid),
        .s_stream1_tdata(m_color_rdata),
        .s_stream1_tready(m_color_rready),

        .s_stream2_tenable(confDepthBufferEnable),
        .s_stream2_tvalid(m_depth_rvalid),
        .s_stream2_tdata(m_depth_rdata),
        .s_stream2_tready(m_depth_rready),

        .s_stream3_tenable(confStencilBufferEnable),
        .s_stream3_tvalid(m_stencil_rvalid),
        .s_stream3_tdata(m_stencil_rdata),
        .s_stream3_tready(m_stencil_rready),

        .m_stream_tvalid(fragment_stream_out_tvalid),
        .m_stream_tdata(fragment_stream_out_tdata),
        .m_stream_tready(fragment_stream_out_tready)
    );
    defparam streamConcatFifo.FIFO_DEPTH0_POW2 = (ENABLE_READ_FIFO == 1) ? READ_FIFO_SIZE : 1;
    defparam streamConcatFifo.FIFO_DEPTH1_POW2 = (ENABLE_READ_FIFO == 1) ? READ_FIFO_SIZE : 1;
    defparam streamConcatFifo.FIFO_DEPTH2_POW2 = (ENABLE_READ_FIFO == 1) ? READ_FIFO_SIZE : 1;
    defparam streamConcatFifo.FIFO_DEPTH3_POW2 = (ENABLE_READ_FIFO == 1) ? READ_FIFO_SIZE : 1;
    defparam streamConcatFifo.STREAM0_WIDTH = FRAGMENT_STREAM_WIDTH;
    defparam streamConcatFifo.STREAM1_WIDTH = PIXEL_WIDTH;
    defparam streamConcatFifo.STREAM2_WIDTH = DEPTH_WIDTH;
    defparam streamConcatFifo.STREAM3_WIDTH = STENCIL_WIDTH;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 6
    // Access framebuffer, blend, test and save pixel in framebuffer
    // Clocks: 4
    ////////////////////////////////////////////////////////////////////////////
    wire [INDEX_WIDTH - 1 : 0]      framebuffer_pfp_waddr;
    wire                            framebuffer_pfp_wvalid;
    wire                            framebuffer_pfp_wlast;
    wire                            framebuffer_pfp_wready;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_pfp_wscreenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_pfp_wscreenPosY;

    wire [PIXEL_WIDTH - 1 : 0]      framebuffer_pfp_color_wdata;
    wire                            framebuffer_pfp_color_wstrb;

    wire [DEPTH_WIDTH - 1 : 0]      framebuffer_pfp_depth_wdata;
    wire                            framebuffer_pfp_depth_wstrb;

    wire [STENCIL_WIDTH - 1 : 0]    framebuffer_pfp_stencil_wdata;
    wire                            framebuffer_pfp_stencil_wstrb;

    PerFragmentPipeline perFragmentPipeline (
        .aclk(aclk),
        .resetn(rstq[18]),

        .conf(confFragmentPipelineConfig),
        .confFeatureEnable(confFeatureEnable),
        .confStencilBufferConfig(confStencilBufferConfig),
        .confOcclusionQuery(confOcclusionQuery),
        .confBlendSeparate(confBlendSeparate),
        .querySamplesPassed(querySamplesPassed),
        .queryId(queryId),
        .confBlendColor(confFragmentPipelineBlendColor),

        .s_frag_tready(fragment_stream_out_tready),
        .s_frag_tlast(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) + 32 + INDEX_WIDTH + (SCREEN_POS_WIDTH * 2) +: 1]),
        .s_frag_tkeep(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) + 32 + INDEX_WIDTH + (SCREEN_POS_WIDTH * 2) + 1 +: 1]),
        .s_frag_tvalid(fragment_stream_out_tvalid),
        .s_frag_tcolor(fragment_stream_out_tdata[0 +: (COLOR_SUB_PIXEL_WIDTH * 4)]),
        .s_frag_tdepth(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) +: 32]),
        .s_frag_tindex(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) + 32 +: INDEX_WIDTH]),
        .s_frag_tscreenPosX(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) + 32 + INDEX_WIDTH +: SCREEN_POS_WIDTH]),
        .s_frag_tscreenPosY(fragment_stream_out_tdata[(COLOR_SUB_PIXEL_WIDTH * 4) + 32 + INDEX_WIDTH + SCREEN_POS_WIDTH +: SCREEN_POS_WIDTH]),
        .s_frag_tdestinationColor(fragment_stream_out_tdata[FRAGMENT_STREAM_WIDTH +: PIXEL_WIDTH]),
        .s_frag_tdestinationDepth(fragment_stream_out_tdata[FRAGMENT_STREAM_WIDTH + PIXEL_WIDTH +: DEPTH_WIDTH]),
        .s_frag_tdestinationStencil(fragment_stream_out_tdata[FRAGMENT_STREAM_WIDTH + PIXEL_WIDTH + DEPTH_WIDTH +: STENCIL_WIDTH]),

        .m_frag_tready(framebuffer_pfp_wready),
        .m_frag_taddr(framebuffer_pfp_waddr),
        .m_frag_tvalid(framebuffer_pfp_wvalid),
        .m_frag_tlast(framebuffer_pfp_wlast),
        .m_frag_tscreenPosX(framebuffer_pfp_wscreenPosX),
        .m_frag_tscreenPosY(framebuffer_pfp_wscreenPosY),
        
        .m_frag_color_tdata(framebuffer_pfp_color_wdata),
        .m_frag_color_tstrb(framebuffer_pfp_color_wstrb),

        .m_frag_depth_tdata(framebuffer_pfp_depth_wdata),
        .m_frag_depth_tstrb(framebuffer_pfp_depth_wstrb),

        .m_frag_stencil_tdata(framebuffer_pfp_stencil_wdata),
        .m_frag_stencil_tstrb(framebuffer_pfp_stencil_wstrb)
    );
    defparam perFragmentPipeline.FRAMEBUFFER_INDEX_WIDTH = INDEX_WIDTH;
    defparam perFragmentPipeline.SCREEN_POS_WIDTH = SCREEN_POS_WIDTH;
    defparam perFragmentPipeline.DEPTH_WIDTH = DEPTH_WIDTH;
    defparam perFragmentPipeline.STENCIL_WIDTH = STENCIL_WIDTH;
    defparam perFragmentPipeline.SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH;
    defparam perFragmentPipeline.SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_CALC_PRECISION;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 7
    // Framebuffer clear and muxing between clear and the rasterizer
    // Clocks: n/a
    ////////////////////////////////////////////////////////////////////////////
    wire                            framebuffer_clear_wvalid;
    wire                            framebuffer_clear_wlast;
    wire                            framebuffer_clear_wready;
    wire [INDEX_WIDTH - 1 : 0]      framebuffer_clear_waddr;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_clear_wscreenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_clear_wscreenPosY;
    wire [PIXEL_WIDTH - 1 : 0]      framebuffer_clear_color_wdata;
    wire                            framebuffer_clear_color_wstrb;
    wire [DEPTH_WIDTH - 1 : 0]      framebuffer_clear_depth_wdata;
    wire                            framebuffer_clear_depth_wstrb;
    wire [STENCIL_WIDTH - 1 : 0]    framebuffer_clear_stencil_wdata;
    wire                            framebuffer_clear_stencil_wstrb;

    localparam FRAMEBUFFER_FRAGMENT_WIDTH = INDEX_WIDTH + (SCREEN_POS_WIDTH * 2)
        + PIXEL_WIDTH + 1 + DEPTH_WIDTH + 1 + STENCIL_WIDTH + 1;

    FramebufferClear framebufferClear (
        .aclk(aclk),
        .resetn(rstq[19]),

        .confClearColor(confColorBufferClearColor),
        .confClearDepth(confDepthBufferClearDepth),
        .confClearStencil(confStencilBufferClearStencil),
        .confColorBufferSelect(framebufferClearColorSelect),
        .confDepthBufferSelect(framebufferClearDepthSelect),
        .confStencilBufferSelect(framebufferClearStencilSelect),
        .confXResolution(confFramebufferXResolution),
        .confYResolution(confFramebufferYResolution),
        .confYOffset(LINE_MODE ? confFramebufferYOffset : { SCREEN_POS_WIDTH { 1'b0 } }),
        .confEnableScissor(confFramebufferScissorEnable),
        .confScissorStartX(confFramebufferScissorStartX),
        .confScissorStartY(confFramebufferScissorStartY),
        .confScissorEndX(confFramebufferScissorEndX),
        .confScissorEndY(confFramebufferScissorEndY),

        .m_frag_tvalid(framebuffer_clear_wvalid),
        .m_frag_tlast(framebuffer_clear_wlast),
        .m_frag_tready(framebuffer_clear_wready),
        .m_frag_color_tdata(framebuffer_clear_color_wdata),
        .m_frag_color_tstrb(framebuffer_clear_color_wstrb),
        .m_frag_depth_tdata(framebuffer_clear_depth_wdata),
        .m_frag_depth_tstrb(framebuffer_clear_depth_wstrb),
        .m_frag_stencil_tdata(framebuffer_clear_stencil_wdata),
        .m_frag_stencil_tstrb(framebuffer_clear_stencil_wstrb),
        .m_frag_taddr(framebuffer_clear_waddr),
        .m_frag_txpos(framebuffer_clear_wscreenPosX),
        .m_frag_typos(framebuffer_clear_wscreenPosY),

        .apply(framebufferClearApply),
        .applied(framebufferClearApplied)
    );
    defparam framebufferClear.ADDR_WIDTH = INDEX_WIDTH;
    defparam framebufferClear.X_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam framebufferClear.Y_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam framebufferClear.INDEX_WIDTH = INDEX_WIDTH;
    defparam framebufferClear.PIXEL_WIDTH = PIXEL_WIDTH;
    defparam framebufferClear.DEPTH_WIDTH = DEPTH_WIDTH;
    defparam framebufferClear.STENCIL_WIDTH = STENCIL_WIDTH;
    defparam framebufferClear.LANE_COUNT = LANE_COUNT;
    defparam framebufferClear.LANE_ID = LANE_ID;

    wire                            framebuffer_mux_wvalid;
    wire                            framebuffer_mux_wlast;
    wire                            framebuffer_mux_wready;
    wire [INDEX_WIDTH - 1 : 0]      framebuffer_mux_waddr;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_mux_wscreenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0] framebuffer_mux_wscreenPosY;
    wire [PIXEL_WIDTH - 1 : 0]      framebuffer_mux_color_wdata;
    wire                            framebuffer_mux_color_wstrb;
    wire [DEPTH_WIDTH - 1 : 0]      framebuffer_mux_depth_wdata;
    wire                            framebuffer_mux_depth_wstrb;
    wire [STENCIL_WIDTH - 1 : 0]    framebuffer_mux_stencil_wdata;
    wire                            framebuffer_mux_stencil_wstrb;
    StreamMux2 #(
        .DATA_WIDTH(FRAMEBUFFER_FRAGMENT_WIDTH)
    ) framebufferMux (
        .select(!framebufferClearApplied || framebuffer_clear_wvalid),

        .s0_valid(framebuffer_pfp_wvalid),
        .s0_last(framebuffer_pfp_wlast),
        .s0_ready(framebuffer_pfp_wready),
        .s0_data({
            framebuffer_pfp_waddr,
            framebuffer_pfp_wscreenPosX,
            framebuffer_pfp_wscreenPosY,
            framebuffer_pfp_color_wdata,
            framebuffer_pfp_color_wstrb,
            framebuffer_pfp_depth_wdata,
            framebuffer_pfp_depth_wstrb,
            framebuffer_pfp_stencil_wdata,
            framebuffer_pfp_stencil_wstrb
        }),

        .s1_valid(framebuffer_clear_wvalid),
        .s1_last(framebuffer_clear_wlast),
        .s1_ready(framebuffer_clear_wready),
        .s1_data({
            framebuffer_clear_waddr,
            framebuffer_clear_wscreenPosX,
            framebuffer_clear_wscreenPosY,
            framebuffer_clear_color_wdata,
            framebuffer_clear_color_wstrb,
            framebuffer_clear_depth_wdata,
            framebuffer_clear_depth_wstrb,
            framebuffer_clear_stencil_wdata,
            framebuffer_clear_stencil_wstrb
        }),

        .m_valid(framebuffer_mux_wvalid),
        .m_last(framebuffer_mux_wlast),
        .m_ready(framebuffer_mux_wready),
        .m_data({
            framebuffer_mux_waddr,
            framebuffer_mux_wscreenPosX,
            framebuffer_mux_wscreenPosY,
            framebuffer_mux_color_wdata,
            framebuffer_mux_color_wstrb,
            framebuffer_mux_depth_wdata,
            framebuffer_mux_depth_wstrb,
            framebuffer_mux_stencil_wdata,
            framebuffer_mux_stencil_wstrb
        })
    );

    ////////////////////////////////////////////////////////////////////////////
    // STEP 8
    // Scissor test
    // Clocks: 0
    ////////////////////////////////////////////////////////////////////////////
    wire [INDEX_WIDTH - 1 : 0]      framebuffer_scissor_m_waddr;
    wire [PIXEL_WIDTH - 1 : 0]      framebuffer_scissor_m_color_wdata;
    wire                            framebuffer_scissor_m_color_wstrb;
    wire [DEPTH_WIDTH - 1 : 0]      framebuffer_scissor_m_depth_wdata;
    wire                            framebuffer_scissor_m_depth_wstrb;
    wire [STENCIL_WIDTH - 1 : 0]    framebuffer_scissor_m_stencil_wdata;
    wire                            framebuffer_scissor_m_stencil_wstrb;
    wire                            framebuffer_scissor_tvalid;
    wire                            framebuffer_scissor_tlast;
    wire                            framebuffer_scissor_tready;

    Scissor scissor (
        .confEnableScissor(confFramebufferScissorEnable),
        .confScissorStartX(confFramebufferScissorStartX),
        .confScissorStartY(confFramebufferScissorStartY),
        .confScissorEndX(confFramebufferScissorEndX),
        .confScissorEndY(confFramebufferScissorEndY),

        .s_frag_tvalid(framebuffer_mux_wvalid),
        .s_frag_tlast(framebuffer_mux_wlast),
        .s_frag_tready(framebuffer_mux_wready),
        .s_frag_tdata({
            framebuffer_mux_color_wdata,
            framebuffer_mux_color_wstrb,
            framebuffer_mux_depth_wdata,
            framebuffer_mux_depth_wstrb,
            framebuffer_mux_stencil_wdata,
            framebuffer_mux_stencil_wstrb
        }),
        .s_frag_tstrb(1'b1),
        .s_frag_taddr(framebuffer_mux_waddr),
        .s_frag_txpos(framebuffer_mux_wscreenPosX),
        .s_frag_typos(framebuffer_mux_wscreenPosY),

        .m_frag_tvalid(framebuffer_scissor_tvalid),
        .m_frag_tlast(framebuffer_scissor_tlast),
        .m_frag_tready(framebuffer_scissor_tready),
        .m_frag_tdata({
            framebuffer_scissor_m_color_wdata,
            framebuffer_scissor_m_color_wstrb,
            framebuffer_scissor_m_depth_wdata,
            framebuffer_scissor_m_depth_wstrb,
            framebuffer_scissor_m_stencil_wdata,
            framebuffer_scissor_m_stencil_wstrb
        }),
        .m_frag_tstrb(),
        .m_frag_taddr(framebuffer_scissor_m_waddr)
    );
    defparam scissor.X_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam scissor.Y_BIT_WIDTH = SCREEN_POS_WIDTH;
    defparam scissor.PIXEL_WIDTH = PIXEL_WIDTH + DEPTH_WIDTH + STENCIL_WIDTH + 3;
    defparam scissor.ADDR_WIDTH = INDEX_WIDTH;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 9
    // Broadcast fragment stream to the different framebuffers
    // Clocks: 1
    ////////////////////////////////////////////////////////////////////////////
    wire [(INDEX_WIDTH * 3) - 1 : 0]        framebuffer_bc_waddr;
    wire [ 2 : 0]                           framebuffer_bc_wvalid;
    wire [ 2 : 0]                           framebuffer_bc_wlast;
    wire [ 2 : 0]                           framebuffer_bc_wready;
    wire [(PIXEL_WIDTH * 3) - 1 : 0]        framebuffer_bc_color_wdata;
    wire [(NUMBER_OF_SUB_PIXELS * 3) - 1 : 0] framebuffer_bc_color_wstrb;

    wire [(DEPTH_WIDTH * 3) - 1 : 0]        framebuffer_bc_depth_wdata;
    wire [ 2 : 0]                           framebuffer_bc_depth_wstrb;

    wire [(STENCIL_WIDTH * 3) - 1 : 0]      framebuffer_bc_stencil_wdata;
    wire [(STENCIL_WIDTH * 3) - 1 : 0]      framebuffer_bc_stencil_wstrb;

    axis_broadcast fragmentBroadcast (
        .clk(aclk),
        .rst(!resetn),

        .s_axis_tdata({
            framebuffer_scissor_m_waddr,
            framebuffer_scissor_m_color_wdata,
            confColorBufferMask & { NUMBER_OF_SUB_PIXELS { framebuffer_scissor_m_color_wstrb } },
            framebuffer_scissor_m_depth_wdata,
            confDepthBufferMask & framebuffer_scissor_m_depth_wstrb,
            framebuffer_scissor_m_stencil_wdata,
            confStencilBufferMask & { STENCIL_WIDTH { framebuffer_scissor_m_stencil_wstrb } }
        }),
        .s_axis_tlast(framebuffer_scissor_tlast),
        .s_axis_tvalid(framebuffer_scissor_tvalid),
        .s_axis_tready(framebuffer_scissor_tready),
        .s_axis_tkeep(~0),
        .s_axis_tid(0),
        .s_axis_tdest(0),
        .s_axis_tuser(0),

        .m_axis_tdata({
            framebuffer_bc_waddr[2 * INDEX_WIDTH +: INDEX_WIDTH],
            framebuffer_bc_color_wdata[2 * PIXEL_WIDTH +: PIXEL_WIDTH],
            framebuffer_bc_color_wstrb[(2 * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS],
            framebuffer_bc_depth_wdata[2 * DEPTH_WIDTH +: DEPTH_WIDTH],
            framebuffer_bc_depth_wstrb[2],
            framebuffer_bc_stencil_wdata[2 * STENCIL_WIDTH +: STENCIL_WIDTH],
            framebuffer_bc_stencil_wstrb[(2 * STENCIL_WIDTH) +: STENCIL_WIDTH],
            framebuffer_bc_waddr[1 * INDEX_WIDTH +: INDEX_WIDTH],
            framebuffer_bc_color_wdata[1 * PIXEL_WIDTH +: PIXEL_WIDTH],
            framebuffer_bc_color_wstrb[(1 * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS],
            framebuffer_bc_depth_wdata[1 * DEPTH_WIDTH +: DEPTH_WIDTH],
            framebuffer_bc_depth_wstrb[1],
            framebuffer_bc_stencil_wdata[1 * STENCIL_WIDTH +: STENCIL_WIDTH],
            framebuffer_bc_stencil_wstrb[(1 * STENCIL_WIDTH) +: STENCIL_WIDTH],
            framebuffer_bc_waddr[0 * INDEX_WIDTH +: INDEX_WIDTH],
            framebuffer_bc_color_wdata[0 * PIXEL_WIDTH +: PIXEL_WIDTH],
            framebuffer_bc_color_wstrb[(0 * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS],
            framebuffer_bc_depth_wdata[0 * DEPTH_WIDTH +: DEPTH_WIDTH],
            framebuffer_bc_depth_wstrb[0],
            framebuffer_bc_stencil_wdata[0 * STENCIL_WIDTH +: STENCIL_WIDTH],
            framebuffer_bc_stencil_wstrb[(0 * STENCIL_WIDTH) +: STENCIL_WIDTH]
        }),
        .m_axis_tvalid(framebuffer_bc_wvalid),
        .m_axis_tready({
            framebuffer_bc_wready[2],
            framebuffer_bc_wready[1],
            framebuffer_bc_wready[0]
        }),
        .m_axis_tlast(framebuffer_bc_wlast),
        .m_axis_tkeep(),
        .m_axis_tid(),
        .m_axis_tdest(),
        .m_axis_tuser()
    );
    defparam fragmentBroadcast.M_COUNT = 3;
    defparam fragmentBroadcast.DATA_WIDTH = INDEX_WIDTH + PIXEL_WIDTH + DEPTH_WIDTH + STENCIL_WIDTH + NUMBER_OF_SUB_PIXELS + 1 + STENCIL_WIDTH;
    defparam fragmentBroadcast.KEEP_ENABLE = 0;
    defparam fragmentBroadcast.KEEP_WIDTH = 1;
    defparam fragmentBroadcast.LAST_ENABLE = 1;
    defparam fragmentBroadcast.ID_ENABLE = 0;
    defparam fragmentBroadcast.DEST_ENABLE = 0;
    defparam fragmentBroadcast.USER_ENABLE = 0;

    wire framebufferPixelSignal = (rasterizer_tpixel & rasterizer_tvalid & rasterizer_tready)
            | (framebuffer_clear_wvalid & framebuffer_clear_wready);

    ValueTrack colorFramebufferBroadcastTrack (
        .aclk(aclk),
        .resetn(rstq[20]),
        .sigIncomingValue(framebufferPixelSignal),
        .sigOutgoingValue(framebuffer_bc_wvalid[2] & framebuffer_bc_wready[2]),
        .valueInPipeline(framebufferBroadcastPipelineActive[2])
    );

    ValueTrack depthFramebufferBroadcastTrack (
        .aclk(aclk),
        .resetn(rstq[21]),
        .sigIncomingValue(framebufferPixelSignal),
        .sigOutgoingValue(framebuffer_bc_wvalid[1] & framebuffer_bc_wready[1]),
        .valueInPipeline(framebufferBroadcastPipelineActive[1])
    );

    ValueTrack stencilFramebufferBroadcastTrack (
        .aclk(aclk),
        .resetn(rstq[22]),
        .sigIncomingValue(framebufferPixelSignal),
        .sigOutgoingValue(framebuffer_bc_wvalid[0] & framebuffer_bc_wready[0]),
        .valueInPipeline(framebufferBroadcastPipelineActive[0])
    );

    assign pixelInPipeline = |framebufferBroadcastPipelineActive;

    ////////////////////////////////////////////////////////////////////////////
    // STEP 8
    // Writing into the memory
    // Clocks: 0
    ////////////////////////////////////////////////////////////////////////////
    assign m_color_wvalid = framebuffer_bc_wvalid[2] & ((|framebuffer_bc_color_wstrb[(2 * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS]) | framebuffer_bc_wlast[2]);
    assign m_color_waddr = framebuffer_bc_waddr[2 * INDEX_WIDTH +: INDEX_WIDTH];
    assign m_color_wlast = framebuffer_bc_wlast[2];
    assign m_color_wdata = framebuffer_bc_color_wdata[2 * PIXEL_WIDTH +: PIXEL_WIDTH];
    assign m_color_wstrb = framebuffer_bc_color_wstrb[(2 * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS];
    assign framebuffer_bc_wready[2] = m_color_wready;

    assign m_depth_wvalid = framebuffer_bc_wvalid[1] & (framebuffer_bc_depth_wstrb[1] | framebuffer_bc_wlast[1]);
    assign m_depth_waddr = framebuffer_bc_waddr[1 * INDEX_WIDTH +: INDEX_WIDTH];
    assign m_depth_wlast = framebuffer_bc_wlast[1];
    assign m_depth_wdata = framebuffer_bc_depth_wdata[1 * DEPTH_WIDTH +: DEPTH_WIDTH];
    assign m_depth_wstrb = framebuffer_bc_depth_wstrb[1];
    assign framebuffer_bc_wready[1] = m_depth_wready;

    assign m_stencil_wvalid = framebuffer_bc_wvalid[0] & ((|framebuffer_bc_stencil_wstrb[(0 * STENCIL_WIDTH) +: STENCIL_WIDTH]) | framebuffer_bc_wlast[0]);
    assign m_stencil_waddr = framebuffer_bc_waddr[0 * INDEX_WIDTH +: INDEX_WIDTH];
    assign m_stencil_wlast = framebuffer_bc_wlast[0];
    assign m_stencil_wdata = framebuffer_bc_stencil_wdata[0 * STENCIL_WIDTH +: STENCIL_WIDTH];
    assign m_stencil_wstrb = framebuffer_bc_stencil_wstrb[(0 * STENCIL_WIDTH) +: STENCIL_WIDTH];
    assign framebuffer_bc_wready[0] = m_stencil_wready;
    assign dbgStatus = { dbgParserState[5], cmd_tmu1_axis_tready, cmd_tmu0_axis_tready, tmu1MemoryTransactionsPending, tmu0MemoryTransactionsPending,
        stencilBufferWritesPending, depthBufferWritesPending, colorBufferWritesPending, dataInTriangleInterpolator, pixelInPipeline, rasterizerRunning, dbgParserState[4:0] };
endmodule
