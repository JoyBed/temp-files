module TextureSliceExpander #(
    parameter USER_WIDTH = 1
)
(
    input  wire                         aclk,
    input  wire                         resetn,

    input  wire                         confEnable3D,
    input  wire [ 3 : 0]                confDepthLog2,  
    input  wire                         confClampR,  
    input  wire                         confLinear,  

    input  wire                         s_valid,
    output wire                         s_ready,
    input  wire [USER_WIDTH - 1 : 0]    s_user,
    input  wire [31 : 0]                s_texelR,  

    output wire                         m_valid,
    input  wire                         m_ready,
    output wire [USER_WIDTH - 1 : 0]    m_user,
    output wire [ 4 : 0]                m_slice,
    output wire                         m_pair,  
    output wire                         m_second,  
    output wire [ 7 : 0]                m_frac  
);
    localparam MAX_DEPTH_LOG2 = 5;

     
     
     
    localparam SCALED_WIDTH = 32 + MAX_DEPTH_LOG2 + 1;
    localparam K_WIDTH = SCALED_WIDTH - 15;

    function [4 : 0] wrapSlice;
        input signed [K_WIDTH - 1 : 0]  k;
        input [ 2 : 0]                  log2;
        input                           clamp;
        reg          [ 4 : 0]           maxSlice;
        reg                             tooBig;
        begin
            maxSlice = (5'd1 << log2) - 5'd1;
             
            tooBig = (|k[K_WIDTH - 2 : 5]) || (k[4 : 0] > maxSlice);
            if (clamp)
            begin
                if (k[K_WIDTH - 1])
                begin
                    wrapSlice = 0;
                end
                else if (tooBig)
                begin
                    wrapSlice = maxSlice;
                end
                else
                begin
                    wrapSlice = k[4 : 0];
                end
            end
            else
            begin
                wrapSlice = k[4 : 0] & maxSlice;
            end
        end
    endfunction

    wire                            doLinear = confEnable3D && confLinear;
    wire [ 2 : 0]                   depthLog2 = confDepthLog2[2 : 0];  
     
    wire signed [SCALED_WIDTH - 1 : 0] rScaled = $signed({ {(SCALED_WIDTH - 32){s_texelR[31]}}, s_texelR }) <<< depthLog2;
     
    wire signed [SCALED_WIDTH - 1 : 0] rShifted = doLinear ? (rScaled - 16384) : rScaled;
    wire signed [K_WIDTH - 1 : 0]   k0 = rShifted >>> 15;
    wire signed [K_WIDTH - 1 : 0]   k1 = k0 + 1;

    wire [ 4 : 0]                   slice0 = confEnable3D ? wrapSlice(k0, depthLog2, confClampR) : 5'd0;
    wire [ 4 : 0]                   slice1 = wrapSlice(k1, depthLog2, confClampR);

     
    reg                     outValid;
    reg  [USER_WIDTH - 1 : 0] outUser;
    reg  [ 4 : 0]           outSlice;
    reg                     outPair;
    reg                     outSecond;
    reg  [ 7 : 0]           outFrac;

     
    reg                     pending;
    reg  [USER_WIDTH - 1 : 0] pendingUser;
    reg  [ 4 : 0]           pendingSlice;
    reg  [ 7 : 0]           pendingFrac;

    wire                    outFree = !outValid || m_ready;

    assign s_ready = outFree && !pending;

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            outValid <= 0;
            pending <= 0;
        end
        else
        begin
            if (m_ready)
            begin
                outValid <= 0;
            end

            if (pending)
            begin
                if (outFree)
                begin
                    outValid <= 1;
                    outUser <= pendingUser;
                    outSlice <= pendingSlice;
                    outPair <= 1;
                    outSecond <= 1;
                    outFrac <= pendingFrac;
                    pending <= 0;
                end
            end
            else if (s_valid && outFree)
            begin
                outValid <= 1;
                outUser <= s_user;
                outSlice <= slice0;
                outPair <= doLinear;
                outSecond <= 0;
                outFrac <= rShifted[14 : 7];
                if (doLinear)
                begin
                    pending <= 1;
                    pendingUser <= s_user;
                    pendingSlice <= slice1;
                    pendingFrac <= rShifted[14 : 7];
                end
            end
        end
    end

    assign m_valid = outValid;
    assign m_user = outUser;
    assign m_slice = outSlice;
    assign m_pair = outPair;
    assign m_second = outSecond;
    assign m_frac = outFrac;
endmodule
