module InternalFramebufferWriter
#(
     
    parameter NUMBER_OF_PIXELS_PER_BEAT = 1,
    
     
    parameter NUMBER_OF_SUB_PIXELS = 4,
     
    parameter SUB_PIXEL_WIDTH = 8,

    parameter FRAMEBUFFER_SIZE_IN_PIXEL_LG = 18,  

     
    localparam PIXEL_WIDTH = NUMBER_OF_SUB_PIXELS * SUB_PIXEL_WIDTH,

     
    localparam ADDR_WIDTH = FRAMEBUFFER_SIZE_IN_PIXEL_LG,

     
    localparam PIXEL_PER_BEAT_LOG2 = $clog2(NUMBER_OF_PIXELS_PER_BEAT),
     
    localparam MEM_MASK_WIDTH = NUMBER_OF_PIXELS_PER_BEAT * NUMBER_OF_SUB_PIXELS,
    localparam MEM_WIDTH = MEM_MASK_WIDTH * SUB_PIXEL_WIDTH,
    localparam MEM_ADDR_WIDTH = ADDR_WIDTH - PIXEL_PER_BEAT_LOG2
)
(
     
     
     
    input  wire                             wvalid,
    input  wire [ADDR_WIDTH - 1 : 0]        waddr,
    input  wire [PIXEL_WIDTH - 1 : 0]       wdata,
    input  wire [NUMBER_OF_SUB_PIXELS - 1 : 0]  wstrb,

     
     
     
    output wire [MEM_WIDTH - 1 : 0]         writeDataPort,
    output wire                             writeEnablePort,
    output wire [MEM_ADDR_WIDTH - 1 : 0]    writeAddrPort,
    output wire [MEM_MASK_WIDTH - 1 : 0]    writeMaskPort
);
     
    wire [MEM_MASK_WIDTH - 1 : 0]   memStrobe = { NUMBER_OF_PIXELS_PER_BEAT { wstrb } };

     
    genvar i, j;
    generate
        if (NUMBER_OF_PIXELS_PER_BEAT == 1)
        begin
            assign writeAddrPort = waddr;
            assign writeDataPort = wdata;
            assign writeMaskPort = memStrobe;
            assign writeEnablePort = wvalid && (|wstrb);
        end
        else
        begin
            for (i = 0; i < NUMBER_OF_PIXELS_PER_BEAT; i = i + 1)
            begin
                for (j = 0; j < NUMBER_OF_SUB_PIXELS; j = j + 1)
                begin
                    assign writeMaskPort[(i * NUMBER_OF_SUB_PIXELS) + j] = (waddr[0 +: PIXEL_PER_BEAT_LOG2] == i) & memStrobe[(i * NUMBER_OF_SUB_PIXELS) + j];
                end
            end
            assign writeAddrPort = waddr[PIXEL_PER_BEAT_LOG2 +: MEM_ADDR_WIDTH];
            assign writeDataPort = { NUMBER_OF_PIXELS_PER_BEAT { wdata } };
            assign writeEnablePort = wvalid && (|wstrb);
        end
    endgenerate
endmodule
