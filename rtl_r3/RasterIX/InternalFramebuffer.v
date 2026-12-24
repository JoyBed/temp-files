module InternalFramebuffer
#(
     
    parameter NUMBER_OF_PIXELS_PER_BEAT = 1,
    
     
    parameter NUMBER_OF_SUB_PIXELS = 4,
     
    parameter SUB_PIXEL_WIDTH = 8,

    parameter FRAMEBUFFER_SIZE_IN_PIXEL_LG = 18,  

     
    parameter FB_SIZE_IN_PIXEL_LG = 20,

     
    parameter ADDR_WIDTH = 32,

     
    localparam PIXEL_WIDTH = NUMBER_OF_SUB_PIXELS * SUB_PIXEL_WIDTH,

     
    localparam PIXEL_ADDR_WIDTH = FRAMEBUFFER_SIZE_IN_PIXEL_LG,

     
    localparam STREAM_WIDTH = NUMBER_OF_PIXELS_PER_BEAT * PIXEL_WIDTH,
     
    localparam PIXEL_PER_BEAT_LOG2 = $clog2(NUMBER_OF_PIXELS_PER_BEAT),

     
    localparam MEM_MASK_WIDTH = NUMBER_OF_PIXELS_PER_BEAT * NUMBER_OF_SUB_PIXELS,
    localparam MEM_WIDTH = MEM_MASK_WIDTH * SUB_PIXEL_WIDTH,
    localparam MEM_ADDR_WIDTH = PIXEL_ADDR_WIDTH - PIXEL_PER_BEAT_LOG2
)
(
    input   wire                                clk,
    input   wire                                reset,

     
     
     

     
    input  wire                                 arvalid,
    input  wire                                 arlast,
     
    input  wire [PIXEL_ADDR_WIDTH - 1 : 0]      araddr,

    output wire                                 rvalid,
    output wire                                 rlast,
     
    output wire [PIXEL_WIDTH - 1 : 0]           rdata,

     
    input  wire                                 wvalid,
     
     
    input  wire [PIXEL_ADDR_WIDTH - 1 : 0]      waddr,
    input  wire [PIXEL_WIDTH - 1 : 0]           wdata,
    input  wire [NUMBER_OF_SUB_PIXELS - 1 : 0]  wstrb,
     
     
     

     
    input  wire                                 apply,  
    output wire                                 applied,  
    input  wire                                 cmdCommit,  
    input  wire                                 cmdRead,  
    input  wire [FB_SIZE_IN_PIXEL_LG - 1 : 0]   cmdSize,  
    input  wire [ADDR_WIDTH - 1 : 0]            cmdAddr,

     
    output wire                                 m_axis_tvalid,
    input  wire                                 m_axis_tready,
    output wire                                 m_axis_tlast,
    output wire [STREAM_WIDTH - 1 : 0]          m_axis_tdata,
    output wire [NUMBER_OF_PIXELS_PER_BEAT - 1 : 0] m_axis_tstrb,

    input  wire                                 s_axis_tvalid,
    output wire                                 s_axis_tready,
    input  wire                                 s_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]          s_axis_tdata,

    output wire                                 m_avalid,
    output wire [ADDR_WIDTH - 1 : 0]            m_aaddr,
    output wire [ADDR_WIDTH - 1 : 0]            m_abeats,
    input  wire                                 m_aready,
    output wire                                 m_arnw
);
    wire [MEM_MASK_WIDTH - 1 : 0]   writeMaskPort1; 
    wire [MEM_ADDR_WIDTH - 1 : 0]   writeAddrPort1;
    wire [MEM_WIDTH - 1 : 0]        writeDataPort1; 
    wire                            writeEnablePort1;
    wire [MEM_ADDR_WIDTH - 1 : 0]   readAddrPort1;
    wire [MEM_WIDTH - 1 : 0]        readDataPort1;
    
    wire [NUMBER_OF_PIXELS_PER_BEAT - 1 : 0]  writePixelStrobePort0;
    wire [MEM_MASK_WIDTH - 1 : 0]             writeMaskPort0;
    wire [MEM_ADDR_WIDTH - 1 : 0]   writeAddrPort0;
    wire [MEM_WIDTH - 1 : 0]        writeDataPort0;
    wire                            writeEnablePort0;
    wire [MEM_ADDR_WIDTH - 1 : 0]   readAddrPort0;
    wire [MEM_WIDTH - 1 : 0]        readDataPort0;

    genvar pixelLane;
    generate
        for (pixelLane = 0; pixelLane < NUMBER_OF_PIXELS_PER_BEAT; pixelLane = pixelLane + 1)
        begin
            assign writeMaskPort0[(pixelLane * NUMBER_OF_SUB_PIXELS) +: NUMBER_OF_SUB_PIXELS] =
                { NUMBER_OF_SUB_PIXELS { writePixelStrobePort0[pixelLane] } };
        end
    endgenerate

    InternalFramebufferRam #(
        .ADDR_WIDTH(MEM_ADDR_WIDTH),
        .DATA_WIDTH(MEM_WIDTH),
        .WRITE_STROBE_WIDTH(SUB_PIXEL_WIDTH)
    ) internalFramebufferRam (
        .clk(clk),
        .reset(reset),

        .enablePort0(!applied),
         
        .writeDataPort0(writeDataPort0),
        .writeEnablePort0(writeEnablePort0),
        .writeAddrPort0(writeAddrPort0),
        .writeMaskPort0(writeMaskPort0),
         
        .readDataPort0(readDataPort0),
        .readAddrPort0(readAddrPort0),

        .enablePort1(applied), 
         
        .writeDataPort1(writeDataPort1), 
        .writeEnablePort1(writeEnablePort1), 
        .writeAddrPort1(writeAddrPort1), 
        .writeMaskPort1(writeMaskPort1), 
         
        .readDataPort1(readDataPort1),
        .readAddrPort1(readAddrPort1) 
    );

    InternalFramebufferReader #(
        .NUMBER_OF_PIXELS_PER_BEAT(NUMBER_OF_PIXELS_PER_BEAT),
        .PIXEL_WIDTH(PIXEL_WIDTH),
        .FRAMEBUFFER_SIZE_IN_PIXEL_LG(FRAMEBUFFER_SIZE_IN_PIXEL_LG)
    ) reader (
        .clk(clk),
        .reset(reset),

         
        .arvalid(arvalid),
        .arlast(arlast),
        .araddr(araddr),

        .rvalid(rvalid),
        .rlast(rlast),
        .rdata(rdata),

         
        .readDataPort(readDataPort1),
        .readAddrPort(readAddrPort1)
    );

    InternalFramebufferWriter #(
        .NUMBER_OF_PIXELS_PER_BEAT(NUMBER_OF_PIXELS_PER_BEAT),
        .NUMBER_OF_SUB_PIXELS(NUMBER_OF_SUB_PIXELS),
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .FRAMEBUFFER_SIZE_IN_PIXEL_LG(FRAMEBUFFER_SIZE_IN_PIXEL_LG)
    ) writer (
         
        .wvalid(wvalid),
        .waddr(waddr),
        .wdata(wdata),
        .wstrb(wstrb),

        .writeDataPort(writeDataPort1),
        .writeEnablePort(writeEnablePort1),
        .writeAddrPort(writeAddrPort1),
        .writeMaskPort(writeMaskPort1)
    );

    InternalFramebufferCommandHandler #(
        .NUMBER_OF_PIXELS_PER_BEAT(NUMBER_OF_PIXELS_PER_BEAT),
        .PIXEL_WIDTH(PIXEL_WIDTH),
        .FRAMEBUFFER_SIZE_IN_PIXEL_LG(FRAMEBUFFER_SIZE_IN_PIXEL_LG),
        .FB_SIZE_IN_PIXEL_LG(FB_SIZE_IN_PIXEL_LG),
        .ADDR_WIDTH(ADDR_WIDTH)
    ) commandHandler (
        .aclk(clk),
        .resetn(!reset),

         
        .writeDataPort(writeDataPort0),
        .writeEnablePort(writeEnablePort0),
        .writeAddrPort(writeAddrPort0),
        .writeMaskPort(writePixelStrobePort0),

        .readDataPort(readDataPort0),
        .readAddrPort(readAddrPort0),

         
        .apply(apply),
        .applied(applied),
        .cmdCommit(cmdCommit),
        .cmdRead(cmdRead),
        .cmdSize(cmdSize),
        .cmdAddr(cmdAddr),

         
        .m_axis_tvalid(m_axis_tvalid),
        .m_axis_tready(m_axis_tready),
        .m_axis_tlast(m_axis_tlast),
        .m_axis_tdata(m_axis_tdata),
        .m_axis_tstrb(m_axis_tstrb),

        .s_axis_tvalid(s_axis_tvalid),
        .s_axis_tready(s_axis_tready),
        .s_axis_tlast(s_axis_tlast),
        .s_axis_tdata(s_axis_tdata),

        .m_avalid(m_avalid),
        .m_aaddr(m_aaddr),
        .m_abeats(m_abeats),
        .m_aready(m_aready),
        .m_arnw(m_arnw)
    );

endmodule
