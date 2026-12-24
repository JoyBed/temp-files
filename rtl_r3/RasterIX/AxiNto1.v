module AxiNto1 #(
    parameter N = 6,
    parameter DATA_WIDTH = 64,
    parameter ADDR_WIDTH = 32,
    parameter STRB_WIDTH = (DATA_WIDTH / 8),
    parameter S_ID_WIDTH = 4,
     
    parameter IDX_WIDTH = (N > 1) ? $clog2(N) : 1,
    parameter M_ID_WIDTH = S_ID_WIDTH + IDX_WIDTH,
     
    parameter W_FIFO_LG = 2
) (
    input  wire                             clk,
    input  wire                             rst,

     
    input  wire [N * S_ID_WIDTH - 1 : 0]    s_axi_awid,
    input  wire [N * ADDR_WIDTH - 1 : 0]    s_axi_awaddr,
    input  wire [N * 8 - 1 : 0]             s_axi_awlen,
    input  wire [N * 3 - 1 : 0]             s_axi_awsize,
    input  wire [N * 2 - 1 : 0]             s_axi_awburst,
    input  wire [N - 1 : 0]                 s_axi_awlock,
    input  wire [N * 4 - 1 : 0]             s_axi_awcache,
    input  wire [N * 3 - 1 : 0]             s_axi_awprot,
    input  wire [N - 1 : 0]                 s_axi_awvalid,
    output wire [N - 1 : 0]                 s_axi_awready,
    input  wire [N * DATA_WIDTH - 1 : 0]    s_axi_wdata,
    input  wire [N * STRB_WIDTH - 1 : 0]    s_axi_wstrb,
    input  wire [N - 1 : 0]                 s_axi_wlast,
    input  wire [N - 1 : 0]                 s_axi_wvalid,
    output wire [N - 1 : 0]                 s_axi_wready,
    output wire [N * S_ID_WIDTH - 1 : 0]    s_axi_bid,
    output wire [N * 2 - 1 : 0]             s_axi_bresp,
    output wire [N - 1 : 0]                 s_axi_bvalid,
    input  wire [N - 1 : 0]                 s_axi_bready,
    input  wire [N * S_ID_WIDTH - 1 : 0]    s_axi_arid,
    input  wire [N * ADDR_WIDTH - 1 : 0]    s_axi_araddr,
    input  wire [N * 8 - 1 : 0]             s_axi_arlen,
    input  wire [N * 3 - 1 : 0]             s_axi_arsize,
    input  wire [N * 2 - 1 : 0]             s_axi_arburst,
    input  wire [N - 1 : 0]                 s_axi_arlock,
    input  wire [N * 4 - 1 : 0]             s_axi_arcache,
    input  wire [N * 3 - 1 : 0]             s_axi_arprot,
    input  wire [N - 1 : 0]                 s_axi_arvalid,
    output wire [N - 1 : 0]                 s_axi_arready,
    output wire [N * S_ID_WIDTH - 1 : 0]    s_axi_rid,
    output wire [N * DATA_WIDTH - 1 : 0]    s_axi_rdata,
    output wire [N * 2 - 1 : 0]             s_axi_rresp,
    output wire [N - 1 : 0]                 s_axi_rlast,
    output wire [N - 1 : 0]                 s_axi_rvalid,
    input  wire [N - 1 : 0]                 s_axi_rready,

     
    output wire [M_ID_WIDTH - 1 : 0]        m_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m_axi_awaddr,
    output wire [ 7 : 0]                    m_axi_awlen,
    output wire [ 2 : 0]                    m_axi_awsize,
    output wire [ 1 : 0]                    m_axi_awburst,
    output wire                             m_axi_awlock,
    output wire [ 3 : 0]                    m_axi_awcache,
    output wire [ 2 : 0]                    m_axi_awprot,
    output wire                             m_axi_awvalid,
    input  wire                             m_axi_awready,
    output wire [DATA_WIDTH - 1 : 0]        m_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m_axi_wstrb,
    output wire                             m_axi_wlast,
    output wire [M_ID_WIDTH - 1 : 0]        m_axi_wid,
    output wire                             m_axi_wvalid,
    input  wire                             m_axi_wready,
    input  wire [M_ID_WIDTH - 1 : 0]        m_axi_bid,
    input  wire [ 1 : 0]                    m_axi_bresp,
    input  wire                             m_axi_bvalid,
    output wire                             m_axi_bready,
    output wire [M_ID_WIDTH - 1 : 0]        m_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_axi_araddr,
    output wire [ 7 : 0]                    m_axi_arlen,
    output wire [ 2 : 0]                    m_axi_arsize,
    output wire [ 1 : 0]                    m_axi_arburst,
    output wire                             m_axi_arlock,
    output wire [ 3 : 0]                    m_axi_arcache,
    output wire [ 2 : 0]                    m_axi_arprot,
    output wire                             m_axi_arvalid,
    input  wire                             m_axi_arready,
    input  wire [M_ID_WIDTH - 1 : 0]        m_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_axi_rdata,
    input  wire [ 1 : 0]                    m_axi_rresp,
    input  wire                             m_axi_rlast,
    input  wire                             m_axi_rvalid,
    output wire                             m_axi_rready
);
    localparam W_FIFO_DEPTH = 1 << W_FIFO_LG;

     
     

     
    function [N - 1 : 0] arbitrate;
        input [N - 1 : 0] req;
        input [N - 1 : 0] mask;  
        reg   [N - 1 : 0] masked;
        reg   [N - 1 : 0] src;
        integer k;
        reg               found;
        begin
            masked = req & mask;
            src = (masked != 0) ? masked : req;
            arbitrate = 0;
            found = 0;
            for (k = 0; k < N; k = k + 1)
            begin
                if (!found && src[k])
                begin
                    arbitrate[k] = 1'b1;
                    found = 1'b1;
                end
            end
        end
    endfunction

    function [IDX_WIDTH - 1 : 0] encode;
        input [N - 1 : 0] oh;
        integer k;
        begin
            encode = 0;
            for (k = 0; k < N; k = k + 1)
            begin
                if (oh[k])
                begin
                    encode = encode | k[IDX_WIDTH - 1 : 0];
                end
            end
        end
    endfunction

     
    function [N - 1 : 0] aboveMask;
        input [N - 1 : 0] oh;
        integer k;
        reg     seen;
        begin
            aboveMask = 0;
            seen = 0;
            for (k = 0; k < N; k = k + 1)
            begin
                aboveMask[k] = seen;
                seen = seen | oh[k];
            end
        end
    endfunction

     
     
     
    reg  [N - 1 : 0]            awMask;
    reg                         awLocked;  
    reg  [N - 1 : 0]            awLockGrant;
    wire [N - 1 : 0]            awGrant = awLocked ? awLockGrant : arbitrate(s_axi_awvalid, awMask);
    wire                        awAny = |awGrant;
    wire [IDX_WIDTH - 1 : 0]    awSel = encode(awGrant);

    reg  [M_ID_WIDTH - 1 : 0]   wFifo [0 : W_FIFO_DEPTH - 1];
    reg  [W_FIFO_LG : 0]        wFifoWr;
    reg  [W_FIFO_LG : 0]        wFifoRd;
    wire                        wFifoEmpty = (wFifoWr == wFifoRd);
    wire                        wFifoFull = (wFifoWr[W_FIFO_LG - 1 : 0] == wFifoRd[W_FIFO_LG - 1 : 0]) && (wFifoWr[W_FIFO_LG] != wFifoRd[W_FIFO_LG]);

    reg  [S_ID_WIDTH - 1 : 0]   awIdMux;
    reg  [ADDR_WIDTH - 1 : 0]   awAddrMux;
    reg  [ 7 : 0]               awLenMux;
    reg  [ 2 : 0]               awSizeMux;
    reg  [ 1 : 0]               awBurstMux;
    reg                         awLockMux;
    reg  [ 3 : 0]               awCacheMux;
    reg  [ 2 : 0]               awProtMux;
    integer i;
    always @*
    begin
        awIdMux = 0;
        awAddrMux = 0;
        awLenMux = 0;
        awSizeMux = 0;
        awBurstMux = 0;
        awLockMux = 0;
        awCacheMux = 0;
        awProtMux = 0;
        for (i = 0; i < N; i = i + 1)
        begin
            awIdMux    = awIdMux    | (s_axi_awid[i * S_ID_WIDTH +: S_ID_WIDTH] & {S_ID_WIDTH{awGrant[i]}});
            awAddrMux  = awAddrMux  | (s_axi_awaddr[i * ADDR_WIDTH +: ADDR_WIDTH] & {ADDR_WIDTH{awGrant[i]}});
            awLenMux   = awLenMux   | (s_axi_awlen[i * 8 +: 8] & {8{awGrant[i]}});
            awSizeMux  = awSizeMux  | (s_axi_awsize[i * 3 +: 3] & {3{awGrant[i]}});
            awBurstMux = awBurstMux | (s_axi_awburst[i * 2 +: 2] & {2{awGrant[i]}});
            awLockMux  = awLockMux  | (s_axi_awlock[i] & awGrant[i]);
            awCacheMux = awCacheMux | (s_axi_awcache[i * 4 +: 4] & {4{awGrant[i]}});
            awProtMux  = awProtMux  | (s_axi_awprot[i * 3 +: 3] & {3{awGrant[i]}});
        end
    end

    assign m_axi_awvalid = awAny && !wFifoFull;
    assign m_axi_awid    = { awSel, awIdMux };
    assign m_axi_awaddr  = awAddrMux;
    assign m_axi_awlen   = awLenMux;
    assign m_axi_awsize  = awSizeMux;
    assign m_axi_awburst = awBurstMux;
    assign m_axi_awlock  = awLockMux;
    assign m_axi_awcache = awCacheMux;
    assign m_axi_awprot  = awProtMux;

    genvar g;
    generate
        for (g = 0; g < N; g = g + 1)
        begin : AwReady
            assign s_axi_awready[g] = awGrant[g] && !wFifoFull && m_axi_awready;
        end
    endgenerate

     
     
     
    wire [M_ID_WIDTH - 1 : 0]   wId = wFifo[wFifoRd[W_FIFO_LG - 1 : 0]];
    wire [IDX_WIDTH - 1 : 0]    wSel = wId[S_ID_WIDTH +: IDX_WIDTH];
    wire [N - 1 : 0]            wOh;

    reg  [DATA_WIDTH - 1 : 0]   wDataMux;
    reg  [STRB_WIDTH - 1 : 0]   wStrbMux;
    reg                         wLastMux;
    reg                         wValidMux;
    always @*
    begin
        wDataMux = 0;
        wStrbMux = 0;
        wLastMux = 0;
        wValidMux = 0;
        for (i = 0; i < N; i = i + 1)
        begin
            wDataMux  = wDataMux  | (s_axi_wdata[i * DATA_WIDTH +: DATA_WIDTH] & {DATA_WIDTH{wOh[i]}});
            wStrbMux  = wStrbMux  | (s_axi_wstrb[i * STRB_WIDTH +: STRB_WIDTH] & {STRB_WIDTH{wOh[i]}});
            wLastMux  = wLastMux  | (s_axi_wlast[i] & wOh[i]);
            wValidMux = wValidMux | (s_axi_wvalid[i] & wOh[i]);
        end
    end

    assign m_axi_wvalid = !wFifoEmpty && wValidMux;
    assign m_axi_wdata  = wDataMux;
    assign m_axi_wstrb  = wStrbMux;
    assign m_axi_wlast  = wLastMux;
    assign m_axi_wid    = wId;

    generate
        for (g = 0; g < N; g = g + 1)
        begin : WReady
            assign wOh[g] = (wSel == g);
            assign s_axi_wready[g] = !wFifoEmpty && wOh[g] && m_axi_wready;
        end
    endgenerate

    always @(posedge clk)
    begin
        if (rst)
        begin
            awMask <= {N{1'b1}};
            awLocked <= 0;
            awLockGrant <= 0;
            wFifoWr <= 0;
            wFifoRd <= 0;
        end
        else
        begin
            if (m_axi_awvalid && !m_axi_awready)
            begin
                awLocked <= 1;
                awLockGrant <= awGrant;
            end
            if (m_axi_awvalid && m_axi_awready)
            begin
                awLocked <= 0;
                awMask <= aboveMask(awGrant);
                wFifo[wFifoWr[W_FIFO_LG - 1 : 0]] <= m_axi_awid;
                wFifoWr <= wFifoWr + 1;
            end
            if (m_axi_wvalid && m_axi_wready && m_axi_wlast)
            begin
                wFifoRd <= wFifoRd + 1;
            end
        end
    end

     
     
     
    wire [IDX_WIDTH - 1 : 0]    bSel = m_axi_bid[S_ID_WIDTH +: IDX_WIDTH];
    wire [N - 1 : 0]            bReady;

    generate
        for (g = 0; g < N; g = g + 1)
        begin : BRoute
            wire hit = (bSel == g);
            assign s_axi_bvalid[g] = m_axi_bvalid && hit;
            assign s_axi_bid[g * S_ID_WIDTH +: S_ID_WIDTH] = m_axi_bid[0 +: S_ID_WIDTH];
            assign s_axi_bresp[g * 2 +: 2] = m_axi_bresp;
            assign bReady[g] = s_axi_bready[g] && hit;
        end
    endgenerate
    assign m_axi_bready = |bReady;

     
     
     
    reg  [N - 1 : 0]            arMask;
    reg                         arLocked;
    reg  [N - 1 : 0]            arLockGrant;
    wire [N - 1 : 0]            arGrant = arLocked ? arLockGrant : arbitrate(s_axi_arvalid, arMask);
    wire                        arAny = |arGrant;
    wire [IDX_WIDTH - 1 : 0]    arSel = encode(arGrant);

    reg  [S_ID_WIDTH - 1 : 0]   arIdMux;
    reg  [ADDR_WIDTH - 1 : 0]   arAddrMux;
    reg  [ 7 : 0]               arLenMux;
    reg  [ 2 : 0]               arSizeMux;
    reg  [ 1 : 0]               arBurstMux;
    reg                         arLockMux;
    reg  [ 3 : 0]               arCacheMux;
    reg  [ 2 : 0]               arProtMux;
    always @*
    begin
        arIdMux = 0;
        arAddrMux = 0;
        arLenMux = 0;
        arSizeMux = 0;
        arBurstMux = 0;
        arLockMux = 0;
        arCacheMux = 0;
        arProtMux = 0;
        for (i = 0; i < N; i = i + 1)
        begin
            arIdMux    = arIdMux    | (s_axi_arid[i * S_ID_WIDTH +: S_ID_WIDTH] & {S_ID_WIDTH{arGrant[i]}});
            arAddrMux  = arAddrMux  | (s_axi_araddr[i * ADDR_WIDTH +: ADDR_WIDTH] & {ADDR_WIDTH{arGrant[i]}});
            arLenMux   = arLenMux   | (s_axi_arlen[i * 8 +: 8] & {8{arGrant[i]}});
            arSizeMux  = arSizeMux  | (s_axi_arsize[i * 3 +: 3] & {3{arGrant[i]}});
            arBurstMux = arBurstMux | (s_axi_arburst[i * 2 +: 2] & {2{arGrant[i]}});
            arLockMux  = arLockMux  | (s_axi_arlock[i] & arGrant[i]);
            arCacheMux = arCacheMux | (s_axi_arcache[i * 4 +: 4] & {4{arGrant[i]}});
            arProtMux  = arProtMux  | (s_axi_arprot[i * 3 +: 3] & {3{arGrant[i]}});
        end
    end

    assign m_axi_arvalid = arAny;
    assign m_axi_arid    = { arSel, arIdMux };
    assign m_axi_araddr  = arAddrMux;
    assign m_axi_arlen   = arLenMux;
    assign m_axi_arsize  = arSizeMux;
    assign m_axi_arburst = arBurstMux;
    assign m_axi_arlock  = arLockMux;
    assign m_axi_arcache = arCacheMux;
    assign m_axi_arprot  = arProtMux;

    generate
        for (g = 0; g < N; g = g + 1)
        begin : ArReady
            assign s_axi_arready[g] = arGrant[g] && m_axi_arready;
        end
    endgenerate

    always @(posedge clk)
    begin
        if (rst)
        begin
            arMask <= {N{1'b1}};
            arLocked <= 0;
            arLockGrant <= 0;
        end
        else
        begin
            if (m_axi_arvalid && !m_axi_arready)
            begin
                arLocked <= 1;
                arLockGrant <= arGrant;
            end
            if (m_axi_arvalid && m_axi_arready)
            begin
                arLocked <= 0;
                arMask <= aboveMask(arGrant);
            end
        end
    end

     
     
     
    wire [IDX_WIDTH - 1 : 0]    rSel = m_axi_rid[S_ID_WIDTH +: IDX_WIDTH];
    wire [N - 1 : 0]            rReady;

    generate
        for (g = 0; g < N; g = g + 1)
        begin : RRoute
            wire hit = (rSel == g);
            assign s_axi_rvalid[g] = m_axi_rvalid && hit;
            assign s_axi_rid[g * S_ID_WIDTH +: S_ID_WIDTH] = m_axi_rid[0 +: S_ID_WIDTH];
            assign s_axi_rdata[g * DATA_WIDTH +: DATA_WIDTH] = m_axi_rdata;
            assign s_axi_rresp[g * 2 +: 2] = m_axi_rresp;
            assign s_axi_rlast[g] = m_axi_rlast;
            assign rReady[g] = s_axi_rready[g] && hit;
        end
    endgenerate
    assign m_axi_rready = |rReady;
endmodule
