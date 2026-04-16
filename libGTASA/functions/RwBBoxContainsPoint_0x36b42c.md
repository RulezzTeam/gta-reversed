# Function: `RwBBoxContainsPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b42c` |
| **Signature** | `RwBool RwBBoxContainsPoint(RwBBox * boundBox, RwV3d * vertex)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x36b42c` .. `0x36b4ab` |

## Function Metadata

**Comment:**

babbox.cpp:247
DWARF DIE: c782d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b42c
 * Signature: RwBool RwBBoxContainsPoint(RwBBox * boundBox, RwV3d * vertex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwBBox * | RwBBox
 * TYPE: RwV3d * | RwV3d
 */

/* babbox.cpp:247
   DWARF DIE: c782d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwBBoxContainsPoint(RwBBox *boundBox,RwV3d *vertex)

{
  if (vertex->x < (boundBox->inf).x) {
    return 0;
  }
  if (vertex->y < (boundBox->inf).y) {
    return 0;
  }
  if (vertex->z < (boundBox->inf).z) {
    return 0;
  }
  if ((boundBox->sup).x < vertex->x) {
    return 0;
  }
  if ((boundBox->sup).y < vertex->y) {
    return 0;
  }
  return (RwBool)(vertex->z <= (boundBox->sup).z);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b42c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 1 | `0x36b42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b42c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36b430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 4 | `0x36b430` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36b438` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 6 | `0x36b438` | **CBRANCH** | `` | `(ram, 0x36b444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36b440` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x36b440` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x36b444` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x36b444` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36b444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b448` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x36b448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36b450` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 15 | `0x36b450` | **CBRANCH** | `` | `(ram, 0x36b45c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x36b458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x36b458` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x36b45c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x36b45c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36b460` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x36b460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36b468` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 24 | `0x36b468` | **CBRANCH** | `` | `(ram, 0x36b474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x36b470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x36b470` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x36b474` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 28 | `0x36b474` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36b474` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36b478` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x36b47c` | **CBRANCH** | `` | `(ram, 0x36b488, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x36b484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x36b484` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x36b488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x36b488` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36b488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36b48c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 38 | `0x36b490` | **CBRANCH** | `` | `(ram, 0x36b49c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x36b498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x36b498` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x36b49c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x36b49c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36b49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36b4a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x36b4a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x36b4a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boundBox | (register, 0x4000, 8) | ? | — | 257 | 269 | 12 |
| vertex | (register, 0x4008, 8) | ? | — | 259 | 265 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundBox | RwBBox * | 1 |
| vertex | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b42c | — |
| block_1 | BlockNode | B1 | 0x36b43c | — |
| block_2 | BlockNode | B2 | 0x36b444 | — |
| block_3 | BlockNode | B3 | 0x36b454 | — |
| block_4 | BlockNode | B4 | 0x36b45c | — |
| block_5 | BlockNode | B5 | 0x36b46c | — |
| block_6 | BlockNode | B6 | 0x36b474 | — |
| block_7 | BlockNode | B7 | 0x36b488 | — |
| block_8 | BlockNode | B8 | 0x36b49c | — |
| block_9 | BlockNode | B9 | 0x36b494 | — |
| block_10 | BlockNode | B10 | 0x36b480 | — |
| stmt_0 | StmtNode | load | 0x36b42c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b42c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b42c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36b430 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b430 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b438 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36b438 | 6 |
| expr_13 | ExprNode | None (ram, 0x36b444, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | return | 0x36b440 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36b440 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x36b444 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b444 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b444 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x36b448 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36b448 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b450 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x36b450 | 15 |
| expr_31 | ExprNode | None (ram, 0x36b45c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | return | 0x36b458 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36b458 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x36b45c | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b45c | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b45c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36b460 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36b460 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36b468 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x36b468 | 24 |
| expr_49 | ExprNode | None (ram, 0x36b474, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | return | 0x36b470 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36b470 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x36b474 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b474 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b474 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36b478 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x36b47c | 31 |
| expr_63 | ExprNode | None (ram, 0x36b488, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | return | 0x36b484 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36b484 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x36b488 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b488 | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36b488 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36b48c | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x36b490 | 38 |
| expr_77 | ExprNode | None (ram, 0x36b49c, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | return | 0x36b498 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36b498 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x36b49c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36b49c | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b49c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b4a0 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | return | 0x36b4a8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36b4a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b42c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 1 | 0x36b42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x36b42c | (unique, 0x1000003a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36b430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 4 | 0x36b430 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36b438 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x36b438 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b444, 1) |  | (ram, 0x36b444, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x36b440 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x36b440 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x36b444 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x36b444 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x36b444 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 12 | 0x36b448 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x36b448 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 14 | 0x36b450 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x36b450 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b45c, 1) |  | (ram, 0x36b45c, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x36b458 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x36b458 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x36b45c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x36b45c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x36b45c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 21 | 0x36b460 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x36b460 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x36b468 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x36b468 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b474, 1) |  | (ram, 0x36b474, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x36b470 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x36b470 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x36b474 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 28 | 0x36b474 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36b474 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x36b478 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x36b47c | if ((register, 0x100, 1)) goto (ram, 0x36b488, 1) |  | (ram, 0x36b488, 1), (register, 0x100, 1) | inferred |
| 32 | 0x36b484 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x36b484 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x36b488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x36b488 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x36b488 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 37 | 0x36b48c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x36b490 | if ((register, 0x100, 1)) goto (ram, 0x36b49c, 1) |  | (ram, 0x36b49c, 1), (register, 0x100, 1) | inferred |
| 39 | 0x36b498 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x36b498 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x36b49c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x36b49c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36b49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 44 | 0x36b4a0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x36b4a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x36b4a8 | (register, 0x4000, 4) = int_zext((register, 0x100, 1)) | (register, 0x4000, 4) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x36b42c\n0x36b438"]
    BB1["Block 1\n0x36b43c\n0x36b440"]
    BB2["Block 2\n0x36b444\n0x36b450"]
    BB3["Block 3\n0x36b454\n0x36b458"]
    BB4["Block 4\n0x36b45c\n0x36b468"]
    BB5["Block 5\n0x36b46c\n0x36b470"]
    BB6["Block 6\n0x36b474\n0x36b47c"]
    BB7["Block 7\n0x36b488\n0x36b490"]
    BB8["Block 8\n0x36b49c\n0x36b4a8"]
    BB9["Block 9\n0x36b494\n0x36b498"]
    BB10["Block 10\n0x36b480\n0x36b484"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b42c | 0x36b438 | 0 | 2 |
| 1 | 0x36b43c | 0x36b440 | 1 | 0 |
| 2 | 0x36b444 | 0x36b450 | 1 | 2 |
| 3 | 0x36b454 | 0x36b458 | 1 | 0 |
| 4 | 0x36b45c | 0x36b468 | 1 | 2 |
| 5 | 0x36b46c | 0x36b470 | 1 | 0 |
| 6 | 0x36b474 | 0x36b47c | 1 | 2 |
| 7 | 0x36b488 | 0x36b490 | 1 | 2 |
| 8 | 0x36b49c | 0x36b4a8 | 1 | 0 |
| 9 | 0x36b494 | 0x36b498 | 1 | 0 |
| 10 | 0x36b480 | 0x36b484 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x36b42c\n0x36b43b"]
    BB1["Block 1\n0x36b43c\n0x36b443"]
    BB2["Block 2\n0x36b444\n0x36b453"]
    BB3["Block 3\n0x36b454\n0x36b45b"]
    BB4["Block 4\n0x36b45c\n0x36b46b"]
    BB5["Block 5\n0x36b46c\n0x36b473"]
    BB6["Block 6\n0x36b474\n0x36b47f"]
    BB7["Block 7\n0x36b480\n0x36b487"]
    BB8["Block 8\n0x36b488\n0x36b493"]
    BB9["Block 9\n0x36b494\n0x36b49b"]
    BB10["Block 10\n0x36b49c\n0x36b4ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b42c | 0x36b43b | 4 |
| 1 | 0x36b43c | 0x36b443 | 2 |
| 2 | 0x36b444 | 0x36b453 | 4 |
| 3 | 0x36b454 | 0x36b45b | 2 |
| 4 | 0x36b45c | 0x36b46b | 4 |
| 5 | 0x36b46c | 0x36b473 | 2 |
| 6 | 0x36b474 | 0x36b47f | 3 |
| 7 | 0x36b480 | 0x36b487 | 2 |
| 8 | 0x36b488 | 0x36b493 | 3 |
| 9 | 0x36b494 | 0x36b49b | 2 |
| 10 | 0x36b49c | 0x36b4ab | 4 |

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
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundBox | RwBBox * |
| parameter | vertex | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868710` | — | — | INDIRECTION | No | Yes |
| `0x88e6c0` | — | — | DATA | No | Yes |
