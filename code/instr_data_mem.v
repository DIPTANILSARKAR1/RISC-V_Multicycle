`timescale 1 ns/1 ns

// instr_data_mem.v - unified instruction/data memory for multicycle CPU

module instr_data_mem #(
    parameter DATA_WIDTH = 32,
    parameter ADDR_WIDTH = 32,
    parameter MEM_SIZE   = 512
) (
    input                    clk,
    input                    wr_en,
    input      [2:0]         funct3,
    input      [ADDR_WIDTH-1:0] addr,
    input      [DATA_WIDTH-1:0] wr_data,
    output reg [DATA_WIDTH-1:0] rd_data
);

reg [DATA_WIDTH-1:0] mem [0:MEM_SIZE-1];
wire [ADDR_WIDTH-3:0] word_addr = addr[ADDR_WIDTH-1:2];
wire [DATA_WIDTH-1:0] mem_word = mem[word_addr];

initial begin
    $readmemh("code/rv32i_test.hex", mem);
end

always @(*) begin
    case (funct3)
        3'b000: begin
            case (addr[1:0])
                2'b00: rd_data = {{24{mem_word[7]}},  mem_word[7:0]};
                2'b01: rd_data = {{24{mem_word[15]}}, mem_word[15:8]};
                2'b10: rd_data = {{24{mem_word[23]}}, mem_word[23:16]};
                2'b11: rd_data = {{24{mem_word[31]}}, mem_word[31:24]};
            endcase
        end
        3'b001: begin
            if (addr[1] == 1'b0) begin
                rd_data = {{16{mem_word[15]}}, mem_word[15:0]};
            end else begin
                rd_data = {{16{mem_word[31]}}, mem_word[31:16]};
            end
        end
        3'b010: rd_data = mem_word;
        3'b100: begin
            case (addr[1:0])
                2'b00: rd_data = {24'b0, mem_word[7:0]};
                2'b01: rd_data = {24'b0, mem_word[15:8]};
                2'b10: rd_data = {24'b0, mem_word[23:16]};
                2'b11: rd_data = {24'b0, mem_word[31:24]};
            endcase
        end
        3'b101: begin
            if (addr[1] == 1'b0) begin
                rd_data = {16'b0, mem_word[15:0]};
            end else begin
                rd_data = {16'b0, mem_word[31:16]};
            end
        end
        default: rd_data = 32'b0;
    endcase
end

always @(posedge clk) begin
    if (wr_en) begin
        case (funct3)
            3'b000: begin
                case (addr[1:0])
                    2'b00: mem[word_addr][7:0]   <= wr_data[7:0];
                    2'b01: mem[word_addr][15:8]  <= wr_data[7:0];
                    2'b10: mem[word_addr][23:16] <= wr_data[7:0];
                    2'b11: mem[word_addr][31:24] <= wr_data[7:0];
                endcase
            end
            3'b001: begin
                if (addr[1] == 1'b0) begin
                    mem[word_addr][15:0] <= wr_data[15:0];
                end else begin
                    mem[word_addr][31:16] <= wr_data[15:0];
                end
            end
            3'b010: mem[word_addr] <= wr_data;
        endcase
    end
end

endmodule
