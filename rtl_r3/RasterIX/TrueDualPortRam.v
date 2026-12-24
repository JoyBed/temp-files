module TrueDualPortRam #(
    parameter MEM_WIDTH = 16,  
    parameter WRITE_STROBE_WIDTH = 4,  
    parameter MEMORY_PRIMITIVE = "block",  
    parameter ADDR_WIDTH = 8,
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
    
 
     
     
        
        
                   
        
             
                               
                               
                            
                        
                        
                             
                 
                            
                      
                        
                   
                      
                               
                            
                         
                         
                             
                             
                       
                       
                            
                            
                             
                    
                               
                  
                        
                        
                     
                      
            
             
                             
                                                    

                             
                                                    

                                             
                                             
                             
                                                    

                             
                                                    

                                   
                                   
                                     
                                                    

                                     
                                                    
                                                    

                                               
                                     
                                       
                                                    
                                                    

                                       
                                                    
                                                    

                 
                                                    
                                                    

                 
                                                    
                                                    

                 
                                                    
                                                    

                 
                                                    
                                                    

                                 
                                                    

                                 
                                                    

                                     
                                                    
                                                    

                                     
                                                    
                                                    

                                   
                                         
                                                    
                                                    
                                                    
                                                    
                                                    

                                        
                                                    
                                                    
                                                    
                                                    
                                                    
            
        
    

    reg [MEM_WIDTH  - 1 : 0]    mem [(1 << ADDR_WIDTH) - 1 : 0];
    reg [MEM_WIDTH - 1 : 0]     memOut;
    reg [MEM_WIDTH - 1 : 0]     writeMemOut;
    assign readData = memOut;
    assign writeDataOut = writeMemOut;
    integer i;

    always @(posedge clk)
    begin
        if (write)
        begin
            for (i = 0; i < WRITE_MASK_SIZE; i = i + 1)
            begin
                if (writeMask[i])
                    mem[writeAddr][(i * WRITE_STROBE_WIDTH) +: WRITE_STROBE_WIDTH] <= writeData[(i * WRITE_STROBE_WIDTH) +: WRITE_STROBE_WIDTH];
        
            end
        end
        writeMemOut <= mem[writeAddr];
        memOut <= mem[readAddr];
    end

endmodule
