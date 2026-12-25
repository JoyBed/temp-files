module RasterIXCoreEF #(
     
    localparam PIXEL_WIDTH = 32,  

     
    localparam STENCIL_WIDTH = 4,

     
    localparam DEPTH_WIDTH = 16,

     
    parameter SUB_PIXEL_CALC_PRECISION = 8,

     
    parameter ENABLE_STENCIL_BUFFER = 1,

     
    parameter ENABLE_DEPTH_BUFFER = 1,

     
    parameter TMU_COUNT = 2,
    parameter LANE_COUNT = 1,
    parameter LANE_ID = 0,
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 0,
     
     
    parameter TEXTURE_CACHE_SIZE = 65536,

     
    parameter ENABLE_FOG = 1,
    
     
     
    localparam CMD_STREAM_WIDTH = 32,

     
     
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8,
     
    parameter DATA_WIDTH = 64,
     
    parameter STRB_WIDTH = DATA_WIDTH / 8,
     
    parameter ENABLE_MEMORY_COALESCING = 1,
    parameter SHARED_FB_COALESCER = 0,     // rev3: one write coalescer for colour + depth + stencil (JgFbWriteMerge + Coalescer)

     
     
     
     
     
     
    parameter RASTERIZER_FLOAT_PRECISION = 32,
     
     
     
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
     
     
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 1,
     
     
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_F2X = 1,          // rev3: 0 = the triangle stream arrives in fixed point (SETUP record), no float -> fixed converter
     
    parameter ENABLE_TEXTURE_3D = 0,
     
     
    parameter ENABLE_CUBE_MAP = 0,

    localparam FB_SIZE_IN_PIXEL_LG = 20  
)
(
    input  wire                             aclk,
    input  wire                             resetn,

     
    input  wire                             s_cmd_axis_tvalid,
    output wire                             s_cmd_axis_tready,
    input  wire                             s_cmd_axis_tlast,
    input  wire [CMD_STREAM_WIDTH - 1 : 0]  s_cmd_axis_tdata,

     
     
    output wire                                 swap_fb,
    output wire                                 swap_fb_enable_vsync,
    output wire [ADDR_WIDTH - 1 : 0]            fb_addr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   fb_size,
    input  wire                                 fb_swapped,

     
    output wire [ID_WIDTH - 1 : 0]          m_color_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m_color_axi_awaddr,
    output wire [ 7 : 0]                    m_color_axi_awlen,
    output wire [ 2 : 0]                    m_color_axi_awsize,
    output wire [ 1 : 0]                    m_color_axi_awburst,
    output wire                             m_color_axi_awlock,
    output wire [ 3 : 0]                    m_color_axi_awcache,
    output wire [ 2 : 0]                    m_color_axi_awprot, 
    output wire                             m_color_axi_awvalid,
    input  wire                             m_color_axi_awready,

    output wire [DATA_WIDTH - 1 : 0]        m_color_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m_color_axi_wstrb,
    output wire                             m_color_axi_wlast,
    output wire                             m_color_axi_wvalid,
    input  wire                             m_color_axi_wready,

    input  wire [ID_WIDTH - 1 : 0]          m_color_axi_bid,
    input  wire [ 1 : 0]                    m_color_axi_bresp,
    input  wire                             m_color_axi_bvalid,
    output wire                             m_color_axi_bready,

    output wire [ID_WIDTH - 1 : 0]          m_color_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_color_axi_araddr,
    output wire [ 7 : 0]                    m_color_axi_arlen,
    output wire [ 2 : 0]                    m_color_axi_arsize,
    output wire [ 1 : 0]                    m_color_axi_arburst,
    output wire                             m_color_axi_arlock,
    output wire [ 3 : 0]                    m_color_axi_arcache,
    output wire [ 2 : 0]                    m_color_axi_arprot,
    output wire                             m_color_axi_arvalid,
    input  wire                             m_color_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_color_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_color_axi_rdata,
    input  wire [ 1 : 0]                    m_color_axi_rresp,
    input  wire                             m_color_axi_rlast,
    input  wire                             m_color_axi_rvalid,
    output wire                             m_color_axi_rready,

     
    output wire [ID_WIDTH - 1 : 0]          m_depth_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m_depth_axi_awaddr,
    output wire [ 7 : 0]                    m_depth_axi_awlen,
    output wire [ 2 : 0]                    m_depth_axi_awsize,
    output wire [ 1 : 0]                    m_depth_axi_awburst,
    output wire                             m_depth_axi_awlock,
    output wire [ 3 : 0]                    m_depth_axi_awcache,
    output wire [ 2 : 0]                    m_depth_axi_awprot, 
    output wire                             m_depth_axi_awvalid,
    input  wire                             m_depth_axi_awready,

    output wire [DATA_WIDTH - 1 : 0]        m_depth_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m_depth_axi_wstrb,
    output wire                             m_depth_axi_wlast,
    output wire                             m_depth_axi_wvalid,
    input  wire                             m_depth_axi_wready,

    input  wire [ID_WIDTH - 1 : 0]          m_depth_axi_bid,
    input  wire [ 1 : 0]                    m_depth_axi_bresp,
    input  wire                             m_depth_axi_bvalid,
    output wire                             m_depth_axi_bready,

    output wire [ID_WIDTH - 1 : 0]          m_depth_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_depth_axi_araddr,
    output wire [ 7 : 0]                    m_depth_axi_arlen,
    output wire [ 2 : 0]                    m_depth_axi_arsize,
    output wire [ 1 : 0]                    m_depth_axi_arburst,
    output wire                             m_depth_axi_arlock,
    output wire [ 3 : 0]                    m_depth_axi_arcache,
    output wire [ 2 : 0]                    m_depth_axi_arprot,
    output wire                             m_depth_axi_arvalid,
    input  wire                             m_depth_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_depth_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_depth_axi_rdata,
    input  wire [ 1 : 0]                    m_depth_axi_rresp,
    input  wire                             m_depth_axi_rlast,
    input  wire                             m_depth_axi_rvalid,
    output wire                             m_depth_axi_rready,

     
    output wire [ID_WIDTH - 1 : 0]          m_stencil_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m_stencil_axi_awaddr,
    output wire [ 7 : 0]                    m_stencil_axi_awlen,
    output wire [ 2 : 0]                    m_stencil_axi_awsize,
    output wire [ 1 : 0]                    m_stencil_axi_awburst,
    output wire                             m_stencil_axi_awlock,
    output wire [ 3 : 0]                    m_stencil_axi_awcache,
    output wire [ 2 : 0]                    m_stencil_axi_awprot, 
    output wire                             m_stencil_axi_awvalid,
    input  wire                             m_stencil_axi_awready,

    output wire [DATA_WIDTH - 1 : 0]        m_stencil_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m_stencil_axi_wstrb,
    output wire                             m_stencil_axi_wlast,
    output wire                             m_stencil_axi_wvalid,
    input  wire                             m_stencil_axi_wready,

    input  wire [ID_WIDTH - 1 : 0]          m_stencil_axi_bid,
    input  wire [ 1 : 0]                    m_stencil_axi_bresp,
    input  wire                             m_stencil_axi_bvalid,
    output wire                             m_stencil_axi_bready,

    output wire [ID_WIDTH - 1 : 0]          m_stencil_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_stencil_axi_araddr,
    output wire [ 7 : 0]                    m_stencil_axi_arlen,
    output wire [ 2 : 0]                    m_stencil_axi_arsize,
    output wire [ 1 : 0]                    m_stencil_axi_arburst,
    output wire                             m_stencil_axi_arlock,
    output wire [ 3 : 0]                    m_stencil_axi_arcache,
    output wire [ 2 : 0]                    m_stencil_axi_arprot,
    output wire                             m_stencil_axi_arvalid,
    input  wire                             m_stencil_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_stencil_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_stencil_axi_rdata,
    input  wire [ 1 : 0]                    m_stencil_axi_rresp,
    input  wire                             m_stencil_axi_rlast,
    input  wire                             m_stencil_axi_rvalid,
    output wire                             m_stencil_axi_rready,

     
    output wire [ID_WIDTH - 1 : 0]          m_tmu0_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_tmu0_axi_araddr,
    output wire [ 7 : 0]                    m_tmu0_axi_arlen,
    output wire [ 2 : 0]                    m_tmu0_axi_arsize,
    output wire [ 1 : 0]                    m_tmu0_axi_arburst,
    output wire                             m_tmu0_axi_arlock,
    output wire [ 3 : 0]                    m_tmu0_axi_arcache,
    output wire [ 2 : 0]                    m_tmu0_axi_arprot,
    output wire                             m_tmu0_axi_arvalid,
    input  wire                             m_tmu0_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_tmu0_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_tmu0_axi_rdata,
    input  wire [ 1 : 0]                    m_tmu0_axi_rresp,
    input  wire                             m_tmu0_axi_rlast,
    input  wire                             m_tmu0_axi_rvalid,
    output wire                             m_tmu0_axi_rready,

     
    output wire [ID_WIDTH - 1 : 0]          m_tmu1_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_tmu1_axi_araddr,
    output wire [ 7 : 0]                    m_tmu1_axi_arlen,
    output wire [ 2 : 0]                    m_tmu1_axi_arsize,
    output wire [ 1 : 0]                    m_tmu1_axi_arburst,
    output wire                             m_tmu1_axi_arlock,
    output wire [ 3 : 0]                    m_tmu1_axi_arcache,
    output wire [ 2 : 0]                    m_tmu1_axi_arprot,
    output wire                             m_tmu1_axi_arvalid,
    input  wire                             m_tmu1_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_tmu1_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_tmu1_axi_rdata,
    input  wire [ 1 : 0]                    m_tmu1_axi_rresp,
    input  wire                             m_tmu1_axi_rlast,
    input  wire                             m_tmu1_axi_rvalid,
    output wire                             m_tmu1_axi_rready,

     
    output wire [15:0]                      dbgStatus,   // JoyGPU debug (RasterIXRenderCore)
    input  wire                             extWritesPending,   // rev3 fence
    output wire                             fenceDone,          // rev3 fence
    output wire                             idle,

     
    output wire                             perfBusy,
    output wire                             perfTriangleRendering,
    output wire                             perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active,
    output wire [31 : 0] querySamplesPassed,
    output wire [15 : 0] queryId
);
    // rev3: framebuffer write channels before the (optional) shared write coalescer
    wire [ID_WIDTH - 1 : 0] fbw_color_awid; wire [ADDR_WIDTH - 1 : 0] fbw_color_awaddr; wire [ 7 : 0] fbw_color_awlen; wire [ 2 : 0] fbw_color_awsize; wire [ 1 : 0] fbw_color_awburst; wire  fbw_color_awlock; wire [ 3 : 0] fbw_color_awcache; wire [ 2 : 0] fbw_color_awprot; wire  fbw_color_awvalid; wire  fbw_color_awready; wire [DATA_WIDTH - 1 : 0] fbw_color_wdata; wire [STRB_WIDTH - 1 : 0] fbw_color_wstrb; wire  fbw_color_wlast; wire  fbw_color_wvalid; wire  fbw_color_wready; wire [ID_WIDTH - 1 : 0] fbw_color_bid; wire [ 1 : 0] fbw_color_bresp; wire  fbw_color_bvalid; wire  fbw_color_bready;
    wire [ID_WIDTH - 1 : 0] fbw_depth_awid; wire [ADDR_WIDTH - 1 : 0] fbw_depth_awaddr; wire [ 7 : 0] fbw_depth_awlen; wire [ 2 : 0] fbw_depth_awsize; wire [ 1 : 0] fbw_depth_awburst; wire  fbw_depth_awlock; wire [ 3 : 0] fbw_depth_awcache; wire [ 2 : 0] fbw_depth_awprot; wire  fbw_depth_awvalid; wire  fbw_depth_awready; wire [DATA_WIDTH - 1 : 0] fbw_depth_wdata; wire [STRB_WIDTH - 1 : 0] fbw_depth_wstrb; wire  fbw_depth_wlast; wire  fbw_depth_wvalid; wire  fbw_depth_wready; wire [ID_WIDTH - 1 : 0] fbw_depth_bid; wire [ 1 : 0] fbw_depth_bresp; wire  fbw_depth_bvalid; wire  fbw_depth_bready;
    wire [ID_WIDTH - 1 : 0] fbw_stencil_awid; wire [ADDR_WIDTH - 1 : 0] fbw_stencil_awaddr; wire [ 7 : 0] fbw_stencil_awlen; wire [ 2 : 0] fbw_stencil_awsize; wire [ 1 : 0] fbw_stencil_awburst; wire  fbw_stencil_awlock; wire [ 3 : 0] fbw_stencil_awcache; wire [ 2 : 0] fbw_stencil_awprot; wire  fbw_stencil_awvalid; wire  fbw_stencil_awready; wire [DATA_WIDTH - 1 : 0] fbw_stencil_wdata; wire [STRB_WIDTH - 1 : 0] fbw_stencil_wstrb; wire  fbw_stencil_wlast; wire  fbw_stencil_wvalid; wire  fbw_stencil_wready; wire [ID_WIDTH - 1 : 0] fbw_stencil_bid; wire [ 1 : 0] fbw_stencil_bresp; wire  fbw_stencil_bvalid; wire  fbw_stencil_bready;

    wire rstq_depth;
    (* keep *) ResetCopy rc_depth (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_depth));
    wire rstq_color;
    (* keep *) ResetCopy rc_color (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_color));
    wire rstq_stencil;
    (* keep *) ResetCopy rc_stencil (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_stencil));
    wire rstq_core;
    (* keep *) ResetCopy rc_core (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_core));
 
 
 
 

 
 
 
 

 
 
 
 

 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
localparam OP_POS = 28;
localparam OP_SIZE = 4;
localparam OP_IMM_POS = 0;
localparam OP_IMM_SIZE = 28;

 
 
 
 
 
 
localparam OP_NOP_STREAM = 0;

 
 
 
 
 
 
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
localparam OP_RENDER_CONFIG_FRAGMENT_BLEND_COLOR = 19 * OP_RENDER_CONFIG_REG_WIDTH;  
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



 
 
 
 
 
 
 
localparam OP_FRAMEBUFFER = 2;
localparam OP_FRAMEBUFFER_COMMIT_POS = 0;  
localparam OP_FRAMEBUFFER_MEMSET_POS = 1;  
localparam OP_FRAMEBUFFER_SWAP_POS = 2;  
localparam OP_FRAMEBUFFER_READ_POS = 3;  
 
localparam OP_FRAMEBUFFER_COLOR_BUFFER_SELECT_POS = 4;
localparam OP_FRAMEBUFFER_DEPTH_BUFFER_SELECT_POS = 5;
localparam OP_FRAMEBUFFER_STENCIL_BUFFER_SELECT_POS = 6;
localparam OP_FRAMEBUFFER_SWAP_ENABLE_VSYNC_POS = 7;  
localparam OP_FRAMEBUFFER_SIZE_POS = 8;  
localparam OP_FRAMEBUFFER_SIZE_SIZE = 20;

 
 
 
 
 
 
localparam OP_TRIANGLE_STREAM = 3;
localparam OP_TIRANGLE_STREAM_SIZE_POS = 0;
localparam OP_TRIANGLE_STEEAM_SIZE_SIZE = 10;

 
 
 
 
 
 
 
localparam OP_FOG_LUT_STREAM = 4;
localparam FOG_LUT_SIZE_POS = 0;
localparam FOG_LUT_SIZE_SIZE = 9;

 
 
 
 
 
 
 
localparam OP_TEXTURE_STREAM = 5;
localparam TEXTURE_STREAM_SIZE_POS = 0;
localparam TEXTURE_STREAM_SIZE_SIZE = 19;
localparam TEXTURE_STREAM_TMU_NR_POS = TEXTURE_STREAM_SIZE_POS + TEXTURE_STREAM_SIZE_SIZE;
localparam TEXTURE_STREAM_TMU_NR_SIZE = 2;

 
 
 
 
 
 
 
localparam OP_FENCE = 6;

 
 
 

 
 
 

 
 
 

 
 
 

 
 
 

 
 
 
 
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
 
localparam RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_POS = RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_POS + RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_SIZE;
localparam RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_SIZE = 3;
localparam BLEND_EQUATION_ADD = 0;
localparam BLEND_EQUATION_SUBTRACT = 1;
localparam BLEND_EQUATION_REVERSE_SUBTRACT = 2;
localparam BLEND_EQUATION_MIN = 3;
localparam BLEND_EQUATION_MAX = 4;

 
 
 
 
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
 
 
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_POS = RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS + RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_SIZE = 4;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_POS = RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_POS + RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_SIZE = 4;
 
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS = RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_POS + RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE = 4;
 
localparam RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE = 15;
localparam RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS = RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS + RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_POS = RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS + RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_SIZE = 1;
 
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_POS = RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_POS + RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_SIZE = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_POS = RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_POS + RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_SIZE;
localparam RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_SIZE = 1;

localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGBA4444 = 0;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGBA5551 = 1;
localparam RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_RGB565 = 2;

 
 
 
 

 
 
 
 
 
 
localparam RENDER_CONFIG_X_POS = 0;
localparam RENDER_CONFIG_X_SIZE = 11;
localparam RENDER_CONFIG_Y_POS = 16;
localparam RENDER_CONFIG_Y_SIZE = 11;

 
localparam ALWAYS = 0;
localparam NEVER = 1;
localparam LESS = 2;
localparam EQUAL = 3;
localparam LEQUAL = 4;
localparam GREATER = 5;
localparam NOTEQUAL = 6;
localparam GEQUAL = 7;

 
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

 
localparam REPEAT = 0;
localparam CLAMP_TO_EDGE = 1;

 
 
 
 
 
 
 

 
localparam COLOR_SUB_PIXEL_WIDTH = 8;
localparam COLOR_NUMBER_OF_SUB_PIXEL = 4;
localparam COLOR_R_POS = COLOR_SUB_PIXEL_WIDTH * 3;
localparam COLOR_G_POS = COLOR_SUB_PIXEL_WIDTH * 2;
localparam COLOR_B_POS = COLOR_SUB_PIXEL_WIDTH * 1;
localparam COLOR_A_POS = COLOR_SUB_PIXEL_WIDTH * 0;

 
 
 
 
localparam RENDER_CONFIG_CLEAR_DEPTH_POS = 0;
localparam RENDER_CONFIG_CLEAR_DEPTH_SIZE = 16;

 
 
 

 
 
 
localparam TRIANGLE_STREAM_PARAM_SIZE = 32;
localparam TRIANGLE_STREAM_RESERVED = 0;  
localparam TRIANGLE_STREAM_BB_START = 1;  
localparam TRIANGLE_STREAM_BB_END = 2;  
localparam TRIANGLE_STREAM_INC_W0 = 3;  
localparam TRIANGLE_STREAM_INC_W1 = 4;  
localparam TRIANGLE_STREAM_INC_W2 = 5;  
localparam TRIANGLE_STREAM_INC_W0_X = 6;  
localparam TRIANGLE_STREAM_INC_W1_X = 7;  
localparam TRIANGLE_STREAM_INC_W2_X = 8;  
localparam TRIANGLE_STREAM_INC_W0_Y = 9;  
localparam TRIANGLE_STREAM_INC_W1_Y = 10;  
localparam TRIANGLE_STREAM_INC_W2_Y = 11;  
localparam TRIANGLE_STREAM_INC_COLOR_R = 12;  
localparam TRIANGLE_STREAM_INC_COLOR_G = 13;  
localparam TRIANGLE_STREAM_INC_COLOR_B = 14;  
localparam TRIANGLE_STREAM_INC_COLOR_A = 15;  
localparam TRIANGLE_STREAM_INC_COLOR_R_X = 16;  
localparam TRIANGLE_STREAM_INC_COLOR_G_X = 17;  
localparam TRIANGLE_STREAM_INC_COLOR_B_X = 18;  
localparam TRIANGLE_STREAM_INC_COLOR_A_X = 19;  
localparam TRIANGLE_STREAM_INC_COLOR_R_Y = 20;  
localparam TRIANGLE_STREAM_INC_COLOR_G_Y = 21;  
localparam TRIANGLE_STREAM_INC_COLOR_B_Y = 22;  
localparam TRIANGLE_STREAM_INC_COLOR_A_Y = 23;  
localparam TRIANGLE_STREAM_INC_DEPTH_Z = 24;  
localparam TRIANGLE_STREAM_INC_DEPTH_W = 25;  
localparam TRIANGLE_STREAM_INC_DEPTH_Z_X = 26;  
localparam TRIANGLE_STREAM_INC_DEPTH_W_X = 27;  
localparam TRIANGLE_STREAM_INC_DEPTH_Z_Y = 28;  
localparam TRIANGLE_STREAM_INC_DEPTH_W_Y = 29;  
localparam TRIANGLE_STREAM_INC_TEX0_S = 30;  
localparam TRIANGLE_STREAM_INC_TEX0_T = 31;  
localparam TRIANGLE_STREAM_INC_TEX0_Q = 32;  
localparam TRIANGLE_STREAM_INC_TEX0_S_X = 33;  
localparam TRIANGLE_STREAM_INC_TEX0_T_X = 34;  
localparam TRIANGLE_STREAM_INC_TEX0_Q_X = 35;  
localparam TRIANGLE_STREAM_INC_TEX0_S_Y = 36;  
localparam TRIANGLE_STREAM_INC_TEX0_T_Y = 37;  
localparam TRIANGLE_STREAM_INC_TEX0_Q_Y = 38;  
localparam TRIANGLE_STREAM_INC_TEX1_S = 39;  
localparam TRIANGLE_STREAM_INC_TEX1_T = 40;  
localparam TRIANGLE_STREAM_INC_TEX1_Q = 41;  
localparam TRIANGLE_STREAM_INC_TEX1_S_X = 42;  
localparam TRIANGLE_STREAM_INC_TEX1_T_X = 43;  
localparam TRIANGLE_STREAM_INC_TEX1_Q_X = 44;  
localparam TRIANGLE_STREAM_INC_TEX1_S_Y = 45;  
localparam TRIANGLE_STREAM_INC_TEX1_T_Y = 46;  
localparam TRIANGLE_STREAM_INC_TEX1_Q_Y = 47;  
localparam TRIANGLE_STREAM_PADDING_1 = TRIANGLE_STREAM_INC_TEX1_Q_Y + 1;
localparam TRIANGLE_STREAM_SIZE = TRIANGLE_STREAM_PADDING_1;
 
 
localparam TRIANGLE_STREAM_TEX_R_WORDS_PER_TMU = 3;

 
 
 


    localparam FRAMEBUFFER_SIZE_IN_PIXEL_LG = 21;  
    localparam DEFAULT_ALPHA_VAL = 0;
    localparam SCREEN_POS_WIDTH = 11;
    localparam PIPELINE_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH * COLOR_NUMBER_OF_SUB_PIXEL;
    localparam FRAMEBUFFER_NUMBER_OF_SUB_PIXELS = 4;  
     
     
     
     
    localparam SUB_PIXEL_OFFSET = (COLOR_NUMBER_OF_SUB_PIXEL == FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) ? COLOR_NUMBER_OF_SUB_PIXEL : COLOR_A_POS; 
    
    localparam NR_OF_COALESCED_BEATS_COLOR = (PIXEL_WIDTH * 16) / DATA_WIDTH;
    localparam NR_OF_COALESCED_BEATS_DEPTH = (DEPTH_WIDTH * 16) / DATA_WIDTH;
    localparam NR_OF_COALESCED_BEATS_STENCIL = (8 * 16) / DATA_WIDTH;

    
    function [(COLOR_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] ColorBufferReduceVec; 
        input [(COLOR_SUB_PIXEL_WIDTH * COLOR_NUMBER_OF_SUB_PIXEL) - 1 : 0] pixel; 
        integer i, k; 
        begin 
            k = 0; 
            for (i = 0; i < COLOR_NUMBER_OF_SUB_PIXEL; i = i + 1) 
            begin 
                  
                if ((i < SUB_PIXEL_OFFSET) || (((i - SUB_PIXEL_OFFSET) % COLOR_NUMBER_OF_SUB_PIXEL) != 0)) 
                begin 
                    ColorBufferReduceVec[k * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH] = pixel[i * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH]; 
                    k = k + 1; 
                end 
            end 
        end 
    endfunction
    
    function [(1 * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] ColorBufferReduceMask; 
        input [(1 * COLOR_NUMBER_OF_SUB_PIXEL) - 1 : 0] pixel; 
        integer i, k; 
        begin 
            k = 0; 
            for (i = 0; i < COLOR_NUMBER_OF_SUB_PIXEL; i = i + 1) 
            begin 
                  
                if ((i < SUB_PIXEL_OFFSET) || (((i - SUB_PIXEL_OFFSET) % COLOR_NUMBER_OF_SUB_PIXEL) != 0)) 
                begin 
                    ColorBufferReduceMask[k * 1 +: 1] = pixel[i * 1 +: 1]; 
                    k = k + 1; 
                end 
            end 
        end 
    endfunction 
    
    function [(COLOR_SUB_PIXEL_WIDTH * COLOR_NUMBER_OF_SUB_PIXEL) - 1 : 0] ColorBufferExpandVec; 
        input [(COLOR_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] pixel; 
        input [COLOR_SUB_PIXEL_WIDTH - 1 : 0] value; 
        integer i, k; 
        begin 
            k = 0; 
            for (i = 0; i < FRAMEBUFFER_NUMBER_OF_SUB_PIXELS; i = i + 1) 
            begin 
                  
                if ((i >= SUB_PIXEL_OFFSET) && (((i - SUB_PIXEL_OFFSET) % (COLOR_NUMBER_OF_SUB_PIXEL - 1)) == 0)) 
                begin 
                    ColorBufferExpandVec[k * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH] = value; 
                    k = k + 1; 
                end 
                ColorBufferExpandVec[k * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH] = pixel[i * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH]; 
                k = k + 1; 
            end 
        end 
    endfunction
    
    function [(32 * 1) - 1 : 0] XXX2RGB565; 
        input [(COLOR_SUB_PIXEL_WIDTH * 4 * 1) - 1 : 0] pixels; 
        integer i; 
        for (i = 0; i < 1; i = i + 1) 
        begin 
            XXX2RGB565[(i * 32) + 24 +: 8] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 4)                      + (COLOR_SUB_PIXEL_WIDTH - 8) +: 8]; 
            XXX2RGB565[(i * 32) + 0  +: 8] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 4) + COLOR_SUB_PIXEL_WIDTH       + (COLOR_SUB_PIXEL_WIDTH - 8) +: 8]; 
            XXX2RGB565[(i * 32) + 8  +: 8] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 4) + (COLOR_SUB_PIXEL_WIDTH * 2) + (COLOR_SUB_PIXEL_WIDTH - 8) +: 8]; 
            XXX2RGB565[(i * 32) + 16 +: 8] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 4) + (COLOR_SUB_PIXEL_WIDTH * 3) + (COLOR_SUB_PIXEL_WIDTH - 8) +: 8]; 
        end 
    endfunction
    
    function [(COLOR_SUB_PIXEL_WIDTH * 4 * 1) - 1 : 0] RGB5652XXX; 
        input [(32 * 1) - 1 : 0] pixels; 
        integer i; 
        for (i = 0; i < 1; i = i + 1) 
        begin 
            RGB5652XXX[(i * COLOR_SUB_PIXEL_WIDTH * 4)                      +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 32) + 24 +: 8], {(COLOR_SUB_PIXEL_WIDTH - 8){1'b0}} }; 
            RGB5652XXX[(i * COLOR_SUB_PIXEL_WIDTH * 4) + COLOR_SUB_PIXEL_WIDTH       +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 32) + 0  +: 8], {(COLOR_SUB_PIXEL_WIDTH - 8){1'b0}} }; 
            RGB5652XXX[(i * COLOR_SUB_PIXEL_WIDTH * 4) + (COLOR_SUB_PIXEL_WIDTH * 2) +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 32) + 8  +: 8], {(COLOR_SUB_PIXEL_WIDTH - 8){1'b0}} }; 
            RGB5652XXX[(i * COLOR_SUB_PIXEL_WIDTH * 4) + (COLOR_SUB_PIXEL_WIDTH * 3) +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 32) + 16 +: 8], {(COLOR_SUB_PIXEL_WIDTH - 8){1'b0}} }; 
        end 
    endfunction

    initial 
    begin
        if ((DATA_WIDTH > 128) || (DATA_WIDTH < 16))
        begin
        end
    end

     
    wire [ADDR_WIDTH - 1 : 0]                        colorBufferAddr;
    wire                                             colorBufferApply;
    wire                                             colorBufferCmdCommit;
    wire                                             colorBufferCmdRead;
    wire                                             colorBufferCmdSwap;
    wire                                             colorBufferCmdSwapEnableVsync;
    wire                                             colorBufferWriteActive;
    wire                                             m_color_arvalid;
    wire                                             m_color_arlast;
    wire                                             m_color_arready;
    wire                                             m_color_rvalid;
    wire                                             m_color_rready;
    wire                                             m_color_rlast;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_color_araddr;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_color_waddr;
    wire                                             m_color_wvalid;
    wire                                             m_color_wready;
    wire [PIXEL_WIDTH - 1 : 0]                       m_color_rdata;
    wire [PIPELINE_PIXEL_WIDTH - 1 : 0]              m_color_wdata;
    wire [COLOR_NUMBER_OF_SUB_PIXEL - 1 : 0]         m_color_wstrb;
    wire                                             m_color_wlast;

     
    wire [ADDR_WIDTH - 1 : 0]                        depthBufferAddr;
    wire                                             depthBufferApply;
    wire                                             depthBufferCmdCommit;
    wire                                             depthBufferCmdRead;
    wire                                             depthBufferWriteActive;
    wire                                             m_depth_arvalid;
    wire                                             m_depth_arlast;
    wire                                             m_depth_arready;
    wire                                             m_depth_rvalid;
    wire                                             m_depth_rready;
    wire                                             m_depth_rlast;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_depth_araddr;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_depth_waddr;
    wire                                             m_depth_wvalid;
    wire                                             m_depth_wready;
    wire [DEPTH_WIDTH - 1 : 0]                       m_depth_rdata;
    wire [DEPTH_WIDTH - 1 : 0]                       m_depth_wdata;
    wire                                             m_depth_wstrb;
    wire                                             m_depth_wlast;

     
    wire [ADDR_WIDTH - 1 : 0]                        stencilBufferAddr;
    wire                                             stencilBufferApply;
    wire                                             stencilBufferCmdCommit;
    wire                                             stencilBufferCmdRead;
    wire                                             stencilBufferWriteActive;
    wire                                             m_stencil_arvalid;
    wire                                             m_stencil_arlast;
    wire                                             m_stencil_arready;
    wire                                             m_stencil_rvalid;
    wire                                             m_stencil_rready;
    wire                                             m_stencil_rlast;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_stencil_araddr;
    wire [FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]      m_stencil_waddr;
    wire                                             m_stencil_wvalid;
    wire                                             m_stencil_wready;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_rdata;
    wire [7 : 0]                                     m_stencil_rdata_byte;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_wdata;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_wstrb;
    wire                                             m_stencil_wlast;

    assign m_stencil_rdata = m_stencil_rdata_byte[0 +: STENCIL_WIDTH];

    assign fb_addr = colorBufferAddr;

    generate
        if (ENABLE_DEPTH_BUFFER)
        begin
            StreamFramebuffer #(
                .DATA_WIDTH(DATA_WIDTH),
                .ADDR_WIDTH(ADDR_WIDTH),
                .ID_WIDTH(ID_WIDTH),
                .MAX_BEATS_TO_COALESCE(ENABLE_MEMORY_COALESCING ? NR_OF_COALESCED_BEATS_DEPTH : 0),
                .COALESCE_WRITES(!SHARED_FB_COALESCER),
                .PIXEL_WIDTH(DEPTH_WIDTH),
                .STRB_WIDTH(STRB_WIDTH)
            ) depthBuffer (
                .aclk(aclk),
                .resetn(rstq_depth),
                .active(depthBufferWriteActive),

                .confAddr(depthBufferAddr),
                .s_fetch_arvalid(m_depth_arvalid),
                .s_fetch_arlast(m_depth_arlast),
                .s_fetch_arready(m_depth_arready),
                .s_fetch_araddr(m_depth_araddr),

                .s_frag_rvalid(m_depth_rvalid),
                .s_frag_rready(m_depth_rready),
                .s_frag_rdata(m_depth_rdata),
                .s_frag_rlast(m_depth_rlast),

                .s_frag_wvalid(m_depth_wvalid),
                .s_frag_wlast(m_depth_wlast),
                .s_frag_wready(m_depth_wready),
                .s_frag_wdata(m_depth_wdata),
                .s_frag_wstrb({ (DEPTH_WIDTH / 8) { m_depth_wstrb } }),
                .s_frag_waddr(m_depth_waddr),

                .m_mem_axi_awid(fbw_depth_awid),
                .m_mem_axi_awaddr(fbw_depth_awaddr),
                .m_mem_axi_awlen(fbw_depth_awlen), 
                .m_mem_axi_awsize(fbw_depth_awsize), 
                .m_mem_axi_awburst(fbw_depth_awburst), 
                .m_mem_axi_awlock(fbw_depth_awlock), 
                .m_mem_axi_awcache(fbw_depth_awcache), 
                .m_mem_axi_awprot(fbw_depth_awprot), 
                .m_mem_axi_awvalid(fbw_depth_awvalid),
                .m_mem_axi_awready(fbw_depth_awready),

                .m_mem_axi_wdata(fbw_depth_wdata),
                .m_mem_axi_wstrb(fbw_depth_wstrb),
                .m_mem_axi_wlast(fbw_depth_wlast),
                .m_mem_axi_wvalid(fbw_depth_wvalid),
                .m_mem_axi_wready(fbw_depth_wready),

                .m_mem_axi_bid(fbw_depth_bid),
                .m_mem_axi_bresp(fbw_depth_bresp),
                .m_mem_axi_bvalid(fbw_depth_bvalid),
                .m_mem_axi_bready(fbw_depth_bready),

                .m_mem_axi_arid(m_depth_axi_arid),
                .m_mem_axi_araddr(m_depth_axi_araddr),
                .m_mem_axi_arlen(m_depth_axi_arlen),
                .m_mem_axi_arsize(m_depth_axi_arsize),
                .m_mem_axi_arburst(m_depth_axi_arburst),
                .m_mem_axi_arlock(m_depth_axi_arlock),
                .m_mem_axi_arcache(m_depth_axi_arcache),
                .m_mem_axi_arprot(m_depth_axi_arprot),
                .m_mem_axi_arvalid(m_depth_axi_arvalid),
                .m_mem_axi_arready(m_depth_axi_arready),

                .m_mem_axi_rid(m_depth_axi_rid),
                .m_mem_axi_rdata(m_depth_axi_rdata),
                .m_mem_axi_rresp(m_depth_axi_rresp),
                .m_mem_axi_rlast(m_depth_axi_rlast),
                .m_mem_axi_rvalid(m_depth_axi_rvalid),
                .m_mem_axi_rready(m_depth_axi_rready)
            );
        end
        else
        begin
            assign m_depth_arready = 1;
            assign m_depth_rvalid = 1;
            assign m_depth_rdata = 16'hffff;
            assign m_depth_wready = 1;
            assign depthBufferWriteActive = 0;
            
             
            assign fbw_depth_awid = 0;
            assign fbw_depth_awaddr = 0;
            assign fbw_depth_awlen = 0;
            assign fbw_depth_awsize = 0;
            assign fbw_depth_awburst = 0;
            assign fbw_depth_awlock = 0;
            assign fbw_depth_awcache = 0;
            assign fbw_depth_awprot = 0;
            assign fbw_depth_awvalid = 0;
            assign fbw_depth_wdata = 0;
            assign fbw_depth_wstrb = 0;
            assign fbw_depth_wlast = 0;
            assign fbw_depth_wvalid = 0;
            assign fbw_depth_bready = 0;
            assign m_depth_axi_arid = 0;
            assign m_depth_axi_araddr = 0;
            assign m_depth_axi_arlen = 0;
            assign m_depth_axi_arsize = 0;
            assign m_depth_axi_arburst = 0;
            assign m_depth_axi_arlock = 0;
            assign m_depth_axi_arcache = 0;
            assign m_depth_axi_arprot = 0;
            assign m_depth_axi_arvalid = 0;
            assign m_depth_axi_rready = 0;
        end
    endgenerate

    StreamFramebuffer #(
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .MAX_BEATS_TO_COALESCE(ENABLE_MEMORY_COALESCING ? NR_OF_COALESCED_BEATS_COLOR : 0),
                .COALESCE_WRITES(!SHARED_FB_COALESCER),
        .PIXEL_WIDTH(PIXEL_WIDTH),
        .STRB_WIDTH(STRB_WIDTH)
    ) colorBuffer (
        .aclk(aclk),
        .resetn(rstq_color),
        .active(colorBufferWriteActive),

        .confAddr(colorBufferAddr),
        .s_fetch_arvalid(m_color_arvalid),
        .s_fetch_arlast(m_color_arlast),
        .s_fetch_arready(m_color_arready),
        .s_fetch_araddr(m_color_araddr),

        .s_frag_rvalid(m_color_rvalid),
        .s_frag_rready(m_color_rready),
        .s_frag_rdata(m_color_rdata),
        .s_frag_rlast(m_color_rlast),

        .s_frag_wvalid(m_color_wvalid),
        .s_frag_wlast(m_color_wlast),
        .s_frag_wready(m_color_wready),
        .s_frag_wdata(XXX2RGB565(ColorBufferReduceVec(m_color_wdata))),
        .s_frag_wstrb({ (PIXEL_WIDTH / 8) { &ColorBufferReduceMask(m_color_wstrb) } }),
        .s_frag_waddr(m_color_waddr),

        .m_mem_axi_awid(fbw_color_awid),
        .m_mem_axi_awaddr(fbw_color_awaddr),
        .m_mem_axi_awlen(fbw_color_awlen), 
        .m_mem_axi_awsize(fbw_color_awsize), 
        .m_mem_axi_awburst(fbw_color_awburst), 
        .m_mem_axi_awlock(fbw_color_awlock), 
        .m_mem_axi_awcache(fbw_color_awcache), 
        .m_mem_axi_awprot(fbw_color_awprot), 
        .m_mem_axi_awvalid(fbw_color_awvalid),
        .m_mem_axi_awready(fbw_color_awready),

        .m_mem_axi_wdata(fbw_color_wdata),
        .m_mem_axi_wstrb(fbw_color_wstrb),
        .m_mem_axi_wlast(fbw_color_wlast),
        .m_mem_axi_wvalid(fbw_color_wvalid),
        .m_mem_axi_wready(fbw_color_wready),

        .m_mem_axi_bid(fbw_color_bid),
        .m_mem_axi_bresp(fbw_color_bresp),
        .m_mem_axi_bvalid(fbw_color_bvalid),
        .m_mem_axi_bready(fbw_color_bready),

        .m_mem_axi_arid(m_color_axi_arid),
        .m_mem_axi_araddr(m_color_axi_araddr),
        .m_mem_axi_arlen(m_color_axi_arlen),
        .m_mem_axi_arsize(m_color_axi_arsize),
        .m_mem_axi_arburst(m_color_axi_arburst),
        .m_mem_axi_arlock(m_color_axi_arlock),
        .m_mem_axi_arcache(m_color_axi_arcache),
        .m_mem_axi_arprot(m_color_axi_arprot),
        .m_mem_axi_arvalid(m_color_axi_arvalid),
        .m_mem_axi_arready(m_color_axi_arready),

        .m_mem_axi_rid(m_color_axi_rid),
        .m_mem_axi_rdata(m_color_axi_rdata),
        .m_mem_axi_rresp(m_color_axi_rresp),
        .m_mem_axi_rlast(m_color_axi_rlast),
        .m_mem_axi_rvalid(m_color_axi_rvalid),
        .m_mem_axi_rready(m_color_axi_rready)
    );

    generate 
        if (ENABLE_STENCIL_BUFFER)
        begin
            StreamFramebuffer #(
                .DATA_WIDTH(DATA_WIDTH),
                .ADDR_WIDTH(ADDR_WIDTH),
                .ID_WIDTH(ID_WIDTH),
                .MAX_BEATS_TO_COALESCE(ENABLE_MEMORY_COALESCING ? NR_OF_COALESCED_BEATS_STENCIL : 0),
                .COALESCE_WRITES(!SHARED_FB_COALESCER),
                .PIXEL_WIDTH(8),
                .STRB_WIDTH(STRB_WIDTH)
            ) stencilBuffer (
                .aclk(aclk),
                .resetn(rstq_stencil),
                .active(stencilBufferWriteActive),

                .confAddr(stencilBufferAddr),
                .s_fetch_arvalid(m_stencil_arvalid),
                .s_fetch_arlast(m_stencil_arlast),
                .s_fetch_arready(m_stencil_arready),
                .s_fetch_araddr(m_stencil_araddr),

                .s_frag_rvalid(m_stencil_rvalid),
                .s_frag_rready(m_stencil_rready),
                .s_frag_rdata(m_stencil_rdata_byte),
                .s_frag_rlast(m_stencil_rlast),

                .s_frag_wvalid(m_stencil_wvalid),
                .s_frag_wlast(m_stencil_wlast),
                .s_frag_wready(m_stencil_wready),
                .s_frag_wdata(m_stencil_wdata),
                .s_frag_wstrb(&m_stencil_wstrb),
                .s_frag_waddr(m_stencil_waddr),

                .m_mem_axi_awid(fbw_stencil_awid),
                .m_mem_axi_awaddr(fbw_stencil_awaddr),
                .m_mem_axi_awlen(fbw_stencil_awlen), 
                .m_mem_axi_awsize(fbw_stencil_awsize), 
                .m_mem_axi_awburst(fbw_stencil_awburst), 
                .m_mem_axi_awlock(fbw_stencil_awlock), 
                .m_mem_axi_awcache(fbw_stencil_awcache), 
                .m_mem_axi_awprot(fbw_stencil_awprot), 
                .m_mem_axi_awvalid(fbw_stencil_awvalid),
                .m_mem_axi_awready(fbw_stencil_awready),

                .m_mem_axi_wdata(fbw_stencil_wdata),
                .m_mem_axi_wstrb(fbw_stencil_wstrb),
                .m_mem_axi_wlast(fbw_stencil_wlast),
                .m_mem_axi_wvalid(fbw_stencil_wvalid),
                .m_mem_axi_wready(fbw_stencil_wready),

                .m_mem_axi_bid(fbw_stencil_bid),
                .m_mem_axi_bresp(fbw_stencil_bresp),
                .m_mem_axi_bvalid(fbw_stencil_bvalid),
                .m_mem_axi_bready(fbw_stencil_bready),

                .m_mem_axi_arid(m_stencil_axi_arid),
                .m_mem_axi_araddr(m_stencil_axi_araddr),
                .m_mem_axi_arlen(m_stencil_axi_arlen),
                .m_mem_axi_arsize(m_stencil_axi_arsize),
                .m_mem_axi_arburst(m_stencil_axi_arburst),
                .m_mem_axi_arlock(m_stencil_axi_arlock),
                .m_mem_axi_arcache(m_stencil_axi_arcache),
                .m_mem_axi_arprot(m_stencil_axi_arprot),
                .m_mem_axi_arvalid(m_stencil_axi_arvalid),
                .m_mem_axi_arready(m_stencil_axi_arready),

                .m_mem_axi_rid(m_stencil_axi_rid),
                .m_mem_axi_rdata(m_stencil_axi_rdata),
                .m_mem_axi_rresp(m_stencil_axi_rresp),
                .m_mem_axi_rlast(m_stencil_axi_rlast),
                .m_mem_axi_rvalid(m_stencil_axi_rvalid),
                .m_mem_axi_rready(m_stencil_axi_rready)
            );
        end
        else
        begin
            assign m_stencil_arready = 1;
            assign m_stencil_rvalid = 1;
            assign m_stencil_rdata = 0;
            assign m_stencil_wready = 1;
            assign stencilBufferWriteActive = 0;
            
             
            assign fbw_stencil_awid = 0;
            assign fbw_stencil_awaddr = 0;
            assign fbw_stencil_awlen = 0;
            assign fbw_stencil_awsize = 0;
            assign fbw_stencil_awburst = 0;
            assign fbw_stencil_awlock = 0;
            assign fbw_stencil_awcache = 0;
            assign fbw_stencil_awprot = 0;
            assign fbw_stencil_awvalid = 0;
            assign fbw_stencil_wdata = 0;
            assign fbw_stencil_wstrb = 0;
            assign fbw_stencil_wlast = 0;
            assign fbw_stencil_wvalid = 0;
            assign fbw_stencil_bready = 0;
            assign m_stencil_axi_arid = 0;
            assign m_stencil_axi_araddr = 0;
            assign m_stencil_axi_arlen = 0;
            assign m_stencil_axi_arsize = 0;
            assign m_stencil_axi_arburst = 0;
            assign m_stencil_axi_arlock = 0;
            assign m_stencil_axi_arcache = 0;
            assign m_stencil_axi_arprot = 0;
            assign m_stencil_axi_arvalid = 0;
            assign m_stencil_axi_rready = 0;
        end
    endgenerate


    // rev3 (REV3_SPEC 6): one shared write coalescer for colour, depth and stencil. The framebuffers keep coalescing their reads but write
    // single beats; JgFbWriteMerge interleaves them in sticky runs into one Coalescer whose output uses the colour master's write channels
    // (the depth / stencil masters keep only their read channels). The shared coalescer's outstanding writes count as pending for all three.
    wire fbShActive;
    generate
        if (SHARED_FB_COALESCER)
        begin : g_fbshared
            localparam SH_BEATS = (NR_OF_COALESCED_BEATS_COLOR > NR_OF_COALESCED_BEATS_DEPTH) ? NR_OF_COALESCED_BEATS_COLOR : NR_OF_COALESCED_BEATS_DEPTH;
            wire [ID_WIDTH - 1 : 0] sh_awid; wire [ADDR_WIDTH - 1 : 0] sh_awaddr; wire [7 : 0] sh_awlen; wire [2 : 0] sh_awsize; wire [1 : 0] sh_awburst;
            wire sh_awvalid, sh_awready; wire [DATA_WIDTH - 1 : 0] sh_wdata; wire [STRB_WIDTH - 1 : 0] sh_wstrb; wire sh_wlast, sh_wvalid, sh_wready;
            wire [ID_WIDTH - 1 : 0] sh_bid; wire [1 : 0] sh_bresp; wire sh_bvalid, sh_bready; wire mergeActive, coalActive;
            JgFbWriteMerge #(.ID_WIDTH(ID_WIDTH), .ADDR_WIDTH(ADDR_WIDTH), .DATA_WIDTH(DATA_WIDTH), .STRB_WIDTH(STRB_WIDTH), .RUN(SH_BEATS)) fbWriteMerge (
                .aclk(aclk), .resetn(resetn),
                .s_awid({fbw_stencil_awid, fbw_depth_awid, fbw_color_awid}), .s_awaddr({fbw_stencil_awaddr, fbw_depth_awaddr, fbw_color_awaddr}),
                .s_awlen({fbw_stencil_awlen, fbw_depth_awlen, fbw_color_awlen}), .s_awsize({fbw_stencil_awsize, fbw_depth_awsize, fbw_color_awsize}),
                .s_awburst({fbw_stencil_awburst, fbw_depth_awburst, fbw_color_awburst}),
                .s_awvalid({fbw_stencil_awvalid, fbw_depth_awvalid, fbw_color_awvalid}), .s_awready({fbw_stencil_awready, fbw_depth_awready, fbw_color_awready}),
                .s_wdata({fbw_stencil_wdata, fbw_depth_wdata, fbw_color_wdata}), .s_wstrb({fbw_stencil_wstrb, fbw_depth_wstrb, fbw_color_wstrb}),
                .s_wlast({fbw_stencil_wlast, fbw_depth_wlast, fbw_color_wlast}),
                .s_wvalid({fbw_stencil_wvalid, fbw_depth_wvalid, fbw_color_wvalid}), .s_wready({fbw_stencil_wready, fbw_depth_wready, fbw_color_wready}),
                .s_bid({fbw_stencil_bid, fbw_depth_bid, fbw_color_bid}), .s_bresp({fbw_stencil_bresp, fbw_depth_bresp, fbw_color_bresp}),
                .s_bvalid({fbw_stencil_bvalid, fbw_depth_bvalid, fbw_color_bvalid}), .s_bready({fbw_stencil_bready, fbw_depth_bready, fbw_color_bready}),
                .m_awid(sh_awid), .m_awaddr(sh_awaddr), .m_awlen(sh_awlen), .m_awsize(sh_awsize), .m_awburst(sh_awburst), .m_awvalid(sh_awvalid), .m_awready(sh_awready),
                .m_wdata(sh_wdata), .m_wstrb(sh_wstrb), .m_wlast(sh_wlast), .m_wvalid(sh_wvalid), .m_wready(sh_wready),
                .m_bid(sh_bid), .m_bresp(sh_bresp), .m_bvalid(sh_bvalid), .m_bready(sh_bready), .active(mergeActive));
            Coalescer #(.ID_WIDTH(ID_WIDTH), .ADDR_WIDTH(ADDR_WIDTH), .DATA_WIDTH(DATA_WIDTH), .STRB_WIDTH(STRB_WIDTH), .MAX_BEATS_TO_COALESCE(SH_BEATS)) fbSharedCoalescer (
                .aclk(aclk), .resetn(resetn), .active(coalActive),
                .s_mem_axi_awid(sh_awid), .s_mem_axi_awaddr(sh_awaddr), .s_mem_axi_awlen(sh_awlen), .s_mem_axi_awsize(sh_awsize), .s_mem_axi_awburst(sh_awburst),
                .s_mem_axi_awlock(1'b0), .s_mem_axi_awcache(4'b0011), .s_mem_axi_awprot(3'd0), .s_mem_axi_awvalid(sh_awvalid), .s_mem_axi_awready(sh_awready),
                .s_mem_axi_wdata(sh_wdata), .s_mem_axi_wstrb(sh_wstrb), .s_mem_axi_wlast(sh_wlast), .s_mem_axi_wvalid(sh_wvalid), .s_mem_axi_wready(sh_wready),
                .s_mem_axi_bid(sh_bid), .s_mem_axi_bresp(sh_bresp), .s_mem_axi_bvalid(sh_bvalid), .s_mem_axi_bready(sh_bready),
                .s_mem_axi_arid({ID_WIDTH{1'b0}}), .s_mem_axi_araddr({ADDR_WIDTH{1'b0}}), .s_mem_axi_arlen(8'd0), .s_mem_axi_arsize(3'd3), .s_mem_axi_arburst(2'd1),
                .s_mem_axi_arlock(1'b0), .s_mem_axi_arcache(4'd0), .s_mem_axi_arprot(3'd0), .s_mem_axi_arvalid(1'b0), .s_mem_axi_arready(),
                .s_mem_axi_rid(), .s_mem_axi_rdata(), .s_mem_axi_rresp(), .s_mem_axi_rlast(), .s_mem_axi_rvalid(), .s_mem_axi_rready(1'b1),
                .m_mem_axi_awid(m_color_axi_awid), .m_mem_axi_awaddr(m_color_axi_awaddr), .m_mem_axi_awlen(m_color_axi_awlen), .m_mem_axi_awsize(m_color_axi_awsize),
                .m_mem_axi_awburst(m_color_axi_awburst), .m_mem_axi_awlock(m_color_axi_awlock), .m_mem_axi_awcache(m_color_axi_awcache), .m_mem_axi_awprot(m_color_axi_awprot),
                .m_mem_axi_awvalid(m_color_axi_awvalid), .m_mem_axi_awready(m_color_axi_awready),
                .m_mem_axi_wdata(m_color_axi_wdata), .m_mem_axi_wstrb(m_color_axi_wstrb), .m_mem_axi_wlast(m_color_axi_wlast), .m_mem_axi_wvalid(m_color_axi_wvalid), .m_mem_axi_wready(m_color_axi_wready),
                .m_mem_axi_bid(m_color_axi_bid), .m_mem_axi_bresp(m_color_axi_bresp), .m_mem_axi_bvalid(m_color_axi_bvalid), .m_mem_axi_bready(m_color_axi_bready),
                .m_mem_axi_arid(), .m_mem_axi_araddr(), .m_mem_axi_arlen(), .m_mem_axi_arsize(), .m_mem_axi_arburst(), .m_mem_axi_arlock(), .m_mem_axi_arcache(), .m_mem_axi_arprot(),
                .m_mem_axi_arvalid(), .m_mem_axi_arready(1'b1), .m_mem_axi_rid({ID_WIDTH{1'b0}}), .m_mem_axi_rdata({DATA_WIDTH{1'b0}}), .m_mem_axi_rresp(2'd0), .m_mem_axi_rlast(1'b0), .m_mem_axi_rvalid(1'b0), .m_mem_axi_rready());
            assign m_depth_axi_awid = 0;
            assign m_depth_axi_awaddr = 0;
            assign m_depth_axi_awlen = 0;
            assign m_depth_axi_awsize = 0;
            assign m_depth_axi_awburst = 0;
            assign m_depth_axi_awlock = 0;
            assign m_depth_axi_awcache = 0;
            assign m_depth_axi_awprot = 0;
            assign m_depth_axi_awvalid = 0;
            assign m_depth_axi_wdata = 0;
            assign m_depth_axi_wstrb = 0;
            assign m_depth_axi_wlast = 0;
            assign m_depth_axi_wvalid = 0;
            assign m_stencil_axi_awid = 0;
            assign m_stencil_axi_awaddr = 0;
            assign m_stencil_axi_awlen = 0;
            assign m_stencil_axi_awsize = 0;
            assign m_stencil_axi_awburst = 0;
            assign m_stencil_axi_awlock = 0;
            assign m_stencil_axi_awcache = 0;
            assign m_stencil_axi_awprot = 0;
            assign m_stencil_axi_awvalid = 0;
            assign m_stencil_axi_wdata = 0;
            assign m_stencil_axi_wstrb = 0;
            assign m_stencil_axi_wlast = 0;
            assign m_stencil_axi_wvalid = 0;
            assign m_depth_axi_bready = 1'b1;
            assign m_stencil_axi_bready = 1'b1;
            assign fbShActive = mergeActive | coalActive;
        end
        else
        begin : g_fbprivate
            assign m_color_axi_awid = fbw_color_awid;
            assign m_color_axi_awaddr = fbw_color_awaddr;
            assign m_color_axi_awlen = fbw_color_awlen;
            assign m_color_axi_awsize = fbw_color_awsize;
            assign m_color_axi_awburst = fbw_color_awburst;
            assign m_color_axi_awlock = fbw_color_awlock;
            assign m_color_axi_awcache = fbw_color_awcache;
            assign m_color_axi_awprot = fbw_color_awprot;
            assign m_color_axi_awvalid = fbw_color_awvalid;
            assign m_color_axi_wdata = fbw_color_wdata;
            assign m_color_axi_wstrb = fbw_color_wstrb;
            assign m_color_axi_wlast = fbw_color_wlast;
            assign m_color_axi_wvalid = fbw_color_wvalid;
            assign m_color_axi_bready = fbw_color_bready;
            assign m_depth_axi_awid = fbw_depth_awid;
            assign m_depth_axi_awaddr = fbw_depth_awaddr;
            assign m_depth_axi_awlen = fbw_depth_awlen;
            assign m_depth_axi_awsize = fbw_depth_awsize;
            assign m_depth_axi_awburst = fbw_depth_awburst;
            assign m_depth_axi_awlock = fbw_depth_awlock;
            assign m_depth_axi_awcache = fbw_depth_awcache;
            assign m_depth_axi_awprot = fbw_depth_awprot;
            assign m_depth_axi_awvalid = fbw_depth_awvalid;
            assign m_depth_axi_wdata = fbw_depth_wdata;
            assign m_depth_axi_wstrb = fbw_depth_wstrb;
            assign m_depth_axi_wlast = fbw_depth_wlast;
            assign m_depth_axi_wvalid = fbw_depth_wvalid;
            assign m_depth_axi_bready = fbw_depth_bready;
            assign m_stencil_axi_awid = fbw_stencil_awid;
            assign m_stencil_axi_awaddr = fbw_stencil_awaddr;
            assign m_stencil_axi_awlen = fbw_stencil_awlen;
            assign m_stencil_axi_awsize = fbw_stencil_awsize;
            assign m_stencil_axi_awburst = fbw_stencil_awburst;
            assign m_stencil_axi_awlock = fbw_stencil_awlock;
            assign m_stencil_axi_awcache = fbw_stencil_awcache;
            assign m_stencil_axi_awprot = fbw_stencil_awprot;
            assign m_stencil_axi_awvalid = fbw_stencil_awvalid;
            assign m_stencil_axi_wdata = fbw_stencil_wdata;
            assign m_stencil_axi_wstrb = fbw_stencil_wstrb;
            assign m_stencil_axi_wlast = fbw_stencil_wlast;
            assign m_stencil_axi_wvalid = fbw_stencil_wvalid;
            assign m_stencil_axi_bready = fbw_stencil_bready;
            assign fbw_color_awready = m_color_axi_awready;
            assign fbw_color_wready = m_color_axi_wready;
            assign fbw_color_bid = m_color_axi_bid;
            assign fbw_color_bresp = m_color_axi_bresp;
            assign fbw_color_bvalid = m_color_axi_bvalid;
            assign fbw_depth_awready = m_depth_axi_awready;
            assign fbw_depth_wready = m_depth_axi_wready;
            assign fbw_depth_bid = m_depth_axi_bid;
            assign fbw_depth_bresp = m_depth_axi_bresp;
            assign fbw_depth_bvalid = m_depth_axi_bvalid;
            assign fbw_stencil_awready = m_stencil_axi_awready;
            assign fbw_stencil_wready = m_stencil_axi_wready;
            assign fbw_stencil_bid = m_stencil_axi_bid;
            assign fbw_stencil_bresp = m_stencil_axi_bresp;
            assign fbw_stencil_bvalid = m_stencil_axi_bvalid;
            assign fbShActive = 1'b0;
        end
    endgenerate

    RasterIXRenderCore #(
        .INDEX_WIDTH(FRAMEBUFFER_SIZE_IN_PIXEL_LG),
        .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .TMU_COUNT(TMU_COUNT),
        .LANE_COUNT(LANE_COUNT),
        .LANE_ID(LANE_ID),
        .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
        .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
        .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .ENABLE_FOG(ENABLE_FOG),
        .TMU_MEMORY_WIDTH(DATA_WIDTH),
        .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
        .ENABLE_READ_FIFO(1),
        .READ_FIFO_SIZE(    6 ),  
        .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
        .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_VERTEX_FOG(ENABLE_VERTEX_FOG),
        .ENABLE_F2X(ENABLE_F2X),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) graphicCore (
        .aclk(aclk),
        .resetn(rstq_core),
        
        .s_cmd_axis_tvalid(s_cmd_axis_tvalid),
        .s_cmd_axis_tready(s_cmd_axis_tready),
        .s_cmd_axis_tlast(s_cmd_axis_tlast),
        .s_cmd_axis_tdata(s_cmd_axis_tdata),

        .colorBufferAddr(colorBufferAddr),
        .colorBufferSize(fb_size),
        .colorBufferApply(colorBufferApply),
        .colorBufferApplied(fb_swapped && !((colorBufferCmdCommit || colorBufferCmdRead) && colorBufferApply)),
        .colorBufferCmdCommit(colorBufferCmdCommit),
        .colorBufferCmdRead(colorBufferCmdRead),
        .colorBufferCmdSwap(colorBufferCmdSwap),
        .colorBufferCmdSwapEnableVsync(colorBufferCmdSwapEnableVsync),
        .colorBufferWritesPending(colorBufferWriteActive | fbShActive),
        .m_color_arready(m_color_arready),
        .m_color_arlast(m_color_arlast),
        .m_color_arvalid(m_color_arvalid),
        .m_color_araddr(m_color_araddr),
        .m_color_rready(m_color_rready),
        .m_color_rdata(ColorBufferExpandVec(RGB5652XXX(m_color_rdata), DEFAULT_ALPHA_VAL)),
        .m_color_rvalid(m_color_rvalid),
        .m_color_waddr(m_color_waddr),
        .m_color_wvalid(m_color_wvalid),
        .m_color_wready(m_color_wready),
        .m_color_wdata(m_color_wdata),
        .m_color_wstrb(m_color_wstrb),
        .m_color_wlast(m_color_wlast),

        .depthBufferAddr(depthBufferAddr),
        .depthBufferSize(),
        .depthBufferApply(depthBufferApply),
        .depthBufferApplied(!((depthBufferCmdCommit || depthBufferCmdRead) && depthBufferApply)),
        .depthBufferCmdCommit(depthBufferCmdCommit),
        .depthBufferCmdRead(depthBufferCmdRead),
        .depthBufferWritesPending(depthBufferWriteActive | fbShActive),
        .m_depth_arready(m_depth_arready),
        .m_depth_arlast(m_depth_arlast),
        .m_depth_arvalid(m_depth_arvalid),
        .m_depth_araddr(m_depth_araddr),
        .m_depth_rready(m_depth_rready),
        .m_depth_rdata(m_depth_rdata),
        .m_depth_rvalid(m_depth_rvalid),
        .m_depth_waddr(m_depth_waddr),
        .m_depth_wvalid(m_depth_wvalid),
        .m_depth_wready(m_depth_wready),
        .m_depth_wdata(m_depth_wdata),
        .m_depth_wstrb(m_depth_wstrb),
        .m_depth_wlast(m_depth_wlast),

        .stencilBufferAddr(stencilBufferAddr),
        .stencilBufferSize(),
        .stencilBufferApply(stencilBufferApply),
        .stencilBufferApplied(!((stencilBufferCmdCommit || stencilBufferCmdRead) && stencilBufferApply)),
        .stencilBufferCmdCommit(stencilBufferCmdCommit),
        .stencilBufferCmdRead(stencilBufferCmdRead),
        .stencilBufferWritesPending(stencilBufferWriteActive | fbShActive),
        .m_stencil_arready(m_stencil_arready),
        .m_stencil_arlast(m_stencil_arlast),
        .m_stencil_arvalid(m_stencil_arvalid),
        .m_stencil_araddr(m_stencil_araddr),
        .m_stencil_rready(m_stencil_rready),
        .m_stencil_rdata(m_stencil_rdata),
        .m_stencil_rvalid(m_stencil_rvalid),
        .m_stencil_waddr(m_stencil_waddr),
        .m_stencil_wvalid(m_stencil_wvalid),
        .m_stencil_wready(m_stencil_wready),
        .m_stencil_wdata(m_stencil_wdata),
        .m_stencil_wstrb(m_stencil_wstrb),
        .m_stencil_wlast(m_stencil_wlast),

        .m_tmu0_axi_arid(m_tmu0_axi_arid),
        .m_tmu0_axi_araddr(m_tmu0_axi_araddr),
        .m_tmu0_axi_arlen(m_tmu0_axi_arlen),
        .m_tmu0_axi_arsize(m_tmu0_axi_arsize),
        .m_tmu0_axi_arburst(m_tmu0_axi_arburst),
        .m_tmu0_axi_arlock(m_tmu0_axi_arlock),
        .m_tmu0_axi_arcache(m_tmu0_axi_arcache),
        .m_tmu0_axi_arprot(m_tmu0_axi_arprot),
        .m_tmu0_axi_arvalid(m_tmu0_axi_arvalid),
        .m_tmu0_axi_arready(m_tmu0_axi_arready),
        .m_tmu0_axi_rid(m_tmu0_axi_rid),
        .m_tmu0_axi_rdata(m_tmu0_axi_rdata),
        .m_tmu0_axi_rresp(m_tmu0_axi_rresp),
        .m_tmu0_axi_rlast(m_tmu0_axi_rlast),
        .m_tmu0_axi_rvalid(m_tmu0_axi_rvalid),
        .m_tmu0_axi_rready(m_tmu0_axi_rready),

        .m_tmu1_axi_arid(m_tmu1_axi_arid),
        .m_tmu1_axi_araddr(m_tmu1_axi_araddr),
        .m_tmu1_axi_arlen(m_tmu1_axi_arlen),
        .m_tmu1_axi_arsize(m_tmu1_axi_arsize),
        .m_tmu1_axi_arburst(m_tmu1_axi_arburst),
        .m_tmu1_axi_arlock(m_tmu1_axi_arlock),
        .m_tmu1_axi_arcache(m_tmu1_axi_arcache),
        .m_tmu1_axi_arprot(m_tmu1_axi_arprot),
        .m_tmu1_axi_arvalid(m_tmu1_axi_arvalid),
        .m_tmu1_axi_arready(m_tmu1_axi_arready),
        .m_tmu1_axi_rid(m_tmu1_axi_rid),
        .m_tmu1_axi_rdata(m_tmu1_axi_rdata),
        .m_tmu1_axi_rresp(m_tmu1_axi_rresp),
        .m_tmu1_axi_rlast(m_tmu1_axi_rlast),
        .m_tmu1_axi_rvalid(m_tmu1_axi_rvalid),
        .m_tmu1_axi_rready(m_tmu1_axi_rready),

        .dbgStatus(dbgStatus),
        .extWritesPending(extWritesPending),
        .fenceDone(fenceDone),
        .idle(idle),

        .perfBusy(perfBusy),
        .perfTriangleRendering(perfTriangleRendering),
        .perfRasterizerStall(perfRasterizerStall),
        .perfTmu0Active(perfTmu0Active),
        .perfTmu1Active(perfTmu1Active),
        .querySamplesPassed(querySamplesPassed),
        .queryId(queryId)
    );

    assign swap_fb = colorBufferApply && colorBufferCmdSwap;
    assign swap_fb_enable_vsync = colorBufferCmdSwapEnableVsync;

endmodule
