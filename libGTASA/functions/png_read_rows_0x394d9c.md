# Function: `png_read_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394d9c` |
| **Signature** | `void png_read_rows(png_structrp png_ptr, png_bytepp row, png_bytepp display_row, png_uint_32 num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x394d9c` .. `0x394e3b` |

## Function Metadata

**Comment:**

pngread.c:645
DWARF DIE: 176523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394d9c
 * Signature: void png_read_rows(png_structrp png_ptr, png_bytepp row, png_bytepp display_row, png_uint_32 num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngread.c:645
   DWARF DIE: 176523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_rows(png_structrp png_ptr,png_bytepp row,png_bytepp display_row,png_uint_32 num_rows)

{
                    /* Unresolved local var: png_bytepp rp@[???]
                       Unresolved local var: png_bytepp dp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
  if (png_ptr != (png_structrp)0x0) {
    if ((row == (png_bytepp)0x0) || (display_row == (png_bytepp)0x0)) {
      if (row == (png_bytepp)0x0) {
        if (display_row != (png_bytepp)0x0) {
          for (; num_rows != 0; num_rows = num_rows - 1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_bytep dptr@[???] */
            png_read_row(png_ptr,(png_bytep)0x0,*display_row);
            display_row = display_row + 1;
          }
        }
      }
      else {
        for (; num_rows != 0; num_rows = num_rows - 1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_bytep rptr@[???] */
          png_read_row(png_ptr,*row,(png_bytep)0x0);
          row = row + 1;
        }
      }
    }
    else {
      for (; num_rows != 0; num_rows = num_rows - 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep rptr@[???]
                       Unresolved local var: png_bytep dptr@[???] */
        png_read_row(png_ptr,*row,*display_row);
        row = row + 1;
        display_row = display_row + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394dbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x394dbc` | **CBRANCH** | `` | `(ram, 0x394e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394dc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x394dc0` | **CBRANCH** | `` | `(ram, 0x394de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x394dc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x394dc4` | **CBRANCH** | `` | `(ram, 0x394de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x394dc8` | **INT_NOTEQUAL** | `(unique, 0x10000066, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x394dc8` | **CBRANCH** | `` | `(ram, 0x394e2c, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 8 | `0x394dc8` | **MULTIEQUAL** | `(unique, 0x10000067, 8)` | `(unique, 0x1000008b, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x394dc8` | **MULTIEQUAL** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000093, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x394dc8` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x394dcc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 12 | `0x394dcc` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x394dd0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 14 | `0x394dd0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x394dd8` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 16 | `0x394ddc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x394de0` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 18 | `0x394de0` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 19 | `0x394de8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x394de8` | **CBRANCH** | `` | `(ram, 0x394e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x394dec` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x394dec` | **CBRANCH** | `` | `(ram, 0x394e2c, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 23 | `0x394dec` | **MULTIEQUAL** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000083, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x394dec` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x394df0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 26 | `0x394df0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x394dfc` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 28 | `0x394e00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000062, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x394e04` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 30 | `0x394e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x394e0c` | **CBRANCH** | `` | `(ram, 0x394e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x394e10` | **INT_NOTEQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x394e10` | **CBRANCH** | `` | `(ram, 0x394e2c, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 34 | `0x394e10` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000007b, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x394e10` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x394e14` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 37 | `0x394e14` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x394e20` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 39 | `0x394e24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000035, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x394e28` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x394e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 29 | 98 | 69 |
| row | (unique, 0x1000005a, 8) | ? | — | 78 | 280 | 202 |
| row | (unique, 0x10000067, 8) | ? | — | 39 | 283 | 244 |
| row | (unique, 0x10000083, 8) | ? | — | 280 | 287 | 7 |
| row | (unique, 0x1000008b, 8) | ? | — | 283 | 288 | 5 |
| row | (register, 0x4008, 8) | ? | — | 31 | 283 | 252 |
| display_row | (unique, 0x1000002d, 8) | ? | — | 94 | 278 | 184 |
| display_row | (unique, 0x1000006f, 8) | ? | — | 42 | 284 | 242 |
| display_row | (unique, 0x1000007b, 8) | ? | — | 273 | 286 | 13 |
| display_row | (unique, 0x10000093, 8) | ? | — | 284 | 289 | 5 |
| display_row | (register, 0x4010, 8) | ? | — | 33 | 284 | 251 |
| num_rows | (unique, 0x78c00, 4) | ? | — | 46 | 285 | 239 |
| num_rows | (unique, 0x78c00, 4) | ? | — | 83 | 281 | 198 |
| num_rows | (unique, 0x78c00, 4) | ? | — | 99 | 274 | 175 |
| num_rows | (unique, 0x10000035, 4) | ? | — | 90 | 274 | 184 |
| num_rows | (unique, 0x10000062, 4) | ? | — | 74 | 281 | 207 |
| num_rows | (unique, 0x10000077, 4) | ? | — | 35 | 285 | 250 |
| num_rows | (register, 0x4018, 4) | ? | — | 274 | 285 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row | typedef png_bytepp png_byte * * | 5 |
| display_row | typedef png_bytepp png_byte * * | 5 |
| num_rows | typedef png_uint_32 dword | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| row | (unique, 0x1000005a, 8) | 0x394dec | PTRADD@0x394df0, LOAD@0x394df0 |
| row | (unique, 0x10000067, 8) | 0x394dc8 | PTRADD@0x394dcc, LOAD@0x394dcc |
| display_row | (unique, 0x1000002d, 8) | 0x394e10 | PTRADD@0x394e14, LOAD@0x394e14 |
| display_row | (unique, 0x1000006f, 8) | 0x394dc8 | PTRADD@0x394dd0, LOAD@0x394dd0 |
| num_rows | (unique, 0x10000035, 4) | 0x394e10 | INT_NOTEQUAL@0x394e10, INT_SUB@0x394e24 |
| num_rows | (unique, 0x10000062, 4) | 0x394dec | INT_NOTEQUAL@0x394dec, INT_SUB@0x394e00 |
| num_rows | (unique, 0x10000077, 4) | 0x394dc8 | INT_NOTEQUAL@0x394dc8, INT_SUB@0x394ddc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394d9c | — |
| block_1 | BlockNode | B1 | 0x394dc0 | — |
| block_2 | BlockNode | B2 | 0x394dc4 | — |
| block_3 | BlockNode | B3 | 0x394de8 | — |
| block_4 | BlockNode | B4 | 0x394e0c | — |
| block_5 | BlockNode | B5 | 0x394e10 | — |
| block_6 | BlockNode | B6 | 0x394e14 | — |
| block_7 | BlockNode | B7 | 0x394dec | — |
| block_8 | BlockNode | B8 | 0x394df0 | — |
| block_9 | BlockNode | B9 | 0x394dc8 | — |
| block_10 | BlockNode | B10 | 0x394dcc | — |
| block_11 | BlockNode | B11 | 0x394e2c | — |
| stmt_0 | StmtNode | assignment | 0x394dbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394dbc | 1 |
| expr_3 | ExprNode | None (ram, 0x394e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x394dc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x394dc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x394de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x394dc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x394dc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x394de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x394dc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000077, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x394dc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x394e2c, 1), (unique, 0x10000066, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x394dc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000008b, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x394dc8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000093, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x394dc8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000077, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | load | 0x394dcc | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x394dcc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x394dd0 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x394dd0 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x394dd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_32 | StmtNode | assignment | 0x394ddc | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000077, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x394de0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x394de0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x394de8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x394de8 | 20 |
| expr_41 | ExprNode | None (ram, 0x394e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x394dec | 21 |
| expr_43 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000062, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x394dec | 22 |
| expr_45 | ExprNode | None (ram, 0x394e2c, 1), (unique, 0x10000059, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x394dec | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000083, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x394dec | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | load | 0x394df0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x394df0 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x394dfc | 27 |
| expr_55 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_56 | StmtNode | assignment | 0x394e00 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000062, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x394e04 | 29 |
| expr_59 | ExprNode | (unique, 0x10000083, 8) (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x394e0c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x394e0c | 31 |
| expr_63 | ExprNode | None (ram, 0x394e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x394e10 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x10000035, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x394e10 | 33 |
| expr_67 | ExprNode | None (ram, 0x394e2c, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x394e10 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000007b, 8), (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x394e10 | 35 |
| expr_71 | ExprNode | (unique, 0x10000035, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | load | 0x394e14 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x394e14 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x394e20 | 38 |
| expr_77 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x394e24 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000035, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x394e28 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x394e38 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394dbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394dbc | if ((unique, 0x31600, 1)) goto (ram, 0x394e2c, 1) |  | (ram, 0x394e2c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394dc0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x394dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x394de8, 1) |  | (ram, 0x394de8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x394dc4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x394dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x394de8, 1) |  | (ram, 0x394de8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x394dc8 | (unique, 0x10000066, 1) = int_notequal((unique, 0x10000077, 4), (const, 0x0, 4)) | (unique, 0x10000066, 1) | (unique, 0x10000077, 4), (const, 0x0, 4) | inferred |
| 7 | 0x394dc8 | if ((unique, 0x10000066, 1)) goto (ram, 0x394e2c, 1) |  | (ram, 0x394e2c, 1), (unique, 0x10000066, 1) | inferred |
| 8 | 0x394dc8 | (unique, 0x10000067, 8) = phi((unique, 0x1000008b, 8), (register, 0x4008, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000008b, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x394dc8 | (unique, 0x1000006f, 8) = phi((unique, 0x10000093, 8), (register, 0x4010, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000093, 8), (register, 0x4010, 8) | inferred |
| 10 | 0x394dc8 | (unique, 0x10000077, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (unique, 0x10000077, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x394dcc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 12 | 0x394dcc | (register, 0x40b0, 8) = ptradd((unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x394dd0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 14 | 0x394dd0 | (register, 0x40a8, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x394dd8 | (ram, 0x3949b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 16 | 0x394ddc | (unique, 0x78c00, 4) = (unique, 0x10000077, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000077, 4), (const, 0x1, 4) | exact |
| 17 | 0x394de0 | (unique, 0x1000008b, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000008b, 8) | (register, 0x40b0, 8) | inferred |
| 18 | 0x394de0 | (unique, 0x10000093, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000093, 8) | (register, 0x40a8, 8) | inferred |
| 19 | 0x394de8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x394de8 | if ((unique, 0x31600, 1)) goto (ram, 0x394e0c, 1) |  | (ram, 0x394e0c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x394dec | (unique, 0x10000059, 1) = int_notequal((unique, 0x10000062, 4), (const, 0x0, 4)) | (unique, 0x10000059, 1) | (unique, 0x10000062, 4), (const, 0x0, 4) | inferred |
| 22 | 0x394dec | if ((unique, 0x10000059, 1)) goto (ram, 0x394e2c, 1) |  | (ram, 0x394e2c, 1), (unique, 0x10000059, 1) | inferred |
| 23 | 0x394dec | (unique, 0x1000005a, 8) = phi((unique, 0x10000083, 8), (register, 0x4008, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000083, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x394dec | (unique, 0x10000062, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (unique, 0x10000062, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 25 | 0x394df0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 26 | 0x394df0 | (register, 0x40b0, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x394dfc | (ram, 0x3949b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x394e00 | (unique, 0x78c00, 4) = (unique, 0x10000062, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000062, 4), (const, 0x1, 4) | exact |
| 29 | 0x394e04 | (unique, 0x10000083, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000083, 8) | (register, 0x40b0, 8) | inferred |
| 30 | 0x394e0c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x394e0c | if ((unique, 0x31600, 1)) goto (ram, 0x394e2c, 1) |  | (ram, 0x394e2c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x394e10 | (unique, 0x1000002c, 1) = int_notequal((unique, 0x10000035, 4), (const, 0x0, 4)) | (unique, 0x1000002c, 1) | (unique, 0x10000035, 4), (const, 0x0, 4) | inferred |
| 33 | 0x394e10 | if ((unique, 0x1000002c, 1)) goto (ram, 0x394e2c, 1) |  | (ram, 0x394e2c, 1), (unique, 0x1000002c, 1) | inferred |
| 34 | 0x394e10 | (unique, 0x1000002d, 8) = phi((unique, 0x1000007b, 8), (register, 0x4010, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000007b, 8), (register, 0x4010, 8) | inferred |
| 35 | 0x394e10 | (unique, 0x10000035, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (unique, 0x10000035, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 36 | 0x394e14 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 37 | 0x394e14 | (register, 0x40a8, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x394e20 | (ram, 0x3949b0, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 39 | 0x394e24 | (unique, 0x78c00, 4) = (unique, 0x10000035, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000035, 4), (const, 0x1, 4) | exact |
| 40 | 0x394e28 | (unique, 0x1000007b, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000007b, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x394e38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x394d9c\n0x394dbc"]
    BB1["Block 1\n0x394dc0\n0x394dc0"]
    BB2["Block 2\n0x394dc4\n0x394dc4"]
    BB3["Block 3\n0x394de8\n0x394de8"]
    BB4["Block 4\n0x394e0c\n0x394e0c"]
    BB5["Block 5\n0x394e10\n0x394e10"]
    BB6["Block 6\n0x394e14\n0x394e28"]
    BB7["Block 7\n0x394dec\n0x394dec"]
    BB8["Block 8\n0x394df0\n0x394e04"]
    BB9["Block 9\n0x394dc8\n0x394dc8"]
    BB10["Block 10\n0x394dcc\n0x394de0"]
    BB11["Block 11\n0x394e2c\n0x394e38"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394d9c | 0x394dbc | 0 | 2 |
| 1 | 0x394dc0 | 0x394dc0 | 1 | 2 |
| 2 | 0x394dc4 | 0x394dc4 | 1 | 2 |
| 3 | 0x394de8 | 0x394de8 | 2 | 2 |
| 4 | 0x394e0c | 0x394e0c | 1 | 2 |
| 5 | 0x394e10 | 0x394e10 | 2 | 2 |
| 6 | 0x394e14 | 0x394e28 | 1 | 1 |
| 7 | 0x394dec | 0x394dec | 2 | 2 |
| 8 | 0x394df0 | 0x394e04 | 1 | 1 |
| 9 | 0x394dc8 | 0x394dc8 | 2 | 2 |
| 10 | 0x394dcc | 0x394de0 | 1 | 1 |
| 11 | 0x394e2c | 0x394e38 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x394d9c\n0x394dbf"]
    BB1["Block 1\n0x394dc0\n0x394dc3"]
    BB2["Block 2\n0x394dc4\n0x394dc7"]
    BB3["Block 3\n0x394dc8\n0x394dcb"]
    BB4["Block 4\n0x394dcc\n0x394de3"]
    BB5["Block 5\n0x394de4\n0x394de7"]
    BB6["Block 6\n0x394de8\n0x394deb"]
    BB7["Block 7\n0x394dec\n0x394def"]
    BB8["Block 8\n0x394df0\n0x394e07"]
    BB9["Block 9\n0x394e08\n0x394e0b"]
    BB10["Block 10\n0x394e0c\n0x394e0f"]
    BB11["Block 11\n0x394e10\n0x394e13"]
    BB12["Block 12\n0x394e14\n0x394e2b"]
    BB13["Block 13\n0x394e2c\n0x394e3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394d9c | 0x394dbf | 9 |
| 1 | 0x394dc0 | 0x394dc3 | 1 |
| 2 | 0x394dc4 | 0x394dc7 | 1 |
| 3 | 0x394dc8 | 0x394dcb | 1 |
| 4 | 0x394dcc | 0x394de3 | 6 |
| 5 | 0x394de4 | 0x394de7 | 1 |
| 6 | 0x394de8 | 0x394deb | 1 |
| 7 | 0x394dec | 0x394def | 1 |
| 8 | 0x394df0 | 0x394e07 | 6 |
| 9 | 0x394e08 | 0x394e0b | 1 |
| 10 | 0x394e0c | 0x394e0f | 1 |
| 11 | 0x394e10 | 0x394e13 | 1 |
| 12 | 0x394e14 | 0x394e2b | 6 |
| 13 | 0x394e2c | 0x394e3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row | typedef png_bytepp png_byte * * |
| parameter | display_row | typedef png_bytepp png_byte * * |
| parameter | num_rows | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3949b0, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_rows["png_read_rows"]
    png_read_row_callee["png_read_row"]
    png_read_rows -->|"call"| png_read_row_callee
    png_read_row_callee["png_read_row"]
    png_read_rows -->|"call"| png_read_row_callee
    png_read_row_callee["png_read_row"]
    png_read_rows -->|"call"| png_read_row_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` | `0x394dd8` | No | No |  |
| `png_read_row` | `—` | `0x3949b0` | `0x394dfc` | No | No |  |
| `png_read_row` | `—` | `0x3949b0` | `0x394e20` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a160` | — | — | INDIRECTION | No | Yes |
| `0x894db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_read_rows | — | WRITE | Yes | Yes |
