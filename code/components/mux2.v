`timescale 1 ns/1 ns

// mux2.v - 2-input parameterized multiplexer

module mux2 #(parameter WIDTH = 32) (
    input  [WIDTH-1:0] d0,
    input  [WIDTH-1:0] d1,
    input              s,
    output [WIDTH-1:0] y
);

assign y = s ? d1 : d0;

endmodule
