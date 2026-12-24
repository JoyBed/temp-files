module RasterIXCoreIF #(
     
     
     
    parameter IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG = 17,

     
     
     
    parameter IF_FRAMEBUFFER_SUB_PIXEL_WIDTH = 6,
     
    parameter IF_FRAMEBUFFER_ENABLE_ALPHA_CHANNEL = 0,
     
    localparam FRAMEBUFFER_NUMBER_OF_SUB_PIXELS = (IF_FRAMEBUFFER_ENABLE_ALPHA_CHANNEL == 0) ? 3 : 4,
     
    localparam PIXEL_WIDTH_FRAMEBUFFER = FRAMEBUFFER_NUMBER_OF_SUB_PIXELS * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH,

    parameter SUB_PIXEL_CALC_PRECISION = 8,

     
    localparam STENCIL_WIDTH = 4,

     
    localparam DEPTH_WIDTH = 16,

     
    parameter ENABLE_STENCIL_BUFFER = 1,

     
    parameter ENABLE_DEPTH_BUFFER = 1,

     
    parameter TMU_COUNT = 2,
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 0,
     
     
    parameter TEXTURE_CACHE_SIZE = 65536,

     
    parameter ENABLE_FOG = 1,
    
     
     
    localparam CMD_STREAM_WIDTH = 32,

     
     
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

     
    parameter ADDR_WIDTH = 24,
     
    parameter ID_WIDTH = 8,
     
    parameter DATA_WIDTH = 64,
    localparam AXI_BYTE_WIDTH = 8,
     
    parameter STRB_WIDTH = DATA_WIDTH / AXI_BYTE_WIDTH,

     
     
     
     
     
     
    parameter RASTERIZER_FLOAT_PRECISION = 32,
     
     
     
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
     
     
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 1,
     
     
    parameter ENABLE_SEPARATE_SPECULAR = 0,
     
    parameter ENABLE_TEXTURE_3D = 0,
     
     
    parameter ENABLE_CUBE_MAP = 0,

    localparam FB_SIZE_IN_PIXEL_LG = 20
)
(
    input  wire                                 aclk,
    input  wire                                 resetn,
    input  wire                                 framebufferWritesPending,

     
    input  wire                                 s_cmd_axis_tvalid,
    output wire                                 s_cmd_axis_tready,
    input  wire                                 s_cmd_axis_tlast,
    input  wire [CMD_STREAM_WIDTH - 1 : 0]      s_cmd_axis_tdata,

     
     
    output wire                                 m_colorbuffer_axis_tvalid,
    input  wire                                 m_colorbuffer_axis_tready,
    output wire                                 m_colorbuffer_axis_tlast,
    output wire [DATA_WIDTH - 1 : 0]            m_colorbuffer_axis_tdata,
    output wire [STRB_WIDTH - 1 : 0]            m_colorbuffer_axis_tstrb,

    input  wire                                 s_colorbuffer_axis_tvalid,
    output wire                                 s_colorbuffer_axis_tready,
    input  wire                                 s_colorbuffer_axis_tlast,
    input  wire [DATA_WIDTH - 1 : 0]            s_colorbuffer_axis_tdata,

    output wire                                 m_colorbuffer_avalid,
    output wire [ADDR_WIDTH - 1 : 0]            m_colorbuffer_aaddr,
    output wire [ADDR_WIDTH - 1 : 0]            m_colorbuffer_abeats,
    input  wire                                 m_colorbuffer_aready,
    output wire                                 m_colorbuffer_arnw,

     
    output wire                                 swap_fb,
    output wire                                 swap_fb_enable_vsync,
    input  wire                                 fb_swapped,
    output wire [ADDR_WIDTH - 1 : 0]            fb_addr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   fb_size,

     
    output wire                                 m_depthbuffer_axis_tvalid,
    input  wire                                 m_depthbuffer_axis_tready,
    output wire                                 m_depthbuffer_axis_tlast,
    output wire [DATA_WIDTH - 1 : 0]            m_depthbuffer_axis_tdata,
    output wire [STRB_WIDTH - 1 : 0]            m_depthbuffer_axis_tstrb,

    input  wire                                 s_depthbuffer_axis_tvalid,
    output wire                                 s_depthbuffer_axis_tready,
    input  wire                                 s_depthbuffer_axis_tlast,
    input  wire [DATA_WIDTH - 1 : 0]            s_depthbuffer_axis_tdata,

    output wire                                 m_depthbuffer_avalid,
    output wire [ADDR_WIDTH - 1 : 0]            m_depthbuffer_aaddr,
    output wire [ADDR_WIDTH - 1 : 0]            m_depthbuffer_abeats,
    input  wire                                 m_depthbuffer_aready,
    output wire                                 m_depthbuffer_arnw,

     
    output wire                                 m_stencilbuffer_axis_tvalid,
    input  wire                                 m_stencilbuffer_axis_tready,
    output wire                                 m_stencilbuffer_axis_tlast,
    output wire [DATA_WIDTH - 1 : 0]            m_stencilbuffer_axis_tdata,
    output wire [STRB_WIDTH - 1 : 0]            m_stencilbuffer_axis_tstrb,

    input  wire                                 s_stencilbuffer_axis_tvalid,
    output wire                                 s_stencilbuffer_axis_tready,
    input  wire                                 s_stencilbuffer_axis_tlast,
    input  wire [DATA_WIDTH - 1 : 0]            s_stencilbuffer_axis_tdata,

    output wire                                 m_stencilbuffer_avalid,
    output wire [ADDR_WIDTH - 1 : 0]            m_stencilbuffer_aaddr,
    output wire [ADDR_WIDTH - 1 : 0]            m_stencilbuffer_abeats,
    input  wire                                 m_stencilbuffer_aready,
    output wire                                 m_stencilbuffer_arnw,

     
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
    input  wire [DATA_WIDTH - 1 : 0]            m_tmu0_axi_rdata,
    input  wire [ 1 : 0]                        m_tmu0_axi_rresp,
    input  wire                                 m_tmu0_axi_rlast,
    input  wire                                 m_tmu0_axi_rvalid,
    output wire                                 m_tmu0_axi_rready,

     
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
    input  wire [DATA_WIDTH - 1 : 0]            m_tmu1_axi_rdata,
    input  wire [ 1 : 0]                        m_tmu1_axi_rresp,
    input  wire                                 m_tmu1_axi_rlast,
    input  wire                                 m_tmu1_axi_rvalid,
    output wire                                 m_tmu1_axi_rready,

     
    output wire                                 idle,

     
    output wire                                 perfBusy,
    output wire                                 perfTriangleRendering,
    output wire                                 perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active
);
 
 
 
 

 
 
 
 

 
 
 
 

 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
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

 
 
 


    localparam DEFAULT_ALPHA_VAL = 0;
    localparam PIXEL_WIDTH_STREAM = 16;
    localparam PIXEL_BYTES = PIXEL_WIDTH_STREAM / AXI_BYTE_WIDTH;
    localparam PIXEL_PER_BEAT = DATA_WIDTH / PIXEL_WIDTH_STREAM;
    localparam STENCIL_PIXELS_PER_BYTE = AXI_BYTE_WIDTH / STENCIL_WIDTH;
    localparam STENCIL_DATA_WIDTH_PER_BEAT = PIXEL_PER_BEAT * STENCIL_WIDTH;
    localparam STENCIL_BYTES_PER_BEAT = STENCIL_DATA_WIDTH_PER_BEAT / AXI_BYTE_WIDTH;
    localparam PIPELINE_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH * COLOR_NUMBER_OF_SUB_PIXEL;
     
     
     
     
    localparam SUB_PIXEL_OFFSET = (COLOR_NUMBER_OF_SUB_PIXEL == FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) ? COLOR_NUMBER_OF_SUB_PIXEL : COLOR_A_POS; 
    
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
    
    function automatic [(COLOR_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] ColorBufferExpand; 
        input [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] pixel; 
        localparam PIXEL_WIDTH = IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS; 
        localparam DIFF_SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH - IF_FRAMEBUFFER_SUB_PIXEL_WIDTH; 
        integer i; 
        if (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH == COLOR_SUB_PIXEL_WIDTH) 
        begin 
            ColorBufferExpand[0 +: PIXEL_WIDTH] = pixel[0 +: PIXEL_WIDTH];  
        end 
        else 
        begin 
            for (i = 0; i < FRAMEBUFFER_NUMBER_OF_SUB_PIXELS; i = i + 1) 
            begin 
                ColorBufferExpand[i * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH] = {  
                    pixel[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH],  
                    
                    
                    
                    pixel[(i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH) + (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH - DIFF_SUB_PIXEL_WIDTH) +: DIFF_SUB_PIXEL_WIDTH] 
                }; 
            end 
        end 
    endfunction
    
    function [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] ColorBufferReduce; 
        input [(COLOR_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS) - 1 : 0] pixel; 
        localparam PIXEL_WIDTH = IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS; 
        localparam DIFF_SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH - IF_FRAMEBUFFER_SUB_PIXEL_WIDTH; 
        integer i; 
        if (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH == COLOR_SUB_PIXEL_WIDTH) 
        begin 
            ColorBufferReduce[0 +: PIXEL_WIDTH] = pixel[0 +: PIXEL_WIDTH];  
        end 
        else 
        begin 
            for (i = 0; i < FRAMEBUFFER_NUMBER_OF_SUB_PIXELS; i = i + 1) 
            begin 
                ColorBufferReduce[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH] = {  
                    pixel[(COLOR_SUB_PIXEL_WIDTH * i) + DIFF_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH]  
                }; 
            end 
        end 
    endfunction

     
    wire [ADDR_WIDTH - 1 : 0]                        colorBufferAddr;
    wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]               colorBufferSize; 
    wire                                             colorBufferApply;
    wire                                             colorBufferApplied;
    wire                                             colorBufferCmdCommit;
    wire                                             colorBufferCmdSwap;
    wire                                             colorBufferCmdRead;
    wire                                             colorBufferCmdSwapEnableVsync;
    wire                                             m_color_arvalid;
    wire                                             m_color_arlast;
    wire                                             m_color_rvalid;
    wire                                             m_color_rlast;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_color_araddr;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_color_waddr;
    wire                                             m_color_wvalid;
    wire [PIXEL_WIDTH_FRAMEBUFFER - 1 : 0]           m_color_rdata;
    wire [PIPELINE_PIXEL_WIDTH - 1 : 0]              m_color_wdata;
    wire [COLOR_NUMBER_OF_SUB_PIXEL - 1 : 0]         m_color_wstrb;

     
    wire [ADDR_WIDTH - 1 : 0]                        depthBufferAddr;
    wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]               depthBufferSize; 
    wire                                             depthBufferApply;
    wire                                             depthBufferApplied;
    wire                                             depthBufferCmdCommit;
    wire                                             depthBufferCmdRead;
    wire                                             m_depth_arvalid;
    wire                                             m_depth_arlast;
    wire                                             m_depth_rvalid;
    wire                                             m_depth_rlast;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_depth_araddr;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_depth_waddr;
    wire                                             m_depth_wvalid;
    wire [DEPTH_WIDTH - 1 : 0]                       m_depth_rdata;
    wire [DEPTH_WIDTH - 1 : 0]                       m_depth_wdata;
    wire                                             m_depth_wstrb;

     
    wire [ADDR_WIDTH - 1 : 0]                        stencilBufferAddr;
    wire [FB_SIZE_IN_PIXEL_LG -1 : 0]                stencilBufferSize; 
    wire                                             stencilBufferApply;
    wire                                             stencilBufferApplied;
    wire                                             stencilBufferCmdCommit;
    wire                                             stencilBufferCmdRead;
    wire                                             m_stencil_arvalid;
    wire                                             m_stencil_arlast;
    wire                                             m_stencil_rvalid;
    wire                                             m_stencil_rlast;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_stencil_araddr;
    wire [IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG - 1 : 0]   m_stencil_waddr;
    wire                                             m_stencil_wvalid;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_rdata;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_wdata;
    wire [STENCIL_WIDTH - 1 : 0]                     m_stencil_wstrb;

    generate
        if (ENABLE_DEPTH_BUFFER)
        begin
            genvar depthPixel;
            wire [PIXEL_PER_BEAT - 1 : 0] m_depthbuffer_pixelstrobe;
            InternalFramebuffer depthBuffer (  
                .clk(aclk),
                .reset(!resetn),

                .araddr(m_depth_araddr),
                .arvalid(m_depth_arvalid),
                .arlast(m_depth_arlast),
                .rvalid(m_depth_rvalid),
                .rlast(m_depth_rlast),
                .rdata(m_depth_rdata),
                .waddr(m_depth_waddr),
                .wdata(m_depth_wdata),
                .wvalid(m_depth_wvalid),
                .wstrb(m_depth_wstrb),
                .apply(depthBufferApply && (depthBufferCmdCommit || depthBufferCmdRead)),
                .applied(depthBufferApplied),
                .cmdCommit(depthBufferCmdCommit),
                .cmdRead(depthBufferCmdRead),
                .cmdSize(depthBufferSize),
                .cmdAddr(depthBufferAddr),

                .m_axis_tvalid(m_depthbuffer_axis_tvalid),
                .m_axis_tready(m_depthbuffer_axis_tready),
                .m_axis_tlast(m_depthbuffer_axis_tlast),
                .m_axis_tdata(m_depthbuffer_axis_tdata),
                .m_axis_tstrb(m_depthbuffer_pixelstrobe),

                .s_axis_tvalid(s_depthbuffer_axis_tvalid),
                .s_axis_tready(s_depthbuffer_axis_tready),
                .s_axis_tlast(s_depthbuffer_axis_tlast),
                .s_axis_tdata(s_depthbuffer_axis_tdata),

                .m_avalid(m_depthbuffer_avalid),
                .m_aaddr(m_depthbuffer_aaddr),
                .m_abeats(m_depthbuffer_abeats),
                .m_aready(m_depthbuffer_aready),
                .m_arnw(m_depthbuffer_arnw)
            );
            defparam depthBuffer.NUMBER_OF_PIXELS_PER_BEAT = PIXEL_PER_BEAT;
            defparam depthBuffer.NUMBER_OF_SUB_PIXELS = 1;
            defparam depthBuffer.SUB_PIXEL_WIDTH = PIXEL_WIDTH_STREAM;
            defparam depthBuffer.FRAMEBUFFER_SIZE_IN_PIXEL_LG = IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG;
            defparam depthBuffer.FB_SIZE_IN_PIXEL_LG = FB_SIZE_IN_PIXEL_LG;

            for (depthPixel = 0; depthPixel < PIXEL_PER_BEAT; depthPixel = depthPixel + 1)
            begin
                assign m_depthbuffer_axis_tstrb[(depthPixel * PIXEL_BYTES) +: PIXEL_BYTES] =
                    { PIXEL_BYTES { m_depthbuffer_pixelstrobe[depthPixel] } };
            end
        end
        else
        begin
            assign m_depth_arready = 1;
            assign m_depth_rvalid = 1;
            assign m_depth_rdata = { PIXEL_WIDTH_STREAM { 1'b1 } };
            assign m_depth_arlast = 0;
            assign depthBufferApplied = 1;

            assign m_depth_axis_tvalid = 0;
            assign s_depth_axis_tready = 1;
            assign m_depth_avalid = 0;
        end
    endgenerate

    localparam FRAMEBUFFER_SUBPIXEL_PER_BEAT = PIXEL_PER_BEAT * FRAMEBUFFER_NUMBER_OF_SUB_PIXELS;
    wire [(PIXEL_WIDTH_FRAMEBUFFER * PIXEL_PER_BEAT) - 1 : 0]   m_colorbuffer_unconverted_axis_tdata;
    wire [(PIXEL_WIDTH_FRAMEBUFFER * PIXEL_PER_BEAT) - 1 : 0]   s_colorbuffer_unconverted_axis_tdata;
    wire [PIXEL_PER_BEAT - 1 : 0]                               m_colorbuffer_pixelstrobe;
    InternalFramebuffer colorBuffer (  
        .clk(aclk),
        .reset(!resetn),

        .araddr(m_color_araddr),
        .arvalid(m_color_arvalid),
        .arlast(m_color_arlast),
        .rvalid(m_color_rvalid),
        .rlast(m_color_rlast),
        .rdata(m_color_rdata),
        .waddr(m_color_waddr),
        .wdata(ColorBufferReduce(ColorBufferReduceVec(m_color_wdata))),
        .wvalid(m_color_wvalid),
        .wstrb(ColorBufferReduceMask(m_color_wstrb)),

        .apply(colorBufferApply && (colorBufferCmdCommit || colorBufferCmdRead)),
        .applied(colorBufferApplied),
        .cmdCommit(colorBufferCmdCommit),
        .cmdRead(colorBufferCmdRead),
        .cmdSize(colorBufferSize),
        .cmdAddr(colorBufferAddr),

        .m_axis_tvalid(m_colorbuffer_axis_tvalid),
        .m_axis_tready(m_colorbuffer_axis_tready),
        .m_axis_tlast(m_colorbuffer_axis_tlast),
        .m_axis_tdata(m_colorbuffer_unconverted_axis_tdata),
        .m_axis_tstrb(m_colorbuffer_pixelstrobe),

        .s_axis_tvalid(s_colorbuffer_axis_tvalid),
        .s_axis_tready(s_colorbuffer_axis_tready),
        .s_axis_tlast(s_colorbuffer_axis_tlast),
        .s_axis_tdata(s_colorbuffer_unconverted_axis_tdata),

        .m_avalid(m_colorbuffer_avalid),
        .m_aaddr(m_colorbuffer_aaddr),
        .m_abeats(m_colorbuffer_abeats),
        .m_aready(m_colorbuffer_aready),
        .m_arnw(m_colorbuffer_arnw)
    );
    defparam colorBuffer.NUMBER_OF_PIXELS_PER_BEAT = PIXEL_PER_BEAT; 
    defparam colorBuffer.NUMBER_OF_SUB_PIXELS = FRAMEBUFFER_NUMBER_OF_SUB_PIXELS;
    defparam colorBuffer.SUB_PIXEL_WIDTH = IF_FRAMEBUFFER_SUB_PIXEL_WIDTH;
    defparam colorBuffer.FRAMEBUFFER_SIZE_IN_PIXEL_LG = IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG;
    defparam colorBuffer.FB_SIZE_IN_PIXEL_LG = FB_SIZE_IN_PIXEL_LG;

    initial if (COLOR_A_POS != 0)
    begin
    end

     
    generate
        genvar colorPixel;
         
        
    function [(16 * PIXEL_PER_BEAT) - 1 : 0] XXX2RGB565; 
        input [(COLOR_SUB_PIXEL_WIDTH * 3 * PIXEL_PER_BEAT) - 1 : 0] pixels; 
        integer i; 
        for (i = 0; i < PIXEL_PER_BEAT; i = i + 1) 
        begin 
            XXX2RGB565[(i * 16) + 0  +: 5] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 3) +                      (COLOR_SUB_PIXEL_WIDTH - 5) +: COLOR_SUB_PIXEL_WIDTH - (COLOR_SUB_PIXEL_WIDTH - 5)]; 
            XXX2RGB565[(i * 16) + 5  +: 6] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 3) + COLOR_SUB_PIXEL_WIDTH +       (COLOR_SUB_PIXEL_WIDTH - 6) +: COLOR_SUB_PIXEL_WIDTH - (COLOR_SUB_PIXEL_WIDTH - 6)]; 
            XXX2RGB565[(i * 16) + 11 +: 5] = pixels[(i * COLOR_SUB_PIXEL_WIDTH * 3) + (COLOR_SUB_PIXEL_WIDTH * 2) + (COLOR_SUB_PIXEL_WIDTH - 5) +: COLOR_SUB_PIXEL_WIDTH - (COLOR_SUB_PIXEL_WIDTH - 5)]; 
        end 
    endfunction;
        
    function automatic [(COLOR_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] RGBnnnToRGB888; 
        input [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] pixel; 
        localparam PIXEL_WIDTH = IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3; 
        localparam DIFF_SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH - IF_FRAMEBUFFER_SUB_PIXEL_WIDTH; 
        integer i; 
        if (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH == COLOR_SUB_PIXEL_WIDTH) 
        begin 
            RGBnnnToRGB888[0 +: PIXEL_WIDTH] = pixel[0 +: PIXEL_WIDTH];  
        end 
        else 
        begin 
            for (i = 0; i < PIXEL_PER_BEAT * 3; i = i + 1) 
            begin 
                RGBnnnToRGB888[i * COLOR_SUB_PIXEL_WIDTH +: COLOR_SUB_PIXEL_WIDTH] = {  
                    pixel[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH],  
                    
                    
                    
                    pixel[(i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH) + (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH - DIFF_SUB_PIXEL_WIDTH) +: DIFF_SUB_PIXEL_WIDTH] 
                }; 
            end 
        end 
    endfunction;
        if (FRAMEBUFFER_NUMBER_OF_SUB_PIXELS == 4)
        begin
            
    function [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] RGBA2RGB; 
        input [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * COLOR_NUMBER_OF_SUB_PIXEL) - 1 : 0] pixel; 
        integer i, k; 
        begin 
            k = 0; 
            for (i = 0; i < PIXEL_PER_BEAT * COLOR_NUMBER_OF_SUB_PIXEL; i = i + 1) 
            begin 
                  
                if ((i < COLOR_A_POS) || (((i - COLOR_A_POS) % COLOR_NUMBER_OF_SUB_PIXEL) != 0)) 
                begin 
                    RGBA2RGB[k * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH] = pixel[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH]; 
                    k = k + 1; 
                end 
            end 
        end 
    endfunction;
            assign m_colorbuffer_axis_tdata = XXX2RGB565(RGBnnnToRGB888(RGBA2RGB(m_colorbuffer_unconverted_axis_tdata)));
        end
        else
        begin
            assign m_colorbuffer_axis_tdata = XXX2RGB565(RGBnnnToRGB888(m_colorbuffer_unconverted_axis_tdata));
        end

         
        
    function [(COLOR_SUB_PIXEL_WIDTH * 3 * PIXEL_PER_BEAT) - 1 : 0] RGB565ToXXX; 
        input [(16 * PIXEL_PER_BEAT) - 1 : 0] pixels; 
        integer i; 
        for (i = 0; i < PIXEL_PER_BEAT; i = i + 1) 
        begin 
            RGB565ToXXX[(i * COLOR_SUB_PIXEL_WIDTH * 3)                      +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 16) + 0  +: 5], pixels[(i * 16) + 0  + (COLOR_SUB_PIXEL_WIDTH - 6) +: (COLOR_SUB_PIXEL_WIDTH - 5)] }; 
            RGB565ToXXX[(i * COLOR_SUB_PIXEL_WIDTH * 3) + COLOR_SUB_PIXEL_WIDTH       +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 16) + 5  +: 6], pixels[(i * 16) + 5  + (COLOR_SUB_PIXEL_WIDTH - 5) +: (COLOR_SUB_PIXEL_WIDTH - 6)] }; 
            RGB565ToXXX[(i * COLOR_SUB_PIXEL_WIDTH * 3) + (COLOR_SUB_PIXEL_WIDTH * 2) +: COLOR_SUB_PIXEL_WIDTH] = { pixels[(i * 16) + 11 +: 5], pixels[(i * 16) + 11 + (COLOR_SUB_PIXEL_WIDTH - 6) +: (COLOR_SUB_PIXEL_WIDTH - 5)] }; 
        end 
    endfunction;
        
    function [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] RGBXXXToYYY; 
        input [(COLOR_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] pixel; 
        localparam PIXEL_WIDTH = IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3; 
        localparam DIFF_SUB_PIXEL_WIDTH = COLOR_SUB_PIXEL_WIDTH - IF_FRAMEBUFFER_SUB_PIXEL_WIDTH; 
        integer i; 
        if (IF_FRAMEBUFFER_SUB_PIXEL_WIDTH == COLOR_SUB_PIXEL_WIDTH) 
        begin 
            RGBXXXToYYY[0 +: PIXEL_WIDTH] = pixel[0 +: PIXEL_WIDTH];  
        end 
        else 
        begin 
            for (i = 0; i < PIXEL_PER_BEAT * 3; i = i + 1) 
            begin 
                RGBXXXToYYY[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH] = {  
                    pixel[(COLOR_SUB_PIXEL_WIDTH * i) + DIFF_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH]  
                }; 
            end 
        end 
    endfunction;
        if (FRAMEBUFFER_NUMBER_OF_SUB_PIXELS == 4)
        begin
            
    function [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * COLOR_NUMBER_OF_SUB_PIXEL) - 1 : 0] RGBYYYToRGBAYYYY; 
        input [(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH * PIXEL_PER_BEAT * 3) - 1 : 0] pixel; 
        input [IF_FRAMEBUFFER_SUB_PIXEL_WIDTH - 1 : 0] value; 
        integer i, k; 
        begin 
            k = 0; 
            for (i = 0; i < PIXEL_PER_BEAT * 3; i = i + 1) 
            begin 
                  
                if ((i >= COLOR_A_POS) && (((i - COLOR_A_POS) % (3 - 1)) == 0)) 
                begin 
                    RGBYYYToRGBAYYYY[k * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH] = value; 
                    k = k + 1; 
                end 
                RGBYYYToRGBAYYYY[k * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH] = pixel[i * IF_FRAMEBUFFER_SUB_PIXEL_WIDTH +: IF_FRAMEBUFFER_SUB_PIXEL_WIDTH]; 
                k = k + 1; 
            end 
        end 
    endfunction;
            assign s_colorbuffer_unconverted_axis_tdata = RGBYYYToRGBAYYYY(RGBXXXToYYY(RGB565ToXXX(s_colorbuffer_axis_tdata)), { IF_FRAMEBUFFER_SUB_PIXEL_WIDTH { 1'b0 } });
        end
        else
        begin
            assign s_colorbuffer_unconverted_axis_tdata = RGBXXXToYYY(RGB565ToXXX(s_colorbuffer_axis_tdata));
        end

         
         
        for (colorPixel = 0; colorPixel < PIXEL_PER_BEAT; colorPixel = colorPixel + 1)
        begin
            assign m_colorbuffer_axis_tstrb[(colorPixel * PIXEL_BYTES) +: PIXEL_BYTES] =
                { PIXEL_BYTES { m_colorbuffer_pixelstrobe[colorPixel] } };
        end
    endgenerate

    generate 
        if (ENABLE_STENCIL_BUFFER)
        begin
            genvar stencilByte;
            wire [PIXEL_PER_BEAT - 1 : 0] m_stencilbuffer_pixelstrobe;
            wire [STENCIL_DATA_WIDTH_PER_BEAT - 1 : 0] m_stencilbuffer_unconverted_axis_tdata;

            InternalFramebuffer stencilBuffer (  
                .clk(aclk),
                .reset(!resetn),

                .araddr(m_stencil_araddr),
                .arvalid(m_stencil_arvalid),
                .arlast(m_stencil_arlast),
                .rvalid(m_stencil_rvalid),
                .rlast(m_stencil_rlast),
                .rdata(m_stencil_rdata),
                .waddr(m_stencil_waddr),
                .wdata(m_stencil_wdata),
                .wvalid(m_stencil_wvalid),
                .wstrb(m_stencil_wstrb),
                .apply(stencilBufferApply && (stencilBufferCmdCommit || stencilBufferCmdRead)),
                .applied(stencilBufferApplied),
                .cmdCommit(stencilBufferCmdCommit),
                .cmdRead(stencilBufferCmdRead),
                .cmdSize(stencilBufferSize),
                .cmdAddr(stencilBufferAddr),

                .m_axis_tvalid(m_stencilbuffer_axis_tvalid),
                .m_axis_tready(m_stencilbuffer_axis_tready),
                .m_axis_tlast(m_stencilbuffer_axis_tlast),
                .m_axis_tdata(m_stencilbuffer_unconverted_axis_tdata),
                .m_axis_tstrb(m_stencilbuffer_pixelstrobe),

                .s_axis_tvalid(s_stencilbuffer_axis_tvalid),
                .s_axis_tready(s_stencilbuffer_axis_tready),
                .s_axis_tlast(s_stencilbuffer_axis_tlast),
                .s_axis_tdata(s_stencilbuffer_axis_tdata[0 +: STENCIL_DATA_WIDTH_PER_BEAT]),

                .m_avalid(m_stencilbuffer_avalid),
                .m_aaddr(m_stencilbuffer_aaddr),
                .m_abeats(m_stencilbuffer_abeats),
                .m_aready(m_stencilbuffer_aready),
                .m_arnw(m_stencilbuffer_arnw)
            );
            defparam stencilBuffer.NUMBER_OF_PIXELS_PER_BEAT = PIXEL_PER_BEAT;
            defparam stencilBuffer.NUMBER_OF_SUB_PIXELS = STENCIL_WIDTH;
            defparam stencilBuffer.SUB_PIXEL_WIDTH = 1;
            defparam stencilBuffer.FRAMEBUFFER_SIZE_IN_PIXEL_LG = IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG;
            defparam stencilBuffer.FB_SIZE_IN_PIXEL_LG = FB_SIZE_IN_PIXEL_LG;

             
             
            for (stencilByte = 0; stencilByte < STENCIL_BYTES_PER_BEAT; stencilByte = stencilByte + 1)
            begin
                assign m_stencilbuffer_axis_tstrb[stencilByte] =
                    |m_stencilbuffer_pixelstrobe[(stencilByte * STENCIL_PIXELS_PER_BYTE) +: STENCIL_PIXELS_PER_BYTE];
            end
            if (STRB_WIDTH > STENCIL_BYTES_PER_BEAT)
            begin
                assign m_stencilbuffer_axis_tstrb[STRB_WIDTH - 1 : STENCIL_BYTES_PER_BEAT] =
                    { (STRB_WIDTH - STENCIL_BYTES_PER_BEAT) { 1'b0 } };
            end
            assign m_stencilbuffer_axis_tdata = { { DATA_WIDTH - STENCIL_DATA_WIDTH_PER_BEAT { 1'b0 } }, m_stencilbuffer_unconverted_axis_tdata };
        end
        else
        begin
            assign m_stencil_arready = 1;
            assign m_stencil_rvalid = 1;
            assign m_stencil_rdata = 0;
            assign m_stencil_wready = 1;
            assign stencilBufferApplied = 1;

            assign m_stencil_axis_tvalid = 0;
            assign s_stencil_axis_tready = 1;
            assign m_stencil_avalid = 0;
        end
    endgenerate

    RasterIXRenderCore #(
        .INDEX_WIDTH(IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG),
        .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .TMU_COUNT(TMU_COUNT),
        .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
        .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
        .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .ENABLE_FOG(ENABLE_FOG),
        .LINE_MODE(1),
        .TMU_MEMORY_WIDTH(DATA_WIDTH),
        .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
        .ENABLE_READ_FIFO(1),  
        .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
        .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) graphicCore (
        .aclk(aclk),
        .resetn(resetn),
        
        .s_cmd_axis_tvalid(s_cmd_axis_tvalid),
        .s_cmd_axis_tready(s_cmd_axis_tready),
        .s_cmd_axis_tlast(s_cmd_axis_tlast),
        .s_cmd_axis_tdata(s_cmd_axis_tdata),

        .colorBufferAddr(colorBufferAddr),
        .colorBufferSize(colorBufferSize),
        .colorBufferApply(colorBufferApply),
        .colorBufferApplied(colorBufferApplied && fb_swapped),
        .colorBufferCmdCommit(colorBufferCmdCommit),
        .colorBufferCmdSwap(colorBufferCmdSwap),
        .colorBufferCmdRead(colorBufferCmdRead),
        .colorBufferCmdSwapEnableVsync(colorBufferCmdSwapEnableVsync),
        .colorBufferWritesPending(framebufferWritesPending),
        .m_color_arready(1),
        .m_color_arlast(m_color_arlast),
        .m_color_arvalid(m_color_arvalid),
        .m_color_araddr(m_color_araddr),
        .m_color_rready(),
        .m_color_rdata(ColorBufferExpandVec(ColorBufferExpand(m_color_rdata), DEFAULT_ALPHA_VAL)),
        .m_color_rvalid(m_color_rvalid),
        .m_color_waddr(m_color_waddr),
        .m_color_wvalid(m_color_wvalid),
        .m_color_wready(1),
        .m_color_wdata(m_color_wdata),
        .m_color_wstrb(m_color_wstrb),
        .m_color_wlast(),

        .depthBufferAddr(depthBufferAddr),
        .depthBufferSize(depthBufferSize),
        .depthBufferApply(depthBufferApply),
        .depthBufferApplied(depthBufferApplied),
        .depthBufferCmdCommit(depthBufferCmdCommit),
        .depthBufferCmdRead(depthBufferCmdRead),
        .depthBufferWritesPending(framebufferWritesPending),
        .m_depth_arready(1),
        .m_depth_arlast(m_depth_arlast),
        .m_depth_arvalid(m_depth_arvalid),
        .m_depth_araddr(m_depth_araddr),
        .m_depth_rready(),
        .m_depth_rdata(m_depth_rdata),
        .m_depth_rvalid(m_depth_rvalid),
        .m_depth_waddr(m_depth_waddr),
        .m_depth_wvalid(m_depth_wvalid),
        .m_depth_wready(1),
        .m_depth_wdata(m_depth_wdata),
        .m_depth_wstrb(m_depth_wstrb),
        .m_depth_wlast(),

        .stencilBufferAddr(stencilBufferAddr),
        .stencilBufferSize(stencilBufferSize),
        .stencilBufferApply(stencilBufferApply),
        .stencilBufferApplied(stencilBufferApplied),
        .stencilBufferCmdCommit(stencilBufferCmdCommit),
        .stencilBufferCmdRead(stencilBufferCmdRead),
        .stencilBufferWritesPending(framebufferWritesPending),
        .m_stencil_arready(1),
        .m_stencil_arlast(m_stencil_arlast),
        .m_stencil_arvalid(m_stencil_arvalid),
        .m_stencil_araddr(m_stencil_araddr),
        .m_stencil_rready(),
        .m_stencil_rdata(m_stencil_rdata),
        .m_stencil_rvalid(m_stencil_rvalid),
        .m_stencil_waddr(m_stencil_waddr),
        .m_stencil_wvalid(m_stencil_wvalid),
        .m_stencil_wready(1),
        .m_stencil_wdata(m_stencil_wdata),
        .m_stencil_wstrb(m_stencil_wstrb),
        .m_stencil_wlast(),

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

        .idle(idle),

        .perfBusy(perfBusy),
        .perfTriangleRendering(perfTriangleRendering),
        .perfRasterizerStall(perfRasterizerStall),
        .perfTmu0Active(perfTmu0Active),
        .perfTmu1Active(perfTmu1Active)
    );

    assign swap_fb = colorBufferApply && colorBufferCmdSwap;
    assign swap_fb_enable_vsync = colorBufferCmdSwapEnableVsync;
    assign fb_addr = colorBufferAddr;
    assign fb_size = colorBufferSize;

endmodule
