// rev3 GL 1.4 depth textures + ARB_shadow / GL 1.4 TEXTURE_COMPARE: applied to each of the four bilinear taps after the colour unpack,
// so the TMU's bilinear filter turns the compare results into percentage-closer filtering.
// Format DEPTH16 (pixel format 15): the 16 bit texel is a depth value in [0, 1). Compare off: DEPTH_TEXTURE_MODE luminance, (D, D, D, 1)
// with the high byte. Compare on: result = (r16 func D) (GL: r is the fragment's r/q clamped to [0, 1]), output (c, c, c, 1), c = 0 or 255.
// func uses the TestFunc / GL encoding: 0 ALWAYS, 1 NEVER, 2 LESS, 3 EQUAL, 4 LEQUAL, 5 GREATER, 6 NOTEQUAL, 7 GEQUAL (val = r, ref = D).
module TexelShadow (
    input  wire [ 3 : 0] confPixelFormat,
    input  wire          confCompare,
    input  wire [ 2 : 0] confFunc,
    input  wire [15 : 0] rRef,
    input  wire [15 : 0] texelRaw,
    input  wire [31 : 0] colorIn,
    output wire [31 : 0] colorOut
);
    localparam FORMAT_DEPTH16 = 4'd15;
    wire [15 : 0] d = texelRaw;
    reg pass;
    always @*
    case (confFunc)
        3'd0: pass = 1'b1;
        3'd1: pass = 1'b0;
        3'd2: pass = rRef <  d;
        3'd3: pass = rRef == d;
        3'd4: pass = rRef <= d;
        3'd5: pass = rRef >  d;
        3'd6: pass = rRef != d;
        default: pass = rRef >= d;
    endcase
    wire [7 : 0] c = confCompare ? {8{pass}} : d[15 : 8];
    assign colorOut = (confPixelFormat == FORMAT_DEPTH16) ? { c, c, c, 8'hff } : colorIn;   // RGBA, alpha in the low byte
endmodule
