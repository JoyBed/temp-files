module PerspectiveCorrection #(
    parameter TEXQ_PRECISION = 24,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_SECOND_TMU = 1,
    parameter TEX_HEADROOM = 4,
    localparam TEX_PERSP_CORR_SHIFT = 
        (TEXQ_PRECISION * 2) 
        - 1  
        - 1  
        - 1  
         
        - 15  
        - TEX_HEADROOM
)
(
    input  wire                                 clk,
    input  wire                                 ce,

    input  wire        [16 - 1 : 0]              color_r,
    input  wire        [16 - 1 : 0]              color_g,
    input  wire        [16 - 1 : 0]              color_b,
    input  wire        [16 - 1 : 0]              color_a,

    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex0_s,  
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex0_t,
    input  wire        [TEXQ_PRECISION - 1 : 0]  tex0_q,  
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex0_mipmap_s,
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex0_mipmap_t,
    input  wire        [TEXQ_PRECISION - 1 : 0]  tex0_mipmap_q,
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex1_s,
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex1_t,
    input  wire        [TEXQ_PRECISION - 1 : 0]  tex1_q,
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex1_mipmap_s,
    input  wire signed [TEXQ_PRECISION - 1 : 0]  tex1_mipmap_t,
    input  wire        [TEXQ_PRECISION - 1 : 0]  tex1_mipmap_q,

    output reg         [SUB_PIXEL_WIDTH - 1 : 0] color_r_reg,
    output reg         [SUB_PIXEL_WIDTH - 1 : 0] color_g_reg,
    output reg         [SUB_PIXEL_WIDTH - 1 : 0] color_b_reg,
    output reg         [SUB_PIXEL_WIDTH - 1 : 0] color_a_reg,

    output reg         [TEXQ_PRECISION * 2 : 0]  tex0_s_reg,  
    output reg         [TEXQ_PRECISION * 2 : 0]  tex0_t_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex0_mipmap_s_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex0_mipmap_t_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex1_s_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex1_t_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex1_mipmap_s_reg,
    output reg         [TEXQ_PRECISION * 2 : 0]  tex1_mipmap_t_reg
);
    always @(posedge clk)
    if (ce) begin
        color_a_reg <= (color_a[15]) ? 0 : (|color_a[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : color_a[0 +: SUB_PIXEL_WIDTH];
        color_b_reg <= (color_b[15]) ? 0 : (|color_b[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : color_b[0 +: SUB_PIXEL_WIDTH];
        color_g_reg <= (color_g[15]) ? 0 : (|color_g[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : color_g[0 +: SUB_PIXEL_WIDTH];
        color_r_reg <= (color_r[15]) ? 0 : (|color_r[SUB_PIXEL_WIDTH +: 7]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : color_r[0 +: SUB_PIXEL_WIDTH];

        tex0_s_reg <= (tex0_s * $signed({ 1'b0, tex0_q })) >>> TEX_PERSP_CORR_SHIFT;  
        tex0_t_reg <= (tex0_t * $signed({ 1'b0, tex0_q })) >>> TEX_PERSP_CORR_SHIFT;
        if (ENABLE_LOD_CALC)
        begin
            tex0_mipmap_s_reg <= (tex0_mipmap_s * $signed({ 1'b0, tex0_mipmap_q })) >>> TEX_PERSP_CORR_SHIFT;
            tex0_mipmap_t_reg <= (tex0_mipmap_t * $signed({ 1'b0, tex0_mipmap_q })) >>> TEX_PERSP_CORR_SHIFT;
        end
        else
        begin
            tex0_mipmap_s_reg <= 0;
            tex0_mipmap_t_reg <= 0;
        end

        if (ENABLE_SECOND_TMU)
        begin
            tex1_s_reg <= (tex1_s * $signed({ 1'b0, tex1_q })) >>> TEX_PERSP_CORR_SHIFT;
            tex1_t_reg <= (tex1_t * $signed({ 1'b0, tex1_q })) >>> TEX_PERSP_CORR_SHIFT;
            if (ENABLE_LOD_CALC)
            begin
                tex1_mipmap_s_reg <= (tex1_mipmap_s * $signed({ 1'b0, tex1_mipmap_q })) >>> TEX_PERSP_CORR_SHIFT;
                tex1_mipmap_t_reg <= (tex1_mipmap_t * $signed({ 1'b0, tex1_mipmap_q })) >>> TEX_PERSP_CORR_SHIFT;
            end
            else
            begin
                tex1_mipmap_s_reg <= 0;
                tex1_mipmap_t_reg <= 0;
            end
        end
        else
        begin
            tex1_s_reg <= 0;
            tex1_t_reg <= 0;
            tex1_mipmap_s_reg <= 0;
            tex1_mipmap_t_reg <= 0;
        end
    end
endmodule
