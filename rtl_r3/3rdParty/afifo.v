`default_nettype none
module afifo #(
		 
		 
		 
		parameter	LGFIFO = 3,
		
		 
		parameter	WIDTH  = 16,
		
		 
		 
		parameter	NFF    = 2,
		
		 
		 
		 
		parameter [0:0]	WRITE_ON_POSEDGE = 1'b1,
		
		 
		 
		 
		 
		 
		parameter [0:0]	OPT_REGISTER_READS = 1'b1
	
		
		
		
		
		
		
		  	  
		

		 
	) (
		 
		
		 
		input	wire			i_wclk, i_wr_reset_n, i_wr,
		input	wire	[WIDTH-1:0]	i_wr_data,
		output	reg			o_wr_full,
		
		 
		input	wire			i_rclk, i_rd_reset_n, i_rd,
		output	reg	[WIDTH-1:0]	o_rd_data,
		output	reg			o_rd_empty,
		output	reg	[LGFIFO+1:0]	o_rd_fill,	// JoyGPU run7: words the reader can pop now (conservative)
		output	wire	[4*(LGFIFO+1)-1:0]	o_dbg	// JoyGPU debug: {wgray, wr_rgray (write domain), rgray, rd_wgray (read domain)}
	
		  		

		 
	);

	 
	 
	 
	 
	localparam	MSB = LGFIFO;
	
	reg	[WIDTH-1:0]		mem	[(1<<LGFIFO)-1:0];
	reg	[LGFIFO:0]		rd_addr, wr_addr,
					rd_wgray, wr_rgray;
	wire	[LGFIFO:0]		next_rd_addr, next_wr_addr;
	reg	[LGFIFO:0]		rgray, wgray;
	(* ASYNC_REG = "TRUE" *) reg	[(LGFIFO+1)*(NFF-1)-1:0]
					rgray_cross, wgray_cross;
	wire				wclk;
	reg	[WIDTH-1:0]		lcl_rd_data;
	reg				lcl_read, lcl_rd_empty;
	 

	 
	 
	generate if (WRITE_ON_POSEDGE)
	begin

		assign	wclk = i_wclk;

	end else begin

		assign	wclk = !i_wclk;

	end endgenerate
	 

	 
	
	 
	 
	 
	
	

	 
	 
	assign	next_wr_addr = wr_addr + 1;
	always @(posedge wclk or negedge i_wr_reset_n)
	if (!i_wr_reset_n)
	begin
		wr_addr <= 0;
		wgray   <= 0;
	end else if (i_wr && !o_wr_full)
	begin
		wr_addr <= next_wr_addr;
		wgray   <= next_wr_addr ^ (next_wr_addr >> 1);
	end
	 

	 
	 
	always @(posedge wclk)
	if (i_wr && !o_wr_full)
		mem[wr_addr[LGFIFO-1:0]] <= i_wr_data;
	 

	 
	 
	assign	next_rd_addr = rd_addr + 1;
	always @(posedge i_rclk or negedge i_rd_reset_n)
	if (!i_rd_reset_n)
	begin
		rd_addr <= 0;
		rgray   <= 0;
	end else if (lcl_read && !lcl_rd_empty)
	begin
		rd_addr <= next_rd_addr;
		rgray   <= next_rd_addr ^ (next_rd_addr >> 1);
	end
	 

	 
	 
	always @(*)
		lcl_rd_data = mem[rd_addr[LGFIFO-1:0]];
	 
	 
	 
	
	 
	 
	 
	
	

	 
	 
	always @(posedge wclk or negedge i_wr_reset_n)
	if (!i_wr_reset_n)
		{ wr_rgray, rgray_cross } <= 0;
	else
		{ wr_rgray, rgray_cross } <= { rgray_cross, rgray };
	 

	 
	 
	always @(posedge i_rclk or negedge i_rd_reset_n)
	if (!i_rd_reset_n)
		{ rd_wgray, wgray_cross } <= 0;
	else
		{ rd_wgray, wgray_cross } <= { wgray_cross, wgray };
	 

	 
	 
	
	 
	 
	 
	
	

	always @(*)
		o_wr_full = (wr_rgray == { ~wgray[MSB:MSB-1], wgray[MSB-2:0] });

	always @(*)
		lcl_rd_empty = (rd_wgray == rgray);

	// fill level in the read domain: synchronised write pointer (gray -> binary) minus the read pointer, plus the output register
	reg	[LGFIFO:0]	rd_wbin;
	integer		gi;
	always @(*)
	begin
		rd_wbin[LGFIFO] = rd_wgray[LGFIFO];
		for (gi = LGFIFO - 1; gi >= 0; gi = gi - 1)
			rd_wbin[gi] = rd_wbin[gi + 1] ^ rd_wgray[gi];
	end
	// combinational from registers only (rd_wgray, rd_addr, o_rd_empty): never stale after a pop; consumer registers it
	always @(*)
		o_rd_fill = o_rd_empty ? 0 : ({ 1'b0, rd_wbin - rd_addr } + { {LGFIFO{1'b0}}, (OPT_REGISTER_READS != 0) });

	 
	 
	generate if (OPT_REGISTER_READS)
	begin
		 
		always @(*)
			lcl_read = (o_rd_empty || i_rd);

		always @(posedge i_rclk or negedge i_rd_reset_n)
		if (!i_rd_reset_n)
			o_rd_empty <= 1'b1;
		else if (lcl_read)
			o_rd_empty <= lcl_rd_empty;
			
		always @(posedge i_rclk)
		if (lcl_read)
			o_rd_data <= lcl_rd_data;
		 
	end else begin
		 
		always @(*)
			lcl_read = i_rd;

		always @(*)
			o_rd_empty = lcl_rd_empty;

		always @(*)
			o_rd_data = lcl_rd_data;
		 
	end endgenerate
	 
	 
 
 
 

 
 
 
 
 
	
	
	
	
	
	

	
	


	  		
				 
				 
			 
				 
				   
			 
			 
				
				


		  
	  
		  

		  
	  
		  
	
	
	
	
	
	
	
	
		  
	     
	 
		  
	
		  

		  
	     
	 
		  
	
		  

	
	
	
	 
	 
	
		
		
	

	
	 
	   
		

	 
	   
		

	
	
	
	
	
	
	
	

	  
	
		  
		  

		   
		   

		       
		  
		  

		 
	

	
	
	 
	       
		
		  

	 
	     
		  
	
		  
		  
	


	  
	

		  
			

		  
		 
			

		  
			  

		  
		 
			

	 
	
	
	
	
	
	
	
	
	 
		    

	 
	 
		     

	 
	   
		

	 
	   
			      
		

	
	
	
	
	
	
	
	

	
	
	 
	 
	
		  
		  

		  
		  
		  

		
		
	
	

	
	
	 
	 
	
		  
		  
		  

		
	
	

	
	
	     
	 
		     
	
		        
	

	
	
	     
	 
		     
	
		        
	

		

	
	
	 
		      
	

	
	
	 
	  
		  
			  
			   
	

	
	
	 
		      
	

	
	
	 
	  
		  
			   
			   
	

	
	
	 
		      
	

	
	
	 
		      
	

	
	
	 
	  
		    
				 

	 
		    

	 
	  
		     

	 
	  
		  
	 
		  
	

	
	
	 
	  
		   
			  

	 
		    

	 
	  
		     

	 
	  
		  
	 
		  
	

	
	
	
	
	
	
	
	

	
	
	
	
	
	

	
	
	
	
	
	
	
	
	  		 
				 
	  
	
		  
		  
	

	 
	
		  
		  
	

	  
		  

	
	
	 
	 
	
		  
		  
	
	

	
	
	
	
	
	
	
	

	
	
					 
	  			
					
				 
			 
			

	 
		    
	

	
	
	 
	
		    

		  
		     
			  

		   
			  

		
		
		

		     
		  
		     
			  

		   
			  
	
	

	
	
		  
	  
	 
		  
	 
	        
		
			  
			  
		
	       
			  
		       
		
			  
			   
		
	          
		  
	          
		  
	
	
		
	
	
	 
	  
	  
	 
		
		  
		  
		
	 
		
		
		     
			  
		  
		
	 
		  
		
		  
		 
			  
		
	
	

	  
	
			

		  
			  

		  
		   
		
			     
				
		

		  
		       
		
			 
				  
			 
				  
		

	 
	
	
	
	
	
	
	
	

	
	
	 
	   
	
		
		
		  
		  
		  
		

		
		  
	
	

	
	  
	  
		
			

			  
		  
		 
			  
		  
			  


		 
		   
		
			
			  
			      
		
		
	    
		
			

			  
		  
		 
			  
		       
			  


		 
		   
		
			     
			  
			  
			      
		
		
	 

	

 
	assign o_dbg = { wgray, wr_rgray, rgray, rd_wgray };
endmodule
`default_nettype wire
