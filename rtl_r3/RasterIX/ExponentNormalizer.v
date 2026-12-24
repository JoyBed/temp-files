module ExponentNormalizer #(
    parameter TEXQ_PRECISION = 24,
    parameter TEX_HEADROOM = 4,

    localparam SHIFT_WIDTH = 5,
    localparam MAGNITUDE_WIDTH = 31,
    localparam ATTRIBUTE_SIZE = 32,
    localparam TEX_SCALED_SIZE = ATTRIBUTE_SIZE + TEX_HEADROOM
)
(
    input  wire                                 clk,
    input  wire                                 ce,
    input  wire        [31 : 0]                 q,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] s,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] t,  
    input  wire        [SHIFT_WIDTH - 1 : 0]    q_leading_one_position,
    output reg         [TEXQ_PRECISION - 1 : 0] q_mantissa,  
    output reg  signed [TEXQ_PRECISION - 1 : 0] s_norm,  
    output reg  signed [TEXQ_PRECISION - 1 : 0] t_norm
);
     
     
     
     
    wire [SHIFT_WIDTH - 1 : 0] shift = { ~q_leading_one_position[SHIFT_WIDTH - 1 : 1], ~q_leading_one_position[0] | (&q_leading_one_position) };

    wire [MAGNITUDE_WIDTH : 0] q_wide = { 1'b0, q[0 +: MAGNITUDE_WIDTH] } << shift;
    wire [MAGNITUDE_WIDTH - 1 : 0] normalized = q_wide[MAGNITUDE_WIDTH : 1];

     
    wire signed [TEX_SCALED_SIZE : 0] s_wide = $signed({ { (TEX_HEADROOM + 1) { s[ATTRIBUTE_SIZE - 1] } }, s }) <<< shift;
    wire signed [TEX_SCALED_SIZE : 0] t_wide = $signed({ { (TEX_HEADROOM + 1) { t[ATTRIBUTE_SIZE - 1] } }, t }) <<< shift;
    wire signed [TEX_SCALED_SIZE - 1 : 0] s_scaled = s_wide[TEX_SCALED_SIZE : 1];
    wire signed [TEX_SCALED_SIZE - 1 : 0] t_scaled = t_wide[TEX_SCALED_SIZE : 1];

    always @(posedge clk)
    if (ce) begin
        q_mantissa <= { 1'b1, normalized[MAGNITUDE_WIDTH - TEXQ_PRECISION +: TEXQ_PRECISION - 1] };
        s_norm <= s_scaled[TEX_SCALED_SIZE - TEXQ_PRECISION +: TEXQ_PRECISION];
        t_norm <= t_scaled[TEX_SCALED_SIZE - TEXQ_PRECISION +: TEXQ_PRECISION];
    end
endmodule
