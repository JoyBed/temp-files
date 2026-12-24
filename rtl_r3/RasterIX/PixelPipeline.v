module PixelPipeline
#(
    parameter INDEX_WIDTH = 14,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,
    localparam PIXEL_WIDTH = 4 * SUB_PIXEL_WIDTH,
    localparam FLOAT_SIZE = 32,
    localparam TEX_ADDR_WIDTH = 17,
    parameter TEXEL_WIDTH = 16,
    parameter ENABLE_SECOND_TMU = 1,
    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter ENABLE_TEXTURE_3D = 0,
    parameter ENABLE_FOG = 1,
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_FRAGMENT_PROCESSOR = 1,   // rev3 GL 2.0: JgFp behind TMU1 (fp/JgFpStage.v)
    localparam SPECULAR_WIDTH = (ENABLE_SEPARATE_SPECULAR ? (3 * SUB_PIXEL_WIDTH) : 1) + (ENABLE_VERTEX_FOG ? SUB_PIXEL_WIDTH : 0),   // {specular rgb, fog factor}
    parameter SCREEN_POS_WIDTH = 11,
    localparam KEEP_WIDTH = 1,
    localparam ATTRIBUTE_SIZE = 32
)
(
    input  wire                                     aclk,
    input  wire                                     resetn,
    input  wire                                     s_fog_lut_axis_tvalid,
    output wire                                     s_fog_lut_axis_tready,
    input  wire                                     s_fog_lut_axis_tlast,
    input  wire [31 : 0]                            s_fog_lut_axis_tdata,
    input  wire                                     s_fp_axis_tvalid,
    output wire                                     s_fp_axis_tready,
    input  wire [31 : 0]                            s_fp_axis_tdata,
    input  wire [31 : 0]                            confFeatureEnable,
    input  wire [31 : 0]                            confFragmentPipelineConfig,
    input  wire [PIXEL_WIDTH - 1 : 0]               confFragmentPipelineFogColor,
    input  wire [31 : 0]                            confStencilBufferConfig,
    input  wire [31 : 0]                            confTMU0TexEnvConfig,
    input  wire [31 : 0]                            confTMU0TextureConfig,
    input  wire [31 : 0]                            confTMU0TextureConfig2,
    input  wire [PIXEL_WIDTH - 1 : 0]               confTMU0TexEnvColor,
    input  wire [31 : 0]                            confTMU1TexEnvConfig,
    input  wire [31 : 0]                            confTMU1TextureConfig,
    input  wire [31 : 0]                            confTMU1TextureConfig2,
    input  wire [PIXEL_WIDTH - 1 : 0]               confTMU1TexEnvColor,
    output wire                                     s_attrb_tready,
    input  wire                                     s_attrb_tvalid,
    input  wire                                     s_attrb_tlast,
    input  wire [KEEP_WIDTH - 1 : 0]                s_attrb_tkeep,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]          s_attrb_tspx,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]          s_attrb_tspy,
    input  wire [INDEX_WIDTH - 1 : 0]               s_attrb_tindex,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]            s_attrb_tdepth_w,  
    input  wire [31 : 0]                            s_attrb_tdepth_z,  
    input  wire [31 : 0]                            s_attrb_ttexture0_t,  
    input  wire [31 : 0]                            s_attrb_ttexture0_s,  
    input  wire [31 : 0]                            s_attrb_tmipmap0_t,  
    input  wire [31 : 0]                            s_attrb_tmipmap0_s,  
    input  wire [31 : 0]                            s_attrb_ttexture1_t,  
    input  wire [31 : 0]                            s_attrb_ttexture1_s,  
    input  wire [31 : 0]                            s_attrb_tmipmap1_t,  
    input  wire [31 : 0]                            s_attrb_tmipmap1_s,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tcolor_a,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tcolor_b,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tcolor_g,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tcolor_r,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tspecular_b,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tspecular_g,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tspecular_r,  
    input  wire [SUB_PIXEL_WIDTH - 1 : 0]           s_attrb_tfog,
    output wire                                     m_tr0_valid,
    input  wire                                     m_tr0_ready,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr0_addr_00,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr0_addr_01,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr0_addr_10,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr0_addr_11,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr0_texel_00,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr0_texel_01,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr0_texel_10,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr0_texel_11,
    input  wire                                     s_tr0_valid,
    output wire                                     s_tr0_ready,
    output wire                                     m_tr1_valid,
    input  wire                                     m_tr1_ready,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr1_addr_00,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr1_addr_01,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr1_addr_10,
    output wire [TEX_ADDR_WIDTH - 1 : 0]            m_tr1_addr_11,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr1_texel_00,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr1_texel_01,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr1_texel_10,
    input  wire [TEXEL_WIDTH - 1 : 0]               s_tr1_texel_11,
    input  wire                                     s_tr1_valid,
    output wire                                     s_tr1_ready,
    input  wire                                     m_frag_tready,
    output wire [PIXEL_WIDTH - 1 : 0]               m_frag_tfragmentColor,
    output wire [INDEX_WIDTH - 1 : 0]               m_frag_tindex,
    output wire [SCREEN_POS_WIDTH - 1 : 0]          m_frag_tscreenPosX,
    output wire [SCREEN_POS_WIDTH - 1 : 0]          m_frag_tscreenPosY,
    output wire [31 : 0]                            m_frag_tdepth,
    output wire                                     m_frag_tvalid,
    output wire                                     m_frag_tlast,
    output wire                                     m_frag_tkeep
);

    // Fmax: the render configuration comes straight from the register bank (block RAM read + long routes into the TMUs / blender).
    // It only changes with an idle pipeline, so one register stage here is free.
    reg  [31 : 0] confFeatureEnable_q;
    reg  [31 : 0] confFragmentPipelineConfig_q;
    reg  [PIXEL_WIDTH - 1 : 0] confFragmentPipelineFogColor_q;
    reg  [31 : 0] confStencilBufferConfig_q;
    reg  [31 : 0] confTMU0TexEnvConfig_q;
    reg  [31 : 0] confTMU0TextureConfig_q;
    reg  [31 : 0] confTMU0TextureConfig2_q;
    reg  [PIXEL_WIDTH - 1 : 0] confTMU0TexEnvColor_q;
    reg  [31 : 0] confTMU1TexEnvConfig_q;
    reg  [31 : 0] confTMU1TextureConfig_q;
    reg  [31 : 0] confTMU1TextureConfig2_q;
    reg  [PIXEL_WIDTH - 1 : 0] confTMU1TexEnvColor_q;
    always @(posedge aclk) begin
        confFeatureEnable_q <= confFeatureEnable;
        confFragmentPipelineConfig_q <= confFragmentPipelineConfig;
        confFragmentPipelineFogColor_q <= confFragmentPipelineFogColor;
        confStencilBufferConfig_q <= confStencilBufferConfig;
        confTMU0TexEnvConfig_q <= confTMU0TexEnvConfig;
        confTMU0TextureConfig_q <= confTMU0TextureConfig;
        confTMU0TextureConfig2_q <= confTMU0TextureConfig2;
        confTMU0TexEnvColor_q <= confTMU0TexEnvColor;
        confTMU1TexEnvConfig_q <= confTMU1TexEnvConfig;
        confTMU1TextureConfig_q <= confTMU1TextureConfig;
        confTMU1TextureConfig2_q <= confTMU1TextureConfig2;
        confTMU1TexEnvColor_q <= confTMU1TexEnvColor;
    end
    wire        fpEnable;
    wire        fpFog;
    wire        lb_req_valid, lb_req_ready, lb_rsp_valid;      // run7 FP -> TMU1 loopback (dependent texture reads)
    wire [31:0] lb_req_s, lb_req_t, lb_req_ms, lb_req_mt;
    wire [10:0] lb_req_tag, lb_rsp_tag;
    wire [PIXEL_WIDTH - 1 : 0] lb_rsp_texel;
    wire [1:0]  fpTmu;
    localparam RESET_COPIES = 3;
    wire [RESET_COPIES - 1 : 0] rstq;
    genvar rc;
    generate
        for (rc = 0; rc < RESET_COPIES; rc = rc + 1)
        begin : resetCopy
            ResetCopy resetCopyInst (.aclk(aclk), .resetn(resetn), .resetn_q(rstq[rc]));
        end
    endgenerate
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
    wire [PIXEL_WIDTH - 1 : 0]              step1_fragmentColor;
    wire [INDEX_WIDTH - 1 : 0]              step1_index;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step1_screenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step1_screenPosY;
    wire [31 : 0]                           step1_depth;
    wire [FLOAT_SIZE - 1 : 0]               step1_depthWFloat;
    wire                                    step1_valid;
    wire                                    step1_ready;
    wire [PIXEL_WIDTH - 1 : 0]              step1_primaryColor;
    wire [SPECULAR_WIDTH - 1 : 0]           step1_specular;
    wire [SPECULAR_WIDTH - 1 : 0]           step0_specular;
    generate
        localparam SPW = SPECULAR_WIDTH - (ENABLE_VERTEX_FOG ? SUB_PIXEL_WIDTH : 0);
        if (ENABLE_SEPARATE_SPECULAR)
        begin
            assign step0_specular[SPECULAR_WIDTH - 1 -: 3 * SUB_PIXEL_WIDTH] = { s_attrb_tspecular_r, s_attrb_tspecular_g, s_attrb_tspecular_b };
        end
        else
        begin
            assign step0_specular[SPECULAR_WIDTH - 1] = 0;
        end
        if (ENABLE_VERTEX_FOG)
        begin
            assign step0_specular[0 +: SUB_PIXEL_WIDTH] = s_attrb_tfog;
        end
    endgenerate
    wire [31 : 0]                           step1_texture1S;
    wire [31 : 0]                           step1_texture1T;
    wire [31 : 0]                           step1_mipmap1S;
    wire [31 : 0]                           step1_mipmap1T;
    wire [KEEP_WIDTH - 1 : 0]               step1_keep;
    wire [PIXEL_WIDTH - 1 : 0]              step1_texel0;   // rev3 crossbar: TMU0 texel for TMU1's combiner
    wire                                    step1_last;
    wire [31 : 0]                           step1_tex0S;
    wire [31 : 0]                           step1_tex0T;
    wire [PIXEL_WIDTH - 1 : 0] step1_primaryColorTmp = {
        s_attrb_tcolor_r,
        s_attrb_tcolor_g,
        s_attrb_tcolor_b,
        s_attrb_tcolor_a
    };
    TextureMappingUnit #(
        .USER_WIDTH(64 + INDEX_WIDTH + (2 * SCREEN_POS_WIDTH) + 32 + FLOAT_SIZE + KEEP_WIDTH + 1 + (4 * 32) + PIXEL_WIDTH + SPECULAR_WIDTH),
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
        .TEXEL_WIDTH(TEXEL_WIDTH),
        .ENABLE_LOD_CALC(ENABLE_LOD_CALC),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .EXPORT_TEXEL(1)
    ) tmu0 (
        .aclk(aclk),
        .resetn(rstq[0]),
        .confFunc(confTMU0TexEnvConfig_q),
        .confTextureEnvColor(confTMU0TexEnvColor_q),
        .confTextureConfig(confTMU0TextureConfig_q),
        .confTextureConfig2(confTMU0TextureConfig2_q),
        .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_TMU0_POS] || (fpEnable && fpTmu[0])),
        .m_tr_valid(m_tr0_valid),
        .m_tr_ready(m_tr0_ready),
        .m_tr_addr_00(m_tr0_addr_00),
        .m_tr_addr_01(m_tr0_addr_01),
        .m_tr_addr_10(m_tr0_addr_10),
        .m_tr_addr_11(m_tr0_addr_11),
        .s_tr_valid(s_tr0_valid),
        .s_tr_ready(s_tr0_ready),
        .s_tr_texel_00(s_tr0_texel_00),
        .s_tr_texel_01(s_tr0_texel_01),
        .s_tr_texel_10(s_tr0_texel_10),
        .s_tr_texel_11(s_tr0_texel_11),
        .s_ready(s_attrb_tready),
        .s_valid(s_attrb_tvalid),
        .s_user({
            s_attrb_ttexture0_s,
            s_attrb_ttexture0_t,
            s_attrb_tindex,
            s_attrb_tspx,
            s_attrb_tspy,
            s_attrb_tdepth_z,
            s_attrb_tdepth_w,
            s_attrb_tkeep,
            s_attrb_tlast,
            s_attrb_ttexture1_s,
            s_attrb_ttexture1_t,
            s_attrb_tmipmap1_s,
            s_attrb_tmipmap1_t,
            step1_primaryColorTmp,
            step0_specular
        }),
        .s_primaryColor(step1_primaryColorTmp),
        .s_textureS(s_attrb_ttexture0_s),
        .s_textureT(s_attrb_ttexture0_t),
        .s_mipmapS(s_attrb_tmipmap0_s),
        .s_mipmapT(s_attrb_tmipmap0_t),
        .s_previousColor(step1_primaryColorTmp),  
        .m_ready(step1_ready),
        .m_valid(step1_valid),
        .m_user({
            step1_tex0S,
            step1_tex0T,
            step1_index,
            step1_screenPosX,
            step1_screenPosY,
            step1_depth,
            step1_depthWFloat,
            step1_keep,
            step1_last,
            step1_texture1S,
            step1_texture1T,
            step1_mipmap1S,
            step1_mipmap1T,
            step1_primaryColor,
            step1_specular
        }),
        .m_fragmentColor(step1_fragmentColor),
        .m_texel(step1_texel0)
    );
    wire [PIXEL_WIDTH - 1 : 0]              step2_fragmentColor;
    wire [INDEX_WIDTH - 1 : 0]              step2_index;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step2_screenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step2_screenPosY;
    wire [31 : 0]                           step2_depth;
    wire [FLOAT_SIZE - 1 : 0]               step2_depthWFloat;
    wire                                    step2_ready;
    wire                                    step2_valid;
    wire [KEEP_WIDTH - 1 : 0]               step2_keep;
    wire [SPECULAR_WIDTH - 1 : 0]           step2_specular;
    wire [PIXEL_WIDTH - 1 : 0]              step2_xbarUnused;
    wire                                    step2_last;
    wire [31 : 0]                           step2_tex0S;
    wire [31 : 0]                           step2_tex0T;
    wire [31 : 0]                           step2_tex1S;
    wire [31 : 0]                           step2_tex1T;
    wire [PIXEL_WIDTH - 1 : 0]              step2_primary;
    wire [PIXEL_WIDTH - 1 : 0]              step2_texel1;
    generate
        if (ENABLE_SECOND_TMU)
        begin
            // run7: TMU1 is shared with the fragment processor (dependent texture reads / TXB). FP requests have priority at the input, the
            // output splits on a tag bit. Main fragments go into a 64 deep FIFO and are only admitted while it has room for every main fragment
            // inside TMU1, so the TMU1 output never stalls: an FP that waits for texels can never block the fragments in front of them.
            localparam T1U_W = 128 + 2 * PIXEL_WIDTH + INDEX_WIDTH + (2 * SCREEN_POS_WIDTH) + 32 + FLOAT_SIZE + KEEP_WIDTH + 1 + SPECULAR_WIDTH;
            localparam MF_LG = 6;
            localparam MF_W = T1U_W + 2 * PIXEL_WIDTH;
            wire [T1U_W - 1 : 0] t1_main_user = {
                step1_tex0S, step1_tex0T, step1_texture1S, step1_texture1T, step1_primaryColor, step1_texel0,
                step1_index, step1_screenPosX, step1_screenPosY, step1_depth, step1_depthWFloat, step1_keep, step1_last, step1_specular };
            reg  [MF_LG : 0]     mf_inflight;
            wire                 mf_credit = !mf_inflight[MF_LG];
            wire                 t1_s_ready;
            wire                 t1_s_valid = lb_req_valid || (step1_valid && mf_credit);
            assign lb_req_ready = t1_s_ready;
            assign step1_ready  = t1_s_ready && !lb_req_valid && mf_credit;
            wire                 main_in = step1_valid && step1_ready;
            wire                 t1_m_valid;
            wire [T1U_W : 0]     t1_m_user;
            wire [PIXEL_WIDTH - 1 : 0] t1_m_color, t1_m_texel;
            TextureMappingUnit #(
                .USER_WIDTH(T1U_W + 1),
                .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
                .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
                .TEXEL_WIDTH(TEXEL_WIDTH),
                .ENABLE_LOD_CALC(ENABLE_LOD_CALC),
                .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
                .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
                .XBAR_USER(1),
                .EXPORT_TEXEL(1)
            ) tmu1 (
                .aclk(aclk),
                .resetn(rstq[1]),
                .confFunc(confTMU1TexEnvConfig_q),
                .confTextureEnvColor(confTMU1TexEnvColor_q),
                .confTextureConfig(confTMU1TextureConfig_q),
                .confTextureConfig2(confTMU1TextureConfig2_q),
                .confEnable(confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_TMU1_POS] || (fpEnable && fpTmu[1])),
                .m_tr_valid(m_tr1_valid),
                .m_tr_ready(m_tr1_ready),
                .m_tr_addr_00(m_tr1_addr_00),
                .m_tr_addr_01(m_tr1_addr_01),
                .m_tr_addr_10(m_tr1_addr_10),
                .m_tr_addr_11(m_tr1_addr_11),
                .s_tr_valid(s_tr1_valid),
                .s_tr_ready(s_tr1_ready),
                .s_tr_texel_00(s_tr1_texel_00),
                .s_tr_texel_01(s_tr1_texel_01),
                .s_tr_texel_10(s_tr1_texel_10),
                .s_tr_texel_11(s_tr1_texel_11),
                .s_ready(t1_s_ready),
                .s_valid(t1_s_valid),
                .s_user(lb_req_valid ? { 1'b1, {(T1U_W - 11){1'b0}}, lb_req_tag } : { 1'b0, t1_main_user }),
                .s_primaryColor(step1_primaryColor),
                .s_textureS(lb_req_valid ? lb_req_s : step1_texture1S),
                .s_textureT(lb_req_valid ? lb_req_t : step1_texture1T),
                .s_mipmapS(lb_req_valid ? lb_req_ms : step1_mipmap1S),
                .s_mipmapT(lb_req_valid ? lb_req_mt : step1_mipmap1T),
                .s_previousColor(step1_fragmentColor),
                .m_ready(1'b1),
                .m_valid(t1_m_valid),
                .m_user(t1_m_user),
                .m_fragmentColor(t1_m_color),
                .m_texel(t1_m_texel)
            );
            wire t1_is_lb = t1_m_user[T1U_W];
            assign lb_rsp_valid = t1_m_valid && t1_is_lb;
            assign lb_rsp_tag   = t1_m_user[10 : 0];
            assign lb_rsp_texel = t1_m_texel;
            // main fragment FIFO (distributed RAM + output register)
            (* ram_style = "distributed" *) reg [MF_W - 1 : 0] mf [0 : (1 << MF_LG) - 1];
            reg  [MF_LG : 0]     mf_wp, mf_rp;
            reg                  mf_ov;
            reg  [MF_W - 1 : 0]  mf_oq;
            wire                 mf_push = t1_m_valid && !t1_is_lb;
            wire                 mf_pop  = mf_ov && step2_ready;
            wire                 mf_load = (mf_wp != mf_rp) && (!mf_ov || mf_pop);
            always @(posedge aclk) if (mf_push) mf[mf_wp[MF_LG - 1 : 0]] <= { t1_m_user[T1U_W - 1 : 0], t1_m_color, t1_m_texel };
            always @(posedge aclk)
            begin
                if (!rstq[1])
                begin
                    mf_wp <= 0; mf_rp <= 0; mf_ov <= 1'b0; mf_inflight <= 0;
                end
                else
                begin
                    if (mf_push) mf_wp <= mf_wp + 1'b1;
                    if (mf_load) begin mf_oq <= mf[mf_rp[MF_LG - 1 : 0]]; mf_rp <= mf_rp + 1'b1; mf_ov <= 1'b1; end
                    else if (mf_pop) mf_ov <= 1'b0;
                    mf_inflight <= mf_inflight + { {MF_LG{1'b0}}, main_in } - { {MF_LG{1'b0}}, mf_pop };
                end
            end
            assign step2_valid = mf_ov;
            assign {
                step2_tex0S, step2_tex0T, step2_tex1S, step2_tex1T, step2_primary, step2_xbarUnused,
                step2_index, step2_screenPosX, step2_screenPosY, step2_depth, step2_depthWFloat, step2_keep, step2_last, step2_specular,
                step2_fragmentColor, step2_texel1 } = mf_oq;
        end
        else
        begin
            assign step2_fragmentColor = step1_fragmentColor;
            assign step2_index = step1_index;
            assign step2_screenPosX = step1_screenPosX;
            assign step2_screenPosY = step1_screenPosY;
            assign step2_depth = step1_depth;
            assign step2_depthWFloat = step1_depthWFloat;
            assign step2_valid = step1_valid;
            assign step2_keep = step1_keep;
            assign step2_last = step1_last;
            assign step2_specular = step1_specular;
            assign step2_tex0S = step1_tex0S;
            assign step2_tex0T = step1_tex0T;
            assign step2_tex1S = step1_texture1S;
            assign step2_tex1T = step1_texture1T;
            assign step2_primary = step1_primaryColor;
            assign step2_xbarUnused = step1_texel0;
            assign step2_texel1 = 0;
            assign lb_req_ready = 1'b0;
            assign lb_rsp_valid = 1'b0;
            assign lb_rsp_tag = 11'd0;
            assign lb_rsp_texel = 0;
            assign step1_ready = step2_ready;
            assign m_tr1_valid = 0;
            assign m_tr1_addr_00 = 0;
            assign m_tr1_addr_01 = 0;
            assign m_tr1_addr_10 = 0;
            assign m_tr1_addr_11 = 0;
            assign s_tr1_ready = 1;
        end
    endgenerate
    wire [PIXEL_WIDTH - 1 : 0] step2_colorSum;
    generate
        if (ENABLE_SEPARATE_SPECULAR)
        begin
            ColorSum #(
                .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH)
            ) colorSum (
                .color(step2_fragmentColor),
                .secondaryColor(step2_specular[SPECULAR_WIDTH - 1 -: 3 * SUB_PIXEL_WIDTH]),
                .colorSum(step2_colorSum)
            );
        end
        else
        begin
            assign step2_colorSum = step2_fragmentColor;
        end
    endgenerate
    // rev3 fragment processor: replaces the texture environment / colour sum result when enabled (the config only changes with an idle
    // pipeline: the command parser waits for it before every stream)
    localparam FPU_W = INDEX_WIDTH + (2 * SCREEN_POS_WIDTH) + 32 + FLOAT_SIZE + KEEP_WIDTH + 1 + SPECULAR_WIDTH;
    wire                                    step2f_valid;
    wire                                    step2f_ready;
    wire [PIXEL_WIDTH - 1 : 0]              step2f_color;
    wire [INDEX_WIDTH - 1 : 0]              step2f_index;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step2f_screenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step2f_screenPosY;
    wire [31 : 0]                           step2f_depth;
    wire [FLOAT_SIZE - 1 : 0]               step2f_depthWFloat;
    wire [KEEP_WIDTH - 1 : 0]               step2f_keep;
    wire                                    step2f_last;
    wire [SPECULAR_WIDTH - 1 : 0]           step2f_specular;
    generate
        if (ENABLE_FRAGMENT_PROCESSOR)
        begin
            wire                            fp_s_ready;
            wire                            fp_m_valid;
            wire [31 : 0]                   fp_m_color;
            wire                            fp_m_kill;
            wire [FPU_W - 1 : 0]            fp_m_user;
            wire [INDEX_WIDTH - 1 : 0]      fpo_index;
            wire [SCREEN_POS_WIDTH - 1 : 0] fpo_x;
            wire [SCREEN_POS_WIDTH - 1 : 0] fpo_y;
            wire [31 : 0]                   fpo_depth;
            wire [FLOAT_SIZE - 1 : 0]       fpo_w;
            wire [KEEP_WIDTH - 1 : 0]       fpo_keep;
            wire                            fpo_last;
            wire [SPECULAR_WIDTH - 1 : 0]   fpo_spec;
            assign { fpo_index, fpo_x, fpo_y, fpo_depth, fpo_w, fpo_keep, fpo_last, fpo_spec } = fp_m_user;
            JgFpStage #(.UW(FPU_W)) fpStage (
                .aclk(aclk),
                .resetn(rstq[2]),
                .s_cfg_tvalid(s_fp_axis_tvalid),
                .s_cfg_tready(s_fp_axis_tready),
                .s_cfg_tdata(s_fp_axis_tdata),
                .confEnable(fpEnable),
                .confFog(fpFog),
                .confTmu(fpTmu),
                .s_valid(step2_valid && fpEnable),
                .s_ready(fp_s_ready),
                .s_primary(step2_primary),
                .s_secondary(ENABLE_SEPARATE_SPECULAR ? step2_specular[SPECULAR_WIDTH - 1 -: 3 * SUB_PIXEL_WIDTH] : 24'd0),
                .s_tex0S(step2_tex0S),
                .s_tex0T(step2_tex0T),
                .s_tex1S(step2_tex1S),
                .s_tex1T(step2_tex1T),
                .s_texel0(step2_xbarUnused),
                .s_texel1(step2_texel1),
                .s_fog(ENABLE_VERTEX_FOG ? step2_specular[0 +: SUB_PIXEL_WIDTH] : 8'd0),
                .s_x(step2_screenPosX),
                .s_y(step2_screenPosY),
                .s_z(step2_depth),
                .s_w(step2_depthWFloat),
                .s_user({ step2_index, step2_screenPosX, step2_screenPosY, step2_depth, step2_depthWFloat, step2_keep, step2_last, step2_specular }),
                .confLbW(confTMU1TextureConfig_q[RENDER_CONFIG_TMU_TEXTURE_WIDTH_POS +: RENDER_CONFIG_TMU_TEXTURE_WIDTH_SIZE]),
                .confLbH(confTMU1TextureConfig_q[RENDER_CONFIG_TMU_TEXTURE_HEIGHT_POS +: RENDER_CONFIG_TMU_TEXTURE_HEIGHT_SIZE]),
                .m_lb_valid(lb_req_valid),
                .m_lb_ready(lb_req_ready),
                .m_lb_s(lb_req_s),
                .m_lb_t(lb_req_t),
                .m_lb_ms(lb_req_ms),
                .m_lb_mt(lb_req_mt),
                .m_lb_tag(lb_req_tag),
                .s_lb_valid(lb_rsp_valid),
                .s_lb_tag(lb_rsp_tag),
                .s_lb_texel(lb_rsp_texel),
                .m_valid(fp_m_valid),
                .m_ready(fpEnable && step2f_ready),
                .m_color(fp_m_color),
                .m_kill(fp_m_kill),
                .m_user(fp_m_user)
            );
            assign step2_ready         = fpEnable ? fp_s_ready : step2f_ready;
            assign step2f_valid        = fpEnable ? fp_m_valid : step2_valid;
            assign step2f_color        = fpEnable ? fp_m_color : step2_colorSum;
            assign step2f_index        = fpEnable ? fpo_index : step2_index;
            assign step2f_screenPosX   = fpEnable ? fpo_x : step2_screenPosX;
            assign step2f_screenPosY   = fpEnable ? fpo_y : step2_screenPosY;
            assign step2f_depth        = fpEnable ? fpo_depth : step2_depth;
            assign step2f_depthWFloat  = fpEnable ? fpo_w : step2_depthWFloat;
            assign step2f_keep         = fpEnable ? (fpo_keep & {KEEP_WIDTH{!fp_m_kill}}) : step2_keep;   // KIL: no colour / depth / stencil write
            assign step2f_last         = fpEnable ? fpo_last : step2_last;
            assign step2f_specular     = fpEnable ? fpo_spec : step2_specular;
        end
        else
        begin
            assign fpEnable = 1'b0;
            assign fpFog = 1'b0;
            assign lb_req_valid = 1'b0;
            assign lb_req_s = 0; assign lb_req_t = 0; assign lb_req_ms = 0; assign lb_req_mt = 0; assign lb_req_tag = 0;
            assign fpTmu = 2'd0;
            assign s_fp_axis_tready = 1'b1;
            assign step2_ready = step2f_ready;
            assign step2f_valid = step2_valid;
            assign step2f_color = step2_colorSum;
            assign step2f_index = step2_index;
            assign step2f_screenPosX = step2_screenPosX;
            assign step2f_screenPosY = step2_screenPosY;
            assign step2f_depth = step2_depth;
            assign step2f_depthWFloat = step2_depthWFloat;
            assign step2f_keep = step2_keep;
            assign step2f_last = step2_last;
            assign step2f_specular = step2_specular;
        end
    endgenerate
    wire [PIXEL_WIDTH - 1 : 0]              step3_fragmentColor;
    wire [INDEX_WIDTH - 1 : 0]              step3_index;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step3_screenPosX;
    wire [SCREEN_POS_WIDTH - 1 : 0]         step3_screenPosY;
    wire [31 : 0]                           step3_depth;
    wire                                    step3_ready;
    wire                                    step3_valid;
    wire [KEEP_WIDTH - 1 : 0]               step3_keep;
    wire                                    step3_last;
    generate
        if (ENABLE_FOG)
        begin
            Fog #(
                .USER_WIDTH(INDEX_WIDTH + (2 * SCREEN_POS_WIDTH) + 32 + KEEP_WIDTH + 1),
                .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
                .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
            ) fog (
                .aclk(aclk),
                .resetn(rstq[2]),
                .s_fog_lut_axis_tvalid(s_fog_lut_axis_tvalid),
                .s_fog_lut_axis_tready(s_fog_lut_axis_tready),
                .s_fog_lut_axis_tlast(s_fog_lut_axis_tlast),
                .s_fog_lut_axis_tdata(s_fog_lut_axis_tdata),
                .confFogColor(confFragmentPipelineFogColor_q),
                .confEnable(ENABLE_FOG && confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_FOG_POS] && (!fpEnable || fpFog)),
                .s_ready(step2f_ready),
                .s_valid(step2f_valid),
                .s_user({
                    step2f_index,
                    step2f_screenPosX,
                    step2f_screenPosY,
                    step2f_depth,
                    step2f_keep,
                    step2f_last
                }),
                .s_depth({ step2f_depthWFloat, { (32 - FLOAT_SIZE) { 1'b0 } } }),
                .confVertexFog(ENABLE_VERTEX_FOG && confFeatureEnable_q[RENDER_CONFIG_FEATURE_ENABLE_VERTEX_FOG_POS]),
                .s_vertexFog(ENABLE_VERTEX_FOG ? step2f_specular[0 +: SUB_PIXEL_WIDTH] : {SUB_PIXEL_WIDTH{1'b1}}),
                .s_texelColor(step2f_color),
                .m_ready(step3_ready),
                .m_valid(step3_valid),
                .m_user({
                    step3_index,
                    step3_screenPosX,
                    step3_screenPosY,
                    step3_depth,
                    step3_keep,
                    step3_last
                }),
                .m_color(step3_fragmentColor)
            );
        end
        else
        begin
            assign step3_index = step2f_index;
            assign step3_screenPosX = step2f_screenPosX;
            assign step3_screenPosY = step2f_screenPosY;
            assign step3_depth = step2f_depth;
            assign step3_keep = step2f_keep;
            assign step3_last = step2f_last;
            assign step3_valid = step2f_valid;
            assign step3_fragmentColor = step2f_color;
            assign step2f_ready = step3_ready;
            assign s_fog_lut_axis_tready = 1;
        end
    endgenerate
    assign m_frag_tfragmentColor = step3_fragmentColor;
    assign m_frag_tindex = step3_index;
    assign m_frag_tscreenPosX = step3_screenPosX;
    assign m_frag_tscreenPosY = step3_screenPosY;
    assign m_frag_tdepth = step3_depth;
    assign m_frag_tvalid = step3_valid;
    assign m_frag_tkeep = step3_keep;
    assign m_frag_tlast = step3_last;
    assign step3_ready = m_frag_tready;
endmodule
