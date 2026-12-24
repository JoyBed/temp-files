module LodClamp
(
    input  wire [ 3 : 0] lodMin,
    input  wire [ 3 : 0] lodMax,
    input  wire [ 3 : 0] lod,
    output wire [ 3 : 0] lodClamped
);
    wire [ 3 : 0] lodUpper = (lod > lodMax) ? lodMax : lod;
    assign lodClamped = (lodUpper < lodMin) ? lodMin : lodUpper;
endmodule
