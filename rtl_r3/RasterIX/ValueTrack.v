module ValueTrack
(
    input  wire aclk,
    input  wire resetn,

    input  wire sigIncomingValue,
    input  wire sigOutgoingValue,
    output reg  valueInPipeline
);
    reg [7 : 0] valuesCounter = 0;

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            valuesCounter <= 0;
            valueInPipeline <= 0;
        end
        else
        begin
             
            if ((sigOutgoingValue == 1) && (sigIncomingValue == 1)) 
            begin
                valueInPipeline <= 1;
            end
             
             
            if ((sigOutgoingValue == 1) && (sigIncomingValue == 0))
            begin
                valuesCounter <= valuesCounter - 1;
                valueInPipeline <= 1;
            end
             
             
            if ((sigOutgoingValue == 0) && (sigIncomingValue == 1))
            begin
                valuesCounter <= valuesCounter + 1;
                valueInPipeline <= 1;
            end
             
             
            if ((sigOutgoingValue == 0) && (sigIncomingValue == 0))
            begin
                valueInPipeline <= valuesCounter != 0;
            end      
        end
    end
endmodule
