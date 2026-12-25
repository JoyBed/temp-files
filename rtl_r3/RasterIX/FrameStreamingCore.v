module FrameStreamingCore #(
     
    parameter STREAM_WIDTH = 32,
     
     
    parameter MEM_WIDTH = STREAM_WIDTH,
     
    parameter ADDR_WIDTH = 32,
     
    parameter STRB_WIDTH = (MEM_WIDTH / 8),
     
    parameter ID_WIDTH = 8,

     
     
    parameter AUTO_CH_IN = 0,  
    parameter AUTO_CH_OUT = 0,  

     
    parameter AUTO_DATA_SIZE = 0,  

     
    parameter AUTO_ADDRESS = 32'h0  
) (
    input  wire                         aclk,
    input  wire                         resetn,

     
    output wire                         idle,
    output wire [15 : 0]                dbg,    // JoyGPU debug: {state[2:0], muxIn, muxOut, srcValid, srcReady, dstValid, dstReady, counter[4:0]}

     
    output wire                         m_st0_axis_tvalid,
    input  wire                         m_st0_axis_tready,
    output wire                         m_st0_axis_tlast,
    output wire [STREAM_WIDTH - 1 : 0]  m_st0_axis_tdata,

    input  wire                         s_st0_axis_tvalid,
    output wire                         s_st0_axis_tready,
    input  wire                         s_st0_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]  s_st0_axis_tdata,

     
    output wire                         m_st1_axis_tvalid,
    input  wire                         m_st1_axis_tready,
    output wire                         m_st1_axis_tlast,
    output wire [STREAM_WIDTH - 1 : 0]  m_st1_axis_tdata,

    input  wire                         s_st1_axis_tvalid,
    output wire                         s_st1_axis_tready,
    input  wire                         s_st1_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]  s_st1_axis_tdata,

     
    output wire [ID_WIDTH - 1 : 0]      m_mem_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]    m_mem_axi_awaddr,
    output wire [ 7 : 0]                m_mem_axi_awlen,  
    output wire [ 2 : 0]                m_mem_axi_awsize,  
    output wire [ 1 : 0]                m_mem_axi_awburst,  
    output wire                         m_mem_axi_awlock,
    output wire [ 3 : 0]                m_mem_axi_awcache,
    output wire [ 2 : 0]                m_mem_axi_awprot, 
    output wire                         m_mem_axi_awvalid,
    input  wire                         m_mem_axi_awready,

    output wire [MEM_WIDTH - 1 : 0]     m_mem_axi_wdata,
    output reg  [STRB_WIDTH - 1 : 0]    m_mem_axi_wstrb,
    output wire                         m_mem_axi_wlast,
    output wire                         m_mem_axi_wvalid,
    input  wire                         m_mem_axi_wready,

    input  wire [ID_WIDTH - 1 : 0]      m_mem_axi_bid,
    input  wire [ 1 : 0]                m_mem_axi_bresp,
    input  wire                         m_mem_axi_bvalid,
    output reg                          m_mem_axi_bready,

    output wire [ID_WIDTH - 1 : 0]      m_mem_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]    m_mem_axi_araddr,
    output wire [ 7 : 0]                m_mem_axi_arlen,
    output wire [ 2 : 0]                m_mem_axi_arsize,
    output wire [ 1 : 0]                m_mem_axi_arburst,
    output wire                         m_mem_axi_arlock,
    output wire [ 3 : 0]                m_mem_axi_arcache,
    output wire [ 2 : 0]                m_mem_axi_arprot,
    output wire                         m_mem_axi_arvalid,
    input  wire                         m_mem_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]      m_mem_axi_rid,
    input  wire [MEM_WIDTH - 1 : 0]     m_mem_axi_rdata,
    input  wire [ 1 : 0]                m_mem_axi_rresp,
    input  wire                         m_mem_axi_rlast,
    input  wire                         m_mem_axi_rvalid,
    output wire                         m_mem_axi_rready
);
    localparam BYTES_PER_BEAT = STREAM_WIDTH / 8;
    localparam BYTES_PER_BEAT_LG2 = $clog2(BYTES_PER_BEAT);

     
     
     
     
    localparam BEATS_PER_TRANSFER = 64 / BYTES_PER_BEAT;

     
    localparam MEM_BYTES_PER_BEAT = MEM_WIDTH / 8;
    localparam MEM_BYTES_PER_BEAT_LG2 = $clog2(MEM_BYTES_PER_BEAT);
    localparam MEM_BEATS_PER_TRANSFER = 64 / MEM_BYTES_PER_BEAT;
    localparam LANES = MEM_WIDTH / STREAM_WIDTH;
    localparam LANES_LG2 = $clog2(LANES);

    localparam OP_IMM_POS = 0;
    localparam OP_IMM_SIZE = 28;
    localparam MUX_CHANNEL_INT = 0;
    localparam MUX_CHANNEL_ST0 = 1;
    localparam MUX_CHANNEL_ST1 = 2;
    localparam MUX_CHANNEL_MEM = 3;
    localparam MUX_SELECT_IN_POS = 28;
    localparam MUX_SELECT_OUT_POS = 30;
    localparam MUX_SELECT_SIZE = 2;

    localparam IDLE = 0;
    localparam COMMAND = 1;
    localparam ADDR = 2;
    localparam LOAD = 3;
    localparam STREAM = 4;
    localparam STREAM_PAUSED = 5;

    localparam AUTO_LOAD = AUTO_CH_IN != 0 && AUTO_CH_OUT != 0;

    initial begin
        if (STREAM_WIDTH < 32) begin
        end
        if ((MEM_WIDTH < STREAM_WIDTH) || ((STREAM_WIDTH << LANES_LG2) != MEM_WIDTH) || (MEM_WIDTH > 512)) begin
        end
    end

    wire                         m_int_axis_tvalid;
    wire                         m_int_axis_tready;
    wire                         m_int_axis_tlast;
    wire [STREAM_WIDTH - 1 : 0]  m_int_axis_tdata;

    wire                         s_int_axis_tvalid;
    wire                         s_int_axis_tready;
    wire                         s_int_axis_tlast;
    wire [STREAM_WIDTH - 1 : 0]  s_int_axis_tdata;

    FrameStreamingCoreBusTerminate #(
        .STREAM_WIDTH(STREAM_WIDTH)
    ) intBusTerminate (
        .aclk(aclk),
        .resetn(resetn),

        .m_axis_tvalid(s_int_axis_tvalid),
        .m_axis_tready(s_int_axis_tready),
        .m_axis_tlast(s_int_axis_tlast),
        .m_axis_tdata(s_int_axis_tdata),
        
        .s_axis_tvalid(m_int_axis_tvalid),
        .s_axis_tready(m_int_axis_tready),
        .s_axis_tlast(m_int_axis_tlast),
        .s_axis_tdata(m_int_axis_tdata) 
    );

    reg  [ 5 : 0]               state;
    reg  [ 1 : 0]               muxIn;
    reg  [ 1 : 0]               muxOut;
    reg  [ 1 : 0]               tmpMuxIn;
    reg  [ 1 : 0]               tmpMuxOut;
    reg  [ADDR_WIDTH - 1 : 0]   counter;
    reg  [ADDR_WIDTH - 1 : 0]   dataSizeInBeats;
    
    reg  [ADDR_WIDTH - 1 : 0]   addrStart;
    reg                         enableWriteChannel;
    reg                         enableAddressChannel;
    reg                         startAddressGeneration;
    wire                        addressGenerationDone;
    reg                         readAddressGeneration;
    reg                         writeAddressGeneration;

    reg                         axisDestValid;
    reg                         axisDestReady;
    reg                         axisDestLast;
    reg                         axiDestLast;
    reg  [STREAM_WIDTH - 1 : 0] axisDestData;

    reg                         axisSourceValid;
    reg                         axisSourceReady;
    reg                         axisSourceLast;
    reg  [STREAM_WIDTH - 1 : 0] axisSourceData;

    reg                         axisSourceLastNext;
    reg                         axiSourceLastNext;
    reg  [STREAM_WIDTH - 1 : 0] axisSourceDataNext;

    wire [ID_WIDTH - 1 : 0]     mem_axi_axid;
    wire [ADDR_WIDTH - 1 : 0]   mem_axi_axaddr;
    wire [ 7 : 0]               mem_axi_axlen;
    wire [ 2 : 0]               mem_axi_axsize;
    wire [ 1 : 0]               mem_axi_axburst;
    wire                        mem_axi_axlock;
    wire [ 3 : 0]               mem_axi_axcache;
    wire [ 2 : 0]               mem_axi_axprot;
    wire                        mem_axi_axvalid;
    wire                        mem_axi_axready;
    wire                        outstandingWriteActive;

    ValueTrack outstandingWriteTrack (
        .aclk(aclk),
        .resetn(resetn),
        .sigIncomingValue(m_mem_axi_awvalid && m_mem_axi_awready),
        .sigOutgoingValue(m_mem_axi_bvalid && m_mem_axi_bready),
        .valueInPipeline(outstandingWriteActive)
    );
    
    assign idle = !AUTO_LOAD
        && (state == COMMAND)  
        && !s_st0_axis_tvalid  
        && !enableAddressChannel
        && !outstandingWriteActive;

    LinearAddressGenerator #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .AxLEN_BEATS_PER_TRANSFER(MEM_BEATS_PER_TRANSFER - 1),
        .AxSIZE_BYTES_PER_BEAT(MEM_BYTES_PER_BEAT_LG2),
        .AxBURST(1)  
    ) readAddressGenerator (
        .aclk(aclk),
        .resetn(resetn),

        .start(startAddressGeneration),
        .done(addressGenerationDone),

        .startAddr(addrStart),
        .dataSizeInBeats(dataSizeInBeats),

        .axid(mem_axi_axid),
        .axaddr(mem_axi_axaddr),
        .axlen(mem_axi_axlen),
        .axsize(mem_axi_axsize),
        .axburst(mem_axi_axburst),
        .axlock(mem_axi_axlock),
        .axcache(mem_axi_axcache),
        .axprot(mem_axi_axprot), 
        .axvalid(mem_axi_axvalid),
        .axready(mem_axi_axready)
    );

    assign m_mem_axi_arid = mem_axi_axid;
    assign m_mem_axi_araddr = mem_axi_axaddr;
    assign m_mem_axi_arlen = mem_axi_axlen;
    assign m_mem_axi_arsize = mem_axi_axsize;
    assign m_mem_axi_arburst = mem_axi_axburst;
    assign m_mem_axi_arlock = mem_axi_axlock;
    assign m_mem_axi_arcache = mem_axi_axcache;
    assign m_mem_axi_arprot = mem_axi_axprot;
    assign m_mem_axi_arvalid = mem_axi_axvalid && readAddressGeneration;

    assign m_mem_axi_awid = mem_axi_axid;
    assign m_mem_axi_awaddr = mem_axi_axaddr;
    assign m_mem_axi_awlen = mem_axi_axlen;
    assign m_mem_axi_awsize = mem_axi_axsize;
    assign m_mem_axi_awburst = mem_axi_axburst;
    assign m_mem_axi_awlock = mem_axi_axlock;
    assign m_mem_axi_awcache = mem_axi_axcache;
    assign m_mem_axi_awprot = mem_axi_axprot;
    assign m_mem_axi_awvalid = mem_axi_axvalid && writeAddressGeneration;

    assign mem_axi_axready = (m_mem_axi_awready && writeAddressGeneration) 
                                || (m_mem_axi_arready && readAddressGeneration);

     
    wire                        memDestReady;
    wire                        memSourceValid;
    wire                        memSourceLast;
    wire [STREAM_WIDTH - 1 : 0] memSourceData;
    wire                        memSourceReady = axisSourceReady && (muxIn == MUX_CHANNEL_MEM);

    generate
    if (LANES == 1)
    begin : MemDirect
        assign memDestReady = m_mem_axi_wready;
        assign m_mem_axi_wvalid = (muxOut == MUX_CHANNEL_MEM) ? axisDestValid : 0;
        assign m_mem_axi_wlast = (muxOut == MUX_CHANNEL_MEM) ? axiDestLast : 0;
        assign m_mem_axi_wdata = axisDestData;
        assign m_mem_axi_rready = (muxIn == MUX_CHANNEL_MEM) ? axisSourceReady : 0;
        assign memSourceValid = m_mem_axi_rvalid;
        assign memSourceLast = m_mem_axi_rlast;
        assign memSourceData = m_mem_axi_rdata;
    end
    else
    begin : MemPacker
         
        reg [MEM_WIDTH - 1 : 0]     wBuf;
        reg [LANES_LG2 - 1 : 0]     wLane;
        reg                         wFull;
        reg                         wLast;
        wire                        wAccept = axisDestValid && (muxOut == MUX_CHANNEL_MEM) && memDestReady;

        assign memDestReady = !wFull || m_mem_axi_wready;
        assign m_mem_axi_wvalid = wFull;
        assign m_mem_axi_wlast = wLast;
        assign m_mem_axi_wdata = wBuf;

         
        reg [MEM_WIDTH - 1 : 0]     rBuf;
        reg [LANES_LG2 - 1 : 0]     rLane;
        reg                         rFull;
        reg                         rLast;
        wire                        rConsume = rFull && memSourceReady;

        assign m_mem_axi_rready = (muxIn == MUX_CHANNEL_MEM) && (!rFull || (rConsume && (rLane == LANES - 1)));
        assign memSourceValid = rFull;
        assign memSourceLast = rLast && (rLane == LANES - 1);
        assign memSourceData = rBuf[rLane * STREAM_WIDTH +: STREAM_WIDTH];

        always @(posedge aclk)
        begin
            if (!resetn)
            begin
                wFull <= 0;
                wLane <= 0;
                wLast <= 0;
                rFull <= 0;
                rLane <= 0;
                rLast <= 0;
            end
            else
            begin
                if (m_mem_axi_wvalid && m_mem_axi_wready)
                begin
                    wFull <= 0;
                end
                if (wAccept)
                begin
                    wBuf[wLane * STREAM_WIDTH +: STREAM_WIDTH] <= axisDestData;
                    wLane <= wLane + 1;
                    if (wLane == LANES - 1)
                    begin
                        wFull <= 1;
                        wLast <= axiDestLast;
                    end
                end

                if (m_mem_axi_rvalid && m_mem_axi_rready)
                begin
                    rBuf <= m_mem_axi_rdata;
                    rLast <= m_mem_axi_rlast;
                    rFull <= 1;
                    rLane <= 0;
                end
                else if (rConsume)
                begin
                    rLane <= rLane + 1;
                    if (rLane == LANES - 1)
                    begin
                        rFull <= 0;
                    end
                end
            end
        end
    end
    endgenerate

    initial 
    begin
        m_mem_axi_wstrb = { STRB_WIDTH { 1'b1 } };
        m_mem_axi_bready = 1;
    end

     
    assign m_st0_axis_tvalid    = (muxOut == MUX_CHANNEL_ST0) ? axisDestValid : 0;
    assign m_st1_axis_tvalid    = (muxOut == MUX_CHANNEL_ST1) ? axisDestValid : 0;
    assign m_int_axis_tvalid    = (muxOut == MUX_CHANNEL_INT) ? axisDestValid : 0;

    assign m_st0_axis_tlast = (muxOut == MUX_CHANNEL_ST0) ? axisDestLast : 0;
    assign m_st1_axis_tlast = (muxOut == MUX_CHANNEL_ST1) ? axisDestLast : 0;
    assign m_int_axis_tlast = (muxOut == MUX_CHANNEL_INT) ? axisDestLast : 0;
                            
    assign m_st0_axis_tdata = axisDestData;
    assign m_st1_axis_tdata = axisDestData;
    assign m_int_axis_tdata = axisDestData;

     
    assign s_st0_axis_tready    = (muxIn == MUX_CHANNEL_ST0) ? axisSourceReady : 0;
    assign s_st1_axis_tready    = (muxIn == MUX_CHANNEL_ST1) ? axisSourceReady : 0;
    assign s_int_axis_tready    = (muxIn == MUX_CHANNEL_INT) ? axisSourceReady : 0;

    always @(posedge aclk)
    begin
         
        axisDestReady   = (muxOut == MUX_CHANNEL_ST0) ? m_st0_axis_tready
                        : (muxOut == MUX_CHANNEL_ST1) ? m_st1_axis_tready
                        : (muxOut == MUX_CHANNEL_MEM) ? memDestReady
                        : m_int_axis_tready;

         
        axisSourceValid = (muxIn == MUX_CHANNEL_ST0) ? s_st0_axis_tvalid 
                        : (muxIn == MUX_CHANNEL_ST1) ? s_st1_axis_tvalid
                        : (muxIn == MUX_CHANNEL_MEM) ? memSourceValid
                        : s_int_axis_tvalid;

        axisSourceLast  = (muxIn == MUX_CHANNEL_ST0) ? s_st0_axis_tlast 
                        : (muxIn == MUX_CHANNEL_ST1) ? s_st1_axis_tlast
                        : (muxIn == MUX_CHANNEL_MEM) ? memSourceLast
                        : s_int_axis_tlast;

        axisSourceData  = (muxIn == MUX_CHANNEL_ST0) ? s_st0_axis_tdata
                        : (muxIn == MUX_CHANNEL_ST1) ? s_st1_axis_tdata
                        : (muxIn == MUX_CHANNEL_MEM) ? memSourceData
                        : s_int_axis_tdata;

        if (resetn == 0)
        begin
            axisDestValid <= 0;
            axisDestLast <= 0;
            axiDestLast <= 0;
            axisSourceReady <= 0;

            addrStart <= 0;

            enableAddressChannel <= 0;
            startAddressGeneration <= 0;
            readAddressGeneration <= 0;
            writeAddressGeneration <= 0;

            state <= IDLE;
            muxIn <= MUX_CHANNEL_ST0;
            muxOut <= MUX_CHANNEL_INT;
        end
        else 
        begin
            case (state)
            IDLE:
            begin
                axisDestLast <= 0;
                axiDestLast <= 0;
                axisDestValid <= 0;

                axisSourceReady <= 1;

                if (AUTO_LOAD)
                begin
                    muxIn <= MUX_CHANNEL_INT;
                    muxOut <= MUX_CHANNEL_INT;
                end
                else
                begin
                    muxIn <= MUX_CHANNEL_ST0;
                    muxOut <= MUX_CHANNEL_INT;
                end

                state <= COMMAND;
            end
            COMMAND:
            begin : CommandParsing
                reg  [OP_IMM_SIZE - 1 : 0]  counterConverted;
                if (axisSourceValid || AUTO_LOAD)
                begin
                    if (AUTO_LOAD)
                    begin
                        counterConverted = AUTO_DATA_SIZE >> BYTES_PER_BEAT_LG2;
                        tmpMuxIn <= AUTO_CH_IN;
                        tmpMuxOut <= AUTO_CH_OUT;
                    end 
                    else
                    begin
                        counterConverted = axisSourceData[OP_IMM_POS +: OP_IMM_SIZE] >> BYTES_PER_BEAT_LG2;
                        tmpMuxIn <= axisSourceData[MUX_SELECT_IN_POS +: MUX_SELECT_SIZE];
                        tmpMuxOut <= axisSourceData[MUX_SELECT_OUT_POS +: MUX_SELECT_SIZE];
                    end

                    if (ADDR_WIDTH < OP_IMM_SIZE)
                    begin
                        /*verilator lint_off SELRANGE*/ 
                        counter <= counterConverted[0 +: ADDR_WIDTH];
                    end
                    else
                    begin : SetCounter
                        localparam REPLICA = (ADDR_WIDTH < OP_IMM_SIZE) ? 0 : (ADDR_WIDTH - OP_IMM_SIZE);
                        counter <= { { REPLICA { 1'b0 } }, counterConverted };
                    end
                    
                    if (axisSourceData[MUX_SELECT_IN_POS +: MUX_SELECT_SIZE] == 0 && axisSourceData[MUX_SELECT_OUT_POS +: MUX_SELECT_SIZE] == 0)
                    begin
                         
                        state <= COMMAND;
                    end
                    else
                    begin
                        state <= ADDR;
                    end
                end
            end
            ADDR:
            begin
                if (axisSourceValid || AUTO_LOAD)
                begin
                    if (counter > 0)
                    begin : Addr
                        reg  [ADDR_WIDTH - 1 : 0] addrTmp;
                        if (AUTO_LOAD)
                        begin
                            addrTmp = AUTO_ADDRESS[0 +: ADDR_WIDTH];
                        end
                        else
                        begin
                            addrTmp = axisSourceData[0 +: ADDR_WIDTH];
                        end
                        writeAddressGeneration <= (tmpMuxOut == MUX_CHANNEL_MEM);
                        readAddressGeneration <= (tmpMuxIn == MUX_CHANNEL_MEM);
                        enableAddressChannel <= (tmpMuxIn == MUX_CHANNEL_MEM) || (tmpMuxOut == MUX_CHANNEL_MEM);
                        startAddressGeneration <= (tmpMuxIn == MUX_CHANNEL_MEM) || (tmpMuxOut == MUX_CHANNEL_MEM);

                        addrStart <= addrTmp;
                        dataSizeInBeats <= counter >> LANES_LG2;  

                        muxIn <= tmpMuxIn;
                        muxOut <= tmpMuxOut;
                        state <= STREAM;
                    end
                    else 
                    begin
                        axisSourceReady <= 0;
                        state <= IDLE;
                    end
                end
            end
            STREAM:
            begin
                 
                 
                if ((axisDestReady || !axisDestValid) && (counter != 0))
                begin
                     
                    axisDestValid <= axisSourceValid;
                    axisDestData <= axisSourceData;
                    axisDestLast <= counter == 1;
                    axiDestLast <= counter[0 +: $clog2(BEATS_PER_TRANSFER)] == 1;  

                     
                     
                    if ((counter != 1) || !axisSourceValid)
                    begin
                        axisSourceReady <= 1;
                    end
                    else
                    begin
                        axisSourceReady <= 0;
                    end

                     
                    if (axisSourceValid)
                    begin
                        counter <= counter - 1;
                    end
                end
                else
                begin
                     
                     
                    if ((counter > 0) && !axisDestReady && axisSourceValid)
                    begin
                        axisSourceReady <= 0;

                        axisSourceLastNext <= counter == 1;
                        axiSourceLastNext <= counter[0 +: $clog2(BEATS_PER_TRANSFER)] == 1;
                        axisSourceDataNext <= axisSourceData;

                        counter <= counter - 1;

                         
                        state <= STREAM_PAUSED;
                    end
                end

                 
                 
                if ((counter == 0) && axisDestReady)
                begin
                    axisDestValid <= 0;
                    axisSourceReady <= 0;
                    axisDestLast <= 0;

                     
                    if (!enableAddressChannel)
                    begin
                        state <= IDLE;
                    end
                end
            end
            STREAM_PAUSED:
            begin
                if (axisDestReady)
                begin
                     
                    if (counter > 0)
                    begin
                        axisSourceReady <= 1;
                    end

                     
                    axisDestData <= axisSourceDataNext;
                    axisDestLast <= axisSourceLastNext;
                    axiDestLast <= axiSourceLastNext;
                    
                     
                    state <= STREAM;
                end
            end
            endcase 
        end

        if (startAddressGeneration && !addressGenerationDone)
        begin
            startAddressGeneration <= 0;
        end
        if (!startAddressGeneration && enableAddressChannel && addressGenerationDone)
        begin
            readAddressGeneration <= 0;
            writeAddressGeneration <= 0;
            enableAddressChannel <= 0;
        end
    end
    assign dbg = { state[2:0], muxIn, muxOut, axisSourceValid, axisSourceReady, axisDestValid, axisDestReady, counter[4:0] };
endmodule
