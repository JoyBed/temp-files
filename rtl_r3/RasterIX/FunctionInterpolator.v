module FunctionInterpolator #(
    localparam LUT_ENTRY_FIELD_WIDTH = 32,
    localparam FLOAT_WIDTH = LUT_ENTRY_FIELD_WIDTH,
    localparam INT_WIDTH = 24
)
(
    input  wire                         aclk,
    input  wire                         resetn,
    input  wire                         ce,

    input  wire [FLOAT_WIDTH - 1 : 0]   x,  
    output reg  signed [INT_WIDTH - 1 : 0] fx,  

     
    input  wire                         s_axis_tvalid,
    output reg                          s_axis_tready,
    input  wire                         s_axis_tlast,
    input  wire [31 : 0]                s_axis_tdata
);
    localparam LUT_INTERPOLATION_STEPS = 8;  
    localparam LUT_ENTRIES = 32;

    localparam FLOAT_EXP_SIZE = 8;
    localparam FLOAT_EXP_POS = 23;
    localparam FLOAT_MANTISSA_SIZE = 23;
    localparam FLOAT_MANTISSA_POS = 0;
    localparam FLOAT_EXP_BIAS = 126;

    localparam STATE_WRITE_LUT_M = 0;
    localparam STATE_WRITE_LUT_B = 1;

     
    reg  [INT_WIDTH - 1 : 0] lutM[0 : LUT_ENTRIES - 1];
    reg  [INT_WIDTH - 1 : 0] lutB[0 : LUT_ENTRIES - 1];

     
    always @(posedge aclk)
    begin : LutWriter
         
        reg  [1 : 0]                        writeState;
        reg  [$clog2(LUT_ENTRIES) - 1 : 0]  memWriteAddr;

        if (!resetn)
        begin
            memWriteAddr <= 0;
            writeState <= STATE_WRITE_LUT_M;
            s_axis_tready <= 1;
        end
        else
        begin
            if (s_axis_tvalid)
            begin
                case (writeState)
                STATE_WRITE_LUT_M:
                begin
                    lutM[memWriteAddr] <= s_axis_tdata[LUT_ENTRY_FIELD_WIDTH - INT_WIDTH +: INT_WIDTH];
                    writeState <= STATE_WRITE_LUT_B;
                end
                STATE_WRITE_LUT_B:
                begin
                    lutB[memWriteAddr] <= s_axis_tdata[LUT_ENTRY_FIELD_WIDTH - INT_WIDTH +: INT_WIDTH];
                    memWriteAddr <= memWriteAddr + 1;
                    writeState <= STATE_WRITE_LUT_M;
                end
                endcase
            end
            if (s_axis_tlast)
            begin
                memWriteAddr <= 0;
                writeState <= STATE_WRITE_LUT_M;
            end
        end
    end

     
    always @(posedge aclk)
    if (ce) begin : Interpolation
         
        reg lowerBoundExceeded;
        reg upperBoundExceeded;

         
        reg  [FLOAT_EXP_SIZE - 1 : 0]       floatExp;
        reg  [FLOAT_MANTISSA_SIZE - 1 : 0]  floatMantissa;

         
        reg  signed [INT_WIDTH - 1 : 0]                                 m;
        reg  signed [INT_WIDTH - 1 : 0]                                 b;
        reg         [(LUT_INTERPOLATION_STEPS + 1) - 1 : 0]             xs;
        reg  signed [(INT_WIDTH + LUT_INTERPOLATION_STEPS + 1) - 1 : 0] mx;
        reg  signed [INT_WIDTH - 1 : 0]                                 mxb;

         
         
         
         
        floatMantissa = x[FLOAT_MANTISSA_POS +: FLOAT_MANTISSA_SIZE];
        xs <= 9'd256 - floatMantissa[FLOAT_MANTISSA_SIZE - LUT_INTERPOLATION_STEPS +: LUT_INTERPOLATION_STEPS];

        lowerBoundExceeded <= x >= 32'h3f000000;  
        upperBoundExceeded <= x <= 32'h2f800000;  

         
        floatExp = FLOAT_EXP_BIAS - x[FLOAT_EXP_POS +: FLOAT_EXP_SIZE];
        m <= lutM[floatExp[0 +: $clog2(LUT_ENTRIES)]];
        b <= lutB[floatExp[0 +: $clog2(LUT_ENTRIES)]];

         
         
         
         
        mx = m * xs;
        mxb = mx[0 +: INT_WIDTH] + b;

         
        if (lowerBoundExceeded) 
        begin
            fx <= { 1'b0, 1'b1, { (INT_WIDTH - 2) { 1'b0 } } };
        end
        else if (upperBoundExceeded || mxb[INT_WIDTH - 1])  
        begin
            fx <= 0;
        end
        else
        begin
            fx <= mxb;
        end
    end
endmodule
