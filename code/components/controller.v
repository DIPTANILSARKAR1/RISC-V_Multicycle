`timescale 1 ns/1 ns

// controller.v - Moore FSM for the multicycle processor

module controller (
    input        clk,
    input        reset,
    input  [6:0] opcode,
    output reg [3:0] state,
    output       MemWrite
);

localparam [3:0] S_FETCH      = 4'd0;
localparam [3:0] S_DECODE     = 4'd1;
localparam [3:0] S_EXEC_ALU   = 4'd2;
localparam [3:0] S_ALU_WB     = 4'd3;
localparam [3:0] S_MEM_ADDR   = 4'd4;
localparam [3:0] S_MEM_READ   = 4'd5;
localparam [3:0] S_MEM_WB     = 4'd6;
localparam [3:0] S_MEM_WRITE  = 4'd7;
localparam [3:0] S_BRANCH     = 4'd8;
localparam [3:0] S_JAL        = 4'd9;
localparam [3:0] S_JALR       = 4'd10;
localparam [3:0] S_LUI_WB     = 4'd11;
localparam [3:0] S_AUIPC_WB   = 4'd12;
localparam [3:0] S_ADVANCE    = 4'd13;

localparam [6:0] OP_LOAD   = 7'b0000011;
localparam [6:0] OP_STORE  = 7'b0100011;
localparam [6:0] OP_RTYPE  = 7'b0110011;
localparam [6:0] OP_BRANCH = 7'b1100011;
localparam [6:0] OP_ITYPE  = 7'b0010011;
localparam [6:0] OP_JALR   = 7'b1100111;
localparam [6:0] OP_JAL    = 7'b1101111;
localparam [6:0] OP_LUI    = 7'b0110111;
localparam [6:0] OP_AUIPC  = 7'b0010111;

assign MemWrite = (state == S_MEM_WRITE);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        state <= S_FETCH;
    end else begin
        case (state)
            S_FETCH: state <= S_DECODE;

            S_DECODE: begin
                case (opcode)
                    OP_RTYPE,
                    OP_ITYPE:  state <= S_EXEC_ALU;
                    OP_LOAD,
                    OP_STORE:  state <= S_MEM_ADDR;
                    OP_BRANCH: state <= S_BRANCH;
                    OP_JAL:    state <= S_JAL;
                    OP_JALR:   state <= S_JALR;
                    OP_LUI:    state <= S_LUI_WB;
                    OP_AUIPC:  state <= S_AUIPC_WB;
                    default:   state <= S_ADVANCE;
                endcase
            end

            S_EXEC_ALU:  state <= S_ALU_WB;
            S_ALU_WB:    state <= S_ADVANCE;
            S_MEM_ADDR:  state <= (opcode == OP_LOAD) ? S_MEM_READ : S_MEM_WRITE;
            S_MEM_READ:  state <= S_MEM_WB;
            S_MEM_WB:    state <= S_ADVANCE;
            S_MEM_WRITE: state <= S_ADVANCE;
            S_BRANCH:    state <= S_ADVANCE;
            S_JAL:       state <= S_ALU_WB;
            S_JALR:      state <= S_ALU_WB;
            S_LUI_WB:    state <= S_ALU_WB;
            S_AUIPC_WB:  state <= S_ALU_WB;
            S_ADVANCE:   state <= S_FETCH;
            default:     state <= S_FETCH;
        endcase
    end
end

endmodule
