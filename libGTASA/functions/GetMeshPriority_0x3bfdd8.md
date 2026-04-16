# Function: `GetMeshPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bfdd8` |
| **Signature** | `int GetMeshPriority(RpMesh * mesh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3bfdd8` .. `0x3bfe3f` |

## Function Metadata

**Comment:**

bamesh.cpp:644
DWARF DIE: 1bef5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bfdd8
 * Signature: int GetMeshPriority(RpMesh * mesh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMesh * | RpMesh
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: int | int
 */

/* bamesh.cpp:644
   DWARF DIE: 1bef5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GetMeshPriority(RpMesh *mesh)

{
  RwUInt8 RVar1;
  int iVar2;
  RpMaterial *pRVar3;
  
  pRVar3 = mesh->material;
  if (pRVar3 == (RpMaterial *)0x0) {
    return 0;
  }
  if (pRVar3->texture != (RwTexture *)0x0) {
    RVar1 = (pRVar3->color).super_RwRGBA_Base.field_0.field_0.alpha;
    if ((pRVar3->texture->raster->cFormat & 0xf) == 6) {
      iVar2 = 3;
      if (RVar1 == 0xff) {
        iVar2 = 1;
      }
      return iVar2;
    }
    iVar2 = 5;
    if (RVar1 != 0xff) {
      iVar2 = 6;
    }
    return iVar2;
  }
  iVar2 = 2;
  if ((pRVar3->color).super_RwRGBA_Base.field_0.field_0.alpha != 0xff) {
    iVar2 = 4;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bfdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bfdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bfddc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3bfddc` | **CBRANCH** | `` | `(ram, 0x3bfe10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bfde0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 5 | `0x3bfde0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bfde4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3bfde4` | **CBRANCH** | `` | `(ram, 0x3bfe18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3bfde8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 9 | `0x3bfde8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bfdec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3bfdec` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bfdec` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bfdec` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bfdec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bfdec` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bfdf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3bfdf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3bfdf4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 19 | `0x3bfdf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 20 | `0x3bfdfc` | **CBRANCH** | `` | `(ram, 0x3bfe30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bfe00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 22 | `0x3bfe04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x3bfe08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3bfe08` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x3bfe08` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3bfe0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x3bfe0c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 28 | `0x3bfe14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x3bfe14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x3bfe18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3bfe18` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bfe18` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3bfe18` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3bfe18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3bfe18` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bfe20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3bfe28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3bfe28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3bfe28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 40 | `0x3bfe28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 41 | `0x3bfe2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x3bfe2c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x3bfe30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 44 | `0x3bfe38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3bfe38` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 46 | `0x3bfe38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3bfe38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 48 | `0x3bfe3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3bfe3c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mesh | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1 | 143 | 142 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 11 | 56 | 45 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 95 | 99 | 4 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 66 | 95 | 29 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 96 | 100 | 4 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 97 | 98 | 1 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 47 | 97 | 50 |
| iVar2 | (register, 0x4040, 4) | ? | — | 96 | 114 | 18 |
| iVar2 | (register, 0x4040, 4) | ? | — | 95 | 109 | 14 |
| iVar2 | (register, 0x4040, 4) | ? | — | 97 | 124 | 27 |
| iVar2 | (register, 0x4048, 4) | ? | — | 96 | 119 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpMesh * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | 0x3bfe38 | COPY@0x3bfe3c |
| iVar2 | (unique, 0x3b200, 4) | 0x3bfe28 | COPY@0x3bfe2c |
| iVar2 | (unique, 0x3c500, 4) | 0x3bfe08 | COPY@0x3bfe0c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bfdd8 | — |
| block_1 | BlockNode | B1 | 0x3bfe10 | — |
| block_2 | BlockNode | B2 | 0x3bfde0 | — |
| block_3 | BlockNode | B3 | 0x3bfe18 | — |
| block_4 | BlockNode | B4 | 0x3bfe28 | — |
| block_5 | BlockNode | B5 | 0x3bfe28 | — |
| block_6 | BlockNode | B6 | 0x3bfde8 | — |
| block_7 | BlockNode | B7 | 0x3bfe30 | — |
| block_8 | BlockNode | B8 | 0x3bfe38 | — |
| block_9 | BlockNode | B9 | 0x3bfe38 | — |
| block_10 | BlockNode | B10 | 0x3bfe00 | — |
| block_11 | BlockNode | B11 | 0x3bfe08 | — |
| block_12 | BlockNode | B12 | 0x3bfe08 | — |
| stmt_0 | StmtNode | load | 0x3bfdd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bfdd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bfddc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3bfddc | 3 |
| expr_7 | ExprNode | None (ram, 0x3bfe10, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3bfde0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bfde0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bfde4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3bfde4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3bfe18, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3bfde8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bfde8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3bfdec | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bfdec | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bfdec | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bfdec | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bfdec | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bfdec | 15 |
| expr_31 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006d, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3bfdf0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bfdf0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bfdf4 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bfdf8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3bfdfc | 20 |
| expr_41 | ExprNode | None (ram, 0x3bfe30, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bfe00 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bfe04 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3bfe08 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bfe08 | 24 |
| expr_49 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bfe08 | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | return | 0x3bfe0c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bfe0c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x3c500, 4) | — | — |
| stmt_56 | StmtNode | return | 0x3bfe14 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bfe14 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3bfe18 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bfe18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bfe18 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bfe18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bfe18 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a5, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bfe18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000085, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bfe20 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3bfe28 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bfe28 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bfe28 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bfe28 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | return | 0x3bfe2c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bfe2c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bfe30 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x3bfe38 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bfe38 | 45 |
| expr_91 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bfe38 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bfe38 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | return | 0x3bfe3c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bfe3c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bfdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bfdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3bfddc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bfddc | if ((unique, 0x31600, 1)) goto (ram, 0x3bfe10, 1) |  | (ram, 0x3bfe10, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3bfde0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 5 | 0x3bfde0 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bfde4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3bfde4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfe18, 1) |  | (ram, 0x3bfe18, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3bfde8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 9 | 0x3bfde8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3bfdec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3bfdec | (unique, 0x10000025, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3bfdec | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3bfdec | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3bfdec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x3, 8) | inferred |
| 15 | 0x3bfdec | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 8) | (unique, 0x1000006d, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3bfdf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3bfdf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2e, 8) | inferred |
| 18 | 0x3bfdf4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 19 | 0x3bfdf8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 20 | 0x3bfdfc | if ((register, 0x108, 1)) goto (ram, 0x3bfe30, 1) |  | (ram, 0x3bfe30, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3bfe00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 22 | 0x3bfe04 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x3bfe08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3bfe08 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x3bfe08 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 26 | 0x3bfe0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x3bfe0c | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |
| 28 | 0x3bfe14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x3bfe14 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x3bfe18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3bfe18 | (unique, 0x10000035, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3bfe18 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3bfe18 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3bfe18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a5, 8), (const, 0x3, 8) | inferred |
| 35 | 0x3bfe18 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (unique, 0x10000085, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3bfe20 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 37 | 0x3bfe28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3bfe28 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 39 | 0x3bfe28 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 40 | 0x3bfe28 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 41 | 0x3bfe2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x3bfe2c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x3bfe30 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 44 | 0x3bfe38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3bfe38 | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 46 | 0x3bfe38 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 47 | 0x3bfe38 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 48 | 0x3bfe3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3bfe3c | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfdd8\n0x3bfddc"]
    BB1["Block 1\n0x3bfe10\n0x3bfe14"]
    BB2["Block 2\n0x3bfde0\n0x3bfde4"]
    BB3["Block 3\n0x3bfe18\n0x3bfe28"]
    BB4["Block 4\n0x3bfe28\n0x3bfe28"]
    BB5["Block 5\n0x3bfe28\n0x3bfe2c"]
    BB6["Block 6\n0x3bfde8\n0x3bfdfc"]
    BB7["Block 7\n0x3bfe30\n0x3bfe38"]
    BB8["Block 8\n0x3bfe38\n0x3bfe38"]
    BB9["Block 9\n0x3bfe38\n0x3bfe3c"]
    BB10["Block 10\n0x3bfe00\n0x3bfe08"]
    BB11["Block 11\n0x3bfe08\n0x3bfe08"]
    BB12["Block 12\n0x3bfe08\n0x3bfe0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bfdd8 | 0x3bfddc | 0 | 2 |
| 1 | 0x3bfe10 | 0x3bfe14 | 1 | 0 |
| 2 | 0x3bfde0 | 0x3bfde4 | 1 | 2 |
| 3 | 0x3bfe18 | 0x3bfe28 | 1 | 2 |
| 4 | 0x3bfe28 | 0x3bfe28 | 1 | 1 |
| 5 | 0x3bfe28 | 0x3bfe2c | 2 | 0 |
| 6 | 0x3bfde8 | 0x3bfdfc | 1 | 2 |
| 7 | 0x3bfe30 | 0x3bfe38 | 1 | 2 |
| 8 | 0x3bfe38 | 0x3bfe38 | 1 | 1 |
| 9 | 0x3bfe38 | 0x3bfe3c | 2 | 0 |
| 10 | 0x3bfe00 | 0x3bfe08 | 1 | 2 |
| 11 | 0x3bfe08 | 0x3bfe08 | 1 | 1 |
| 12 | 0x3bfe08 | 0x3bfe0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfdd8\n0x3bfddf"]
    BB1["Block 1\n0x3bfde0\n0x3bfde7"]
    BB2["Block 2\n0x3bfde8\n0x3bfdff"]
    BB3["Block 3\n0x3bfe00\n0x3bfe0f"]
    BB4["Block 4\n0x3bfe10\n0x3bfe17"]
    BB5["Block 5\n0x3bfe18\n0x3bfe2f"]
    BB6["Block 6\n0x3bfe30\n0x3bfe3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bfdd8 | 0x3bfddf | 2 |
| 1 | 0x3bfde0 | 0x3bfde7 | 2 |
| 2 | 0x3bfde8 | 0x3bfdff | 6 |
| 3 | 0x3bfe00 | 0x3bfe0f | 4 |
| 4 | 0x3bfe10 | 0x3bfe17 | 2 |
| 5 | 0x3bfe18 | 0x3bfe2f | 6 |
| 6 | 0x3bfe30 | 0x3bfe3f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpMesh * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| `0x86b1a0` | — | — | INDIRECTION | No | Yes |
| `0x8990e8` | — | — | DATA | No | Yes |
