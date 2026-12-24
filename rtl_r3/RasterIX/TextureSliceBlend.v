module TextureSliceBlend #(
    parameter USER_WIDTH = 1,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter FREE_RUN = 0,
    localparam PIXEL_WIDTH = 4 * SUB_PIXEL_WIDTH
)
(
    input  wire                         aclk,
    input  wire                         resetn,
    input  wire                         s_valid,
    output wire                         s_ready,
    input  wire [USER_WIDTH - 1 : 0]    s_user,
    input  wire                         s_pair,
    input  wire                         s_second,
    input  wire [ 7 : 0]                s_frac,
    input  wire [PIXEL_WIDTH - 1 : 0]   s_texel,
    output wire                         m_valid,
    input  wire                         m_ready,
    output wire [USER_WIDTH - 1 : 0]    m_user,
    output wire [PIXEL_WIDTH - 1 : 0]   m_texel
);
    reg                         haveFirst;
    reg  [PIXEL_WIDTH - 1 : 0]  first;
    reg                         outValid;
    reg  [USER_WIDTH - 1 : 0]   outUser;
    reg  [PIXEL_WIDTH - 1 : 0]  outTexel;
    wire                        outFree = !outValid || m_ready;
    wire                        isFirstOfPair = s_pair && !s_second;
    assign s_ready = FREE_RUN ? 1'b1 : (isFirstOfPair ? !haveFirst : outFree);
    wire [PIXEL_WIDTH - 1 : 0]  blended;
    genvar c;
    generate
        for (c = 0; c < 4; c = c + 1)
        begin : channel
            wire signed [SUB_PIXEL_WIDTH : 0]       a = $signed({ 1'b0, first[c * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] });
            wire signed [SUB_PIXEL_WIDTH : 0]       b = $signed({ 1'b0, s_texel[c * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] });
            wire signed [SUB_PIXEL_WIDTH + 9 : 0]   delta = (b - a) * $signed({ 1'b0, s_frac });
            wire signed [SUB_PIXEL_WIDTH + 9 : 0]   result = a + (delta >>> 8);
            assign blended[c * SUB_PIXEL_WIDTH +: SUB_PIXEL_WIDTH] = result[0 +: SUB_PIXEL_WIDTH];
        end
    endgenerate
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            haveFirst <= 0;
            outValid <= 0;
        end
        else
        begin
            if (m_ready)
            begin
                outValid <= 0;
            end
            if (s_valid)
            begin
                if (isFirstOfPair)
                begin
                    if (!haveFirst)
                    begin
                        haveFirst <= 1;
                        first <= s_texel;
                    end
                end
                else if (outFree)
                begin
                    outValid <= 1;
                    outUser <= s_user;
                    outTexel <= (s_pair && s_second) ? blended : s_texel;
                    haveFirst <= 0;
                end
            end
        end
    end
    assign m_valid = outValid;
    assign m_user = outUser;
    assign m_texel = outTexel;
endmodule
