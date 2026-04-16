# Function: `null_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664074` |
| **Signature** | `void null_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x664074` .. `0x6640e7` |

## Function Metadata

**Comment:**

JCCOLOR.C:309
DWARF DIE: c4b391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664074
 * Signature: void null_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: uint | uint
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JCCOLOR.C:309
   DWARF DIE: c4b391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void null_convert(j_compress_ptr cinfo,JSAMPARRAY input_buf,JSAMPIMAGE output_buf,
                 JDIMENSION output_row,int num_rows)

{
  bool bVar1;
  JSAMPROW pJVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  JSAMPLE *pJVar6;
  JSAMPROW pJVar7;
  ulong uVar8;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int nc@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    uVar4 = cinfo->num_components;
    uVar3 = cinfo->image_width;
    do {
      if (0 < (int)uVar4) {
        uVar5 = 0;
        do {
          if (uVar3 != 0) {
            pJVar7 = *input_buf;
            pJVar6 = output_buf[uVar5][output_row];
            uVar8 = (ulong)uVar3;
            do {
              pJVar2 = pJVar7 + uVar5;
              uVar8 = uVar8 - 1;
              pJVar7 = pJVar7 + (int)uVar4;
              *pJVar6 = *pJVar2;
              pJVar6 = pJVar6 + 1;
            } while (uVar8 != 0);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar4);
      }
      input_buf = input_buf + 1;
      output_row = output_row + 1;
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
| 0 | `0x664078` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x664078` | **CBRANCH** | `` | `(ram, 0x6640e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66407c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66407c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000006b, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x66407c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66407c` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x664080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x664080` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x664080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x664084` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x664084` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 11 | `0x664088` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x664088` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x664088` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x66408c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x664090` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006f, 4)` | Signed integer less-than (<) |
| 16 | `0x664090` | **CBRANCH** | `` | `(ram, 0x6640d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x664090` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 18 | `0x664094` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x664098` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x66409c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x66409c` | **CBRANCH** | `` | `(ram, 0x6640c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x66409c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6640a0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6640a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6640a4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x6640ac` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x6640ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6640ac` | **COPY** | `(unique, 0x1000004b, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 29 | `0x6640ac` | **COPY** | `(unique, 0x1000005b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 30 | `0x6640b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6640b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x6640b0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6640b0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6640b0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000005b, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6640b4` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer subtraction |
| 36 | `0x6640b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6640bc` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6640bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 39 | `0x6640c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6640c0` | **CBRANCH** | `` | `(ram, 0x6640b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6640c0` | **COPY** | `(unique, 0x10000053, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 42 | `0x6640c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x6640c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6640cc` | **CBRANCH** | `` | `(ram, 0x66409c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6640d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6640d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x6640e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 48 | `0x6640e0` | **CBRANCH** | `` | `(ram, 0x664088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6640e0` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 50 | `0x6640e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| uVar8 | (unique, 0x1000005b, 8) | ? | — | 311 | 349 | 38 |
| uVar8 | (register, 0x4080, 8) | ? | — | 56 | 311 | 255 |
| uVar8 | (register, 0x4080, 8) | ? | — | 56 | 311 | 255 |
| pJVar7 | (unique, 0x24100, 8) | ? | — | 60 | 305 | 245 |
| pJVar7 | (register, 0x4078, 8) | ? | — | 53 | 305 | 252 |
| pJVar7 | (register, 0x4078, 8) | ? | — | 43 | 305 | 262 |
| cinfo | (register, 0x4000, 8) | ? | — | 342 | 343 | 1 |
| pJVar6 | (unique, 0x1000004b, 8) | ? | — | 299 | 347 | 48 |
| pJVar6 | (unique, 0x10000053, 8) | ? | — | 299 | 348 | 49 |
| pJVar6 | (register, 0x4070, 8) | ? | — | 66 | 299 | 233 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 73 | 292 | 219 |
| uVar5 | (register, 0x4060, 8) | ? | — | 53 | 344 | 291 |
| uVar5 | (register, 0x4060, 8) | ? | — | 33 | 292 | 259 |
| output_buf | (register, 0x4010, 8) | ? | — | 344 | 344 | 0 |
| uVar4 | (unique, 0x4cd00, 4) | ? | — | 13 | 353 | 340 |
| input_buf | (unique, 0x23700, 8) | ? | — | 263 | 346 | 83 |
| input_buf | (register, 0x4008, 8) | ? | — | 43 | 346 | 303 |
| input_buf | (register, 0x4008, 8) | ? | — | 263 | 263 | 0 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 16 | 35 | 19 |
| num_rows | (unique, 0x10000063, 4) | ? | — | 328 | 350 | 22 |
| num_rows | (unique, 0x10000067, 4) | ? | — | 328 | 351 | 23 |
| num_rows | (register, 0x4020, 4) | ? | — | 29 | 328 | 299 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 350 | 340 |
| pJVar2 | (unique, 0xe300, 8) | ? | — | 53 | 54 | 1 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 115 | 116 | 1 |
| output_row | (unique, 0x22f00, 4) | ? | — | 108 | 325 | 217 |
| output_row | (register, 0x4018, 4) | ? | — | 34 | 325 | 291 |
| output_row | (register, 0x4018, 4) | ? | — | 325 | 325 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 3 |
| num_rows | int | 4 |
| output_row | typedef JDIMENSION uint | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4080, 8) | 0x6640b0 | INT_SUB@0x6640b4 |
| pJVar7 | (register, 0x4078, 8) | 0x6640b0 | PTRADD@0x6640b0, PTRADD@0x6640b8 |
| pJVar6 | (register, 0x4070, 8) | 0x6640b0 | PTRADD@0x6640bc, STORE@0x6640bc |
| uVar5 | (register, 0x4060, 8) | 0x66409c | PTRADD@0x6640a0, PTRADD@0x6640b0, INT_ADD@0x6640c4 |
| input_buf | (register, 0x4008, 8) | 0x664088 | LOAD@0x6640a4, PTRADD@0x6640d0 |
| num_rows | (register, 0x4020, 4) | 0x664088 | INT_ADD@0x66408c, INT_SLESS@0x6640e0 |
| output_row | (register, 0x4018, 4) | 0x664088 | INT_ZEXT@0x664098, INT_ADD@0x6640d8 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 65

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664074 | — |
| block_1 | BlockNode | B1 | 0x66407c | — |
| block_2 | BlockNode | B2 | 0x664088 | — |
| block_3 | BlockNode | B3 | 0x664094 | — |
| block_4 | BlockNode | B4 | 0x66409c | — |
| block_5 | BlockNode | B5 | 0x6640a0 | — |
| block_6 | BlockNode | B6 | 0x6640b0 | — |
| block_7 | BlockNode | B7 | 0x6640c4 | — |
| block_8 | BlockNode | B8 | 0x6640d0 | — |
| block_9 | BlockNode | B9 | 0x6640e4 | — |
| stmt_0 | StmtNode | assignment | 0x664078 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x664078 | 1 |
| expr_3 | ExprNode | None (ram, 0x6640e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66407c | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66407c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x66407c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66407c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x664080 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664080 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x664080 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664084 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x664084 | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 4) (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x664088 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x664088 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x664088 | 13 |
| expr_27 | ExprNode | (register, 0x4020, 4) (unique, 0x10000063, 4), (unique, 0x10000067, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66408c | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x664090 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x664090 | 16 |
| expr_33 | ExprNode | None (ram, 0x6640d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x664090 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x664094 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x664098 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x66409c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x66409c | 21 |
| expr_43 | ExprNode | None (ram, 0x6640c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x66409c | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6640a0 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6640a0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | load | 0x6640a4 | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6640ac | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6640ac | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x6640ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6640ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6640b0 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x6640b0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6640b0 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6640b0 | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6640b0 | 34 |
| expr_69 | ExprNode | (register, 0x4080, 8) (unique, 0x1000005b, 8), (register, 0x4080, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6640b4 | 35 |
| expr_71 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6640b8 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x6640bc | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6640bc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6640c0 | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6640c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x6640b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6640c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000053, 8) (register, 0x4070, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6640c4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6640c8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6640cc | 44 |
| expr_89 | ExprNode | None (ram, 0x66409c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6640d0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6640d8 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6640e0 | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6640e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x664088, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6640e0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000067, 4) (unique, 0x78c00, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6640e4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664078 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x664078 | if ((unique, 0x2400, 1)) goto (ram, 0x6640e4, 1) |  | (ram, 0x6640e4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66407c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66407c | (register, 0x4040, 8) = int_sext((unique, 0x1000006b, 4)) | (register, 0x4040, 8) | (unique, 0x1000006b, 4) | inferred |
| 4 | 0x66407c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 5 | 0x66407c | (unique, 0x1000006b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000006b, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x664080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x664080 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x664080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x664084 | (register, 0x4050, 8) = int_zext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x664084 | (unique, 0x10000063, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000063, 4) | (register, 0x4020, 4) | inferred |
| 11 | 0x664088 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x664088 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x664088 | (register, 0x4020, 4) = phi((unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (register, 0x4020, 4) | (unique, 0x10000063, 4), (unique, 0x10000067, 4) | inferred |
| 14 | 0x66408c | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 15 | 0x664090 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006f, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006f, 4) | inferred |
| 16 | 0x664090 | if ((unique, 0x2400, 1)) goto (ram, 0x6640d0, 1) |  | (ram, 0x6640d0, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x664090 | (unique, 0x1000006f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000006f, 4) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x664094 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x664098 | (register, 0x4068, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4068, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x66409c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x66409c | if ((unique, 0x31500, 1)) goto (ram, 0x6640c4, 1) |  | (ram, 0x6640c4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x66409c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6640a0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6640a0 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6640a4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x6640ac | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x6640ac | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6640ac | (unique, 0x1000004b, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000004b, 8) | (register, 0x4070, 8) | inferred |
| 29 | 0x6640ac | (unique, 0x1000005b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000005b, 8) | (register, 0x4048, 8) | inferred |
| 30 | 0x6640b0 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6640b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x6640b0 | (register, 0x4070, 8) = phi((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) | (register, 0x4070, 8) | (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 33 | 0x6640b0 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x24100, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x6640b0 | (register, 0x4080, 8) = phi((unique, 0x1000005b, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x1000005b, 8), (register, 0x4080, 8) | inferred |
| 35 | 0x6640b4 | (register, 0x4080, 8) = (register, 0x4080, 8) - (const, 0x1, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 36 | 0x6640b8 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6640bc | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6640bc | *((register, 0x4070, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a300, 1) | exact |
| 39 | 0x6640c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6640c0 | if ((unique, 0x31400, 1)) goto (ram, 0x6640b0, 1) |  | (ram, 0x6640b0, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x6640c0 | (unique, 0x10000053, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000053, 8) | (register, 0x4070, 8) | inferred |
| 42 | 0x6640c4 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 43 | 0x6640c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 44 | 0x6640cc | if ((register, 0x108, 1)) goto (ram, 0x66409c, 1) |  | (ram, 0x66409c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6640d0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6640d8 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 47 | 0x6640e0 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 48 | 0x6640e0 | if ((unique, 0x2800, 1)) goto (ram, 0x664088, 1) |  | (ram, 0x664088, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x6640e0 | (unique, 0x10000067, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000067, 4) | (unique, 0x78c00, 4) | inferred |
| 50 | 0x6640e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x664074\n0x664078"]
    BB1["Block 1\n0x66407c\n0x664084"]
    BB2["Block 2\n0x664088\n0x664090"]
    BB3["Block 3\n0x664094\n0x664098"]
    BB4["Block 4\n0x66409c\n0x66409c"]
    BB5["Block 5\n0x6640a0\n0x6640ac"]
    BB6["Block 6\n0x6640b0\n0x6640c0"]
    BB7["Block 7\n0x6640c4\n0x6640cc"]
    BB8["Block 8\n0x6640d0\n0x6640e0"]
    BB9["Block 9\n0x6640e4\n0x6640e4"]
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
| 0 | 0x664074 | 0x664078 | 0 | 2 |
| 1 | 0x66407c | 0x664084 | 1 | 1 |
| 2 | 0x664088 | 0x664090 | 2 | 2 |
| 3 | 0x664094 | 0x664098 | 1 | 1 |
| 4 | 0x66409c | 0x66409c | 2 | 2 |
| 5 | 0x6640a0 | 0x6640ac | 1 | 1 |
| 6 | 0x6640b0 | 0x6640c0 | 2 | 2 |
| 7 | 0x6640c4 | 0x6640cc | 2 | 2 |
| 8 | 0x6640d0 | 0x6640e0 | 2 | 2 |
| 9 | 0x6640e4 | 0x6640e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x664074\n0x66407b"]
    BB1["Block 1\n0x66407c\n0x664087"]
    BB2["Block 2\n0x664088\n0x664093"]
    BB3["Block 3\n0x664094\n0x66409b"]
    BB4["Block 4\n0x66409c\n0x66409f"]
    BB5["Block 5\n0x6640a0\n0x6640af"]
    BB6["Block 6\n0x6640b0\n0x6640c3"]
    BB7["Block 7\n0x6640c4\n0x6640cf"]
    BB8["Block 8\n0x6640d0\n0x6640e3"]
    BB9["Block 9\n0x6640e4\n0x6640e7"]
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
| 0 | 0x664074 | 0x66407b | 2 |
| 1 | 0x66407c | 0x664087 | 3 |
| 2 | 0x664088 | 0x664093 | 3 |
| 3 | 0x664094 | 0x66409b | 2 |
| 4 | 0x66409c | 0x66409f | 1 |
| 5 | 0x6640a0 | 0x6640af | 4 |
| 6 | 0x6640b0 | 0x6640c3 | 5 |
| 7 | 0x6640c4 | 0x6640cf | 3 |
| 8 | 0x6640d0 | 0x6640e3 | 5 |
| 9 | 0x6640e4 | 0x6640e7 | 1 |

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
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | num_rows | int |
| parameter | output_row | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4070, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b828` | — | — | INDIRECTION | No | Yes |
| `0x8dd0a0` | — | — | DATA | No | Yes |
| `0x663d40` | jinit_color_converter | — | DATA | No | Yes |
