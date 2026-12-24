module InternalFramebufferReader
#(
     
    parameter NUMBER_OF_PIXELS_PER_BEAT = 1,
    
     
    parameter PIXEL_WIDTH = 32,

     
    parameter FRAMEBUFFER_SIZE_IN_PIXEL_LG = 18,  
    localparam ADDR_WIDTH = FRAMEBUFFER_SIZE_IN_PIXEL_LG,

     
    localparam PIXEL_PER_BEAT_LOG2 = $clog2(NUMBER_OF_PIXELS_PER_BEAT),
     
    localparam MEM_WIDTH = NUMBER_OF_PIXELS_PER_BEAT * PIXEL_WIDTH,
    localparam MEM_ADDR_WIDTH = ADDR_WIDTH - PIXEL_PER_BEAT_LOG2
)
(
    input   wire                            clk,
    input   wire                            reset,

     
     
     

     
    input  wire                             arvalid,
    input  wire                             arlast,
     
    input  wire [ADDR_WIDTH - 1 : 0]        araddr,

    output reg                              rvalid,
    output reg                              rlast,
     
    output reg  [PIXEL_WIDTH - 1 : 0]       rdata,

     
     
     
    input  wire [MEM_WIDTH - 1 : 0]         readDataPort,
    output wire [MEM_ADDR_WIDTH - 1 : 0]    readAddrPort
);
    reg  [ADDR_WIDTH - 1 : 0]   memAddrReadDelay;
    wire [PIXEL_WIDTH - 1 : 0]  memDataOut;
    reg                         rvalidDelay;
    reg                         rlastDelay;
    
    generate
        if (NUMBER_OF_PIXELS_PER_BEAT == 1)
        begin
            assign readAddrPort = araddr;
            assign memDataOut = readDataPort;
        end
        else
        begin
            assign readAddrPort = araddr[PIXEL_PER_BEAT_LOG2 +: MEM_ADDR_WIDTH];
            assign memDataOut = readDataPort[memAddrReadDelay[0 +: PIXEL_PER_BEAT_LOG2] * PIXEL_WIDTH +: PIXEL_WIDTH];
        end
    endgenerate

    always @(posedge clk)
    begin
        memAddrReadDelay <= araddr;
        rlastDelay <= arlast;
        rvalidDelay <= arvalid;

        rdata <= memDataOut;
        rvalid <= rvalidDelay;
        rlast <= rlastDelay;
    end
endmodule
