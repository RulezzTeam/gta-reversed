# Function: `jpeg_calc_output_dimensions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670418` |
| **Signature** | `void jpeg_calc_output_dimensions(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x670418` .. `0x6704ab` |

## Function Metadata

**Comment:**

JDMASTER.C:84
DWARF DIE: c8fc01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670418
 * Signature: void jpeg_calc_output_dimensions(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMASTER.C:84
   DWARF DIE: c8fc01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_calc_output_dimensions(j_decompress_ptr cinfo)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (cinfo->global_state != 0xca) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  cinfo->output_width = cinfo->image_width;
  cinfo->output_height = cinfo->image_height;
  uVar4 = cinfo->out_color_space - JCS_GRAYSCALE;
  piVar1 = (int *)(&DAT_0085acb0 + (long)(int)uVar4 * 4);
  if (4 < uVar4) {
    piVar1 = &cinfo->num_components;
  }
  iVar3 = *piVar1;
  cinfo->rec_outbuf_height = 1;
  iVar2 = iVar3;
  if (cinfo->quantize_colors != '\0') {
    iVar2 = 1;
  }
  cinfo->out_color_components = iVar3;
  cinfo->output_components = iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x670428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67042c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 3 | `0x670430` | **CBRANCH** | `` | `(ram, 0x67045c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x670434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 5 | `0x670434` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x670440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x670440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x670444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 11 | `0x670448` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67044c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x67044c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67044c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x670450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 16 | `0x670450` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x670454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 18 | `0x670454` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x670458` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000cc, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x670458` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x67045c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x67045c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x67045c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67045c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x670460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x670460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x670464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 28 | `0x670464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 29 | `0x670464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x670464` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x670470` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x670474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x670478` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d4, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x670478` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 35 | `0x670478` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000018, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x670478` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x85acb0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x670478` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 38 | `0x67047c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 39 | `0x670480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x670480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x670484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x670484` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b0, 8), (unique, 0x100000b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x670484` | **COPY** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000d8, 8)` | Direct copy/assignment of a value |
| 44 | `0x670484` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x670484` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 46 | `0x670488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 47 | `0x670490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x670494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 49 | `0x670494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x670498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x670498` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x670498` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x670498` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 54 | `0x67049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x67049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 56 | `0x67049c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x67049c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6704a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 114 | 155 | 41 |
| piVar1 | (unique, 0x100000b0, 8) | ? | — | 155 | 245 | 90 |
| piVar1 | (unique, 0x100000b8, 8) | ? | — | 155 | 246 | 91 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 76 | 250 | 174 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 114 | 247 | 133 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 139 | 156 | 17 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 132 | 156 | 24 |
| iVar2 | (unique, 0x100000c0, 4) | ? | — | 156 | 247 | 91 |
| cinfo | (register, 0x4000, 8) | ? | — | 227 | 249 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x670484 | LOAD@0x670488 |
| iVar2 | (unique, 0x3c500, 4) | 0x670498 | STORE@0x67049c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670418 | — |
| block_1 | BlockNode | B1 | 0x670434 | — |
| block_2 | BlockNode | B2 | 0x67045c | — |
| block_3 | BlockNode | B3 | 0x670484 | — |
| block_4 | BlockNode | B4 | 0x670484 | — |
| block_5 | BlockNode | B5 | 0x670498 | — |
| block_6 | BlockNode | B6 | 0x670498 | — |
| stmt_0 | StmtNode | load | 0x670428 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670428 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67042c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xca, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x670430 | 3 |
| expr_7 | ExprNode | None (ram, 0x67045c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x670434 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x670434 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x670440 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x670440 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x670444 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670444 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x670448 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x670448 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x67044c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67044c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67044c | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x670450 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x670450 | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x670454 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670454 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x670458 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x670458 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x67045c | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x67045c | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67045c | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67045c | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | load | 0x670460 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x670460 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | store | 0x670464 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x670464 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x670464 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x670464 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x670470 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x670474 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x670478 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x670478 | 34 |
| expr_69 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x670478 | 35 |
| expr_71 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000018, 8), (unique, 0xb900, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x670478 | 36 |
| expr_73 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x85acb0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x670478 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67047c | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x670480 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x670480 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x670484 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x670484 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x670484 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x670484 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x670484 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x22800, 8) | — | — |
| stmt_92 | StmtNode | load | 0x670488 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x670490 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x670494 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x670494 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x670498 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x670498 | 51 |
| expr_103 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x670498 | 52 |
| expr_105 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000c0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x670498 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x67049c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x67049c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67049c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67049c | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | return | 0x6704a8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x670428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x67042c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xca, 4) | inferred |
| 3 | 0x670430 | if ((register, 0x108, 1)) goto (ram, 0x67045c, 1) |  | (ram, 0x67045c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x670434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 5 | 0x670434 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x670440 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x670440 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x670444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x670444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x670448 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 11 | 0x670448 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x67044c | *((unique, 0x100000c4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x67044c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x67044c | (unique, 0x100000c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x670450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 16 | 0x670450 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x670454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 18 | 0x670454 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x670458 | (register, 0x4040, 8)((unique, 0x100000cc, 8)) |  | (register, 0x4040, 8), (unique, 0x100000cc, 8) | inferred |
| 20 | 0x670458 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x67045c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x67045c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x67045c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x67045c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 25 | 0x670460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x670460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x670464 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 28 | 0x670464 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 29 | 0x670464 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 30 | 0x670464 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 31 | 0x670470 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x670474 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x670478 | (unique, 0xb700, 8) = int_sext((unique, 0x100000d4, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d4, 4) | inferred |
| 34 | 0x670478 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 35 | 0x670478 | (unique, 0x22800, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb900, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000018, 8), (unique, 0xb900, 8), (const, 0x1, 8) | inferred |
| 36 | 0x670478 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x85acb0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x85acb0, 8) | inferred |
| 37 | 0x670478 | (unique, 0x100000d4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x67047c | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 39 | 0x670480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x670480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 41 | 0x670484 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 42 | 0x670484 | (unique, 0x3b500, 8) = phi((unique, 0x100000b0, 8), (unique, 0x100000b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b0, 8), (unique, 0x100000b8, 8) | inferred |
| 43 | 0x670484 | (unique, 0x100000b0, 8) = copy((unique, 0x100000d8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000d8, 8) | inferred |
| 44 | 0x670484 | (unique, 0x100000b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x670484 | (unique, 0x100000d8, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100000d8, 8) | (unique, 0x22800, 8) | inferred |
| 46 | 0x670488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 47 | 0x670490 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x670494 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 49 | 0x670494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 50 | 0x670498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x670498 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x670498 | (unique, 0x3c500, 4) = phi((unique, 0x100000c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000c0, 4), (unique, 0x3c500, 4) | inferred |
| 53 | 0x670498 | (unique, 0x100000c0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000c0, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x67049c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x67049c | *((unique, 0x73e00, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4) | exact |
| 56 | 0x67049c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 57 | 0x67049c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 58 | 0x6704a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x670418\n0x670430"]
    BB1["Block 1\n0x670434\n0x670458"]
    BB2["Block 2\n0x67045c\n0x670484"]
    BB3["Block 3\n0x670484\n0x670484"]
    BB4["Block 4\n0x670484\n0x670498"]
    BB5["Block 5\n0x670498\n0x670498"]
    BB6["Block 6\n0x670498\n0x6704a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670418 | 0x670430 | 0 | 2 |
| 1 | 0x670434 | 0x670458 | 1 | 1 |
| 2 | 0x67045c | 0x670484 | 2 | 2 |
| 3 | 0x670484 | 0x670484 | 1 | 1 |
| 4 | 0x670484 | 0x670498 | 2 | 2 |
| 5 | 0x670498 | 0x670498 | 1 | 1 |
| 6 | 0x670498 | 0x6704a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x670418\n0x670433"]
    BB1["Block 1\n0x670434\n0x67045b"]
    BB2["Block 2\n0x67045c\n0x6704ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670418 | 0x670433 | 7 |
| 1 | 0x670434 | 0x67045b | 10 |
| 2 | 0x67045c | 0x6704ab | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_calc_output_dimensions["jpeg_calc_output_dimensions"]
    None_callee[""]
    jpeg_calc_output_dimensions --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670458` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bbe0` | — | — | INDIRECTION | No | Yes |
| `0x8de180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_calc_output_dimensions | — | WRITE | Yes | Yes |
