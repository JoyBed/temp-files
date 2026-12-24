module InternalFramebufferRam
#(
    parameter ADDR_WIDTH = 8,
    parameter DATA_WIDTH = 16,
    parameter WRITE_STROBE_WIDTH = 8,
    localparam WRITE_MASK_WIDTH = DATA_WIDTH / WRITE_STROBE_WIDTH
)
(
    input   wire                            clk,
    input   wire                            reset,

    input   wire                            enablePort0,
    input   wire                            enablePort1,

     
    input  wire [DATA_WIDTH - 1 : 0]        writeDataPort0,
    input  wire                             writeEnablePort0,
    input  wire [ADDR_WIDTH - 1 : 0]        writeAddrPort0,
    input  wire [WRITE_MASK_WIDTH - 1 : 0]  writeMaskPort0,

     
    output wire [DATA_WIDTH - 1 : 0]        readDataPort0,
    input  wire [ADDR_WIDTH - 1 : 0]        readAddrPort0,

     
    input  wire [DATA_WIDTH - 1 : 0]        writeDataPort1,
    input  wire                             writeEnablePort1,
    input  wire [ADDR_WIDTH - 1 : 0]        writeAddrPort1,
    input  wire [WRITE_MASK_WIDTH - 1 : 0]  writeMaskPort1, 

     
    output wire [DATA_WIDTH - 1 : 0]        readDataPort1,
    input  wire [ADDR_WIDTH - 1 : 0]        readAddrPort1
);
     
    wire [ADDR_WIDTH - 1 : 0]       memBusAddrWrite     = (enablePort0) ? writeAddrPort0    : writeAddrPort1;
    wire [DATA_WIDTH - 1 : 0]       memBusDataIn        = (enablePort0) ? writeDataPort0    : writeDataPort1;
    wire                            memBusWriteEnable   = (enablePort0) ? writeEnablePort0  : writeEnablePort1;
    wire [WRITE_MASK_WIDTH - 1 : 0] memBusWriteMask     = (enablePort0) ? writeMaskPort0    : writeMaskPort1;
    wire [ADDR_WIDTH - 1 : 0]       memBusAddrRead      = (enablePort0) ? readAddrPort0     : readAddrPort1;
    wire [DATA_WIDTH - 1 : 0]       memBusDataOut;
    assign readDataPort0 = memBusDataOut;
    assign readDataPort1 = memBusDataOut;

     
    DualPortRam ramTile (
        .clk(clk),
        .reset(reset),

        .writeData(memBusDataIn),
        .write(memBusWriteEnable & (enablePort0 | enablePort1)),
        .writeAddr(memBusAddrWrite),
        .writeMask(memBusWriteMask),

        .readData(memBusDataOut),
        .readAddr(memBusAddrRead)
    );
    defparam ramTile.ADDR_WIDTH = ADDR_WIDTH;
    defparam ramTile.MEM_WIDTH = DATA_WIDTH;
    defparam ramTile.WRITE_STROBE_WIDTH = WRITE_STROBE_WIDTH;
endmodule
