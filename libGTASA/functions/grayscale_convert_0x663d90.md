# Function: `grayscale_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663d90` |
| **Signature** | `void grayscale_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x663d90` .. `0x663deb` |

## Function Metadata

**Comment:**

JCCOLOR.C:280
DWARF DIE: c4b1c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x663d90
 * Signature: void grayscale_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPLE uchar | typedef JSAMPLE uchar
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* JCCOLOR.C:280
   DWARF DIE: c4b1c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void grayscale_convert(j_compress_ptr cinfo,JSAMPARRAY input_buf,JSAMPIMAGE output_buf,
                      JDIMENSION output_row,int num_rows)

{
  bool bVar1;
  uint uVar2;
  JSAMPLE JVar3;
  int iVar4;
  JSAMPLE *pJVar5;
  JSAMPROW pJVar6;
  ulong uVar7;
  
                    /* Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JDIMENSION num_cols@[???]
                       Unresolved local var: int instride@[???] */
  if (0 < num_rows) {
    uVar2 = cinfo->image_width;
    iVar4 = cinfo->input_components;
    do {
      if (uVar2 != 0) {
        pJVar6 = *input_buf;
        pJVar5 = (*output_buf)[output_row];
        uVar7 = (ulong)uVar2;
        do {
          JVar3 = *pJVar6;
          uVar7 = uVar7 - 1;
          pJVar6 = pJVar6 + iVar4;
          *pJVar5 = JVar3;
          pJVar5 = pJVar5 + 1;
        } while (uVar7 != 0);
      }
      bVar1 = 1 < num_rows;
      input_buf = input_buf + 1;
      output_row = output_row + 1;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663d94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x663d94` | **CBRANCH** | `` | `(ram, 0x663de8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x663d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x663d98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x663d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x663d9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x663d9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x663d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x663d9c` | **COPY** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 9 | `0x663d9c` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 10 | `0x663d9c` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 11 | `0x663da0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x663da0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000003e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x663da0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x663da0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x663da4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x663da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x663dac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x663dac` | **CBRANCH** | `` | `(ram, 0x663dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x663db0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 20 | `0x663db4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x663dbc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x663dbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x663dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x663dbc` | **COPY** | `(unique, 0x10000046, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 25 | `0x663dbc` | **COPY** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x663dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 27 | `0x663dc0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x663dc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x663dc0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000056, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x663dc4` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer subtraction |
| 31 | `0x663dc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x663dcc` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x663dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 34 | `0x663dd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x663dd0` | **CBRANCH** | `` | `(ram, 0x663dc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x663dd0` | **COPY** | `(unique, 0x1000004e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 37 | `0x663de4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 38 | `0x663de4` | **CBRANCH** | `` | `(ram, 0x663da0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x663de4` | **COPY** | `(unique, 0x1000003e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x663de4` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x663de4` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 42 | `0x663de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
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
| uVar7 | (unique, 0x10000056, 8) | ? | — | 207 | 240 | 33 |
| uVar7 | (register, 0x4078, 8) | ? | — | 49 | 207 | 158 |
| uVar7 | (register, 0x4078, 8) | ? | — | 49 | 207 | 158 |
| input_buf | (unique, 0x10000036, 8) | ? | — | 169 | 236 | 67 |
| input_buf | (unique, 0x1000003e, 8) | ? | — | 169 | 237 | 68 |
| input_buf | (register, 0x4008, 8) | ? | — | 39 | 234 | 195 |
| input_buf | (register, 0x4008, 8) | ? | — | 236 | 236 | 0 |
| pJVar6 | (unique, 0x24100, 8) | ? | — | 53 | 203 | 150 |
| pJVar6 | (register, 0x4070, 8) | ? | — | 47 | 203 | 156 |
| pJVar6 | (register, 0x4070, 8) | ? | — | 39 | 203 | 164 |
| cinfo | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pJVar5 | (unique, 0x10000046, 8) | ? | — | 199 | 238 | 39 |
| pJVar5 | (unique, 0x1000004e, 8) | ? | — | 199 | 239 | 40 |
| pJVar5 | (register, 0x4068, 8) | ? | — | 59 | 199 | 140 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 16 | 17 | 1 |
| output_row | (unique, 0x1000005e, 4) | ? | — | 217 | 241 | 24 |
| output_row | (unique, 0x10000062, 4) | ? | — | 217 | 242 | 25 |
| output_row | (register, 0x4018, 4) | ? | — | 30 | 217 | 187 |
| output_row | (register, 0x4018, 4) | ? | — | 241 | 241 | 0 |
| JVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 60 | 13 |
| output_buf | (register, 0x4010, 8) | ? | — | 37 | 37 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 13 | 34 | 21 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 76 | 77 | 1 |
| num_rows | (unique, 0x10000066, 4) | ? | — | 220 | 243 | 23 |
| num_rows | (unique, 0x1000006a, 4) | ? | — | 220 | 244 | 24 |
| num_rows | (register, 0x4020, 4) | ? | — | 18 | 220 | 202 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 243 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| output_row | typedef JDIMENSION uint | 4 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| num_rows | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4078, 8) | 0x663dc0 | INT_SUB@0x663dc4 |
| input_buf | (register, 0x4008, 8) | 0x663da0 | PTRADD@0x663da4, LOAD@0x663db4 |
| pJVar6 | (register, 0x4070, 8) | 0x663dc0 | LOAD@0x663dc0, PTRADD@0x663dc8 |
| pJVar5 | (register, 0x4068, 8) | 0x663dc0 | PTRADD@0x663dcc, STORE@0x663dcc |
| output_row | (register, 0x4018, 4) | 0x663da0 | INT_ADD@0x663da8, INT_ZEXT@0x663dbc |
| num_rows | (register, 0x4020, 4) | 0x663da0 | INT_ADD@0x663da0, INT_SLESS@0x663de4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 58

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x663d90 | — |
| block_1 | BlockNode | B1 | 0x663d98 | — |
| block_2 | BlockNode | B2 | 0x663da0 | — |
| block_3 | BlockNode | B3 | 0x663db0 | — |
| block_4 | BlockNode | B4 | 0x663dc0 | — |
| block_5 | BlockNode | B5 | 0x663dd4 | — |
| block_6 | BlockNode | B6 | 0x663de8 | — |
| stmt_0 | StmtNode | assignment | 0x663d94 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x663d94 | 1 |
| expr_3 | ExprNode | None (ram, 0x663de8, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x663d98 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x663d98 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x663d98 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x663d9c | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x663d9c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x663d9c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x663d9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x663d9c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x663d9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 4) (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x663da0 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x663da0 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x663da0 | 13 |
| expr_27 | ExprNode | (register, 0x4018, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x663da0 | 14 |
| expr_29 | ExprNode | (register, 0x4020, 4) (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x663da4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x663da8 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x663dac | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x663dac | 18 |
| expr_37 | ExprNode | None (ram, 0x663dd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x663db0 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | load | 0x663db4 | 20 |
| expr_41 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x663dbc | 21 |
| expr_43 | ExprNode | (unique, 0xab00, 8) (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | load | 0x663dbc | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x663dbc | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x663dbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000046, 8) (register, 0x4068, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x663dbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x663dc0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x663dc0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x663dc0 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x663dc0 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (unique, 0x10000056, 8), (register, 0x4078, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x663dc4 | 30 |
| expr_61 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x663dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x663dcc | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x663dcc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x663dd0 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x663dd0 | 35 |
| expr_71 | ExprNode | None (ram, 0x663dc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x663dd0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x663de4 | 37 |
| expr_75 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x663de4 | 38 |
| expr_77 | ExprNode | None (ram, 0x663da0, 1), (unique, 0x2200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x663de4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x663de4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000062, 4) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x663de4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | return | 0x663de8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663d94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x663d94 | if ((unique, 0x2400, 1)) goto (ram, 0x663de8, 1) |  | (ram, 0x663de8, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x663d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x663d98 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x663d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x663d9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x663d9c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x663d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x663d9c | (unique, 0x10000036, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x663d9c | (unique, 0x1000005e, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000005e, 4) | (register, 0x4018, 4) | inferred |
| 10 | 0x663d9c | (unique, 0x10000066, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000066, 4) | (register, 0x4020, 4) | inferred |
| 11 | 0x663da0 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x663da0 | (register, 0x4008, 8) = phi((unique, 0x10000036, 8), (unique, 0x1000003e, 8)) | (register, 0x4008, 8) | (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | inferred |
| 13 | 0x663da0 | (register, 0x4018, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4)) | (register, 0x4018, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | inferred |
| 14 | 0x663da0 | (register, 0x4020, 4) = phi((unique, 0x10000066, 4), (unique, 0x1000006a, 4)) | (register, 0x4020, 4) | (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | inferred |
| 15 | 0x663da4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x663da8 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 17 | 0x663dac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x663dac | if ((unique, 0x31500, 1)) goto (ram, 0x663dd4, 1) |  | (ram, 0x663dd4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x663db0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 20 | 0x663db4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x663dbc | (unique, 0xab00, 8) = int_zext((register, 0x4018, 4)) | (unique, 0xab00, 8) | (register, 0x4018, 4) | inferred |
| 22 | 0x663dbc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x663dbc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 24 | 0x663dbc | (unique, 0x10000046, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000046, 8) | (register, 0x4068, 8) | inferred |
| 25 | 0x663dbc | (unique, 0x10000056, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x663dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 27 | 0x663dc0 | (register, 0x4068, 8) = phi((unique, 0x10000046, 8), (unique, 0x1000004e, 8)) | (register, 0x4068, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | inferred |
| 28 | 0x663dc0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x663dc0 | (register, 0x4078, 8) = phi((unique, 0x10000056, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x10000056, 8), (register, 0x4078, 8) | inferred |
| 30 | 0x663dc4 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 31 | 0x663dc8 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 32 | 0x663dcc | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x663dcc | *((register, 0x4068, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1) | exact |
| 34 | 0x663dd0 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 35 | 0x663dd0 | if ((unique, 0x31400, 1)) goto (ram, 0x663dc0, 1) |  | (ram, 0x663dc0, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x663dd0 | (unique, 0x1000004e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000004e, 8) | (register, 0x4068, 8) | inferred |
| 37 | 0x663de4 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 38 | 0x663de4 | if ((unique, 0x2200, 1)) goto (ram, 0x663da0, 1) |  | (ram, 0x663da0, 1), (unique, 0x2200, 1) | inferred |
| 39 | 0x663de4 | (unique, 0x1000003e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x663de4 | (unique, 0x10000062, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000062, 4) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x663de4 | (unique, 0x1000006a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x78c00, 4) | inferred |
| 42 | 0x663de8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x663d90\n0x663d94"]
    BB1["Block 1\n0x663d98\n0x663d9c"]
    BB2["Block 2\n0x663da0\n0x663dac"]
    BB3["Block 3\n0x663db0\n0x663dbc"]
    BB4["Block 4\n0x663dc0\n0x663dd0"]
    BB5["Block 5\n0x663dd4\n0x663de4"]
    BB6["Block 6\n0x663de8\n0x663de8"]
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
| 0 | 0x663d90 | 0x663d94 | 0 | 2 |
| 1 | 0x663d98 | 0x663d9c | 1 | 1 |
| 2 | 0x663da0 | 0x663dac | 2 | 2 |
| 3 | 0x663db0 | 0x663dbc | 1 | 1 |
| 4 | 0x663dc0 | 0x663dd0 | 2 | 2 |
| 5 | 0x663dd4 | 0x663de4 | 2 | 2 |
| 6 | 0x663de8 | 0x663de8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x663d90\n0x663d97"]
    BB1["Block 1\n0x663d98\n0x663d9f"]
    BB2["Block 2\n0x663da0\n0x663daf"]
    BB3["Block 3\n0x663db0\n0x663dbf"]
    BB4["Block 4\n0x663dc0\n0x663dd3"]
    BB5["Block 5\n0x663dd4\n0x663de7"]
    BB6["Block 6\n0x663de8\n0x663deb"]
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
| 0 | 0x663d90 | 0x663d97 | 2 |
| 1 | 0x663d98 | 0x663d9f | 2 |
| 2 | 0x663da0 | 0x663daf | 4 |
| 3 | 0x663db0 | 0x663dbf | 4 |
| 4 | 0x663dc0 | 0x663dd3 | 5 |
| 5 | 0x663dd4 | 0x663de7 | 5 |
| 6 | 0x663de8 | 0x663deb | 1 |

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
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | output_row | typedef JDIMENSION uint |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | num_rows | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b810` | — | — | INDIRECTION | No | Yes |
| `0x8dd050` | — | — | DATA | No | Yes |
| `0x663d40` | jinit_color_converter | — | DATA | No | No |
