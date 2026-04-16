# Function: `null_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c814` |
| **Signature** | `void null_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x66c814` .. `0x66c887` |

## Function Metadata

**Comment:**

JDCOLOR.C:169
DWARF DIE: c7d9e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c814
 * Signature: void null_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: bool | bool
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 */

/* JDCOLOR.C:169
   DWARF DIE: c7d9e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void null_convert(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION input_row,
                 JSAMPARRAY output_buf,int num_rows)

{
  bool bVar1;
  JDIMENSION JVar2;
  uint uVar3;
  ulong uVar4;
  JSAMPROW pJVar5;
  JSAMPROW pJVar6;
  JDIMENSION JVar7;
  
                    /* Unresolved local var: JDIMENSION num_cols@[???]
                       Unresolved local var: JDIMENSION count@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int num_components@[???] */
  if (0 < num_rows) {
    uVar3 = cinfo->num_components;
    JVar2 = cinfo->output_width;
    do {
      if (0 < (int)uVar3) {
        uVar4 = 0;
        do {
          if (JVar2 != 0) {
            pJVar5 = *output_buf;
            pJVar6 = input_buf[uVar4][input_row];
            JVar7 = JVar2;
            do {
              JVar7 = JVar7 - 1;
              pJVar5[uVar4] = *pJVar6;
              pJVar5 = pJVar5 + (int)uVar3;
              pJVar6 = pJVar6 + 1;
            } while (JVar7 != 0);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != uVar3);
      }
      input_row = input_row + 1;
      output_buf = output_buf + 1;
      bVar1 = 1 < num_rows;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x66c818` | **CBRANCH** | `` | `(ram, 0x66c884, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66c81c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66c81c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000063, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x66c81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66c81c` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x66c820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x66c820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66c824` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x66c824` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10 | `0x66c828` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x66c828` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x66c828` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x66c82c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x66c830` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000067, 4)` | Signed integer less-than (<) |
| 15 | `0x66c830` | **CBRANCH** | `` | `(ram, 0x66c870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66c830` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 17 | `0x66c834` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x66c838` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x66c83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x66c83c` | **CBRANCH** | `` | `(ram, 0x66c864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66c83c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x66c840` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x66c840` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x66c844` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 25 | `0x66c84c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x66c84c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x66c84c` | **COPY** | `(unique, 0x10000047, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 28 | `0x66c84c` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x66c850` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66c850` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 31 | `0x66c850` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x66c850` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000047, 8), (unique, 0x1000004f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x66c850` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x1000005f, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x66c854` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x66c858` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x66c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 37 | `0x66c85c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66c860` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x66c860` | **CBRANCH** | `` | `(ram, 0x66c850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x66c860` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 41 | `0x66c864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x66c868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 43 | `0x66c86c` | **CBRANCH** | `` | `(ram, 0x66c83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x66c870` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x66c878` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66c880` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 47 | `0x66c880` | **CBRANCH** | `` | `(ram, 0x66c828, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x66c880` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 49 | `0x66c884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num_rows | (unique, 0x10000057, 4) | ? | — | 336 | 361 | 25 |
| num_rows | (unique, 0x1000005b, 4) | ? | — | 336 | 362 | 26 |
| num_rows | (register, 0x4020, 4) | ? | — | 29 | 336 | 307 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 361 | 351 |
| output_buf | (unique, 0x23700, 8) | ? | — | 275 | 358 | 83 |
| output_buf | (register, 0x4018, 8) | ? | — | 43 | 358 | 315 |
| output_buf | (register, 0x4018, 8) | ? | — | 275 | 275 | 0 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 116 | 117 | 1 |
| JVar2 | (unique, 0x48f00, 4) | ? | — | 16 | 363 | 347 |
| uVar3 | (unique, 0x4cd00, 4) | ? | — | 13 | 365 | 352 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 74 | 298 | 224 |
| uVar4 | (register, 0x4060, 8) | ? | — | 60 | 356 | 296 |
| uVar4 | (register, 0x4060, 8) | ? | — | 33 | 298 | 265 |
| cinfo | (register, 0x4000, 8) | ? | — | 354 | 355 | 1 |
| pJVar5 | (unique, 0x24100, 8) | ? | — | 65 | 305 | 240 |
| pJVar5 | (register, 0x4070, 8) | ? | — | 60 | 305 | 245 |
| pJVar5 | (register, 0x4070, 8) | ? | — | 43 | 305 | 262 |
| pJVar6 | (unique, 0x10000047, 8) | ? | — | 311 | 359 | 48 |
| pJVar6 | (unique, 0x1000004f, 8) | ? | — | 311 | 360 | 49 |
| pJVar6 | (register, 0x4078, 8) | ? | — | 51 | 311 | 260 |
| JVar7 | (unique, 0x78c00, 4) | ? | — | 54 | 349 | 295 |
| JVar7 | (unique, 0x1000005f, 4) | ? | — | 349 | 363 | 14 |
| JVar7 | (register, 0x4080, 4) | ? | — | 54 | 349 | 295 |
| input_row | (unique, 0x22f00, 4) | ? | — | 92 | 333 | 241 |
| input_row | (register, 0x4010, 4) | ? | — | 34 | 333 | 299 |
| input_row | (register, 0x4010, 4) | ? | — | 333 | 333 | 0 |
| input_buf | (register, 0x4008, 8) | ? | — | 356 | 356 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num_rows | int | 4 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 3 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| input_row | typedef JDIMENSION uint | 3 |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num_rows | (register, 0x4020, 4) | 0x66c828 | INT_ADD@0x66c82c, INT_SLESS@0x66c880 |
| output_buf | (register, 0x4018, 8) | 0x66c828 | LOAD@0x66c844, PTRADD@0x66c878 |
| uVar4 | (register, 0x4060, 8) | 0x66c83c | PTRADD@0x66c840, PTRADD@0x66c858, INT_ADD@0x66c864 |
| pJVar5 | (register, 0x4070, 8) | 0x66c850 | PTRADD@0x66c858, PTRADD@0x66c85c |
| pJVar6 | (register, 0x4078, 8) | 0x66c850 | PTRADD@0x66c850, LOAD@0x66c850 |
| JVar7 | (register, 0x4080, 4) | 0x66c850 | INT_SUB@0x66c854 |
| input_row | (register, 0x4010, 4) | 0x66c828 | INT_ZEXT@0x66c838, INT_ADD@0x66c870 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 63

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c814 | — |
| block_1 | BlockNode | B1 | 0x66c81c | — |
| block_2 | BlockNode | B2 | 0x66c828 | — |
| block_3 | BlockNode | B3 | 0x66c834 | — |
| block_4 | BlockNode | B4 | 0x66c83c | — |
| block_5 | BlockNode | B5 | 0x66c840 | — |
| block_6 | BlockNode | B6 | 0x66c850 | — |
| block_7 | BlockNode | B7 | 0x66c864 | — |
| block_8 | BlockNode | B8 | 0x66c870 | — |
| block_9 | BlockNode | B9 | 0x66c884 | — |
| stmt_0 | StmtNode | assignment | 0x66c818 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66c818 | 1 |
| expr_3 | ExprNode | None (ram, 0x66c884, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66c81c | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c81c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000063, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x66c81c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66c81c | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x66c820 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66c820 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66c824 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66c824 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 4) (register, 0x4020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66c828 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66c828 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c828 | 12 |
| expr_25 | ExprNode | (register, 0x4020, 4) (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c82c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c830 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000067, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66c830 | 15 |
| expr_31 | ExprNode | None (ram, 0x66c870, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x66c830 | 16 |
| expr_33 | ExprNode | (unique, 0x10000067, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c834 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66c838 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66c83c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66c83c | 20 |
| expr_41 | ExprNode | None (ram, 0x66c864, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c83c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66c840 | 22 |
| expr_45 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c840 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | load | 0x66c844 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66c84c | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66c84c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x66c84c | 27 |
| expr_55 | ExprNode | (unique, 0x10000047, 8) (register, 0x4078, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c84c | 28 |
| expr_57 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c850 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x66c850 | 30 |
| expr_61 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66c850 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66c850 | 32 |
| expr_65 | ExprNode | (register, 0x4078, 8) (unique, 0x10000047, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c850 | 33 |
| expr_67 | ExprNode | (register, 0x4080, 4) (unique, 0x1000005f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c854 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66c858 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | store | 0x66c858 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x66c85c | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x66c860 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x66c860 | 39 |
| expr_79 | ExprNode | None (ram, 0x66c850, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x66c860 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4078, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c864 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66c868 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x66c86c | 43 |
| expr_87 | ExprNode | None (ram, 0x66c83c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x66c870 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x66c878 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66c880 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x66c880 | 47 |
| expr_95 | ExprNode | None (ram, 0x66c828, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x66c880 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_98 | StmtNode | return | 0x66c884 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c818 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x66c818 | if ((unique, 0x2400, 1)) goto (ram, 0x66c884, 1) |  | (ram, 0x66c884, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66c81c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66c81c | (register, 0x4040, 8) = int_sext((unique, 0x10000063, 4)) | (register, 0x4040, 8) | (unique, 0x10000063, 4) | inferred |
| 4 | 0x66c81c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x66c81c | (unique, 0x10000063, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000063, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x66c820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x66c820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 8 | 0x66c824 | (register, 0x4050, 8) = int_zext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x66c824 | (unique, 0x10000057, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000057, 4) | (register, 0x4020, 4) | inferred |
| 10 | 0x66c828 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x66c828 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x66c828 | (register, 0x4020, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000005b, 4)) | (register, 0x4020, 4) | (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | inferred |
| 13 | 0x66c82c | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x66c830 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000067, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000067, 4) | inferred |
| 15 | 0x66c830 | if ((unique, 0x2400, 1)) goto (ram, 0x66c870, 1) |  | (ram, 0x66c870, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x66c830 | (unique, 0x10000067, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000067, 4) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x66c834 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x66c838 | (register, 0x4068, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x66c83c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x66c83c | if ((unique, 0x31500, 1)) goto (ram, 0x66c864, 1) |  | (ram, 0x66c864, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x66c83c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x66c840 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x66c840 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 24 | 0x66c844 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 25 | 0x66c84c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x66c84c | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 27 | 0x66c84c | (unique, 0x10000047, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000047, 8) | (register, 0x4078, 8) | inferred |
| 28 | 0x66c84c | (unique, 0x1000005f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000005f, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x66c850 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x66c850 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 31 | 0x66c850 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x66c850 | (register, 0x4078, 8) = phi((unique, 0x10000047, 8), (unique, 0x1000004f, 8)) | (register, 0x4078, 8) | (unique, 0x10000047, 8), (unique, 0x1000004f, 8) | inferred |
| 33 | 0x66c850 | (register, 0x4080, 4) = phi((unique, 0x1000005f, 4), (unique, 0x78c00, 4)) | (register, 0x4080, 4) | (unique, 0x1000005f, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x66c854 | (unique, 0x78c00, 4) = (register, 0x4080, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 35 | 0x66c858 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 36 | 0x66c858 | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 37 | 0x66c85c | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x66c860 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x66c860 | if ((unique, 0x31300, 1)) goto (ram, 0x66c850, 1) |  | (ram, 0x66c850, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x66c860 | (unique, 0x1000004f, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000004f, 8) | (register, 0x4078, 8) | inferred |
| 41 | 0x66c864 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 42 | 0x66c868 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 43 | 0x66c86c | if ((register, 0x108, 1)) goto (ram, 0x66c83c, 1) |  | (ram, 0x66c83c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x66c870 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 45 | 0x66c878 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x66c880 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 47 | 0x66c880 | if ((unique, 0x2800, 1)) goto (ram, 0x66c828, 1) |  | (ram, 0x66c828, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x66c880 | (unique, 0x1000005b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000005b, 4) | (unique, 0x78c00, 4) | inferred |
| 49 | 0x66c884 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x66c814\n0x66c818"]
    BB1["Block 1\n0x66c81c\n0x66c824"]
    BB2["Block 2\n0x66c828\n0x66c830"]
    BB3["Block 3\n0x66c834\n0x66c838"]
    BB4["Block 4\n0x66c83c\n0x66c83c"]
    BB5["Block 5\n0x66c840\n0x66c84c"]
    BB6["Block 6\n0x66c850\n0x66c860"]
    BB7["Block 7\n0x66c864\n0x66c86c"]
    BB8["Block 8\n0x66c870\n0x66c880"]
    BB9["Block 9\n0x66c884\n0x66c884"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c814 | 0x66c818 | 0 | 2 |
| 1 | 0x66c81c | 0x66c824 | 1 | 1 |
| 2 | 0x66c828 | 0x66c830 | 2 | 2 |
| 3 | 0x66c834 | 0x66c838 | 1 | 1 |
| 4 | 0x66c83c | 0x66c83c | 2 | 2 |
| 5 | 0x66c840 | 0x66c84c | 1 | 1 |
| 6 | 0x66c850 | 0x66c860 | 2 | 2 |
| 7 | 0x66c864 | 0x66c86c | 2 | 2 |
| 8 | 0x66c870 | 0x66c880 | 2 | 2 |
| 9 | 0x66c884 | 0x66c884 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x66c814\n0x66c81b"]
    BB1["Block 1\n0x66c81c\n0x66c827"]
    BB2["Block 2\n0x66c828\n0x66c833"]
    BB3["Block 3\n0x66c834\n0x66c83b"]
    BB4["Block 4\n0x66c83c\n0x66c83f"]
    BB5["Block 5\n0x66c840\n0x66c84f"]
    BB6["Block 6\n0x66c850\n0x66c863"]
    BB7["Block 7\n0x66c864\n0x66c86f"]
    BB8["Block 8\n0x66c870\n0x66c883"]
    BB9["Block 9\n0x66c884\n0x66c887"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c814 | 0x66c81b | 2 |
| 1 | 0x66c81c | 0x66c827 | 3 |
| 2 | 0x66c828 | 0x66c833 | 3 |
| 3 | 0x66c834 | 0x66c83b | 2 |
| 4 | 0x66c83c | 0x66c83f | 1 |
| 5 | 0x66c840 | 0x66c84f | 4 |
| 6 | 0x66c850 | 0x66c863 | 5 |
| 7 | 0x66c864 | 0x66c86f | 3 |
| 8 | 0x66c870 | 0x66c883 | 5 |
| 9 | 0x66c884 | 0x66c887 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num_rows | int |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | input_row | typedef JDIMENSION uint |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87baf8` | — | — | INDIRECTION | No | Yes |
| `0x8ddd20` | — | — | DATA | No | Yes |
| `0x66c63c` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c6b4` | jinit_color_deconverter | — | DATA | No | No |
