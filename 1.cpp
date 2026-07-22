module down_counter4(
    input clk,
    input reset,
    output reg [3:0] Q
);

always @(posedge clk or posedge reset) begin
    if(reset) Q <= 4'b1111;
    else Q <= Q - 1;
end

endmodule