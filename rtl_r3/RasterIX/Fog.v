module Fog 
#(
    parameter USER_WIDTH = 1,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,
    localparam NUMBER_OF_SUB_PIXEL = 4,
    localparam PIXEL_WIDTH = SUB_PIXEL_WIDTH * NUMBER_OF_SUB_PIXEL,

    localparam FLOAT_SIZE = 32
)
(
    input  wire                         aclk,
    input  wire                         resetn,

     
    input  wire                         s_fog_lut_axis_tvalid,
    output wire                         s_fog_lut_axis_tready,
    input  wire                         s_fog_lut_axis_tlast,
    input  wire [31 : 0]                s_fog_lut_axis_tdata,

     
    input  wire [PIXEL_WIDTH - 1 : 0]   confFogColor,
    input  wire                         confEnable,

     
    output wire                         s_ready,
    input  wire                         s_valid,
    input  wire [USER_WIDTH - 1 : 0]    s_user,
    input  wire [FLOAT_SIZE - 1 : 0]    s_depth,
    input  wire                         confVertexFog,      // rev3: use the interpolated per-vertex fog factor instead of LUT(depth)
    input  wire [SUB_PIXEL_WIDTH - 1 : 0] s_vertexFog,      // fog factor, all ones = no fog
    input  wire [PIXEL_WIDTH - 1 : 0]   s_texelColor,
    
     
    input  wire                         m_ready,
    output wire                         m_valid,
    output wire [USER_WIDTH - 1 : 0]    m_user,
    output wire [PIXEL_WIDTH - 1 : 0]   m_color 
);
    wire ce;
    assign ce = m_ready;
    assign s_ready = m_ready;

     
     
     
     
     
    wire [23 : 0]               step0_fogIntensity;
    wire [PIXEL_WIDTH - 1 : 0]  step0_texelColor;
    wire                        step0_valid;
    wire [USER_WIDTH - 1 : 0]   step0_user;

    ValueDelay #(
        .VALUE_SIZE(1 + USER_WIDTH + PIXEL_WIDTH), 
        .DELAY(2)
    ) step0_validDelay (
        .clk(aclk), 
        .ce(ce),
        .in({
            s_valid,
            s_user,
            s_texelColor
        }),
        .out({
            step0_valid,
            step0_user,
            step0_texelColor
        })
    );

    wire [SUB_PIXEL_WIDTH - 1 : 0] step0_vertexFog;   // aligned with step0_fogIntensity (2 cycles, like the LUT path)
    ValueDelay #(.VALUE_SIZE(SUB_PIXEL_WIDTH), .DELAY(2)) step0_vertexFogDelay (.clk(aclk), .ce(ce), .in(s_vertexFog), .out(step0_vertexFog));
    FunctionInterpolator step0_calculateFogIntensity (
        .aclk(aclk), 
        .resetn(resetn), 
        .ce(ce),
        .x(s_depth),
        .fx(step0_fogIntensity),
        .s_axis_tvalid(s_fog_lut_axis_tvalid), 
        .s_axis_tready(s_fog_lut_axis_tready), 
        .s_axis_tlast(s_fog_lut_axis_tlast), 
        .s_axis_tdata(s_fog_lut_axis_tdata)
    );

     
     
     
     
     
    wire [PIXEL_WIDTH - 1 : 0]  step1_texelColor;
    wire [PIXEL_WIDTH - 1 : 0]  step1_mixedColor;
    wire [USER_WIDTH - 1 : 0]   step1_user;
    wire                        step1_valid;

    ValueDelay #(
        .VALUE_SIZE(1 + USER_WIDTH + PIXEL_WIDTH), 
        .DELAY(2)
    ) step1_validDelay (
        .clk(aclk), 
        .ce(ce),
        .in({
            step0_valid,
            step0_user,
            step0_texelColor
        }),
        .out({
            step1_valid,
            step1_user,
            step1_texelColor
        })
    );

    ColorInterpolator #(
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION)
    ) fogInterpolator (
        .aclk(aclk),
        .resetn(resetn),
        .ce(ce),

        .intensity(confVertexFog ? {step0_vertexFog, step0_vertexFog} : (step0_fogIntensity[22]) ? 16'hffff : step0_fogIntensity[22 - 16 +: 16]),
        .colorA(step0_texelColor),
        .colorB(confFogColor),

        .mixedColor(step1_mixedColor)
    );

     
     
     
     
     
    assign m_color = (confEnable) ? {
            step1_mixedColor[SUB_PIXEL_WIDTH * 3 +: SUB_PIXEL_WIDTH],
            step1_mixedColor[SUB_PIXEL_WIDTH * 2 +: SUB_PIXEL_WIDTH],
            step1_mixedColor[SUB_PIXEL_WIDTH * 1 +: SUB_PIXEL_WIDTH],
            step1_texelColor[SUB_PIXEL_WIDTH * 0 +: SUB_PIXEL_WIDTH]  
        } : step1_texelColor;
    assign m_user = step1_user;
    assign m_valid = step1_valid;

endmodule
