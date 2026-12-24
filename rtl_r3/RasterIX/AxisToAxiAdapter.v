module AxisToAxiAdapter #(
     
    parameter DATA_WIDTH = 32,
     
    parameter ADDR_WIDTH = 32,
     
    parameter STRB_WIDTH = 4,
     
    parameter ID_WIDTH = 8
) (
    input  wire                         aclk,
    input  wire                         resetn,
    output wire                         active,

    input  wire                         s_avalid,
    input  wire [ADDR_WIDTH - 1 : 0]    s_aaddr,
    input  wire [ADDR_WIDTH - 1 : 0]    s_abeats,
    output reg                          s_aready,

     
     
    input  wire                         enableAxiLastSignal,

     
    input  wire [DATA_WIDTH - 1 : 0]    s_xdata,
    input  wire [STRB_WIDTH - 1 : 0]    s_xstrb,
    input  wire                         s_xlast,
    input  wire                         s_xvalid,
    output reg                          s_xready,

     
    output reg  [DATA_WIDTH - 1 : 0]    m_xdata,
    output reg  [STRB_WIDTH - 1 : 0]    m_xstrb,
    output reg                          m_xlast,
    output reg                          m_xvalid,
    input  wire                         m_xready,

     
    output wire [ID_WIDTH - 1 : 0]      m_axid,
    output wire [ADDR_WIDTH - 1 : 0]    m_axaddr,
    output wire [ 7 : 0]                m_axlen,
    output wire [ 2 : 0]                m_axsize,
    output wire [ 1 : 0]                m_axburst,
    output wire                         m_axlock,
    output wire [ 3 : 0]                m_axcache,
    output wire [ 2 : 0]                m_axprot, 
    output wire                         m_axvalid,
    input  wire                         m_axready

);
    localparam AWLEN = 15;
    localparam AWSIZE = $clog2(DATA_WIDTH / 8);

    reg  [ADDR_WIDTH - 1 : 0]   dataSizeInBeats;
    reg  [ADDR_WIDTH - 1 : 0]   counter;
    wire [ADDR_WIDTH - 1 : 0]   counterNext = counter + 1;

    wire axiLastSignal = (counterNext & AWLEN) == 0;
    wire axisLastSignal = (counterNext == dataSizeInBeats);

    wire                        lastSignal = (axiLastSignal && enableAxiLastSignal) || (axisLastSignal && !enableAxiLastSignal);
    wire                        transferEnd = counterNext > dataSizeInBeats;

    reg                         startAddressGeneration;
    wire                        addressGenerationDone;
    reg                         streamingDone;
    assign active = !streamingDone | !addressGenerationDone;

    reg  [DATA_WIDTH - 1 : 0]   wdataSkid;
    reg  [STRB_WIDTH - 1 : 0]   wstrbSkid;
    reg                         wlastSkid;
    reg                         wvalidSkid;
    reg                         skidValid;

    LinearAddressGenerator #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .AxLEN_BEATS_PER_TRANSFER(AWLEN),
        .AxSIZE_BYTES_PER_BEAT(AWSIZE)
    ) addressGenerator (
        .aclk(aclk),
        .resetn(resetn),

        .start(startAddressGeneration),
        .done(addressGenerationDone),

        .startAddr(s_aaddr),
        .dataSizeInBeats(s_abeats),

        .axid(m_axid),
        .axaddr(m_axaddr),
        .axlen(m_axlen),
        .axsize(m_axsize),
        .axburst(m_axburst),
        .axlock(m_axlock),
        .axcache(m_axcache),
        .axprot(m_axprot),
        .axvalid(m_axvalid),
        .axready(m_axready)
    );

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            s_aready <= 0;
            startAddressGeneration <= 0;
            s_xready <= 0;
            m_xvalid <= 0;
            skidValid <= 0;
            streamingDone <= 1;
        end
        else
        begin
            if (s_avalid && addressGenerationDone && streamingDone)
            begin
                counter <= 0;
                s_xready <= 1;
                dataSizeInBeats <= s_abeats;
                startAddressGeneration <= 1;
                streamingDone <= 0;
            end

            if (!streamingDone && !s_aready)
            begin
                if (skidValid && m_xready)
                begin
                    m_xdata <= wdataSkid; 
                    m_xvalid <= wvalidSkid; 
                    m_xstrb <= wstrbSkid; 
                    m_xlast <= wlastSkid;
                    skidValid <= 0;
                    s_xready <= !transferEnd; 
                end
                else if (!m_xvalid || m_xready)
                begin
                    m_xdata <= s_xdata;
                    m_xvalid <= s_xvalid;
                    m_xstrb <= s_xstrb;
                    m_xlast <= lastSignal;
                    s_xready <= !transferEnd;
                    if (s_xvalid)
                        counter <= counterNext;
                end
                else if (!skidValid && !m_xready && m_xvalid && s_xvalid)
                begin
                    wdataSkid <= s_xdata;
                    wvalidSkid <= s_xvalid;
                    wstrbSkid <= s_xstrb;
                    wlastSkid <= lastSignal;
                    s_xready <= 0;
                    skidValid <= 1;
                    counter <= counterNext;
                end

                if (transferEnd && m_xready && m_xvalid && !skidValid)
                begin
                    s_aready <= 1;
                    m_xvalid <= 0;
                    s_xready <= 0;
                end
            end

            if (s_aready)
            begin
                s_aready <= 0;
                streamingDone <= 1;
            end

            if (startAddressGeneration && !addressGenerationDone)
            begin
                startAddressGeneration <= 0;
            end
        end
    end
endmodule
