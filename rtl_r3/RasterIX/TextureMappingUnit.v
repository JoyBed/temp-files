module TextureMappingUnit
#(
    parameter USER_WIDTH  = 1,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,
    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter ENABLE_TEXTURE_3D = 0,
    parameter XBAR_USER = 0,       // rev3 crossbar: the top PIXEL_WIDTH bits of s_user are the other TMU's texel (TMU1)
    parameter EXPORT_TEXEL = 0,    // rev3 crossbar: m_texel = this TMU's texel, aligned with m_fragmentColor (TMU0)
    localparam PIXEL_WIDTH = 4 * SUB_PIXEL_WIDTH,
    parameter TEXEL_WIDTH = 16,
    localparam ADDR_WIDTH = 21,  
    localparam FIFO_DEPTH_LG = 5,  
    localparam R_WIDTH = ENABLE_TEXTURE_3D ? 32 : 1,
    localparam SLICE_CTL_WIDTH = ENABLE_TEXTURE_3D ? 10 : 1
)
(
    input  wire                         aclk,
    input  wire                         resetn,
    input  wire [31 : 0]                confFunc,  
    input  wire [PIXEL_WIDTH - 1 : 0]   confTextureEnvColor,  
    input  wire [31 : 0]                confTextureConfig,
    input  wire [31 : 0]                confTextureConfig2,
    input  wire                         confEnable,
    output wire                         m_tr_valid,
    input wire                          m_tr_ready,
    output wire [ADDR_WIDTH - 1 : 0]    m_tr_addr_00,
    output wire [ADDR_WIDTH - 1 : 0]    m_tr_addr_01,
    output wire [ADDR_WIDTH - 1 : 0]    m_tr_addr_10,
    output wire [ADDR_WIDTH - 1 : 0]    m_tr_addr_11,
    input wire                          s_tr_valid,
    output wire                         s_tr_ready,
    input wire [TEXEL_WIDTH - 1 : 0]    s_tr_texel_00,
    input wire [TEXEL_WIDTH - 1 : 0]    s_tr_texel_01,
    input wire [TEXEL_WIDTH - 1 : 0]    s_tr_texel_10,
    input wire [TEXEL_WIDTH - 1 : 0]    s_tr_texel_11,
    output wire                         s_ready,
    input  wire                         s_valid,
    input  wire [USER_WIDTH - 1 : 0]    s_user,
    input  wire [PIXEL_WIDTH - 1 : 0]   s_primaryColor,  
    input  wire [31 : 0]                s_textureS,
    input  wire [31 : 0]                s_textureT,
    input  wire [31 : 0]                s_mipmapS,
    input  wire [31 : 0]                s_mipmapT,
    input  wire [PIXEL_WIDTH - 1 : 0]   s_previousColor,  
    input  wire                         m_ready,
    output wire                         m_valid,
    output wire [USER_WIDTH - 1 : 0]    m_user,
    output wire [PIXEL_WIDTH - 1 : 0]   m_fragmentColor,
    output wire [PIXEL_WIDTH - 1 : 0]   m_texel
);
    // rev3 shadow compare: the fragment's r (r/q, S3.28, delivered in the mipmap slot when the texture config enables 3D) is clamped to
    // [0, 1] as a 16 bit depth reference and travels with the fragment as 16 extra user bits through the whole TMU.
    localparam UWI = USER_WIDTH + 16;
    wire [31 : 0] rIn = s_mipmapS;
    wire [15 : 0] rRefIn = rIn[31] ? 16'd0 : (|rIn[30 : 28]) ? 16'hffff : rIn[27 : 12];
    wire [UWI - 1 : 0] s_userI = { rRefIn, s_user };
    wire [UWI - 1 : 0] m_userI;
    assign m_user = m_userI[0 +: USER_WIDTH];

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
    wire isCubeMap = (ENABLE_TEXTURE_3D != 0) && confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS]
        && (confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE] == RENDER_CONFIG_TMU_TEXTURE_DEPTH_CUBE);
    wire [PIXEL_WIDTH - 1 : 0]  step0_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]  step0_previousColor;
    wire [PIXEL_WIDTH - 1 : 0]  step0_textureS;
    wire [PIXEL_WIDTH - 1 : 0]  step0_textureT;
    wire [ 3 : 0]               step0_lod;
    wire [R_WIDTH - 1 : 0]      step0_r;
    wire [ 3 : 0]               step0_lodUnclamped;
    wire                        step0_ready;
    wire                        step0_valid;
    wire [UWI - 1 : 0]   step0_user;
    generate 
        if (ENABLE_LOD_CALC)
        begin
            LodCalculator #(
                .USER_WIDTH((PIXEL_WIDTH * 4) + UWI + R_WIDTH)
            ) lodCalculator (
                .aclk(aclk),
                .resetn(resetn),
                .confEnable(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_POS +: RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_SIZE]),
                .s_valid(s_valid),
                .s_ready(s_ready),
                .s_user({
                    s_primaryColor,
                    s_previousColor,
                    s_textureS,
                    s_textureT,
                    s_userI,
                    s_mipmapS[0 +: R_WIDTH]
                }),
                .s_textureSizeWidth(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_WIDTH_POS +: RENDER_CONFIG_TMU_TEXTURE_WIDTH_SIZE]),
                .s_textureSizeHeight(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_HEIGHT_POS +: RENDER_CONFIG_TMU_TEXTURE_HEIGHT_SIZE]),
                .s_texelS(s_textureS),
                .s_texelT(s_textureT),
                .s_texelSxy(s_mipmapS),
                .s_texelTxy(s_mipmapT),
                .m_valid(step0_valid),
                .m_ready(step0_ready),
                .m_user({
                    step0_primaryColor,
                    step0_previousColor,
                    step0_textureS,
                    step0_textureT,
                    step0_user,
                    step0_r
                }),
                .m_lod(step0_lodUnclamped)
            );
            // GL 1.4 TEXTURE_LOD_BIAS (whole levels): added before the MIN/MAX_LOD clamp, only when mipmapping
            wire signed [5 : 0] lodBiasSum = $signed({2'b00, step0_lodUnclamped})
                + $signed(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_LOD_BIAS_POS +: RENDER_CONFIG_TMU_TEXTURE2_LOD_BIAS_SIZE]);
            wire [3 : 0] step0_lodBiased = (!confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MIN_FILTER_POS]) ? step0_lodUnclamped
                : lodBiasSum[5] ? 4'd0 : (lodBiasSum[4] ? 4'd15 : lodBiasSum[3 : 0]);
            LodClamp lodClamp (
                .lodMin(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_POS +: RENDER_CONFIG_TMU_TEXTURE_LOD_MIN_SIZE]),
                .lodMax(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_POS +: RENDER_CONFIG_TMU_TEXTURE_LOD_MAX_SIZE]),
                .lod(step0_lodBiased),
                .lodClamped(step0_lod)
            );
        end
        else
        begin
            assign step0_lodUnclamped = 0;
            assign step0_lod = 0;
            assign step0_primaryColor = s_primaryColor;
            assign step0_previousColor = s_previousColor;
            assign step0_textureS = s_textureS;
            assign step0_textureT = s_textureT;
            assign step0_r = s_mipmapS[0 +: R_WIDTH];
            assign step0_user = s_userI; 
            assign step0_valid = s_valid;
            assign s_ready = step0_ready;
        end
    endgenerate
    wire [PIXEL_WIDTH - 1 : 0]      stepE_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]      stepE_previousColor;
    wire [UWI - 1 : 0]       stepE_user;
    wire [PIXEL_WIDTH - 1 : 0]      stepE_textureS;
    wire [PIXEL_WIDTH - 1 : 0]      stepE_textureT;
    wire [ 3 : 0]                   stepE_lod;
    wire [ 4 : 0]                   stepE_slice;
    wire [SLICE_CTL_WIDTH - 1 : 0]  stepE_ctl;
    wire                            stepE_valid;
    wire                            stepE_ready;
    generate
        if (ENABLE_TEXTURE_3D)
        begin
            localparam EXPANDER_USER_WIDTH = (4 * PIXEL_WIDTH) + UWI + 4;
            wire                    expanderPair;
            wire                    expanderSecond;
            wire [ 7 : 0]           expanderFrac;
            wire [EXPANDER_USER_WIDTH - 1 : 0] expanderUser;
            TextureSliceExpander #(
                .USER_WIDTH(EXPANDER_USER_WIDTH)
            ) textureSliceExpander (
                .aclk(aclk),
                .resetn(resetn),
                .confEnable3D(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_POS +: RENDER_CONFIG_TMU_TEXTURE_ENABLE_3D_SIZE]),
                .confDepthLog2(isCubeMap ? 4'd3 : confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_DEPTH_POS +: RENDER_CONFIG_TMU_TEXTURE_DEPTH_SIZE]),
                .confClampR(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_POS +: RENDER_CONFIG_TMU_TEXTURE_CLAMP_R_SIZE]),
                .confLinear(!isCubeMap & ENABLE_TEXTURE_FILTERING & confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS +: RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_SIZE]),
                .s_valid(step0_valid),
                .s_ready(step0_ready),
                .s_user({
                    step0_primaryColor,
                    step0_previousColor,
                    step0_textureS,
                    step0_textureT,
                    step0_lod,
                    step0_user
                }),
                .s_texelR(step0_r),
                .m_valid(stepE_valid),
                .m_ready(stepE_ready),
                .m_user(expanderUser),
                .m_slice(stepE_slice),
                .m_pair(expanderPair),
                .m_second(expanderSecond),
                .m_frac(expanderFrac)
            );
            assign { stepE_primaryColor, stepE_previousColor, stepE_textureS, stepE_textureT, stepE_lod, stepE_user } = expanderUser;
            assign stepE_ctl = { expanderPair, expanderSecond, expanderFrac };
        end
        else
        begin
            assign stepE_primaryColor = step0_primaryColor;
            assign stepE_previousColor = step0_previousColor;
            assign stepE_user = step0_user;
            assign stepE_textureS = step0_textureS;
            assign stepE_textureT = step0_textureT;
            assign stepE_lod = step0_lod;
            assign stepE_slice = 0;
            assign stepE_ctl = 0;
            assign stepE_valid = step0_valid;
            assign step0_ready = stepE_ready;
        end
    endgenerate
    wire [PIXEL_WIDTH - 1 : 0]  step1_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]  step1_previousColor;
    wire [UWI - 1 : 0]   step1_user;
    wire [SLICE_CTL_WIDTH - 1 : 0] step1_ctl;
    wire [15 : 0]               step1_subCoordS;
    wire [15 : 0]               step1_subCoordT;
    wire                        step1_valid;
    wire                        step1_ready;
    wire [ADDR_WIDTH - 1 : 0]   step1_addr00;
    wire [ADDR_WIDTH - 1 : 0]   step1_addr01;
    wire [ADDR_WIDTH - 1 : 0]   step1_addr10;
    wire [ADDR_WIDTH - 1 : 0]   step1_addr11;
    localparam SMP_FIFO_LG = 5;   // rev3: 32 deep x 32 bit groups reach BRAM_MIN_BITS -> block RAM instead of ~54 RAM32M per TMU (credit limit unchanged: same behaviour)
    localparam SMP_CREDIT_LIMIT = 8;  
    reg                         smp_credit;
    wire                        smp_unusedReady;
    wire                        smp_valid;
    wire [PIXEL_WIDTH - 1 : 0]  smp_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]  smp_previousColor;
    wire [UWI - 1 : 0]   smp_user;
    wire [SLICE_CTL_WIDTH - 1 : 0] smp_ctl;
    wire [15 : 0]               smp_subCoordS;
    wire [15 : 0]               smp_subCoordT;
    wire [ADDR_WIDTH - 1 : 0]   smp_addr00;
    wire [ADDR_WIDTH - 1 : 0]   smp_addr01;
    wire [ADDR_WIDTH - 1 : 0]   smp_addr10;
    wire [ADDR_WIDTH - 1 : 0]   smp_addr11;
    assign stepE_ready = smp_credit;
    TextureSampler #(
        .USER_WIDTH((2 * PIXEL_WIDTH) + UWI + SLICE_CTL_WIDTH)
    ) textureSampler (
        .aclk(aclk),
        .resetn(resetn),
        .textureSizeWidth(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_WIDTH_POS +: RENDER_CONFIG_TMU_TEXTURE_WIDTH_SIZE]),
        .textureSizeHeight(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_HEIGHT_POS +: RENDER_CONFIG_TMU_TEXTURE_HEIGHT_SIZE]),
        .enableHalfPixelOffset(ENABLE_TEXTURE_FILTERING & confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS +: RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_SIZE]), 
        .texelAddr00(smp_addr00),
        .texelAddr01(smp_addr01),
        .texelAddr10(smp_addr10),
        .texelAddr11(smp_addr11),
        .s_valid(stepE_valid & smp_credit),
        .s_ready(smp_unusedReady),
        .s_user({
            stepE_primaryColor,
            stepE_previousColor,
            stepE_user,
            stepE_ctl
        }),
        .s_texelS(stepE_textureS),
        .s_texelT(stepE_textureT),
        .s_clampS(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_POS +: RENDER_CONFIG_TMU_TEXTURE_CLAMP_S_SIZE]),
        .s_clampT(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_POS +: RENDER_CONFIG_TMU_TEXTURE_CLAMP_T_SIZE]),
        .s_mirrorS(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_POS +: RENDER_CONFIG_TMU_TEXTURE_MIRROR_S_SIZE]),
        .s_mirrorT(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_POS +: RENDER_CONFIG_TMU_TEXTURE_MIRROR_T_SIZE]),
        .s_textureLod(stepE_lod),
        .s_slice(stepE_slice),
        .m_valid(smp_valid),
        .m_ready(1'b1),
        .m_user({
            smp_primaryColor,
            smp_previousColor,
            smp_user,
            smp_ctl
        }),
        .m_texelSubCoordS(smp_subCoordS),
        .m_texelSubCoordT(smp_subCoordT)
    );
    localparam SMP_BW = (2 * PIXEL_WIDTH) + UWI + SLICE_CTL_WIDTH + 16 + 16 + (4 * ADDR_WIDTH);
    wire [SMP_FIFO_LG : 0]      smp_fill;
    wire                        smp_empty;
    wire [SMP_BW - 1 : 0]       smp_data;
    always @(posedge aclk)
    begin
        smp_credit <= resetn && (smp_fill < SMP_CREDIT_LIMIT);
    end
    sfifo #(
        .BW(SMP_BW),
        .LGFLEN(SMP_FIFO_LG),
        .OPT_ASYNC_READ(1'b0)
    ) samplerFifo (
        .i_clk(aclk),
        .i_reset(!resetn),
        .i_wr(smp_valid),
        .i_data({ smp_primaryColor, smp_previousColor, smp_user, smp_ctl, smp_subCoordS, smp_subCoordT, smp_addr00, smp_addr01, smp_addr10, smp_addr11 }),
        .o_full(),
        .o_fill(smp_fill),
        .i_rd(step1_ready),
        .o_data(smp_data),
        .o_empty(smp_empty)
    );
    assign step1_valid = !smp_empty;
    assign { step1_primaryColor, step1_previousColor, step1_user, step1_ctl, step1_subCoordS, step1_subCoordT, step1_addr00, step1_addr01, step1_addr10, step1_addr11 } = smp_data;
    localparam ADDRESS_STREAM_WIDTH = 4 * ADDR_WIDTH;
    localparam CONTEXT_STREAM_WIDTH = (2 * PIXEL_WIDTH) + UWI + SLICE_CTL_WIDTH + 16 + 16;
    localparam TEXEL_STREAM_WIDTH = 4 * TEXEL_WIDTH;
    wire                                    step2_ready;
    wire                                    tmu_credit_unused;
    reg                                     tmu_credit;
    localparam TMU_OUT_LG_FILL = 7;
    localparam TMU_OUT_FIFO_LG = 6;
    localparam TMU_CREDIT_LIMIT = 32;  
    wire                                    step2_valid;
    wire [PIXEL_WIDTH - 1 : 0]              step2_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]              step2_previousColor;
    wire [UWI - 1 : 0]               step2_user;
    wire [SLICE_CTL_WIDTH - 1 : 0]          step2_ctl;
    wire [15 : 0]                           step2_subCoordS;
    wire [15 : 0]                           step2_subCoordT;
    wire [TEXEL_WIDTH - 1 : 0]              step2_texel00;
    wire [TEXEL_WIDTH - 1 : 0]              step2_texel01;
    wire [TEXEL_WIDTH - 1 : 0]              step2_texel10;
    wire [TEXEL_WIDTH - 1 : 0]              step2_texel11;
    wire [ 1 : 0]                           step2_broadcastValid;
    wire [ 1 : 0]                           step2_broadcastReady;
    wire [2 * ADDRESS_STREAM_WIDTH - 1 : 0] step2_broadcastData;
    wire [2 * CONTEXT_STREAM_WIDTH - 1 : 0] step2_broadcastUser;
    wire                                    step2_contextReady;
    wire                                    step2_texelReady;
    axis_broadcast #(
        .M_COUNT(2),
        .DATA_WIDTH(ADDRESS_STREAM_WIDTH),
        .KEEP_ENABLE(0),
        .LAST_ENABLE(0),
        .ID_ENABLE(0),
        .DEST_ENABLE(0),
        .USER_ENABLE(1),
        .USER_WIDTH(CONTEXT_STREAM_WIDTH)
    ) samplerBroadcast (
        .clk(aclk),
        .rst(!resetn),
        .s_axis_tdata({
            step1_addr11,
            step1_addr10,
            step1_addr01,
            step1_addr00
        }),
        .s_axis_tkeep(0),
        .s_axis_tvalid(step1_valid),
        .s_axis_tready(step1_ready),
        .s_axis_tlast(1'b0),
        .s_axis_tid(0),
        .s_axis_tdest(0),
        .s_axis_tuser({
            step1_primaryColor,
            step1_previousColor,
            step1_user,
            step1_ctl,
            step1_subCoordS,
            step1_subCoordT
        }),
        .m_axis_tdata(step2_broadcastData),
        .m_axis_tkeep(),
        .m_axis_tvalid(step2_broadcastValid),
        .m_axis_tready(step2_broadcastReady),
        .m_axis_tlast(),
        .m_axis_tid(),
        .m_axis_tdest(),
        .m_axis_tuser(step2_broadcastUser)
    );
    assign m_tr_valid = step2_broadcastValid[0];
    assign step2_broadcastReady[0] = m_tr_ready;
    assign m_tr_addr_00 = step2_broadcastData[0 +: ADDR_WIDTH];
    assign m_tr_addr_01 = step2_broadcastData[ADDR_WIDTH +: ADDR_WIDTH];
    assign m_tr_addr_10 = step2_broadcastData[(2 * ADDR_WIDTH) +: ADDR_WIDTH];
    assign m_tr_addr_11 = step2_broadcastData[(3 * ADDR_WIDTH) +: ADDR_WIDTH];
    assign s_tr_ready = step2_texelReady;
    assign step2_broadcastReady[1] = step2_contextReady;
    StreamConcatFifo #(
        .STREAM0_WIDTH(TEXEL_STREAM_WIDTH),
        .STREAM1_WIDTH(CONTEXT_STREAM_WIDTH),
        .STREAM2_WIDTH(1),  
        .STREAM3_WIDTH(1),  
        .FIFO_DEPTH0_POW2(FIFO_DEPTH_LG),
        .FIFO_DEPTH1_POW2(FIFO_DEPTH_LG),
        .FIFO_DEPTH2_POW2(0),
        .FIFO_DEPTH3_POW2(0)
    ) textureReadConcat (
        .aclk(aclk),
        .resetn(resetn),
        .s_stream0_tenable(1'b1),
        .s_stream0_tvalid(s_tr_valid),
        .s_stream0_tdata({
            s_tr_texel_11,
            s_tr_texel_10,
            s_tr_texel_01,
            s_tr_texel_00
        }),
        .s_stream0_tready(step2_texelReady),
        .s_stream1_tenable(1'b1),
        .s_stream1_tvalid(step2_broadcastValid[1]),
        .s_stream1_tdata({
            step2_broadcastUser[CONTEXT_STREAM_WIDTH +: CONTEXT_STREAM_WIDTH]
        }),
        .s_stream1_tready(step2_contextReady),
        .s_stream2_tenable(1'b0),
        .s_stream2_tvalid(1'b0),
        .s_stream2_tdata(1'b0),
        .s_stream2_tready(),
        .s_stream3_tenable(1'b0),
        .s_stream3_tvalid(1'b0),
        .s_stream3_tdata(1'b0),
        .s_stream3_tready(),
        .m_stream_tvalid(step2_valid),
        .m_stream_tdata({
            step2_primaryColor,
            step2_previousColor,
            step2_user,
            step2_ctl,
            step2_subCoordS,
            step2_subCoordT,
            step2_texel11,
            step2_texel10,
            step2_texel01,
            step2_texel00
        }),
        .m_stream_tready(tmu_credit)
    );
    wire [PIXEL_WIDTH - 1 : 0]  step3_texel00;
    wire [PIXEL_WIDTH - 1 : 0]  step3_texel01;
    wire [PIXEL_WIDTH - 1 : 0]  step3_texel10;
    wire [PIXEL_WIDTH - 1 : 0]  step3_texel11;
    wire [PIXEL_WIDTH - 1 : 0]  step3_texel00_c, step3_texel01_c, step3_texel10_c, step3_texel11_c;
    TexelColorUnpack #(
        .TEXEL_WIDTH(TEXEL_WIDTH)
    ) texelColorUnpack00 (
        .confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .texelInput(step2_texel00),
        .texelOutput(step3_texel00_c)
    );
    TexelShadow shadow00 (.confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .confCompare(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_POS]), .confFunc(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_POS +: 3]),
        .rRef(step2_user[UWI - 1 -: 16]), .texelRaw(step2_texel00[15 : 0]), .colorIn(step3_texel00_c), .colorOut(step3_texel00));
    TexelColorUnpack #(
        .TEXEL_WIDTH(TEXEL_WIDTH)
    ) texelColorUnpack01 (
        .confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .texelInput(step2_texel01),
        .texelOutput(step3_texel01_c)
    );
    TexelShadow shadow01 (.confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .confCompare(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_POS]), .confFunc(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_POS +: 3]),
        .rRef(step2_user[UWI - 1 -: 16]), .texelRaw(step2_texel01[15 : 0]), .colorIn(step3_texel01_c), .colorOut(step3_texel01));
    TexelColorUnpack #(
        .TEXEL_WIDTH(TEXEL_WIDTH)
    ) texelColorUnpack10 (
        .confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .texelInput(step2_texel10),
        .texelOutput(step3_texel10_c)
    );
    TexelShadow shadow10 (.confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .confCompare(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_POS]), .confFunc(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_POS +: 3]),
        .rRef(step2_user[UWI - 1 -: 16]), .texelRaw(step2_texel10[15 : 0]), .colorIn(step3_texel10_c), .colorOut(step3_texel10));
    TexelColorUnpack #(
        .TEXEL_WIDTH(TEXEL_WIDTH)
    ) texelColorUnpack11 (
        .confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .texelInput(step2_texel11),
        .texelOutput(step3_texel11_c)
    );
    TexelShadow shadow11 (.confPixelFormat(confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_POS +: RENDER_CONFIG_TMU_TEXTURE_PIXEL_FORMAT_SIZE]),
        .confCompare(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_MODE_POS]), .confFunc(confTextureConfig2[RENDER_CONFIG_TMU_TEXTURE2_COMPARE_FUNC_POS +: 3]),
        .rRef(step2_user[UWI - 1 -: 16]), .texelRaw(step2_texel11[15 : 0]), .colorIn(step3_texel11_c), .colorOut(step3_texel11));
    wire [PIXEL_WIDTH - 1 : 0]  step4_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]  step4_previousColor;
    wire [PIXEL_WIDTH - 1 : 0]  step4_texel;
    wire [PIXEL_WIDTH - 1 : 0]  step4b_primaryColor;
    wire [PIXEL_WIDTH - 1 : 0]  step4b_previousColor;
    wire [UWI - 1 : 0]   step4b_user;
    wire                        step4_ready;
    wire                        step4_valid;
    wire [UWI - 1 : 0]   step4_user;
    wire [SLICE_CTL_WIDTH - 1 : 0] step4_ctl;
    wire [PIXEL_WIDTH - 1 : 0]  step4_filteredTexel;
    wire                        step4_filteredValid;
    wire                        step4_filteredReady;
    TextureFilter #(
        .USER_WIDTH((2 * PIXEL_WIDTH) + UWI + SLICE_CTL_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) texFilter (
        .aclk(aclk),
        .resetn(resetn),
        .enable(ENABLE_TEXTURE_FILTERING & confTextureConfig[RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_POS +: RENDER_CONFIG_TMU_TEXTURE_MAG_FILTER_SIZE]),
        .s_valid(step2_valid & tmu_credit),
        .s_ready(tmu_credit_unused),
        .s_user({
            step2_primaryColor,
            step2_previousColor,
            step2_user,
            step2_ctl
        }),
        .s_texel00(step3_texel00),
        .s_texel01(step3_texel01),
        .s_texel10(step3_texel10),
        .s_texel11(step3_texel11),
        .s_texelSubCoordS(step2_subCoordS),
        .s_texelSubCoordT(step2_subCoordT),
        .m_valid(step4_filteredValid),
        .m_ready(step4_filteredReady),
        .m_user({
            step4_primaryColor,
            step4_previousColor,
            step4_user,
            step4_ctl
        }),
        .m_texel(step4_filteredTexel)
    );
    generate
        if (ENABLE_TEXTURE_3D)
        begin
            TextureSliceBlend #(
                .USER_WIDTH((2 * PIXEL_WIDTH) + UWI),
                .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
                .FREE_RUN(1)
            ) textureSliceBlend (
                .aclk(aclk),
                .resetn(resetn),
                .s_valid(step4_filteredValid),
                .s_ready(step4_filteredReady),
                .s_user({
                    step4_primaryColor,
                    step4_previousColor,
                    step4_user
                }),
                .s_pair(step4_ctl[9]),
                .s_second(step4_ctl[8]),
                .s_frac(step4_ctl[7 : 0]),
                .s_texel(step4_filteredTexel),
                .m_valid(step4_valid),
                .m_ready(1'b1),
                .m_user({
                    step4b_primaryColor,
                    step4b_previousColor,
                    step4b_user
                }),
                .m_texel(step4_texel)
            );
        end
        else
        begin
            assign step4_valid = step4_filteredValid;
            assign step4_filteredReady = step4_ready;
            assign step4b_primaryColor = step4_primaryColor;
            assign step4b_previousColor = step4_previousColor;
            assign step4b_user = step4_user;
            assign step4_texel = step4_filteredTexel;
        end
    endgenerate
    wire [PIXEL_WIDTH - 1 : 0]  step5_texel;
    wire [PIXEL_WIDTH - 1 : 0]  step5_previousColor;
    wire [PIXEL_WIDTH - 1 : 0]  step5_ownTexel;
    wire                        step5_ready;
    wire                        step5_valid;
    wire [UWI - 1 : 0]   step5_user;
    TexEnv #(
        .USER_WIDTH(PIXEL_WIDTH + PIXEL_WIDTH + UWI),
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) texEnv (
        .aclk(aclk),
        .resetn(resetn),
        .conf(confFunc),
        .s_valid(step4_valid),
        .s_ready(step4_ready),
        .s_user({
            step4_texel,
            step4b_previousColor,
            step4b_user
        }),
        .s_previousColor(step4b_previousColor),
        .s_texSrcColor(step4_texel),
        .s_primaryColor(step4b_primaryColor),
        .s_envColor(confTextureEnvColor),
        .confXbar(XBAR_USER ? confTextureConfig2[14 : 9] : 6'd0),
        .s_xbarColor(XBAR_USER ? step4b_user[USER_WIDTH - 1 -: PIXEL_WIDTH] : step4_texel),
        .m_valid(step5_valid),
        .m_ready(1'b1),
        .m_user({
            step5_ownTexel,
            step5_previousColor,
            step5_user
        }),
        .m_color(step5_texel)
    );
    localparam TEX_OUT_W = EXPORT_TEXEL ? PIXEL_WIDTH : 0;
    localparam TMU_OUT_BW = UWI + PIXEL_WIDTH + TEX_OUT_W;
    wire [TMU_OUT_FIFO_LG : 0]  tmu_fill;
    wire                        tmu_empty;
    wire [TMU_OUT_BW - 1 : 0]   tmu_data;
    always @(posedge aclk)
    begin
        tmu_credit <= resetn && (tmu_fill < TMU_CREDIT_LIMIT);
    end
    sfifo #(
        .BW(TMU_OUT_BW),
        .LGFLEN(TMU_OUT_FIFO_LG),
        .OPT_ASYNC_READ(1'b0)
    ) tmuOutFifo (
        .i_clk(aclk),
        .i_reset(!resetn),
        .i_wr(step5_valid),
        .i_data(EXPORT_TEXEL ? { step5_ownTexel, step5_user, (confEnable) ? step5_texel : step5_previousColor } : { step5_user, (confEnable) ? step5_texel : step5_previousColor }),
        .o_full(),
        .o_fill(tmu_fill),
        .i_rd(m_ready),
        .o_data(tmu_data),
        .o_empty(tmu_empty)
    );
    assign m_valid = !tmu_empty;
    assign { m_userI, m_fragmentColor } = tmu_data[0 +: UWI + PIXEL_WIDTH];
    generate if (EXPORT_TEXEL) begin : gExp
        assign m_texel = tmu_data[UWI + PIXEL_WIDTH +: PIXEL_WIDTH];
    end else begin : gNoExp
        assign m_texel = 0;
    end endgenerate
    assign step5_ready = m_ready;
endmodule
