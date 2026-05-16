`timescale 1 ns/1 ns

// adder.v - 32-bit combinational adder

module adder (
    input  [31:0] a,
    input  [31:0] b,
    output [31:0] y
);

assign y = a + b;

endmodule
