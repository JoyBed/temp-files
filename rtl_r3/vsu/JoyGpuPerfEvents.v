// Glue between RasterIX / its AXI master / the scanout and JoyGpuStats (VsuCtl perf_ev / perf_frame), so a top level only instantiates this.
// All inputs except frame_pclk_pulse are in the GPU clock domain (clk). frame_pclk_pulse is one pulse per displayed frame in the pixel clock
// domain (clk_p); it is carried over with a toggle synchronizer (two flop stages in the GPU domain + edge detect).
module JoyGpuPerfEvents (
    input  wire clk,
    input  wire rst,
    input  wire clk_p,
    input  wire rst_p,
    input  wire frame_pclk_pulse,
    // RasterIX perf outputs
    input  wire perf_busy,
    input  wire perf_triangle,
    input  wire perf_rast_stall,
    input  wire perf_tmu0,
    input  wire perf_tmu1,
    // RasterIX AXI master handshakes
    input  wire awvalid, input wire awready,
    input  wire wvalid,  input wire wready,
    input  wire arvalid, input wire arready,
    input  wire rvalid,  input wire rready,
    output wire [7:0] perf_ev,
    output wire       perf_frame
);
    assign perf_ev = {
        (awvalid & !awready) | (wvalid & !wready) | (arvalid & !arready),   // 7 memory stall
        wvalid & wready,                                                    // 6 write beat
        rvalid & rready,                                                    // 5 read beat
        perf_tmu1, perf_tmu0, perf_rast_stall, perf_triangle, perf_busy };

    // pclk -> clk pulse transfer
    reg tog_p;
    always @(posedge clk_p) if (rst_p) tog_p <= 1'b0; else if (frame_pclk_pulse) tog_p <= ~tog_p;
    (* ASYNC_REG = "TRUE" *) reg [2:0] sync_c;
    always @(posedge clk) if (rst) sync_c <= 3'b000; else sync_c <= {sync_c[1:0], tog_p};
    assign perf_frame = sync_c[2] ^ sync_c[1];
endmodule
