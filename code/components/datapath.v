`timescale 1 ns/1 ns

// datapath.v - multicycle RV32I datapath

module datapath (
    input         clk,
    input         reset,
    input  [3:0]  state,
    output [6:0]  opcode,
    output [31:0] PC,
    output [2:0]  MemFunct3,
    output [31:0] Adr,
    output [31:0] WriteData,
    input  [31:0] ReadData,
    output reg [31:0] Result
);

localparam [3:0] S_FETCH      = 4'd0;
localparam [3:0] S_DECODE     = 4'd1;
localparam [3:0] S_EXEC_ALU   = 4'd2;
localparam [3:0] S_ALU_WB     = 4'd3;
localparam [3:0] S_MEM_ADDR   = 4'd4;
localparam [3:0] S_MEM_READ   = 4'd5;
localparam [3:0] S_MEM_WB     = 4'd6;
localparam [3:0] S_BRANCH     = 4'd8;
localparam [3:0] S_JAL        = 4'd9;
localparam [3:0] S_JALR       = 4'd10;
localparam [3:0] S_LUI_WB     = 4'd11;
localparam [3:0] S_AUIPC_WB   = 4'd12;
localparam [3:0] S_ADVANCE    = 4'd13;

localparam [6:0] OP_RTYPE  = 7'b0110011;
localparam [6:0] OP_BRANCH = 7'b1100011;

reg [31:0] ir;
reg [31:0] a_reg;
reg [31:0] b_reg;
reg [31:0] alu_out;
reg [31:0] mdr;
reg [31:0] next_pc;

wire [4:0]  rd     = ir[11:7];
wire [2:0]  funct3 = ir[14:12];
wire [4:0]  rs1    = ir[19:15];
wire [4:0]  rs2    = ir[24:20];
wire [6:0]  funct7 = ir[31:25];
wire [31:0] rd1;
wire [31:0] rd2;
wire [31:0] imm_ext;
wire [31:0] alu_src_b;
wire [31:0] alu_result;
wire [31:0] wb_data;
wire [31:0] pc_plus4;
wire [31:0] pc_target;
wire [31:0] mem_addr;
wire [3:0]  alu_control;
wire [2:0]  imm_src;
wire        branch_ok;
wire        reg_write;
wire        pc_write;
wire        adr_src;

assign opcode    = ir[6:0];
assign alu_src_b = (opcode == OP_RTYPE || opcode == OP_BRANCH) ? b_reg : imm_ext;
assign wb_data   = (state == S_MEM_WB) ? mdr : alu_out;
assign reg_write = (state == S_ALU_WB) || (state == S_MEM_WB);
assign pc_write  = (state == S_ADVANCE);
assign adr_src   = !((state == S_FETCH) || (state == S_DECODE));
assign WriteData = b_reg;
assign MemFunct3 = ((state == S_FETCH) || (state == S_DECODE)) ? 3'b010 : funct3;

adder pcadd4 (
    .a(PC),
    .b(32'd4),
    .y(pc_plus4)
);

adder pctargetadd (
    .a(PC),
    .b(imm_ext),
    .y(pc_target)
);

mux2 #(32) adrmux (
    .d0(PC),
    .d1(alu_out),
    .s(adr_src),
    .y(mem_addr)
);

assign Adr = mem_addr;

reset_ff #(32) pcreg (
    .clk(clk),
    .reset(reset),
    .en(pc_write),
    .d(next_pc),
    .q(PC)
);

reg_file rf (
    .clk(clk),
    .reset(reset),
    .we3(reg_write),
    .a1(rs1),
    .a2(rs2),
    .a3(rd),
    .wd3(wb_data),
    .rd1(rd1),
    .rd2(rd2)
);

instruction_decoder instrdec (
    .opcode(opcode),
    .imm_src(imm_src)
);

imm_extend immext (
    .instr(ir),
    .imm_src(imm_src),
    .imm_ext(imm_ext)
);

alu_decoder aludec (
    .opcode(opcode),
    .funct3(funct3),
    .funct7b5(funct7[5]),
    .alu_control(alu_control)
);

alu alu_block (
    .a(a_reg),
    .b(alu_src_b),
    .alu_control(alu_control),
    .result(alu_result)
);

branch_unit branchcmp (
    .a(a_reg),
    .b(b_reg),
    .funct3(funct3),
    .take_branch(branch_ok)
);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        ir <= 32'b0;
        a_reg <= 32'b0;
        b_reg <= 32'b0;
        alu_out <= 32'b0;
        mdr <= 32'b0;
        next_pc <= 32'd4;
        Result <= 32'b0;
    end else begin
        case (state)
            S_FETCH: begin
                ir <= ReadData;
                next_pc <= pc_plus4;
            end

            S_DECODE: begin
                a_reg <= rd1;
                b_reg <= rd2;
            end

            S_EXEC_ALU: begin
                alu_out <= alu_result;
                Result <= alu_result;
            end

            S_MEM_ADDR: begin
                alu_out <= alu_result;
                Result <= alu_result;
            end

            S_MEM_READ: begin
                mdr <= ReadData;
                Result <= ReadData;
            end

            S_BRANCH: begin
                if (branch_ok) begin
                    next_pc <= pc_target;
                end else begin
                    next_pc <= pc_plus4;
                end
                Result <= alu_result;
            end

            S_JAL: begin
                alu_out <= pc_plus4;
                next_pc <= pc_target;
                Result <= pc_plus4;
            end

            S_JALR: begin
                alu_out <= pc_plus4;
                next_pc <= (alu_result & 32'hfffffffe);
                Result <= pc_plus4;
            end

            S_LUI_WB: begin
                alu_out <= imm_ext;
                Result <= imm_ext;
            end

            S_AUIPC_WB: begin
                alu_out <= pc_target;
                Result <= pc_target;
            end

            S_ALU_WB: begin
                Result <= alu_out;
            end

            S_MEM_WB: begin
                Result <= mdr;
            end
        endcase
    end
end

endmodule
