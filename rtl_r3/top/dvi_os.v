// DVI/HDMI TX with OSERDESE2 10:1 DDR serialisers (same structure as Digilent rgb2dvi SerializerN_1).
// pclk = pixel clock, sclk = 5x pixel clock (DDR -> 10 bits/pixel), both from the same MMCM, phase aligned.
module dvi_oser10 (input clk_i, input clkdiv_i, input rst_i, input [9:0] d_i, output o_o);
    wire sh1, sh2;
    OSERDESE2 #(.DATA_RATE_OQ("DDR"), .DATA_RATE_TQ("SDR"), .DATA_WIDTH(10), .SERDES_MODE("MASTER"),
                .TRISTATE_WIDTH(1), .INIT_OQ(1'b0), .SRVAL_OQ(1'b0)) u_m (
        .OQ(o_o), .OFB(), .TQ(), .TFB(), .SHIFTOUT1(), .SHIFTOUT2(),
        .CLK(clk_i), .CLKDIV(clkdiv_i),
        .D1(d_i[0]), .D2(d_i[1]), .D3(d_i[2]), .D4(d_i[3]), .D5(d_i[4]), .D6(d_i[5]), .D7(d_i[6]), .D8(d_i[7]),
        .TCE(1'b0), .OCE(1'b1), .TBYTEIN(1'b0), .TBYTEOUT(),
        .RST(rst_i), .SHIFTIN1(sh1), .SHIFTIN2(sh2),
        .T1(1'b0), .T2(1'b0), .T3(1'b0), .T4(1'b0));
    OSERDESE2 #(.DATA_RATE_OQ("DDR"), .DATA_RATE_TQ("SDR"), .DATA_WIDTH(10), .SERDES_MODE("SLAVE"),
                .TRISTATE_WIDTH(1), .INIT_OQ(1'b0), .SRVAL_OQ(1'b0)) u_s (
        .OQ(), .OFB(), .TQ(), .TFB(), .SHIFTOUT1(sh1), .SHIFTOUT2(sh2),
        .CLK(clk_i), .CLKDIV(clkdiv_i),
        .D1(1'b0), .D2(1'b0), .D3(d_i[8]), .D4(d_i[9]), .D5(1'b0), .D6(1'b0), .D7(1'b0), .D8(1'b0),
        .TCE(1'b0), .OCE(1'b1), .TBYTEIN(1'b0), .TBYTEOUT(),
        .RST(rst_i), .SHIFTIN1(1'b0), .SHIFTIN2(1'b0),
        .T1(1'b0), .T2(1'b0), .T3(1'b0), .T4(1'b0));
endmodule

module dvi_os (
    input clk_i, input rst_i, input clk_x5_i,
    input [7:0] vga_red_i, input [7:0] vga_green_i, input [7:0] vga_blue_i,
    input vga_blank_i, input vga_hsync_i, input vga_vsync_i,
    output dvi_red_o, output dvi_green_o, output dvi_blue_o, output dvi_clock_o);
    wire [9:0] tr, tg, tb;
    dvi_tmds_encoder u_r (.clk(clk_i), .reset(rst_i), .data(vga_red_i),   .c(2'b00), .blank(vga_blank_i), .encoded(tr));
    dvi_tmds_encoder u_g (.clk(clk_i), .reset(rst_i), .data(vga_green_i), .c(2'b00), .blank(vga_blank_i), .encoded(tg));
    dvi_tmds_encoder u_b (.clk(clk_i), .reset(rst_i), .data(vga_blue_i),  .c({vga_vsync_i, vga_hsync_i}), .blank(vga_blank_i), .encoded(tb));
    // register encoded words in the pixel domain (OSERDES CLKDIV samples them)
    reg [9:0] r_q, g_q, b_q;
    always @(posedge clk_i) begin r_q <= tr; g_q <= tg; b_q <= tb; end
    dvi_oser10 u_sr (.clk_i(clk_x5_i), .clkdiv_i(clk_i), .rst_i(rst_i), .d_i(r_q), .o_o(dvi_red_o));
    dvi_oser10 u_sg (.clk_i(clk_x5_i), .clkdiv_i(clk_i), .rst_i(rst_i), .d_i(g_q), .o_o(dvi_green_o));
    dvi_oser10 u_sb (.clk_i(clk_x5_i), .clkdiv_i(clk_i), .rst_i(rst_i), .d_i(b_q), .o_o(dvi_blue_o));
    dvi_oser10 u_sc (.clk_i(clk_x5_i), .clkdiv_i(clk_i), .rst_i(rst_i), .d_i(10'b0000011111), .o_o(dvi_clock_o));
endmodule
