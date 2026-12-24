module PerFragmentPipeline
#(
     
    parameter FRAMEBUFFER_INDEX_WIDTH = 14,
    parameter SCREEN_POS_WIDTH = 16,

    parameter DEPTH_WIDTH = 16,

    parameter STENCIL_WIDTH = 4,

    parameter SUB_PIXEL_WIDTH = 8,
    localparam NUMBER_OF_SUB_PIXELS = 4,
    localparam PIXEL_WIDTH = NUMBER_OF_SUB_PIXELS * SUB_PIXEL_WIDTH,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,

    localparam FLOAT_SIZE = 32,

    localparam KEEP_WIDTH = 1
)
(
    input  wire                                     aclk,
    input  wire                                     resetn,

     
    input  wire [31 : 0]                            conf,
    input  wire [31 : 0]                            confFeatureEnable,
    input  wire [31 : 0]                            confStencilBufferConfig,
    input  wire [31 : 0]                            confOcclusionQuery,
    input  wire [31 : 0]                            confBlendSeparate,
    output reg  [31 : 0]                            querySamplesPassed,
    output reg  [15 : 0]                            queryId,
    input  wire [PIXEL_WIDTH - 1 : 0]               confBlendColor,

     
    output wire                                     s_frag_tready,
    input  wire                                     s_frag_tlast,
    input  wire [KEEP_WIDTH - 1 : 0]                s_frag_tkeep,
    input  wire                                     s_frag_tvalid,
    input  wire [PIXEL_WIDTH - 1 : 0]               s_frag_tcolor,  
    input  wire [31 : 0]                            s_frag_tdepth,  
    input  wire [FRAMEBUFFER_INDEX_WIDTH - 1 : 0]   s_frag_tindex,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]          s_frag_tscreenPosX,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]          s_frag_tscreenPosY,
    input  wire [PIXEL_WIDTH - 1 : 0]               s_frag_tdestinationColor,
    input  wire [DEPTH_WIDTH - 1 : 0]               s_frag_tdestinationDepth,
    input  wire [STENCIL_WIDTH - 1 : 0]             s_frag_tdestinationStencil,

     
    input  wire                                     m_frag_tready,
    output reg  [FRAMEBUFFER_INDEX_WIDTH - 1 : 0]   m_frag_taddr,
    output reg                                      m_frag_tvalid,
    output reg                                      m_frag_tlast,
    output reg  [SCREEN_POS_WIDTH - 1 : 0]          m_frag_tscreenPosX,
    output reg  [SCREEN_POS_WIDTH - 1 : 0]          m_frag_tscreenPosY,
     
    output reg  [PIXEL_WIDTH - 1 : 0]               m_frag_color_tdata,
    output reg                                      m_frag_color_tstrb,
     
    output reg  [DEPTH_WIDTH - 1 : 0]               m_frag_depth_tdata,
    output reg                                      m_frag_depth_tstrb,
     
    output reg  [STENCIL_WIDTH - 1 : 0]             m_frag_stencil_tdata,
    output reg                                      m_frag_stencil_tstrb
);

    // Fmax: the render configuration comes straight from the register bank (block RAM read + long routes into the TMUs / blender).
    // It only changes with an idle pipeline, so one register stage here is free.
    reg  [31 : 0] conf_q;
    reg  [31 : 0] confFeatureEnable_q;
    reg  [31 : 0] confStencilBufferConfig_q;
    reg  [31 : 0] confOcclusionQuery_q;
    reg  [31 : 0] confBlendSeparate_q;
    reg  [PIXEL_WIDTH - 1 : 0] confBlendColor_q;
    always @(posedge aclk) begin
        conf_q <= conf;
        confFeatureEnable_q <= confFeatureEnable;
        confStencilBufferConfig_q <= confStencilBufferConfig;
        confOcclusionQuery_q <= confOcclusionQuery;
        confBlendSeparate_q <= confBlendSeparate;
        confBlendColor_q <= confBlendColor;
    end
 
 
 
 

 
 
 
 

 
 
 
 

 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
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

 
 
 



    function [DEPTH_WIDTH - 1 : 0] clampDepth;
        input [31 : 0] depth;
        begin
            if (depth[31])  
            begin
                clampDepth = 0;
            end
            else if (|depth[32 - DEPTH_WIDTH +: DEPTH_WIDTH])  
            begin
                clampDepth = {DEPTH_WIDTH{1'b1}};
            end
            else  
            begin
                clampDepth = depth[0 +: DEPTH_WIDTH];
            end
        end
    endfunction

     
    wire ce;
    assign ce = m_frag_tready;
    assign s_frag_tready = m_frag_tready;

     
     
     
     
     
    wire                                    step0_valid = s_frag_tvalid;
    wire                                    step0_last = s_frag_tlast;
    wire [KEEP_WIDTH  - 1 : 0]              step0_keep = s_frag_tkeep;
    wire [FRAMEBUFFER_INDEX_WIDTH - 1 : 0]  step0_index = s_frag_tindex;
    wire [DEPTH_WIDTH - 1 : 0]              step0_depth = clampDepth(s_frag_tdepth);
    wire [SCREEN_POS_WIDTH - 1 : 0]         step0_screenPosX = s_frag_tscreenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step0_screenPosY = s_frag_tscreenPosY;
    wire [PIXEL_WIDTH - 1 : 0]              step0_color = s_frag_tcolor;
    wire [PIXEL_WIDTH - 1 : 0]              step0_destcolor = s_frag_tdestinationColor;

     
     
     
     
     
    wire                                    step1_valid;
    wire                                    step1_last;
    wire [KEEP_WIDTH - 1 : 0]               step1_keep;
    wire [FRAMEBUFFER_INDEX_WIDTH - 1 : 0]  step1_index;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step1_screenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step1_screenPosY;
    wire [DEPTH_WIDTH - 1 : 0]              step1_depth;
    wire [PIXEL_WIDTH - 1 : 0]              step1_colorBlend;
    wire [PIXEL_WIDTH - 1 : 0]              step1_colorLogicOp;
    wire                                    step1_writeFramebuffer;
    wire [STENCIL_WIDTH - 1 : 0 ]           step1_stencil;
    wire                                    step1_writeStencilBuffer;

    ValueDelay #(
        .VALUE_SIZE(1 + 1 + KEEP_WIDTH + FRAMEBUFFER_INDEX_WIDTH + (2 * SCREEN_POS_WIDTH) + DEPTH_WIDTH), 
        .DELAY(3)
    ) step1_delay (
        .clk(aclk), 
        .ce(ce), 
        .in({
            step0_valid,
            step0_last,
            step0_keep,
            step0_index,
            step0_screenPosX,
            step0_screenPosY,
            step0_depth
        }), 
        .out({
            step1_valid,
            step1_last,
            step1_keep,
            step1_index,
            step1_screenPosX,
            step1_screenPosY,
            step1_depth
        })
    );

    ColorBlender #(
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) colorBlender (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),

        .funcSFactor(conf_q[RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_POS +: RENDER_CONFIG_FRAGMENT_BLEND_FUNC_SFACTOR_SIZE]),
        .funcDFactor(conf_q[RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_POS +: RENDER_CONFIG_FRAGMENT_BLEND_FUNC_DFACTOR_SIZE]),
        .funcEquation(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_POS +: RENDER_CONFIG_FEATURE_ENABLE_BLEND_EQUATION_SIZE]),
        .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_BLENDING_POS]),
        .confBlendColor(confBlendColor_q),
        .confSeparate(confBlendSeparate_q[0]),
        .funcSFactorA(confBlendSeparate_q[4 : 1]),
        .funcDFactorA(confBlendSeparate_q[8 : 5]),
        .funcEquationA(confBlendSeparate_q[11 : 9]),
        .sourceColor(step0_color),
        .destColor(step0_destcolor),

        .color(step1_colorBlend)
    );

     
    wire [PIXEL_WIDTH - 1 : 0] step1_colorLogicOpTmp;
    LogicOp #(
        .PIXEL_WIDTH(PIXEL_WIDTH)
    ) logicOp (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),

        .op(conf_q[RENDER_CONFIG_FRAGMENT_LOGIC_OP_POS +: RENDER_CONFIG_FRAGMENT_LOGIC_OP_SIZE]),
        .enable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_POS]),

        .source(step0_color),
        .dest(step0_destcolor),

        .out(step1_colorLogicOpTmp)
    );

    ValueDelay #(
        .VALUE_SIZE(PIXEL_WIDTH), 
        .DELAY(2)
    ) step1_colorLogicOpDelay (
        .clk(aclk), 
        .ce(ce), 
        .in(step1_colorLogicOpTmp), 
        .out(step1_colorLogicOp)
    );

     
    wire step1_alphaTestTmp;
    TestFunc #(
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH)
    ) alphaTest (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),
        .func(conf_q[RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_POS +: RENDER_CONFIG_FRAGMENT_ALPHA_TEST_FUNC_SIZE]),
        .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_ALPHA_TEST_POS]),
        .refVal(conf_q[RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_POS +: RENDER_CONFIG_FRAGMENT_ALPHA_TEST_REF_VALUE_SIZE]),
        .val(step0_color[COLOR_A_POS +: SUB_PIXEL_WIDTH]),
        .success(step1_alphaTestTmp)
    );

     
    wire step1_depthTestTmp;
    TestFunc #(
        .SUB_PIXEL_WIDTH(DEPTH_WIDTH)
    ) depthTest (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),
        .func(conf_q[RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_POS +: RENDER_CONFIG_FRAGMENT_DEPTH_TEST_FUNC_SIZE]),
        .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_POS]),
        .refVal(s_frag_tdestinationDepth),
        .val(step0_depth),
        .success(step1_depthTestTmp)
    );

     
    wire step1_stencilTestTmp;
    wire [STENCIL_WIDTH - 1 : 0] step1_destinationStencil;
    wire [STENCIL_WIDTH - 1 : 0] step1_stencilRefValTmp = confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_REF_POS +: RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE - (STENCIL_WIDTH - RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE)];
    wire [STENCIL_WIDTH - 1 : 0] step1_stencilMaskTmp = confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_MASK_POS +: RENDER_CONFIG_STENCIL_BUFFER_MASK_SIZE - (STENCIL_WIDTH - RENDER_CONFIG_STENCIL_BUFFER_MASK_SIZE)];
    ValueDelay #(
        .VALUE_SIZE(STENCIL_WIDTH), 
        .DELAY(1)
    ) step1_stencilBufferDelay (
        .clk(aclk), 
        .ce(ce), 
        .in(s_frag_tdestinationStencil), 
        .out(step1_destinationStencil)
    ); 
    TestFunc #(
        .SUB_PIXEL_WIDTH(STENCIL_WIDTH)
    ) stencilTest (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),
        .func(confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_FUNC_POS +: RENDER_CONFIG_STENCIL_BUFFER_FUNC_SIZE]),
        .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_POS]),
        .refVal(s_frag_tdestinationStencil & step1_stencilMaskTmp),
        .val(step1_stencilRefValTmp & step1_stencilMaskTmp),
        .success(step1_stencilTestTmp)
    );

     
    wire                            step1_writeStencilBufferTmp;
    wire [STENCIL_WIDTH - 1 : 0 ]   step1_stencilTmp;
    StencilOp #(
        .STENCIL_WIDTH(STENCIL_WIDTH)
    ) stencilOp (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),
        .opZFail(confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_POS +: RENDER_CONFIG_STENCIL_BUFFER_OP_ZFAIL_SIZE]),
        .opZPass(confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_POS +: RENDER_CONFIG_STENCIL_BUFFER_OP_ZPASS_SIZE]),
        .opFail(confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_POS +: RENDER_CONFIG_STENCIL_BUFFER_OP_FAIL_SIZE]),
        .refVal(confStencilBufferConfig_q[RENDER_CONFIG_STENCIL_BUFFER_REF_POS +: RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE - (STENCIL_WIDTH - RENDER_CONFIG_STENCIL_BUFFER_REF_SIZE)]),
        .enable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_STENCIL_TEST_POS]),
        .zTest(step1_depthTestTmp),
        .sTest(step1_stencilTestTmp),
        .sValIn(step1_destinationStencil),
        .sValOut(step1_stencilTmp),
        .write(step1_writeStencilBufferTmp)
    );

    ValueDelay #(
        .VALUE_SIZE(STENCIL_WIDTH), 
        .DELAY(1)
    ) step1_stencilDelay (
        .clk(aclk), 
        .ce(ce), 
        .in(step1_stencilTmp), 
        .out(step1_stencil)
    );

    ValueDelay #(
        .VALUE_SIZE(1), 
        .DELAY(1)
    ) step1_writeStencilDelay (
        .clk(aclk), 
        .ce(ce), 
        .in(step1_writeStencilBufferTmp), 
        .out(step1_writeStencilBuffer)
    );

    ValueDelay #(
        .VALUE_SIZE(1), 
        .DELAY(2)
    ) step1_writeFramebufferDelay (
        .clk(aclk), 
        .ce(ce), 
        .in(step1_depthTestTmp & step1_alphaTestTmp & step1_stencilTestTmp), 
        .out(step1_writeFramebuffer)
    );

     
     
     
     
     
    always @(posedge aclk)
    if (ce) begin
        if (step1_valid)
        begin : step2
            reg logicOpEnable;
            logicOpEnable = confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_LOGIC_OP_POS];
            
            m_frag_taddr <= step1_index;
            m_frag_tscreenPosX <= step1_screenPosX;
            m_frag_tscreenPosY <= step1_screenPosY;
            m_frag_depth_tdata <= step1_depth;
            m_frag_color_tdata <= (logicOpEnable) ? step1_colorLogicOp : step1_colorBlend;
            m_frag_stencil_tdata <= step1_stencil;
        end
        m_frag_tvalid <= step1_valid;
        m_frag_tlast <= step1_last;
        m_frag_color_tstrb <= step1_keep & step1_writeFramebuffer;
         
        m_frag_depth_tstrb <= step1_keep & step1_writeFramebuffer & confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_DEPTH_TEST_POS];
        m_frag_stencil_tstrb <= step1_keep & step1_writeStencilBuffer;
    end

    // GL 1.5 occlusion query: fragments that pass alpha, stencil and depth test (SAMPLES_PASSED, 1 sample per pixel)
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            querySamplesPassed <= 0;
            queryId <= 0;
        end
        else if (confOcclusionQuery_q[31 : 16] != queryId)
        begin
            queryId <= confOcclusionQuery_q[31 : 16];
            querySamplesPassed <= 0;
        end
        else if (ce && step1_valid && step1_keep && step1_writeFramebuffer && confOcclusionQuery_q[0])
        begin
            querySamplesPassed <= querySamplesPassed + 1;
        end
    end
endmodule
