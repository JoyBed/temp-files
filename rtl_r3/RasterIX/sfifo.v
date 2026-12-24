module sfifo #(
		// {{{
		parameter	BW=8,	// Byte/data width
		parameter 	LGFLEN=4,
		parameter [0:0]	OPT_ASYNC_READ = 1'b1,
		parameter [0:0]	OPT_WRITE_ON_FULL = 1'b0,
		parameter [0:0]	OPT_READ_ON_EMPTY = 1'b0,
		// OPT_READ_BYPASS (only for OPT_ASYNC_READ = 0, registered read)
		//
		// A registered memory needs one edge to write a word and another
		// edge to read it back. To make a word written in t0 readable in t1,
		// the bypass copies i_data in parallel and muxes it onto o_data:
		//
		//   i_data --+--> mem ---------> rd_data --+
		//            |                             +-- mux --> o_data
		//            +--> bypass_data -------------+
		//
		// OPT_READ_BYPASS = 0 removes the lower path (BW FFs + BW-wide mux).
		// o_data comes only from mem, so o_empty clears one cycle later:
		//
		//   cycle | OPT_READ_BYPASS = 1          | OPT_READ_BYPASS = 0
		//   ------+------------------------------+-----------------------------
		//   t0    | write A (mem + bypass_data)  | write A (mem only)
		//   t1    | !o_empty, o_data = A         | o_empty, mem reads A
		//   t2    |                              | !o_empty, o_data = A
		//
		// Utilization is exchanged for one cycle latency, which only applies
		// when the FIFO is empty. Throughput stays one word per cycle for
		// LGFLEN >= 2 (LGFLEN = 1 halves it, because the not yet readable
		// word occupies a slot). Not compatible with OPT_READ_ON_EMPTY.
		parameter [0:0]	OPT_READ_BYPASS = 1'b1,
		parameter integer BRAM_MIN_BITS = 1024,
		localparam	FLEN=(1<<LGFLEN)
		// }}}
	) (
		// {{{
		input	wire		i_clk,
		input	wire		i_reset,
		//
		// Write interface
		input	wire		i_wr,
		input	wire [(BW-1):0]	i_data,
		output	reg 		o_full,
		output	reg [LGFLEN:0]	o_fill,
		//
		// Read interface
		input	wire		i_rd,
		output	reg [(BW-1):0]	o_data,
		output	reg		o_empty	// True if FIFO is empty
		// }}}
	);

	// reset copy: one registered reset for the control logic; each data group and bypass flag has its own copy, so no reset net spans a whole wide FIFO
	(* keep *) reg rstm = 1'b1;
	always @(posedge i_clk) rstm <= i_reset;

	// Register/net declarations
	// {{{
	reg			r_full, r_empty;
	reg	[(BW-1):0]	mem[0:(FLEN-1)];
	reg	[LGFLEN:0]	wr_addr, rd_addr;
	reg	[LGFLEN-1:0]	rd_next;

	wire	w_wr = (i_wr && !o_full);
	wire	w_rd = (i_rd && !o_empty);
	// }}}

	// o_fill
	// {{{
	initial	o_fill = 0;
	always @(posedge i_clk)
	if (rstm)
		o_fill <= 0;
	else case({ w_wr, w_rd })
	2'b01: o_fill <= o_fill - 1;
	2'b10: o_fill <= o_fill + 1;
	default: o_fill <= wr_addr - rd_addr;
	endcase
	// }}}

	// r_full, o_full
	// {{{
	initial	r_full = 0;
	always @(posedge i_clk)
	if (rstm)
		r_full <= 0;
	else case({ w_wr, w_rd})
	2'b01: r_full <= 1'b0;
	2'b10: r_full <= (o_fill == { 1'b0, {(LGFLEN){1'b1}} });
	default: r_full <= (o_fill == { 1'b1, {(LGFLEN){1'b0}} });
	endcase

	always @(*)
	if (OPT_WRITE_ON_FULL && i_rd)
		o_full = 1'b0;
	else
		o_full = r_full;
	// }}}
		
	// wr_addr, the write address pointer
	// {{{
	initial	wr_addr = 0;
	always @(posedge i_clk)
	if (rstm)
		wr_addr <= 0;
	else if (w_wr)
		wr_addr <= wr_addr + 1'b1;
	// }}}

	// Write to memory
	// {{{
	always @(posedge i_clk)
	if (w_wr)
		mem[wr_addr[(LGFLEN-1):0]] <= i_data;
	// }}}

	// rd_addr, the read address pointer
	// {{{
	initial	rd_addr = 0;
	always @(posedge i_clk)
	if (rstm)
		rd_addr <= 0;
	else if (w_rd)
		rd_addr <= rd_addr + 1;
	// }}}

	always @(*)
		rd_next = rd_addr[LGFLEN-1:0] + 1;

	// r_empty, o_empty
	// {{{
	initial	r_empty = 1'b1;
	generate if (!OPT_ASYNC_READ && !OPT_READ_BYPASS)
	begin : DELAYED_EMPTY
		// A word becomes readable two cycles after its write, so the registered read never collides with it
		always @(posedge i_clk)
		if (rstm)
			r_empty <= 1'b1;
		else
			r_empty <= (wr_addr == (w_rd ? (rd_addr + 1'b1) : rd_addr));
	end else begin : IMMEDIATE_EMPTY
		always @(posedge i_clk)
		if (rstm)
			r_empty <= 1'b1;
		else case ({ w_wr, w_rd })
		2'b01: r_empty <= (o_fill <= 1);
		2'b10: r_empty <= 1'b0;
		default: begin end
		endcase
	end endgenerate

	always @(*)
	if (OPT_READ_ON_EMPTY && i_wr)
		o_empty = 1'b0;
	else
		o_empty = r_empty;
	// }}}

	// Read from the FIFO
	// {{{
	generate if (OPT_ASYNC_READ && OPT_READ_ON_EMPTY)
	begin : ASYNCHRONOUS_READ_ON_EMPTY
		// o_data
		// {{{
		always @(*)
		begin
			o_data = mem[rd_addr[LGFLEN-1:0]];
			if (r_empty)
				o_data = i_data;
		end
		// }}}
	end else if (OPT_ASYNC_READ)
	begin : ASYNCHRONOUS_READ
		// o_data
		// {{{
		always @(*)
			o_data = mem[rd_addr[LGFLEN-1:0]];
		// }}}
	end else begin : REGISTERED_READ
		// {{{
		// bypass_valid is replicated per 32 data bits (one keep flop per copy): it selects the output mux of every data bit, a wide FIFO
		// would otherwise have one net with hundreds of sinks.
		localparam BVC = (BW + 31) / 32;
		wire [BVC-1:0]	bypass_valid_v;
		reg [BW-1:0]	bypass_data;
		wire [BW-1:0]	rd_data;
		genvar bvk;
		for (bvk = 0; bvk < BVC; bvk = bvk + 1) begin : bvcopy
			(* keep *) reg bv;
			(* keep *) reg bv_rq = 1'b1;
			initial bv = 0;
			(* keep *) always @(posedge i_clk) bv_rq <= i_reset;
			(* keep *) always @(posedge i_clk)
			if (bv_rq)
				bv <= 0;
			else begin
				bv <= 1'b0;
				if (!i_wr)
					bv <= 1'b0;
				else if (r_empty || (i_rd && (o_fill == 1)))
					bv <= 1'b1;
			end
			assign bypass_valid_v[bvk] = bv;
		end
		wire		bypass_valid = bypass_valid_v[0];

		always @(posedge i_clk)
			bypass_data <= i_data;

		// Data memory, pointers and empty flag are replicated per 32 data bits
		// so that no control net fans out over the whole word width.
		genvar gk;
		for (gk = 0; gk < BVC; gk = gk + 1) begin : grp
			localparam LO = 32 * gk;
			localparam HI = (LO + 32 > BW) ? BW - 1 : LO + 31;
			localparam GW = HI - LO + 1;
			(* keep *) reg [LGFLEN:0]	g_wa;
			(* keep *) reg [LGFLEN:0]	g_ra;
			(* keep *) reg			g_er;
			(* keep *) reg			g_rq = 1'b1;
			(* keep *) always @(posedge i_clk) g_rq <= i_reset;
			reg [GW-1:0]			g_rd_data;
			wire g_wr = i_wr && !o_full;
			wire g_oe = (OPT_READ_ON_EMPTY && i_wr) ? 1'b0 : g_er;
			wire g_rd = i_rd && !g_oe;
			initial g_wa = 0;
			initial g_ra = 0;
			initial g_er = 1'b1;
			(* keep *) always @(posedge i_clk)
			if (g_rq)
				g_wa <= 0;
			else if (g_wr)
				g_wa <= g_wa + 1'b1;
			(* keep *) always @(posedge i_clk)
			if (g_rq)
				g_ra <= 0;
			else if (g_rd)
				g_ra <= g_ra + 1'b1;
			if (!OPT_ASYNC_READ && !OPT_READ_BYPASS) begin : gdel
				(* keep *) always @(posedge i_clk)
				if (g_rq)
					g_er <= 1'b1;
				else
					g_er <= (g_wa == (g_rd ? (g_ra + 1'b1) : g_ra));
			end else begin : gimm
				(* keep *) always @(posedge i_clk)
				if (g_rq)
					g_er <= 1'b1;
				else case ({ g_wr, g_rd })
				2'b01: g_er <= (o_fill <= 1);
				2'b10: g_er <= 1'b0;
				default: begin end
				endcase
			end
			wire [LGFLEN-1:0] g_raddr = g_rd ? (g_ra[LGFLEN-1:0] + 1'b1) : g_ra[LGFLEN-1:0];
			if (BRAM_MIN_BITS != 0 && FLEN * GW >= BRAM_MIN_BITS) begin : gbram
				(* ram_style = "block" *) reg [GW-1:0] gmem[0:(FLEN-1)];
				always @(posedge i_clk)
				if (g_wr)
					gmem[g_wa[LGFLEN-1:0]] <= i_data[HI:LO];
				always @(posedge i_clk)
					g_rd_data <= gmem[g_raddr];
			end else begin : glut
				reg [GW-1:0] gmem[0:(FLEN-1)];
				always @(posedge i_clk)
				if (g_wr)
					gmem[g_wa[LGFLEN-1:0]] <= i_data[HI:LO];
				always @(posedge i_clk)
					g_rd_data <= gmem[g_raddr];
			end
			assign rd_data[HI:LO] = g_rd_data;
		end

		integer bsl;
		always @(*)
		for (bsl = 0; bsl < BW; bsl = bsl + 1)
		if (OPT_READ_ON_EMPTY && r_empty)
			o_data[bsl] = i_data[bsl];
		// bypass_valid assumes the immediate empty timing; the guard also lets synthesis drop the bypass
		else if (OPT_READ_BYPASS && bypass_valid_v[bsl / 32])
			o_data[bsl] = bypass_data[bsl];
		else
			o_data[bsl] = rd_data[bsl];
		// }}}
		// }}}
	end endgenerate
	// }}}

	// Make Verilator happy
	// verilator lint_off UNUSED
	wire	[LGFLEN-1:0]	unused;
	assign	unused = rd_next;
	// verilator lint_on  UNUSED

////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
//
// FORMAL METHODS
// {{{
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
//

















































































































































































































 // FORMAL
// }}}
endmodule
