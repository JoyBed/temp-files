// One lane of the integer unit: single adder (IADD/ISUB/ISGN), single comparator (IMIN/IMAX), single shifter
// (ISHL via bit reversal), IOR, 18x18 IMUL (one DSP). Same results as the plain case statement it replaces.
module VsuIntLane (
    input  wire [5:0]  op,
    input  wire [31:0] a,
    input  wire [31:0] b,
    input  wire [4:0]  sh,
    output reg  [31:0] y
);
    localparam MOV = 1, IADD = 6, ISUB = 7, IMUL = 8, IMIN = 9, IMAX = 10, IOR = 11, ISAR = 12, ISHL = 13, ISGN = 21;
    wire isSgn = (op == ISGN), isSub = (op == ISUB);
    wire sg    = b[31];
    wire [31:0] addX = isSgn ? (a ^ {32{sg}}) : a;
    wire [31:0] addY = isSub ? ~b : ((op == IADD) ? b : 32'd0);
    wire        cin  = isSub | (isSgn & sg);
    wire [31:0] sum  = addX + addY + {31'd0, cin};

    wire lt = $signed(a) < $signed(b);

    wire        shl  = (op == ISHL);
    wire [31:0] rev;
    genvar i;
    generate for (i = 0; i < 32; i = i + 1) begin : g_rev assign rev[i] = a[31 - i]; end endgenerate
    wire [31:0] shIn = shl ? rev : a;
    wire [31:0] shR  = $signed({(op == ISAR) & a[31], shIn}) >>> sh;
    wire [31:0] shR32 = shR[31:0];
    wire [31:0] shRev;
    generate for (i = 0; i < 32; i = i + 1) begin : g_rev2 assign shRev[i] = shR32[31 - i]; end endgenerate

    wire signed [35:0] pm = $signed(a[17:0]) * $signed(b[17:0]);

    always @* begin
        case (op)
            MOV:               y = a;
            IADD, ISUB, ISGN:  y = sum;
            IMUL:              y = pm[31:0];
            IMIN:              y = lt ? a : b;
            IMAX:              y = lt ? b : a;
            IOR:               y = a | b;
            ISAR:              y = shR32;
            ISHL:              y = shRev;
            default:           y = 32'd0;
        endcase
    end
endmodule
