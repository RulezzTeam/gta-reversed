# Function: `gray_rgb_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c7b0` |
| **Signature** | `void gray_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x66c7b0` .. `0x66c813` |

## Function Metadata

**Comment:**

JDCOLOR.C:217
DWARF DIE: c7d94f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c7b0
 * Signature: void gray_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: bool | bool
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: typedef JSAMPLE uchar | typedef JSAMPLE uchar
 * TYPE: int | int
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: ulong | ulong
 */

/* JDCOLOR.C:217
   DWARF DIE: c7d94f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void gray_rgb_convert(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION input_row,
                     JSAMPARRAY output_buf,int num_rows)

{
  bool bVar1;
  uint uVar2;
  JSAMPLE JVar3;
  JSAMPROW pJVar4;
  JSAMPLE *pJVar5;
  ulong uVar6;
  
                    /* Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    uVar2 = cinfo->output_width;
    do {
      if (uVar2 != 0) {
        pJVar5 = *output_buf + 2;
        pJVar4 = (*input_buf)[input_row];
        uVar6 = (ulong)uVar2;
        do {
          JVar3 = *pJVar4;
          uVar6 = uVar6 - 1;
          *pJVar5 = JVar3;
          pJVar5[-1] = JVar3;
          pJVar5[-2] = JVar3;
          pJVar5 = pJVar5 + 4;
          pJVar4 = pJVar4 + 1;
        } while (uVar6 != 0);
      }
      bVar1 = 1 < num_rows;
      output_buf = output_buf + 1;
      input_row = input_row + 1;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c7b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x66c7b4` | **CBRANCH** | `` | `(ram, 0x66c810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66c7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66c7b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x66c7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66c7b8` | **COPY** | `(unique, 0x1000002e, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 6 | `0x66c7b8` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 7 | `0x66c7b8` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8 | `0x66c7bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x66c7bc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000002e, 8), (unique, 0x10000036, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x66c7bc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x66c7bc` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x66c7c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x66c7c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x66c7c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x66c7c8` | **CBRANCH** | `` | `(ram, 0x66c7fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66c7cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x66c7d0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 18 | `0x66c7d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x66c7d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x66c7d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x66c7dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x66c7dc` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 23 | `0x66c7dc` | **COPY** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 24 | `0x66c7e0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x66c7e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 26 | `0x66c7e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000003e, 8), (unique, 0x10000046, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66c7e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66c7e0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000004e, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x66c7e4` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 30 | `0x66c7e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 31 | `0x66c7ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66c7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 33 | `0x66c7f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66c7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 35 | `0x66c7f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x66c7f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x66c7f8` | **CBRANCH** | `` | `(ram, 0x66c7e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x66c7f8` | **COPY** | `(unique, 0x10000046, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 39 | `0x66c80c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 40 | `0x66c80c` | **CBRANCH** | `` | `(ram, 0x66c7bc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x66c80c` | **COPY** | `(unique, 0x10000036, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x66c80c` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x66c80c` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 44 | `0x66c810` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| input_buf | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 252 | 252 | 0 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 86 | 87 | 1 |
| output_buf | (unique, 0x1000002e, 8) | ? | — | 191 | 255 | 64 |
| output_buf | (unique, 0x10000036, 8) | ? | — | 191 | 256 | 65 |
| output_buf | (register, 0x4018, 8) | ? | — | 36 | 253 | 217 |
| output_buf | (register, 0x4018, 8) | ? | — | 255 | 255 | 0 |
| input_row | (unique, 0x10000056, 4) | ? | — | 233 | 260 | 27 |
| input_row | (unique, 0x1000005a, 4) | ? | — | 233 | 261 | 28 |
| input_row | (register, 0x4010, 4) | ? | — | 20 | 233 | 213 |
| input_row | (register, 0x4010, 4) | ? | — | 260 | 260 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 13 | 31 | 18 |
| JVar3 | (unique, 0x49f00, 1) | ? | — | 52 | 63 | 11 |
| num_rows | (unique, 0x1000005e, 4) | ? | — | 236 | 262 | 26 |
| num_rows | (unique, 0x10000062, 4) | ? | — | 236 | 263 | 27 |
| num_rows | (register, 0x4020, 4) | ? | — | 15 | 236 | 221 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 262 | 252 |
| pJVar4 | (unique, 0x1000003e, 8) | ? | — | 213 | 257 | 44 |
| pJVar4 | (unique, 0x10000046, 8) | ? | — | 213 | 258 | 45 |
| pJVar4 | (register, 0x4060, 8) | ? | — | 51 | 213 | 162 |
| pJVar5 | (unique, 0x23700, 8) | ? | — | 46 | 217 | 171 |
| pJVar5 | (unique, 0x23700, 8) | ? | — | 67 | 217 | 150 |
| pJVar5 | (register, 0x4068, 8) | ? | — | 57 | 217 | 160 |
| uVar6 | (unique, 0x1000004e, 8) | ? | — | 221 | 259 | 38 |
| uVar6 | (register, 0x4070, 8) | ? | — | 54 | 221 | 167 |
| uVar6 | (register, 0x4070, 8) | ? | — | 54 | 221 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| input_row | typedef JDIMENSION uint | 4 |
| num_rows | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| output_buf | (register, 0x4018, 8) | 0x66c7bc | PTRADD@0x66c7c4, LOAD@0x66c7d0 |
| input_row | (register, 0x4010, 4) | 0x66c7bc | INT_ADD@0x66c7c0, INT_ZEXT@0x66c7d8 |
| num_rows | (register, 0x4020, 4) | 0x66c7bc | INT_ADD@0x66c7bc, INT_SLESS@0x66c80c |
| pJVar4 | (register, 0x4060, 8) | 0x66c7e0 | PTRADD@0x66c7e0, LOAD@0x66c7e0 |
| pJVar5 | (register, 0x4068, 8) | 0x66c7e0 | STORE@0x66c7e8, PTRADD@0x66c7ec, PTRADD@0x66c7f0, PTRADD@0x66c7f4 |
| uVar6 | (register, 0x4070, 8) | 0x66c7e0 | INT_SUB@0x66c7e4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 59

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c7b0 | — |
| block_1 | BlockNode | B1 | 0x66c7b8 | — |
| block_2 | BlockNode | B2 | 0x66c7bc | — |
| block_3 | BlockNode | B3 | 0x66c7cc | — |
| block_4 | BlockNode | B4 | 0x66c7e0 | — |
| block_5 | BlockNode | B5 | 0x66c7fc | — |
| block_6 | BlockNode | B6 | 0x66c810 | — |
| stmt_0 | StmtNode | assignment | 0x66c7b4 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66c7b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x66c810, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66c7b8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c7b8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x66c7b8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66c7b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66c7b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66c7b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x66c7bc | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66c7bc | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (unique, 0x1000002e, 8), (unique, 0x10000036, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66c7bc | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x66c7bc | 11 |
| expr_23 | ExprNode | (register, 0x4020, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c7c0 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c7c4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c7c8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66c7c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x66c7fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x66c7cc | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66c7d0 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66c7d8 | 18 |
| expr_37 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | load | 0x66c7d8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66c7d8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c7dc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66c7dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c7dc | 23 |
| expr_47 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66c7e0 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66c7e0 | 25 |
| expr_51 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66c7e0 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (unique, 0x1000003e, 8), (unique, 0x10000046, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66c7e0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c7e0 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x1000004e, 8), (register, 0x4070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c7e4 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x66c7e8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66c7ec | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_64 | StmtNode | store | 0x66c7ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c7f0 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_68 | StmtNode | store | 0x66c7f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x66c7f4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66c7f8 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x66c7f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x66c7e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x66c7f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000046, 8) (register, 0x4060, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66c80c | 39 |
| expr_79 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x66c80c | 40 |
| expr_81 | ExprNode | None (ram, 0x66c7bc, 1), (unique, 0x2200, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c80c | 41 |
| expr_83 | ExprNode | (unique, 0x10000036, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66c80c | 42 |
| expr_85 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66c80c | 43 |
| expr_87 | ExprNode | (unique, 0x10000062, 4) (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x66c810 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c7b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x66c7b4 | if ((unique, 0x2400, 1)) goto (ram, 0x66c810, 1) |  | (ram, 0x66c810, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66c7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66c7b8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x66c7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 5 | 0x66c7b8 | (unique, 0x1000002e, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000002e, 8) | (register, 0x4018, 8) | inferred |
| 6 | 0x66c7b8 | (unique, 0x10000056, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000056, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x66c7b8 | (unique, 0x1000005e, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000005e, 4) | (register, 0x4020, 4) | inferred |
| 8 | 0x66c7bc | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x66c7bc | (register, 0x4018, 8) = phi((unique, 0x1000002e, 8), (unique, 0x10000036, 8)) | (register, 0x4018, 8) | (unique, 0x1000002e, 8), (unique, 0x10000036, 8) | inferred |
| 10 | 0x66c7bc | (register, 0x4010, 4) = phi((unique, 0x10000056, 4), (unique, 0x1000005a, 4)) | (register, 0x4010, 4) | (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | inferred |
| 11 | 0x66c7bc | (register, 0x4020, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4)) | (register, 0x4020, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | inferred |
| 12 | 0x66c7c0 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 13 | 0x66c7c4 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66c7c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x66c7c8 | if ((unique, 0x31500, 1)) goto (ram, 0x66c7fc, 1) |  | (ram, 0x66c7fc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x66c7cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x66c7d0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 18 | 0x66c7d8 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x66c7d8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x66c7d8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66c7dc | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x66c7dc | (unique, 0x1000003e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000003e, 8) | (register, 0x4060, 8) | inferred |
| 23 | 0x66c7dc | (unique, 0x1000004e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x66c7e0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x66c7e0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 26 | 0x66c7e0 | (register, 0x4060, 8) = phi((unique, 0x1000003e, 8), (unique, 0x10000046, 8)) | (register, 0x4060, 8) | (unique, 0x1000003e, 8), (unique, 0x10000046, 8) | inferred |
| 27 | 0x66c7e0 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x66c7e0 | (register, 0x4070, 8) = phi((unique, 0x1000004e, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x1000004e, 8), (register, 0x4070, 8) | inferred |
| 29 | 0x66c7e4 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 30 | 0x66c7e8 | *((register, 0x4068, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49f00, 1) | exact |
| 31 | 0x66c7ec | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 32 | 0x66c7ec | *((unique, 0xcb00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1) | exact |
| 33 | 0x66c7f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 34 | 0x66c7f0 | *((unique, 0xcb00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49f00, 1) | exact |
| 35 | 0x66c7f4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x66c7f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 37 | 0x66c7f8 | if ((unique, 0x31400, 1)) goto (ram, 0x66c7e0, 1) |  | (ram, 0x66c7e0, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x66c7f8 | (unique, 0x10000046, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000046, 8) | (register, 0x4060, 8) | inferred |
| 39 | 0x66c80c | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 40 | 0x66c80c | if ((unique, 0x2200, 1)) goto (ram, 0x66c7bc, 1) |  | (ram, 0x66c7bc, 1), (unique, 0x2200, 1) | inferred |
| 41 | 0x66c80c | (unique, 0x10000036, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000036, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x66c80c | (unique, 0x1000005a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000005a, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x66c80c | (unique, 0x10000062, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000062, 4) | (unique, 0x78c00, 4) | inferred |
| 44 | 0x66c810 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c7b0\n0x66c7b4"]
    BB1["Block 1\n0x66c7b8\n0x66c7b8"]
    BB2["Block 2\n0x66c7bc\n0x66c7c8"]
    BB3["Block 3\n0x66c7cc\n0x66c7dc"]
    BB4["Block 4\n0x66c7e0\n0x66c7f8"]
    BB5["Block 5\n0x66c7fc\n0x66c80c"]
    BB6["Block 6\n0x66c810\n0x66c810"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c7b0 | 0x66c7b4 | 0 | 2 |
| 1 | 0x66c7b8 | 0x66c7b8 | 1 | 1 |
| 2 | 0x66c7bc | 0x66c7c8 | 2 | 2 |
| 3 | 0x66c7cc | 0x66c7dc | 1 | 1 |
| 4 | 0x66c7e0 | 0x66c7f8 | 2 | 2 |
| 5 | 0x66c7fc | 0x66c80c | 2 | 2 |
| 6 | 0x66c810 | 0x66c810 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c7b0\n0x66c7b7"]
    BB1["Block 1\n0x66c7b8\n0x66c7bb"]
    BB2["Block 2\n0x66c7bc\n0x66c7cb"]
    BB3["Block 3\n0x66c7cc\n0x66c7df"]
    BB4["Block 4\n0x66c7e0\n0x66c7fb"]
    BB5["Block 5\n0x66c7fc\n0x66c80f"]
    BB6["Block 6\n0x66c810\n0x66c813"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c7b0 | 0x66c7b7 | 2 |
| 1 | 0x66c7b8 | 0x66c7bb | 1 |
| 2 | 0x66c7bc | 0x66c7cb | 4 |
| 3 | 0x66c7cc | 0x66c7df | 5 |
| 4 | 0x66c7e0 | 0x66c7fb | 7 |
| 5 | 0x66c7fc | 0x66c80f | 5 |
| 6 | 0x66c810 | 0x66c813 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | input_row | typedef JDIMENSION uint |
| parameter | num_rows | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87baf0` | — | — | INDIRECTION | No | Yes |
| `0x8ddd08` | — | — | DATA | No | Yes |
| `0x66c6b4` | jinit_color_deconverter | — | DATA | No | Yes |
