`timescale 1 ns/1 ns

// reset_ff.v - enabled register with asynchronous reset

module reset_ff #(parameter WIDTH = 32) (
    input                  clk,
    input                  reset,
    input                  en,
    input      [WIDTH-1:0] d,
    output reg [WIDTH-1:0] q
);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        q <= {WIDTH{1'b0}};
    end else if (en) begin
        q <= d;
    end
end

endmodule
