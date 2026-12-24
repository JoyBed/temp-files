module ColorMixer #(
    parameter SUB_PIXEL_WIDTH = 8,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,
    localparam NUMBER_OF_SUB_PIXEL = 4,
    localparam PIXEL_WIDTH = SUB_PIXEL_WIDTH * NUMBER_OF_SUB_PIXEL
) (
    input wire                          aclk,
    input wire                          resetn,
    input wire                          ce,

    input wire  [PIXEL_WIDTH - 1 : 0]   colorA,
    input wire  [PIXEL_WIDTH - 1 : 0]   colorB,
    input wire  [PIXEL_WIDTH - 1 : 0]   colorC,
    input wire  [PIXEL_WIDTH - 1 : 0]   colorD,
    input wire  [ 1 : 0]                subMode,
    input wire  [ 1 : 0]                subModeA,      // rev3 glBlendEquationSeparate: equation of the alpha channel (sub pixel 0)

     
     
    output reg  [PIXEL_WIDTH - 1 : 0]   mixedColor
);
    localparam SUB_PX_PRECISION_WIDTH_2X = SUB_PIXEL_CALC_PRECISION * 2;
    localparam SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY = SUB_PX_PRECISION_WIDTH_2X + 1;
    localparam SUB_PX_PRECISION_WIDTH_DIFF = SUB_PIXEL_WIDTH - SUB_PIXEL_CALC_PRECISION;
    localparam SUB_PIXEL_0_POS = (SUB_PIXEL_WIDTH * 0) + SUB_PX_PRECISION_WIDTH_DIFF;
    localparam SUB_PIXEL_1_POS = (SUB_PIXEL_WIDTH * 1) + SUB_PX_PRECISION_WIDTH_DIFF;
    localparam SUB_PIXEL_2_POS = (SUB_PIXEL_WIDTH * 2) + SUB_PX_PRECISION_WIDTH_DIFF;
    localparam SUB_PIXEL_3_POS = (SUB_PIXEL_WIDTH * 3) + SUB_PX_PRECISION_WIDTH_DIFF;

    localparam [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] ONE_DOT_ZERO = { { SUB_PIXEL_CALC_PRECISION { 1'b0 } }, { SUB_PIXEL_CALC_PRECISION { 1'b1 } } };

    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V00;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V01;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V02;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V03;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V10;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V11;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V12;
    reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] V13;
    reg [ 1 : 0]                            subModeDelayed;
    reg [ 1 : 0]                            subModeADelayed;
    always @(posedge aclk)
    if (ce) begin : Blending
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ca0;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ca1;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ca2;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ca3;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cb0;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cb1;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cb2;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cb3;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cc0;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cc1;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cc2;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cc3;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cd0;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cd1;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cd2;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] cd3;

        ca0 = colorA[SUB_PIXEL_0_POS +: SUB_PIXEL_CALC_PRECISION];
        ca1 = colorA[SUB_PIXEL_1_POS +: SUB_PIXEL_CALC_PRECISION];
        ca2 = colorA[SUB_PIXEL_2_POS +: SUB_PIXEL_CALC_PRECISION];
        ca3 = colorA[SUB_PIXEL_3_POS +: SUB_PIXEL_CALC_PRECISION];

        cb0 = colorB[SUB_PIXEL_0_POS +: SUB_PIXEL_CALC_PRECISION];
        cb1 = colorB[SUB_PIXEL_1_POS +: SUB_PIXEL_CALC_PRECISION];
        cb2 = colorB[SUB_PIXEL_2_POS +: SUB_PIXEL_CALC_PRECISION];
        cb3 = colorB[SUB_PIXEL_3_POS +: SUB_PIXEL_CALC_PRECISION];

        cc0 = colorC[SUB_PIXEL_0_POS +: SUB_PIXEL_CALC_PRECISION];
        cc1 = colorC[SUB_PIXEL_1_POS +: SUB_PIXEL_CALC_PRECISION];
        cc2 = colorC[SUB_PIXEL_2_POS +: SUB_PIXEL_CALC_PRECISION];
        cc3 = colorC[SUB_PIXEL_3_POS +: SUB_PIXEL_CALC_PRECISION];

        cd0 = colorD[SUB_PIXEL_0_POS +: SUB_PIXEL_CALC_PRECISION];
        cd1 = colorD[SUB_PIXEL_1_POS +: SUB_PIXEL_CALC_PRECISION];
        cd2 = colorD[SUB_PIXEL_2_POS +: SUB_PIXEL_CALC_PRECISION];
        cd3 = colorD[SUB_PIXEL_3_POS +: SUB_PIXEL_CALC_PRECISION];

        V00 <= (ca0 * cb0);
        V01 <= (ca1 * cb1);
        V02 <= (ca2 * cb2);
        V03 <= (ca3 * cb3);

        subModeDelayed <= subMode;
        subModeADelayed <= subModeA;

        V10 <= (cc0 * cd0);
        V11 <= (cc1 * cd1);
        V12 <= (cc2 * cd2);
        V13 <= (cc3 * cd3);
    end

    always @(posedge aclk)
    if (ce) begin : Result
         
        reg [SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY : 0] c0;
        reg [SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY : 0] c1;
        reg [SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY : 0] c2;
        reg [SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY : 0] c3;

        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ce0;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ce1;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ce2;
        reg [SUB_PIXEL_CALC_PRECISION - 1 : 0] ce3;

        reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] cd0;
        reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] cd1;
        reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] cd2;
        reg [SUB_PX_PRECISION_WIDTH_2X - 1 : 0] cd3;

        case (subModeDelayed)
            2'd1:
            begin
                c0 = ({ 2'b00, V00 } - { 2'b00, V10 }) + ONE_DOT_ZERO;
                c1 = ({ 2'b00, V01 } - { 2'b00, V11 }) + ONE_DOT_ZERO;
                c2 = ({ 2'b00, V02 } - { 2'b00, V12 }) + ONE_DOT_ZERO;
                c3 = ({ 2'b00, V03 } - { 2'b00, V13 }) + ONE_DOT_ZERO;
            end
            2'd2:
            begin
                c0 = ({ 2'b00, V10 } - { 2'b00, V00 }) + ONE_DOT_ZERO;
                c1 = ({ 2'b00, V11 } - { 2'b00, V01 }) + ONE_DOT_ZERO;
                c2 = ({ 2'b00, V12 } - { 2'b00, V02 }) + ONE_DOT_ZERO;
                c3 = ({ 2'b00, V13 } - { 2'b00, V03 }) + ONE_DOT_ZERO;
            end
            default:
            begin
                c0 = ({ 2'b00, V00 } + { 2'b00, V10 }) + ONE_DOT_ZERO;
                c1 = ({ 2'b00, V01 } + { 2'b00, V11 }) + ONE_DOT_ZERO;
                c2 = ({ 2'b00, V02 } + { 2'b00, V12 }) + ONE_DOT_ZERO;
                c3 = ({ 2'b00, V03 } + { 2'b00, V13 }) + ONE_DOT_ZERO;
            end
        endcase

        case (subModeADelayed)
            2'd1: c0 = ({ 2'b00, V00 } - { 2'b00, V10 }) + ONE_DOT_ZERO;
            2'd2: c0 = ({ 2'b00, V10 } - { 2'b00, V00 }) + ONE_DOT_ZERO;
            default: c0 = ({ 2'b00, V00 } + { 2'b00, V10 }) + ONE_DOT_ZERO;
        endcase
        ce3 = c3[SUB_PIXEL_CALC_PRECISION +: SUB_PIXEL_CALC_PRECISION];
        ce2 = c2[SUB_PIXEL_CALC_PRECISION +: SUB_PIXEL_CALC_PRECISION];
        ce1 = c1[SUB_PIXEL_CALC_PRECISION +: SUB_PIXEL_CALC_PRECISION];
        ce0 = c0[SUB_PIXEL_CALC_PRECISION +: SUB_PIXEL_CALC_PRECISION];

        cd3 = { ce3, ce3 };
        cd2 = { ce2, ce2 };
        cd1 = { ce1, ce1 };
        cd0 = { ce0, ce0 };

        mixedColor <= {
            ((c3[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY +: 1]) ? { SUB_PIXEL_WIDTH { 1'b0 } } : (c3[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY - 1 +: 1]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : cd3[SUB_PX_PRECISION_WIDTH_2X - SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] ),
            ((c2[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY +: 1]) ? { SUB_PIXEL_WIDTH { 1'b0 } } : (c2[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY - 1 +: 1]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : cd2[SUB_PX_PRECISION_WIDTH_2X - SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] ),
            ((c1[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY +: 1]) ? { SUB_PIXEL_WIDTH { 1'b0 } } : (c1[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY - 1 +: 1]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : cd1[SUB_PX_PRECISION_WIDTH_2X - SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] ),
            ((c0[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY +: 1]) ? { SUB_PIXEL_WIDTH { 1'b0 } } : (c0[SUB_PX_PRECISION_WIDTH_2X_WITH_CARRY - 1 +: 1]) ? { SUB_PIXEL_WIDTH { 1'b1 } } : cd0[SUB_PX_PRECISION_WIDTH_2X - SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] )
        };
    end
endmodule
