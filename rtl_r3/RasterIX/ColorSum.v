module ColorSum #(
    parameter SUB_PIXEL_WIDTH = 8,
    localparam PIXEL_WIDTH = 4 * SUB_PIXEL_WIDTH
)
(
    input  wire [PIXEL_WIDTH - 1 : 0]           color,  
    input  wire [(3 * SUB_PIXEL_WIDTH) - 1 : 0] secondaryColor,  
    output wire [PIXEL_WIDTH - 1 : 0]           colorSum  
);
    wire [SUB_PIXEL_WIDTH : 0] sumR = color[3 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] + secondaryColor[2 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH];
    wire [SUB_PIXEL_WIDTH : 0] sumG = color[2 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] + secondaryColor[1 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH];
    wire [SUB_PIXEL_WIDTH : 0] sumB = color[1 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] + secondaryColor[0 * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH];
    assign colorSum = {
        sumR[SUB_PIXEL_WIDTH] ? { SUB_PIXEL_WIDTH { 1'b1 } } : sumR[0 +: SUB_PIXEL_WIDTH],
        sumG[SUB_PIXEL_WIDTH] ? { SUB_PIXEL_WIDTH { 1'b1 } } : sumG[0 +: SUB_PIXEL_WIDTH],
        sumB[SUB_PIXEL_WIDTH] ? { SUB_PIXEL_WIDTH { 1'b1 } } : sumB[0 +: SUB_PIXEL_WIDTH],
        color[0 +: SUB_PIXEL_WIDTH]
    };
endmodule
