# Function: `RwBBoxAddPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b3b0` |
| **Signature** | `RwBBox * RwBBoxAddPoint(RwBBox * boundBox, RwV3d * vertex)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x36b3b0` .. `0x36b42b` |

## Function Metadata

**Comment:**

babbox.cpp:193
DWARF DIE: c77f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b3b0
 * Signature: RwBBox * RwBBoxAddPoint(RwBBox * boundBox, RwV3d * vertex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwBBox * | RwBBox
 * TYPE: RwV3d * | RwV3d
 */

/* babbox.cpp:193
   DWARF DIE: c77f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBBox * RwBBoxAddPoint(RwBBox *boundBox,RwV3d *vertex)

{
  if (vertex->x < (boundBox->inf).x) {
    (boundBox->inf).x = vertex->x;
  }
  if (vertex->y < (boundBox->inf).y) {
    (boundBox->inf).y = vertex->y;
  }
  if (vertex->z < (boundBox->inf).z) {
    (boundBox->inf).z = vertex->z;
  }
  if ((boundBox->sup).x < vertex->x) {
    (boundBox->sup).x = vertex->x;
  }
  if ((boundBox->sup).y < vertex->y) {
    (boundBox->sup).y = vertex->y;
  }
  if ((boundBox->sup).z < vertex->z) {
    (boundBox->sup).z = vertex->z;
  }
  return boundBox;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b3b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 1 | `0x36b3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b3b0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36b3b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 4 | `0x36b3b4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36b3bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 6 | `0x36b3bc` | **CBRANCH** | `` | `(ram, 0x36b3c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36b3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x36b3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36b3c0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36b3c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36b3c4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36b3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x36b3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36b3d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 16 | `0x36b3d0` | **CBRANCH** | `` | `(ram, 0x36b3d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x36b3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x36b3d4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36b3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b3d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x36b3d8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36b3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36b3dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x36b3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36b3e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 26 | `0x36b3e4` | **CBRANCH** | `` | `(ram, 0x36b3ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x36b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x36b3e8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36b3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36b3ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 31 | `0x36b3ec` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36b3ec` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36b3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 34 | `0x36b3f0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x36b3f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 36 | `0x36b3f8` | **CBRANCH** | `` | `(ram, 0x36b400, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x36b3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x36b3fc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36b3fc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36b400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x36b400` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36b400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36b404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x36b404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36b408` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 46 | `0x36b40c` | **CBRANCH** | `` | `(ram, 0x36b414, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x36b410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x36b410` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36b410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36b414` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x36b414` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36b414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36b418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x36b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36b41c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x36b420` | **CBRANCH** | `` | `(ram, 0x36b428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x36b424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x36b424` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36b424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36b428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boundBox | (register, 0x4000, 8) | ? | — | 172 | 289 | 117 |
| vertex | (register, 0x4008, 8) | ? | — | 265 | 288 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundBox | RwBBox * | 1 |
| vertex | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| boundBox | RwBBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 19

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b3b0 | — |
| block_1 | BlockNode | B1 | 0x36b3c0 | — |
| block_2 | BlockNode | B2 | 0x36b3c4 | — |
| block_3 | BlockNode | B3 | 0x36b3d4 | — |
| block_4 | BlockNode | B4 | 0x36b3d8 | — |
| block_5 | BlockNode | B5 | 0x36b3e8 | — |
| block_6 | BlockNode | B6 | 0x36b3ec | — |
| block_7 | BlockNode | B7 | 0x36b3fc | — |
| block_8 | BlockNode | B8 | 0x36b400 | — |
| block_9 | BlockNode | B9 | 0x36b410 | — |
| block_10 | BlockNode | B10 | 0x36b414 | — |
| block_11 | BlockNode | B11 | 0x36b424 | — |
| block_12 | BlockNode | B12 | 0x36b428 | — |
| stmt_0 | StmtNode | load | 0x36b3b0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b3b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b3b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36b3b4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b3b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b3bc | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36b3bc | 6 |
| expr_13 | ExprNode | None (ram, 0x36b3c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | store | 0x36b3c0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36b3c0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36b3c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36b3c4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b3c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36b3c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36b3c8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b3c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36b3d0 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x36b3d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x36b3d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | store | 0x36b3d4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b3d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b3d4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x36b3d8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36b3d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36b3d8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x36b3dc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36b3dc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b3e4 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x36b3e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x36b3ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | store | 0x36b3e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b3e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b3e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x36b3ec | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36b3ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36b3ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x36b3f0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36b3f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b3f4 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x36b3f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x36b400, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | store | 0x36b3fc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36b3fc | 38 |
| expr_77 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36b3fc | 39 |
| expr_79 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x36b400 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b400 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36b400 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x36b404 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b404 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36b408 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x36b40c | 46 |
| expr_93 | ExprNode | None (ram, 0x36b414, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | store | 0x36b410 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36b410 | 48 |
| expr_97 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36b410 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x36b414 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36b414 | 51 |
| expr_103 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36b414 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x36b418 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36b418 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36b41c | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x36b420 | 56 |
| expr_113 | ExprNode | None (ram, 0x36b428, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | store | 0x36b424 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36b424 | 58 |
| expr_117 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36b424 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | return | 0x36b428 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b3b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 1 | 0x36b3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x36b3b0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36b3b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 4 | 0x36b3b4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36b3bc | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x36b3bc | if ((unique, 0x2b00, 1)) goto (ram, 0x36b3c4, 1) |  | (ram, 0x36b3c4, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x36b3c0 | *((unique, 0x10000053, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x5000, 4) | exact |
| 8 | 0x36b3c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x36b3c0 | (unique, 0x10000053, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x36b3c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36b3c4 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x36b3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 13 | 0x36b3c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x36b3c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 15 | 0x36b3d0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x36b3d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b3d8, 1) |  | (ram, 0x36b3d8, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x36b3d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x36b3d4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 19 | 0x36b3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 20 | 0x36b3d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x36b3d8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x36b3d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 23 | 0x36b3dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x36b3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 25 | 0x36b3e4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x36b3e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b3ec, 1) |  | (ram, 0x36b3ec, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x36b3e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 28 | 0x36b3e8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x36b3e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 30 | 0x36b3ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 31 | 0x36b3ec | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x36b3ec | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 33 | 0x36b3f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 34 | 0x36b3f0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x36b3f4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x36b3f8 | if ((register, 0x100, 1)) goto (ram, 0x36b400, 1) |  | (ram, 0x36b400, 1), (register, 0x100, 1) | inferred |
| 37 | 0x36b3fc | *((unique, 0x1000013b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5000, 4) | exact |
| 38 | 0x36b3fc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36b3fc | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 40 | 0x36b400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x36b400 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x36b400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 43 | 0x36b404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x36b404 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 45 | 0x36b408 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x36b40c | if ((register, 0x100, 1)) goto (ram, 0x36b414, 1) |  | (ram, 0x36b414, 1), (register, 0x100, 1) | inferred |
| 47 | 0x36b410 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 48 | 0x36b410 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x36b410 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 50 | 0x36b414 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x36b414 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x36b414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 53 | 0x36b418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x36b418 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 55 | 0x36b41c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x36b420 | if ((register, 0x100, 1)) goto (ram, 0x36b428, 1) |  | (ram, 0x36b428, 1), (register, 0x100, 1) | inferred |
| 57 | 0x36b424 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x36b424 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x36b424 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 60 | 0x36b428 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36b3b0\n0x36b3bc"]
    BB1["Block 1\n0x36b3c0\n0x36b3c0"]
    BB2["Block 2\n0x36b3c4\n0x36b3d0"]
    BB3["Block 3\n0x36b3d4\n0x36b3d4"]
    BB4["Block 4\n0x36b3d8\n0x36b3e4"]
    BB5["Block 5\n0x36b3e8\n0x36b3e8"]
    BB6["Block 6\n0x36b3ec\n0x36b3f8"]
    BB7["Block 7\n0x36b3fc\n0x36b3fc"]
    BB8["Block 8\n0x36b400\n0x36b40c"]
    BB9["Block 9\n0x36b410\n0x36b410"]
    BB10["Block 10\n0x36b414\n0x36b420"]
    BB11["Block 11\n0x36b424\n0x36b424"]
    BB12["Block 12\n0x36b428\n0x36b428"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b3b0 | 0x36b3bc | 0 | 2 |
| 1 | 0x36b3c0 | 0x36b3c0 | 1 | 1 |
| 2 | 0x36b3c4 | 0x36b3d0 | 2 | 2 |
| 3 | 0x36b3d4 | 0x36b3d4 | 1 | 1 |
| 4 | 0x36b3d8 | 0x36b3e4 | 2 | 2 |
| 5 | 0x36b3e8 | 0x36b3e8 | 1 | 1 |
| 6 | 0x36b3ec | 0x36b3f8 | 2 | 2 |
| 7 | 0x36b3fc | 0x36b3fc | 1 | 1 |
| 8 | 0x36b400 | 0x36b40c | 2 | 2 |
| 9 | 0x36b410 | 0x36b410 | 1 | 1 |
| 10 | 0x36b414 | 0x36b420 | 2 | 2 |
| 11 | 0x36b424 | 0x36b424 | 1 | 1 |
| 12 | 0x36b428 | 0x36b428 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36b3b0\n0x36b3bf"]
    BB1["Block 1\n0x36b3c0\n0x36b3c3"]
    BB2["Block 2\n0x36b3c4\n0x36b3d3"]
    BB3["Block 3\n0x36b3d4\n0x36b3d7"]
    BB4["Block 4\n0x36b3d8\n0x36b3e7"]
    BB5["Block 5\n0x36b3e8\n0x36b3eb"]
    BB6["Block 6\n0x36b3ec\n0x36b3fb"]
    BB7["Block 7\n0x36b3fc\n0x36b3ff"]
    BB8["Block 8\n0x36b400\n0x36b40f"]
    BB9["Block 9\n0x36b410\n0x36b413"]
    BB10["Block 10\n0x36b414\n0x36b423"]
    BB11["Block 11\n0x36b424\n0x36b427"]
    BB12["Block 12\n0x36b428\n0x36b42b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b3b0 | 0x36b3bf | 4 |
| 1 | 0x36b3c0 | 0x36b3c3 | 1 |
| 2 | 0x36b3c4 | 0x36b3d3 | 4 |
| 3 | 0x36b3d4 | 0x36b3d7 | 1 |
| 4 | 0x36b3d8 | 0x36b3e7 | 4 |
| 5 | 0x36b3e8 | 0x36b3eb | 1 |
| 6 | 0x36b3ec | 0x36b3fb | 4 |
| 7 | 0x36b3fc | 0x36b3ff | 1 |
| 8 | 0x36b400 | 0x36b40f | 4 |
| 9 | 0x36b410 | 0x36b413 | 1 |
| 10 | 0x36b414 | 0x36b423 | 4 |
| 11 | 0x36b424 | 0x36b427 | 1 |
| 12 | 0x36b428 | 0x36b42b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundBox | RwBBox * |
| parameter | vertex | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxAddPoint["RwBBoxAddPoint"]
    RwBBoxAddPoint_caller["RwBBoxAddPoint"]
    RwBBoxAddPoint_caller --> RwBBoxAddPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwBBoxAddPoint` | `—` | `0x31b160` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e960` | — | — | DATA | No | Yes |
| `0x31b16c` | RwBBoxAddPoint | — | COMPUTED_CALL | Yes | Yes |
| `0x868708` | — | — | INDIRECTION | No | Yes |
| `0x88e6a8` | — | — | DATA | No | Yes |
