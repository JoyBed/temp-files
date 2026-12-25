// 720p60 scanout from a DDR framebuffer, XRGB8888 (B=[7:0] G=[15:8] R=[23:16]).  Three modes (reg 0x1C [1:0]), switched at a frame boundary:
//   0 lowres : 640x360 source, pixel-doubled to 1280x720 (2560 B/line, fetched every 2nd output line)
//   1 hires  : native 1280x720 source (5120 B/line, fetched every output line)
//   2 qhd    : 960x540 source, scaled 4:3 (nearest) to 1280x720 (3840 B/line, fetched at the first output line of every source line)
// Everything runs in the pixel clock domain (PS7 lets HP0 / GP0 use any PL clock): no CDC in here.
// AXI3 read master, 64 bit, 16-beat INCR bursts (128 B); up to 4 bursts outstanding so a 5120 B line fits comfortably in one line time.
// Register map (GP0 base 0x4000_0000, 32 bit): 0x00 FB_BASE (128 B aligned), 0x04 CTRL[0]=enable, 0x08 FRAME (RO), 0x0C ERRORS (RO),
//                                                0x10 STATUS (RO), 0x14 VA2PA (rev3: added to RasterIX swap addresses, GPU VA -> PA), 0x1C MODE[0]=hires (applies at the next frame; FB_BASE too)
module fbscan720 (
    input  wire        pclk, input wire rst,
    output reg         o_act, o_hs, o_vs,
    output reg [7:0]   o_r, o_g, o_b,
    output wire [9:0]  o_vy, output wire o_frame_pulse,
    input  wire        swap_req, input wire [31:0] swap_addr, output reg swapped,   // RasterIX swap_fb / fb_addr / fb_swapped (swapped is a level: 1 = idle)
    output reg  [31:0] ar_addr, output reg ar_valid, input wire ar_ready,
    input  wire [63:0] r_data, input wire [1:0] r_resp, input wire r_last, input wire r_valid, output wire r_ready,
    input  wire [4:0]  rg_addr, input wire [31:0] rg_wdata, input wire rg_we, output reg [31:0] rg_rdata
);
    reg [10:0] hx; reg [9:0] vy; reg pend;
    // ---------------------------------------------------------------- registers
    reg [31:0] fb_base; reg [31:0] va2pa; reg en; reg [1:0] hires_reg; reg [31:0] frame_cnt; reg [15:0] err_cnt;
    always @(posedge pclk) begin
        if (rst) begin fb_base <= 32'h1F00_0000; va2pa <= 32'd0; en <= 1'b0; hires_reg <= 2'd0; swapped <= 1'b1; pend <= 1'b0; end
        else if (swap_req && swapped) begin fb_base <= {swap_addr[31:7] + va2pa[31:7], 7'd0}; swapped <= 1'b0; pend <= 1'b1; end   // rev3 D3: RasterIX swaps a GPU VA, scanout reads physical
        else if (pend && (!en || (trig && tw))) begin pend <= 1'b0; swapped <= 1'b1; end   // scanout off: at once, else when the frame-wrap fetch has latched fb_base
        else if (rg_we) begin
            if (rg_addr[4:2] == 3'd0) fb_base <= {rg_wdata[31:7], 7'd0};
            if (rg_addr[4:2] == 3'd1) en <= rg_wdata[0];
            if (rg_addr[4:2] == 3'd5) va2pa <= rg_wdata;
            if (rg_addr[4:2] == 3'd7) hires_reg <= (rg_wdata[1:0] == 2'd3) ? 2'd1 : rg_wdata[1:0];
        end
    end
    wire fetch_busy;
    always @(*) begin
        case (rg_addr[4:2])
            3'd0: rg_rdata = fb_base;
            3'd1: rg_rdata = {31'd0, en};
            3'd2: rg_rdata = frame_cnt;
            3'd3: rg_rdata = {16'd0, err_cnt};
            3'd4: rg_rdata = {fetch_busy, 21'd0, vy};
            3'd5: rg_rdata = va2pa;
            3'd7: rg_rdata = {30'd0, hires_reg};
            default: rg_rdata = 32'd0;
        endcase
    end

    // ---------------------------------------------------------------- 1280x720p60 timing (H 1650, V 750)
    assign o_vy = vy;
    wire hlast = (hx == 11'd1649), vlast = (vy == 10'd749);
    always @(posedge pclk) begin
        if (rst) begin hx <= 0; vy <= 0; end
        else begin
            hx <= hlast ? 11'd0 : hx + 11'd1;
            if (hlast) vy <= vlast ? 10'd0 : vy + 10'd1;
        end
    end
    assign o_frame_pulse = hlast && vlast;
    always @(posedge pclk) if (rst) frame_cnt <= 0; else if (o_frame_pulse) frame_cnt <= frame_cnt + 32'd1;
    wire act = (hx < 11'd1280) && (vy < 10'd720);
    wire hs  = (hx >= 11'd1390) && (hx < 11'd1430);
    wire vs  = (vy >= 10'd725)  && (vy < 10'd730);

    // ---------------------------------------------------------------- mode / base latching (at the wrap fetch, applied at the frame pulse)
    reg [1:0] mode_cur, hires_nxt;
    always @(posedge pclk) if (rst) mode_cur <= 2'd0; else if (o_frame_pulse) mode_cur <= hires_nxt;
    wire hires_cur = mode_cur == 2'd1;
    wire qhd_cur   = mode_cur == 2'd2;
    // 4:3 mapping for the 960x540 mode: source = floor(output * 3 / 4)
    wire [12:0] hx3 = {2'd0, hx} + {1'd0, hx, 1'b0};
    wire [11:0] vy3 = {2'd0, vy} + {1'd0, vy, 1'b0};
    wire [9:0]  hq  = hx3[11:2];                 // source pixel 0..959
    wire [9:0]  vq  = vy3[11:2];                 // source line 0..539
    wire [11:0] vym3 = vy3 - 12'd3;              // (vy - 1) * 3
    wire        vq_new = (vy == 10'd0) || (vym3[11:2] != vq);

    // ---------------------------------------------------------------- line buffers: 32-bit wide RAMs (even / odd source pixel), 1024 deep
    // (a single 64-bit RAM is mapped by yosys to a 72-bit SDP block RAM with miswired upper write-parity pins; odd pixels get corrupted on hardware)
    reg [31:0] lb0e [0:1023];
    reg [31:0] lb0o [0:1023];
    reg [31:0] lb1e [0:1023];
    reg [31:0] lb1o [0:1023];
    reg        wbuf;
    reg [9:0]  waddr;
    wire       wr = r_valid && r_ready;
    always @(posedge pclk) begin
        if (wr && !wbuf) begin lb0e[waddr] <= r_data[31:0]; lb0o[waddr] <= r_data[63:32]; end
        if (wr &&  wbuf) begin lb1e[waddr] <= r_data[31:0]; lb1o[waddr] <= r_data[63:32]; end
    end
    wire [9:0] raddr = hires_cur ? hx[10:1] : qhd_cur ? {1'b0, hq[9:1]} : {1'b0, hx[10:2]};
    reg [31:0] q0e, q0o, q1e, q1o;
    always @(posedge pclk) begin q0e <= lb0e[raddr]; q0o <= lb0o[raddr]; q1e <= lb1e[raddr]; q1o <= lb1o[raddr]; end
    reg dsel, dhalf, a1, h1, v1;
    always @(posedge pclk) begin
        dsel <= hires_cur ? vy[0] : qhd_cur ? vq[0] : vy[1]; dhalf <= hires_cur ? hx[0] : qhd_cur ? hq[0] : hx[1]; a1 <= act; h1 <= hs; v1 <= vs;
    end
    wire [31:0] pix = dsel ? (dhalf ? q1o : q1e) : (dhalf ? q0o : q0e);
    reg [10:0] hx1; reg [9:0] vy1; always @(posedge pclk) begin hx1 <= hx; vy1 <= vy; end
    wire [7:0] gr = hx1[10:3], gg = vy1[9:2];
    always @(posedge pclk) begin
        o_act <= a1; o_hs <= h1; o_vs <= v1;
        if (!a1) begin o_r <= 8'd0; o_g <= 8'd0; o_b <= 8'd0; end
        else if (en) begin o_r <= pix[23:16]; o_g <= pix[15:8]; o_b <= pix[7:0]; end
        else begin o_r <= gr; o_g <= gg; o_b <= gr ^ gg; end     // built-in gradient until the ARM enables the scanout
    end

    // ---------------------------------------------------------------- fetch engine (AR issue and R capture are independent)
    reg        busy;
    reg [5:0]  ar_issued, ar_total, r_bursts;
    reg [31:0] base_cur, line_addr;
    assign fetch_busy = busy;
    assign r_ready = busy;
    wire       tw    = (hires_cur || qhd_cur) ? (vy == 10'd719) : (vy == 10'd718);       // last source line of the frame: fetch line 0 of the next one
    wire       trig  = en && !busy && (hx == 11'd0) && (hires_cur ? (vy <= 10'd719) : qhd_cur ? (vq_new && vy <= 10'd719) : (!vy[0] && vy <= 10'd718));
    wire [1:0] m_use = tw ? hires_reg : mode_cur;
    wire [9:0] tline = hires_cur ? (vy + 10'd1) : qhd_cur ? (vq + 10'd1) : {1'b0, vy[9:1] + 9'd1};
    wire [9:0] tl0   = tw ? 10'd0 : tline;
    wire [31:0] b_use = tw ? fb_base : base_cur;
    // line offset: 5120 / 3840 / 2560 bytes per source line
    wire [31:0] lofs  = (m_use == 2'd1) ? ({10'd0, tl0, 12'd0} + {12'd0, tl0, 10'd0})
                      : (m_use == 2'd2) ? ({10'd0, tl0, 12'd0} - {14'd0, tl0, 8'd0})
                      :                   ({11'd0, tl0, 11'd0} + {13'd0, tl0, 9'd0});
    wire [5:0] outstanding = ar_issued - r_bursts;
    always @(posedge pclk) begin
        if (rst) begin busy <= 1'b0; ar_valid <= 1'b0; base_cur <= 32'h1F00_0000; err_cnt <= 0; wbuf <= 0; waddr <= 0; hires_nxt <= 2'd0;
                       ar_issued <= 0; r_bursts <= 0; ar_total <= 0; end
        else begin
            if (trig) begin
                if (tw) begin base_cur <= fb_base; hires_nxt <= hires_reg; end
                line_addr <= b_use + lofs;
                ar_total <= (m_use == 2'd1) ? 6'd40 : (m_use == 2'd2) ? 6'd30 : 6'd20;
                wbuf <= tl0[0]; waddr <= 10'd0; ar_issued <= 6'd0; r_bursts <= 6'd0; busy <= 1'b1; ar_valid <= 1'b0;
            end
            if (busy) begin
                // address channel
                if (ar_valid && ar_ready) ar_valid <= 1'b0;
                else if (!ar_valid && ar_issued != ar_total && outstanding < 6'd4) begin
                    ar_addr <= line_addr + {19'd0, ar_issued, 7'd0}; ar_valid <= 1'b1; ar_issued <= ar_issued + 6'd1;
                end
                // data channel
                if (r_valid) begin
                    waddr <= waddr + 10'd1;
                    if (r_resp != 2'b00) err_cnt <= err_cnt + 16'd1;
                    if (r_last) begin r_bursts <= r_bursts + 6'd1; if (r_bursts + 6'd1 == ar_total) busy <= 1'b0; end
                end
            end
        end
    end
endmodule
