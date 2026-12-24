module TextureBuffer #(

 

     
    parameter STREAM_WIDTH = 32,

    parameter MAX_TEXTURE_SIZE = 256,

    parameter ENABLE_LOD = 1,

    parameter TEXEL_WIDTH = 16,

    localparam MEM_WIDTH = ((32) > (STREAM_WIDTH) ? (32) : (STREAM_WIDTH)),

    localparam MEM_WIDTH_HALF = MEM_WIDTH / 2,

    localparam SIZE_IN_BYTES_LG = $clog2(MAX_TEXTURE_SIZE * MAX_TEXTURE_SIZE) + 1,
    localparam ADDR_WIDTH = SIZE_IN_BYTES_LG - $clog2(MEM_WIDTH / TEXEL_WIDTH),
    localparam ADDR_WIDTH_DIFF = SIZE_IN_BYTES_LG - ADDR_WIDTH,

    localparam TEX_ADDR_WIDTH = 21
 
)
(
    input  wire                             aclk,
    input  wire                             resetn,

     
    input  wire                             s_tr_valid,
    output wire                             s_tr_ready,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_00,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_01,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_10,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_11,

     
    output wire                             m_tr_valid,
    input  wire                             m_tr_ready,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_00,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_01,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_10,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_11,

     
    input  wire                             s_axis_tvalid,
    input  wire                             s_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]      s_axis_tdata
);
    initial 
    begin
        if (STREAM_WIDTH < TEXEL_WIDTH)
        begin
        end

        if (!((MAX_TEXTURE_SIZE == 256) 
            || (MAX_TEXTURE_SIZE == 128)
            || (MAX_TEXTURE_SIZE == 64)
            || (MAX_TEXTURE_SIZE == 32)))
        begin
        end
    end

    reg  [ADDR_WIDTH - 1 : 0]           memWriteAddr = 0;
    wire                                memWriteEven;
    wire                                memWriteOdd;

    reg  [TEX_ADDR_WIDTH - 1 : 0]       texelAddrForReading00;
    reg  [TEX_ADDR_WIDTH - 1 : 0]       texelAddrForReading01;
    reg  [TEX_ADDR_WIDTH - 1 : 0]       texelAddrForReading10;
    reg  [TEX_ADDR_WIDTH - 1 : 0]       texelAddrForReading11;
    reg                                 texelOutputValidReg;

    wire [ADDR_WIDTH - 1 : 0]           memReadAddrEven0;
    wire [ADDR_WIDTH - 1 : 0]           memReadAddrOdd0;
    wire [ADDR_WIDTH - 1 : 0]           memReadAddrEven1;
    wire [ADDR_WIDTH - 1 : 0]           memReadAddrOdd1;

    wire [MEM_WIDTH_HALF - 1 : 0]       memReadDataEven0;
    wire [MEM_WIDTH_HALF - 1 : 0]       memReadDataOdd0;
    wire [MEM_WIDTH_HALF - 1 : 0]       memReadDataEven1;
    wire [MEM_WIDTH_HALF - 1 : 0]       memReadDataOdd1;

    wire [MEM_WIDTH_HALF - 1 : 0]       tdataEvenS;
    wire [MEM_WIDTH_HALF - 1 : 0]       tdataOddS;

    wire [TEXEL_WIDTH - 1 : 0]          texelSelect00;
    wire [TEXEL_WIDTH - 1 : 0]          texelSelect01;
    wire [TEXEL_WIDTH - 1 : 0]          texelSelect10;
    wire [TEXEL_WIDTH - 1 : 0]          texelSelect11;

    MipmapOptimizedRam #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .MEM_WIDTH(MEM_WIDTH_HALF),
        .WRITE_STROBE_WIDTH(TEXEL_WIDTH),
        .MEMORY_PRIMITIVE("block"),
        .ENABLE_LOD_OPTIMIZATION(ENABLE_LOD)
    ) texCacheEvenS (
        .clk(aclk),
        .reset(!resetn),

        .writeData(tdataEvenS),
        .write(s_axis_tvalid & memWriteEven),
        .writeAddr((s_axis_tvalid) ? memWriteAddr : memReadAddrEven1),
        .writeMask({ (MEM_WIDTH_HALF / TEXEL_WIDTH) { 1'b1 } }),
        .writeDataOut(memReadDataEven1),

        .readData(memReadDataEven0),
        .readAddr(memReadAddrEven0)
    );

    MipmapOptimizedRam #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .MEM_WIDTH(MEM_WIDTH_HALF),
        .WRITE_STROBE_WIDTH(TEXEL_WIDTH),
        .MEMORY_PRIMITIVE("block"),
        .ENABLE_LOD_OPTIMIZATION(ENABLE_LOD)
    ) texCacheOddS (
        .clk(aclk),
        .reset(!resetn),

        .writeData(tdataOddS),
        .write(s_axis_tvalid & memWriteOdd),
        .writeAddr((s_axis_tvalid) ? memWriteAddr : memReadAddrOdd1),
        .writeMask({ (MEM_WIDTH_HALF / TEXEL_WIDTH) { 1'b1 } }),
        .writeDataOut(memReadDataOdd1),

        .readData(memReadDataOdd0),
        .readAddr(memReadAddrOdd0)
    );
    
     
     
     

     
    wire                                texelAddrTransfer = s_tr_valid && s_tr_ready;
    wire [TEX_ADDR_WIDTH - 1 : 0]       texelAddrMemory00 = texelAddrTransfer ? s_tr_addr_00 : texelAddrForReading00;
    wire [TEX_ADDR_WIDTH - 1 : 0]       texelAddrMemory01 = texelAddrTransfer ? s_tr_addr_01 : texelAddrForReading01;
    wire [TEX_ADDR_WIDTH - 1 : 0]       texelAddrMemory10 = texelAddrTransfer ? s_tr_addr_10 : texelAddrForReading10;
    wire [TEX_ADDR_WIDTH - 1 : 0]       texelAddrMemory11 = texelAddrTransfer ? s_tr_addr_11 : texelAddrForReading11;

    assign s_tr_ready = !texelOutputValidReg || m_tr_ready;

    assign memReadAddrEven0 = (texelAddrMemory00[0]) ? texelAddrMemory01[ADDR_WIDTH_DIFF +: ADDR_WIDTH] : texelAddrMemory00[ADDR_WIDTH_DIFF +: ADDR_WIDTH];
    assign memReadAddrOdd0  = (texelAddrMemory00[0]) ? texelAddrMemory00[ADDR_WIDTH_DIFF +: ADDR_WIDTH] : texelAddrMemory01[ADDR_WIDTH_DIFF +: ADDR_WIDTH];
    assign memReadAddrEven1 = (texelAddrMemory10[0]) ? texelAddrMemory11[ADDR_WIDTH_DIFF +: ADDR_WIDTH] : texelAddrMemory10[ADDR_WIDTH_DIFF +: ADDR_WIDTH];
    assign memReadAddrOdd1  = (texelAddrMemory10[0]) ? texelAddrMemory10[ADDR_WIDTH_DIFF +: ADDR_WIDTH] : texelAddrMemory11[ADDR_WIDTH_DIFF +: ADDR_WIDTH];

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            texelOutputValidReg <= 0;
        end
        else
        begin
            if (texelAddrTransfer)
            begin
                texelAddrForReading00 <= s_tr_addr_00;
                texelAddrForReading01 <= s_tr_addr_01;
                texelAddrForReading10 <= s_tr_addr_10;
                texelAddrForReading11 <= s_tr_addr_11;
            end

            if (!texelOutputValidReg || m_tr_ready)
            begin
                texelOutputValidReg <= texelAddrTransfer;
            end
        end
    end

     
     
     
     
    generate
        if (MEM_WIDTH <= 32)
        begin
            assign texelSelect00 = (texelAddrForReading00[0])  ? memReadDataOdd0
                                                               : memReadDataEven0;

            assign texelSelect01 = (texelAddrForReading01[0])  ? memReadDataOdd0
                                                               : memReadDataEven0;

            assign texelSelect10 = (texelAddrForReading10[0])  ? memReadDataOdd1
                                                               : memReadDataEven1;

            assign texelSelect11 = (texelAddrForReading11[0])  ? memReadDataOdd1
                                                               : memReadDataEven1;
        end
        else 
        begin
             
             
             
            assign texelSelect00 = (texelAddrForReading00[0])  ? memReadDataOdd0[texelAddrForReading00[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH]
                                                               : memReadDataEven0[texelAddrForReading00[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH];

            assign texelSelect01 = (texelAddrForReading01[0])  ? memReadDataOdd0[texelAddrForReading01[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH]
                                                               : memReadDataEven0[texelAddrForReading01[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH];

            assign texelSelect10 = (texelAddrForReading10[0])  ? memReadDataOdd1[texelAddrForReading10[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH]
                                                               : memReadDataEven1[texelAddrForReading10[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH];

            assign texelSelect11 = (texelAddrForReading11[0])  ? memReadDataOdd1[texelAddrForReading11[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH]
                                                               : memReadDataEven1[texelAddrForReading11[1 +: ADDR_WIDTH_DIFF - 1] * TEXEL_WIDTH +: TEXEL_WIDTH];
        end
    endgenerate

    assign m_tr_texel_00 = texelSelect00;
    assign m_tr_texel_01 = texelSelect01;
    assign m_tr_texel_10 = texelSelect10;
    assign m_tr_texel_11 = texelSelect11;
    assign m_tr_valid = texelOutputValidReg;

     
     
     
    generate 
    if (STREAM_WIDTH == TEXEL_WIDTH)
    begin
        reg memWriteEvenNotOdd;
        always @(posedge aclk)
        begin
            if (!resetn)
            begin
                memWriteAddr <= 0;
                memWriteEvenNotOdd <= 1;
            end
            else
            begin
                if (s_axis_tvalid)
                begin
                    if (s_axis_tlast)
                    begin
                        memWriteAddr <= 0;
                        memWriteEvenNotOdd <= 1;
                    end
                    else
                    begin
                        if (memWriteEvenNotOdd)
                        begin
                            memWriteEvenNotOdd <= 0;
                        end
                        else
                        begin
                            memWriteAddr <= memWriteAddr + 1;
                            memWriteEvenNotOdd <= 1;
                        end
                    end
                end
            end
        end

        assign memWriteEven = memWriteEvenNotOdd;
        assign memWriteOdd = !memWriteEvenNotOdd;
        assign tdataEvenS = s_axis_tdata;
        assign tdataOddS = s_axis_tdata;
    end
    else
    begin
        always @(posedge aclk)
        begin
            if (!resetn)
            begin
                memWriteAddr <= 0;
            end
            else
            begin
                if (s_axis_tvalid)
                begin
                    if (s_axis_tlast)
                    begin
                        memWriteAddr <= 0;
                    end
                    else
                    begin
                        memWriteAddr <= memWriteAddr + 1;
                    end
                end
            end
        end

        assign memWriteEven = 1;
        assign memWriteOdd = 1;

         
         
        genvar i;

         
        for (i = 0; i < MEM_WIDTH_HALF / TEXEL_WIDTH; i = i + 1)
        begin
            localparam ii = i * (TEXEL_WIDTH * 2);
            localparam jj = i * TEXEL_WIDTH;
            assign tdataEvenS[jj +: TEXEL_WIDTH] = s_axis_tdata[ii +: TEXEL_WIDTH];
        end

         
        for (i = 0; i < MEM_WIDTH_HALF / TEXEL_WIDTH; i = i + 1)
        begin
            localparam ii = (i * (TEXEL_WIDTH * 2)) + TEXEL_WIDTH;
            localparam jj = i * TEXEL_WIDTH;
            assign tdataOddS[jj +: TEXEL_WIDTH] = s_axis_tdata[ii +: TEXEL_WIDTH];
        end
    end
    endgenerate
endmodule 
