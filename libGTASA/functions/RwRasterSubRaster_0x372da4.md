# Function: `RwRasterSubRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372da4` |
| **Signature** | `RwRaster * RwRasterSubRaster(RwRaster * subRaster, RwRaster * raster, RwRect * rect)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x372da4` .. `0x372e33` |

## Function Metadata

**Comment:**

baraster.cpp:1099
DWARF DIE: e9c86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372da4
 * Signature: RwRaster * RwRasterSubRaster(RwRaster * subRaster, RwRaster * raster, RwRect * rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwRect * | RwRect
 * TYPE: int | int
 */

/* baraster.cpp:1099
   DWARF DIE: e9c86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterSubRaster(RwRaster *subRaster,RwRaster *raster,RwRect *rect)

{
  int iVar1;
  
  if ((char)subRaster->cFlags < '\0') {
    subRaster->width = rect->w;
    subRaster->height = rect->h;
    subRaster->nOffsetX = (short)rect->x + raster->nOffsetX;
    subRaster->nOffsetY = (short)rect->y + raster->nOffsetY;
    iVar1 = (**(code **)((long)RwEngineInstance + 0xe0))(subRaster,raster,0);
    if (iVar1 != 0) {
      subRaster->parent = raster->parent;
      return subRaster;
    }
  }
  return (RwRaster *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372db4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x372db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x372dbc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 3 | `0x372dbc` | **CBRANCH** | `` | `(ram, 0x372dc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x372dbc` | **CAST** | `(unique, 0x1000007e, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 5 | `0x372dc0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x372dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x372dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x372dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x372dd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x372dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x372dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x372dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x372ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x372ddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x372ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x372de0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x372de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x372de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 19 | `0x372de4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x372de8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000000d, 2), (unique, 0x4a500, 2)` | Integer addition |
| 21 | `0x372dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x372dec` | **SUBPIECE** | `(unique, 0x1000000d, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x372dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x372dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x372df0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x372df0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x372df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x372df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x372dfc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000011, 2), (unique, 0x4a500, 2)` | Integer addition |
| 30 | `0x372e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 31 | `0x372e00` | **SUBPIECE** | `(unique, 0x10000011, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x372e00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x372e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x372e10` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0xe0, 8)` | Integer addition |
| 35 | `0x372e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x372e10` | **CAST** | `(unique, 0x1000007f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x372e10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 38 | `0x372e14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 39 | `0x372e14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x372e18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x372e18` | **CBRANCH** | `` | `(ram, 0x372dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x372e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 43 | `0x372e1c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x372e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x372e20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x372e20` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x372e24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 48 | `0x372e28` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x372e28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x372e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x372e30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 52 | `0x372e30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 53 | `0x372e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subRaster | (register, 0x4000, 8) | ? | — | 102 | 237 | 135 |
| raster | (register, 0x4008, 8) | ? | — | 102 | 236 | 134 |
| rect | (register, 0x4010, 8) | ? | — | 226 | 234 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subRaster | RwRaster * | 1 |
| raster | RwRaster * | 1 |
| rect | RwRect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| subRaster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372da4 | — |
| block_1 | BlockNode | B1 | 0x372dc8 | — |
| block_2 | BlockNode | B2 | 0x372e1c | — |
| block_3 | BlockNode | B3 | 0x372dc0 | — |
| stmt_0 | StmtNode | load | 0x372db4 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372db4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372dbc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x372dbc | 3 |
| expr_7 | ExprNode | None (ram, 0x372dc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x372dbc | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x372dc0 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | load | 0x372dc8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372dc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x372dd4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x372dd4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372dd4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x372dd8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372dd8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x372ddc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x372ddc | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x372ddc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x372de0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x372de0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x372de4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372de4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x372de8 | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000000d, 2), (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | store | 0x372dec | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x372dec | 22 |
| expr_45 | ExprNode | (unique, 0x1000000d, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372dec | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x372dec | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x372df0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372df0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x372df4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372df4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x372dfc | 29 |
| expr_59 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000011, 2), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | store | 0x372e00 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x372e00 | 31 |
| expr_63 | ExprNode | (unique, 0x10000011, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x372e00 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x372e00 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x372e10 | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0xe0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x372e10 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x372e10 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x372e10 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8) | — | — |
| stmt_76 | StmtNode | call | 0x372e14 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x372e14 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x372e18 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x372e18 | 41 |
| expr_83 | ExprNode | None (ram, 0x372dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x372e1c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x372e1c | 43 |
| expr_87 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x372e20 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x372e20 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x372e20 | 46 |
| expr_93 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x372e24 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x372e28 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x372e28 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x372e30 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x372e30 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x372e30 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | return | 0x372e30 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372db4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x372db4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 2 | 0x372dbc | (unique, 0x30c00, 1) = int_sless((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 3 | 0x372dbc | if ((unique, 0x30c00, 1)) goto (ram, 0x372dc8, 1) |  | (ram, 0x372dc8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x372dbc | (unique, 0x1000007e, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4ab00, 1) | inferred |
| 5 | 0x372dc0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 6 | 0x372dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x372dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x372dd4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x372dd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 10 | 0x372dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x372dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x372dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 13 | 0x372ddc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x372ddc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x372ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x372de0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x372de0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 18 | 0x372de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 19 | 0x372de4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x372de8 | (unique, 0x74a00, 2) = (unique, 0x1000000d, 2) + (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x1000000d, 2), (unique, 0x4a500, 2) | exact |
| 21 | 0x372dec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x372dec | (unique, 0x1000000d, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000000d, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x372dec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x372dec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x372df0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x372df0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 27 | 0x372df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x372df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 29 | 0x372dfc | (unique, 0x74a00, 2) = (unique, 0x10000011, 2) + (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x10000011, 2), (unique, 0x4a500, 2) | exact |
| 30 | 0x372e00 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 31 | 0x372e00 | (unique, 0x10000011, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000011, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x372e00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x372e00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 34 | 0x372e10 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0xe0, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0xe0, 8) | exact |
| 35 | 0x372e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x372e10 | (unique, 0x1000007f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007f, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x372e10 | (unique, 0xc200, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8) | inferred |
| 38 | 0x372e14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 39 | 0x372e14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 40 | 0x372e18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x372e18 | if ((unique, 0x31500, 1)) goto (ram, 0x372dc0, 1) |  | (ram, 0x372dc0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x372e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 43 | 0x372e1c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x372e20 | *((unique, 0x10000076, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4040, 8) | exact |
| 45 | 0x372e20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 46 | 0x372e20 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x372e24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x372e28 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x372e28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x372e30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x372e30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x372e30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x372e30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372da4\n0x372dbc"]
    BB1["Block 1\n0x372dc8\n0x372e18"]
    BB2["Block 2\n0x372e1c\n0x372e30"]
    BB3["Block 3\n0x372dc0\n0x372e30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372da4 | 0x372dbc | 0 | 2 |
| 1 | 0x372dc8 | 0x372e18 | 1 | 2 |
| 2 | 0x372e1c | 0x372e30 | 1 | 0 |
| 3 | 0x372dc0 | 0x372e30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x372da4\n0x372dbf"]
    BB1["Block 1\n0x372dc0\n0x372dc7"]
    BB2["Block 2\n0x372dc8\n0x372e1b"]
    BB3["Block 3\n0x372e1c\n0x372e23"]
    BB4["Block 4\n0x372e24\n0x372e33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372da4 | 0x372dbf | 7 |
| 1 | 0x372dc0 | 0x372dc7 | 2 |
| 2 | 0x372dc8 | 0x372e1b | 21 |
| 3 | 0x372e1c | 0x372e23 | 2 |
| 4 | 0x372e24 | 0x372e33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subRaster | RwRaster * |
| parameter | raster | RwRaster * |
| parameter | rect | RwRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterSubRaster["RwRasterSubRaster"]
    RwRasterSubRaster_caller["RwRasterSubRaster"]
    RwRasterSubRaster_caller --> RwRasterSubRaster
    None_callee[""]
    RwRasterSubRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterSubRaster` | `—` | `0x331850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372e14` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cd8` | — | — | DATA | No | Yes |
| `0x33185c` | RwRasterSubRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x868cb8` | — | — | INDIRECTION | No | Yes |
| `0x88fd28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterSubRaster | — | WRITE | Yes | Yes |
