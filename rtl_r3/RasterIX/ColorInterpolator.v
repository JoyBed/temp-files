module ColorInterpolator #(
    parameter SUB_PIXEL_WIDTH = 8,
    parameter SUB_PIXEL_CALC_PRECISION = SUB_PIXEL_WIDTH,
    localparam NUMBER_OF_SUB_PIXEL = 4,
    localparam PIXEL_WIDTH = SUB_PIXEL_WIDTH * NUMBER_OF_SUB_PIXEL
)
(
    input  wire                         aclk,
    input  wire                         resetn,
    input  wire                         ce,

    input  wire [15 : 0]                intensity,
    input  wire [PIXEL_WIDTH - 1 : 0]   colorA,
    input  wire [PIXEL_WIDTH - 1 : 0]   colorB,

    output wire [PIXEL_WIDTH - 1 : 0]   mixedColor
);
    localparam P = SUB_PIXEL_CALC_PRECISION;
    localparam DIFF = SUB_PIXEL_WIDTH - P;

     
    wire [P - 1 : 0] i = intensity[16 - P +: P];

    reg [(2 * P) - 1 : 0] product [0 : NUMBER_OF_SUB_PIXEL - 1];
    reg [(2 * P) - 1 : 0] result  [0 : NUMBER_OF_SUB_PIXEL - 1];

    genvar k;
    generate
        for (k = 0; k < NUMBER_OF_SUB_PIXEL; k = k + 1)
        begin : Channel
            wire [P - 1 : 0] a = colorA[(SUB_PIXEL_WIDTH * k) + DIFF +: P];
            wire [P - 1 : 0] b = colorB[(SUB_PIXEL_WIDTH * k) + DIFF +: P];

             
             
            wire [(2 * P) : 0] bPlusOne = { { P { 1'b0 } }, b } + 1'b1;
            wire [(2 * P) : 0] bScaled = (bPlusOne << P) - bPlusOne;
            reg signed [(2 * P) + 1 : 0] p;
            always @(posedge aclk)
            if (ce) begin
                p = ($signed({ 1'b0, a }) - $signed({ 1'b0, b })) * $signed({ 1'b0, i }) + $signed({ 1'b0, bScaled });
                product[k] <= p[0 +: (2 * P)];
            end

             
            wire [(2 * P) - 1 : 0] doubled = { product[k][P +: P], product[k][P +: P] };
            always @(posedge aclk)
            if (ce) begin
                result[k] <= doubled;
            end

            assign mixedColor[SUB_PIXEL_WIDTH * k +: SUB_PIXEL_WIDTH] = result[k][(2 * P) - SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH];
        end
    endgenerate
endmodule
