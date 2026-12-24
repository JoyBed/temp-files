module MipmapOptimizedRam #(
    parameter MEM_WIDTH = 16,  
    parameter WRITE_STROBE_WIDTH = MEM_WIDTH,  
    parameter MEMORY_PRIMITIVE = "block",  
    parameter ADDR_WIDTH = 8,
    parameter ENABLE_LOD_OPTIMIZATION = 1,
    localparam WRITE_MASK_SIZE = MEM_WIDTH / WRITE_STROBE_WIDTH
)
(
    input  wire                             clk,
    input  wire                             reset,

     
    input  wire [MEM_WIDTH - 1 : 0]         writeData,
    input  wire                             write,
    input  wire [ADDR_WIDTH - 1 : 0]        writeAddr,
    input  wire [WRITE_MASK_SIZE - 1 : 0]   writeMask,
    output wire [MEM_WIDTH - 1 : 0]         writeDataOut, 

     
    output wire [MEM_WIDTH - 1 : 0]         readData,
    input  wire [ADDR_WIDTH - 1 : 0]        readAddr
);
    wire [MEM_WIDTH - 1 : 0] memWriteDataOut[0 : 1]; 
    wire [MEM_WIDTH - 1 : 0] memReadData[0 : 1];

    reg  [ADDR_WIDTH - 1 : 0] readAddrReg;
    reg  [ADDR_WIDTH - 1 : 0] writeAddrReg;

    TrueDualPortRam #(
        .ADDR_WIDTH(ADDR_WIDTH - 1),
        .MEM_WIDTH(MEM_WIDTH),
        .WRITE_STROBE_WIDTH(WRITE_STROBE_WIDTH),
        .MEMORY_PRIMITIVE(MEMORY_PRIMITIVE)
    ) ram0 (
        .clk(clk),
        .reset(reset),

        .writeData(writeData),
        .write(!writeAddr[ADDR_WIDTH - 1] && write),
        .writeAddr(writeAddr[0 +: ADDR_WIDTH - 1]),
        .writeMask(writeMask),
        .writeDataOut(memWriteDataOut[0]),

        .readData(memReadData[0]),
        .readAddr(readAddr[0 +: ADDR_WIDTH - 1])
    );

    generate 
        if (ENABLE_LOD_OPTIMIZATION)
        begin
            TrueDualPortRam #(
                .ADDR_WIDTH(ADDR_WIDTH - 2),
                .MEM_WIDTH(MEM_WIDTH),
                .WRITE_STROBE_WIDTH(WRITE_STROBE_WIDTH),
                .MEMORY_PRIMITIVE(MEMORY_PRIMITIVE)
            ) ram1 (
                .clk(clk),
                .reset(reset),

                .writeData(writeData),
                .write(writeAddr[ADDR_WIDTH - 1] && write),
                .writeAddr(writeAddr[0 +: ADDR_WIDTH - 2]),
                .writeMask(writeMask),
                .writeDataOut(memWriteDataOut[1]),

                .readData(memReadData[1]),
                .readAddr(readAddr[0 +: ADDR_WIDTH - 2])
            );
        end
        else
        begin
            assign memReadData[1] = memReadData[0];
            assign memWriteDataOut[1] = memWriteDataOut[0];
        end
    endgenerate

    always @(posedge clk)
    begin
        readAddrReg <= readAddr;
        writeAddrReg <= writeAddr;
    end


    assign readData = (readAddrReg[ADDR_WIDTH - 1]) ? memReadData[1] : memReadData[0];
    assign writeDataOut = (writeAddrReg[ADDR_WIDTH - 1]) ? memWriteDataOut[1] : memWriteDataOut[0];

endmodule 
