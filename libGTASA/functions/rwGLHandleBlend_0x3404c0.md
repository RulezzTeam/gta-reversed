# Function: `_rwGLHandleBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3404c0` |
| **Signature** | `void _rwGLHandleBlend(RwRaster * raster)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3404c0` .. `0x3405b7` |

## Function Metadata

**Comment:**

barstate.cpp:340
DWARF DIE: 1cca9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3404c0
 * Signature: void _rwGLHandleBlend(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: RwRaster * | RwRaster
 */

/* barstate.cpp:340
   DWARF DIE: 1cca9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwGLHandleBlend(RwRaster *raster)

{
  ushort uVar1;
  bool bVar2;
  RwBool RVar3;
  
                    /* Unresolved local var: bool useBlend@[???]
                       Unresolved local var: bool useAT@[???] */
  if ((raster == (RwRaster *)0x0) || (raster->dbEntry == (TextureDatabaseEntry *)0x0)) {
    if ((raster->cFormat & 0xf) != 6) {
      bVar2 = true;
      goto joined_r0x00340550;
    }
    bVar2 = false;
LAB_0034053c:
    if (RenderState.alphaBlendingOn == 0) {
      emu_glDisable(0xbe2);
      RenderState.lastTextureHadAlpha = 0;
      if (bVar2) goto LAB_00340564;
      goto LAB_003405a8;
    }
    RVar3 = 0;
  }
  else {
    uVar1 = *(ushort *)&raster->dbEntry->field_0xc;
    bVar2 = (uVar1 >> 4 & 0xf) != 0;
    if ((uVar1 >> 4 & 0xf) != 2) goto LAB_0034053c;
joined_r0x00340550:
    RVar3 = 1;
    if (RenderState.alphaBlendingOn == 0) {
      emu_glEnable(0xbe2);
      RenderState.lastTextureHadAlpha = 1;
      if (bVar2) goto LAB_00340564;
      goto LAB_003405a8;
    }
  }
  RenderState.lastTextureHadAlpha = RVar3;
  if (bVar2) {
LAB_00340564:
    emu_glEnable(0xbc0);
    return;
  }
LAB_003405a8:
  emu_glDisable(0xbc0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3404cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3404cc` | **CBRANCH** | `` | `(ram, 0x340514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3404d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3404d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3404d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3404d4` | **CBRANCH** | `` | `(ram, 0x340514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3404dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 7 | `0x3404dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3404dc` | **CAST** | `(unique, 0x10000085, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x3404ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x3404ec` | **INT_RIGHT** | `(unique, 0x1000003c, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3404ec` | **INT_AND** | `(unique, 0x10000040, 2)` | `(unique, 0x1000003c, 2), (const, 0xf, 2)` | Bitwise AND |
| 12 | `0x3404f0` | **INT_RIGHT** | `(unique, 0x10000024, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3404f0` | **INT_AND** | `(unique, 0x1000004e, 2)` | `(unique, 0x10000024, 2), (const, 0xf, 2)` | Bitwise AND |
| 14 | `0x340500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004e, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 15 | `0x340504` | **CBRANCH** | `` | `(ram, 0x34053c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34051c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x34051c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x340524` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 19 | `0x340528` | **INT_EQUAL** | `(unique, 0x1000006c, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x340530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 21 | `0x340534` | **CBRANCH** | `` | `(ram, 0x340548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x340538` | **COPY** | `(unique, 0x1000004b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x34053c` | **CBRANCH** | `` | `(ram, 0x340574, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34053c` | **INT_EQUAL** | `(unique, 0x10000043, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x34053c` | **MULTIEQUAL** | `(unique, 0x1000004a, 1)` | `(register, 0x108, 1), (unique, 0x1000004b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x340540` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x340544` | **BRANCH** | `` | `(ram, 0x340554, 1)` | Unconditional jump to target address |
| 28 | `0x340548` | **COPY** | `(unique, 0x10000048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x340550` | **CBRANCH** | `` | `(ram, 0x340590, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 30 | `0x340550` | **COPY** | `(unique, 0x1000006d, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x340550` | **MULTIEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000048, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x340554` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000006d, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x340554` | **MULTIEQUAL** | `(unique, 0x10000046, 1)` | `(unique, 0x10000071, 1), (unique, 0x1000004a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x340560` | **CBRANCH** | `` | `(ram, 0x3405a8, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 35 | `0x340560` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 36 | `0x340564` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x340564` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x340570` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xbc0, 4)` | Direct function call |
| 39 | `0x340570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x340570` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x340570` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 42 | `0x340570` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x340570` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 44 | `0x340578` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbe2, 4)` | Direct function call |
| 45 | `0x340578` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x340578` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x340584` | **COPY** | `(ram, 0x990148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x340588` | **CBRANCH** | `` | `(ram, 0x340564, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 49 | `0x340594` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xbe2, 4)` | Direct function call |
| 50 | `0x340594` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x340594` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3405a0` | **COPY** | `(ram, 0x990148, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x3405a4` | **CBRANCH** | `` | `(ram, 0x340564, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3405a4` | **COPY** | `(unique, 0x10000075, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 55 | `0x3405a4` | **COPY** | `(unique, 0x1000007d, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 56 | `0x3405a8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3405a8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3405b4` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 59 | `0x3405b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x3405b4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3405b4` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 62 | `0x3405b4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3405b4` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x1000006d, 4) | ? | — | 577 | 652 | 75 |
| RVar3 | (register, 0x40a0, 4) | ? | — | 577 | 658 | 81 |
| RVar3 | (register, 0x40a0, 4) | ? | — | 576 | 577 | 1 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 27 | 581 | 554 |
| bVar2 | (unique, 0x10000046, 1) | ? | — | 152 | 636 | 484 |
| bVar2 | (unique, 0x10000048, 1) | ? | — | 638 | 653 | 15 |
| bVar2 | (unique, 0x1000004a, 1) | ? | — | 179 | 640 | 461 |
| bVar2 | (unique, 0x1000004b, 1) | ? | — | 640 | 641 | 1 |
| bVar2 | (unique, 0x10000071, 1) | ? | — | 108 | 653 | 545 |
| bVar2 | (register, 0x108, 1) | ? | — | 45 | 653 | 608 |
| raster | (register, 0x4000, 8) | ? | — | 19 | 648 | 629 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x40a0, 4) | 0x340554 | COPY@0x340560 |
| bVar2 | (unique, 0x10000046, 1) | 0x340554 | CBRANCH@0x340560 |
| bVar2 | (unique, 0x1000004a, 1) | 0x34053c | CBRANCH@0x340588, MULTIEQUAL@0x340554 |
| bVar2 | (unique, 0x10000071, 1) | 0x340550 | CBRANCH@0x3405a4, MULTIEQUAL@0x340554 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3404c0 | — |
| block_1 | BlockNode | B1 | 0x3404d0 | — |
| block_2 | BlockNode | B2 | 0x340514 | — |
| block_3 | BlockNode | B3 | 0x340538 | — |
| block_4 | BlockNode | B4 | 0x340548 | — |
| block_5 | BlockNode | B5 | 0x3404d8 | — |
| block_6 | BlockNode | B6 | 0x340550 | — |
| block_7 | BlockNode | B7 | 0x340590 | — |
| block_8 | BlockNode | B8 | 0x34053c | — |
| block_9 | BlockNode | B9 | 0x340574 | — |
| block_10 | BlockNode | B10 | 0x340540 | — |
| block_11 | BlockNode | B11 | 0x340554 | — |
| block_12 | BlockNode | B12 | 0x340564 | — |
| block_13 | BlockNode | B13 | 0x3405a8 | — |
| stmt_0 | StmtNode | assignment | 0x3404cc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3404cc | 1 |
| expr_3 | ExprNode | None (ram, 0x340514, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3404d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3404d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3404d4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3404d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x340514, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3404dc | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3404dc | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3404dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000085, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3404ec | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x10000040, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x3404ec | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3404ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 2) (unique, 0x1000003c, 2), (const, 0xf, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x3404f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3404f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 2) (unique, 0x10000024, 2), (const, 0xf, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x340500 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x1000004e, 2), (const, 0x2, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x340504 | 15 |
| expr_31 | ExprNode | None (ram, 0x34053c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x34051c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34051c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x340524 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x340528 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 1) (ram, 0x99015c, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x340530 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x340534 | 21 |
| expr_43 | ExprNode | None (ram, 0x340548, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x340538 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x34053c | 23 |
| expr_47 | ExprNode | None (ram, 0x340574, 1), (unique, 0x10000043, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34053c | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 1) (ram, 0x99015c, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34053c | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 1) (register, 0x108, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x340540 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x340544 | 27 |
| expr_55 | ExprNode | None (ram, 0x340554, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x340548 | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x340550 | 29 |
| expr_59 | ExprNode | None (ram, 0x340590, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x340550 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006d, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x340550 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000048, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x340554 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000006d, 4), (register, 0x40a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x340554 | 33 |
| expr_67 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000071, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x340560 | 34 |
| expr_69 | ExprNode | None (ram, 0x3405a8, 1), (unique, 0x10000046, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x340560 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 4) (register, 0x40a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x340564 | 36 |
| expr_73 | ExprNode | (ram, 0x990148, 4) (unique, 0x10000075, 4), (unique, 0x10000079, 4), (ram, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x340564 | 37 |
| expr_75 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_76 | StmtNode | call | 0x340570 | 38 |
| expr_77 | ExprNode | None (ram, 0x331560, 8), (const, 0xbc0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x340570 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x340570 | 40 |
| expr_81 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x340570 | 41 |
| expr_83 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340570 | 42 |
| expr_85 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x340570 | 43 |
| expr_87 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_88 | StmtNode | call | 0x340578 | 44 |
| expr_89 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xbe2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x340578 | 45 |
| expr_91 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xa3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x340578 | 46 |
| expr_93 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xa3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x340584 | 47 |
| expr_95 | ExprNode | (ram, 0x990148, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x340588 | 48 |
| expr_97 | ExprNode | None (ram, 0x340564, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_98 | StmtNode | call | 0x340594 | 49 |
| expr_99 | ExprNode | None (ram, 0x331560, 8), (const, 0xbe2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x340594 | 50 |
| expr_101 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x340594 | 51 |
| expr_103 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3405a0 | 52 |
| expr_105 | ExprNode | (ram, 0x990148, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3405a4 | 53 |
| expr_107 | ExprNode | None (ram, 0x340564, 1), (unique, 0x10000071, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3405a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000075, 4) (ram, 0x990148, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3405a4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007d, 4) (ram, 0x990148, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3405a8 | 56 |
| expr_113 | ExprNode | (ram, 0x990148, 4) (unique, 0x1000007d, 4), (unique, 0x10000079, 4), (ram, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x3405a8 | 57 |
| expr_115 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3405b4 | 58 |
| expr_117 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xbc0, 4) | — | — |
| stmt_118 | StmtNode | return | 0x3405b4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3405b4 | 60 |
| expr_121 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3405b4 | 61 |
| expr_123 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3405b4 | 62 |
| expr_125 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3405b4 | 63 |
| expr_127 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3404cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3404cc | if ((unique, 0x31600, 1)) goto (ram, 0x340514, 1) |  | (ram, 0x340514, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3404d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3404d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3404d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3404d4 | if ((unique, 0x31600, 1)) goto (ram, 0x340514, 1) |  | (ram, 0x340514, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3404dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 7 | 0x3404dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 8 | 0x3404dc | (unique, 0x10000085, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000085, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x3404ec | (register, 0x108, 1) = int_notequal((unique, 0x10000040, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000040, 2), (const, 0x0, 2) | inferred |
| 10 | 0x3404ec | (unique, 0x1000003c, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x1000003c, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 11 | 0x3404ec | (unique, 0x10000040, 2) = int_and((unique, 0x1000003c, 2), (const, 0xf, 2)) | (unique, 0x10000040, 2) | (unique, 0x1000003c, 2), (const, 0xf, 2) | inferred |
| 12 | 0x3404f0 | (unique, 0x10000024, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000024, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 13 | 0x3404f0 | (unique, 0x1000004e, 2) = int_and((unique, 0x10000024, 2), (const, 0xf, 2)) | (unique, 0x1000004e, 2) | (unique, 0x10000024, 2), (const, 0xf, 2) | inferred |
| 14 | 0x340500 | (register, 0x108, 1) = int_notequal((unique, 0x1000004e, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x1000004e, 2), (const, 0x2, 2) | inferred |
| 15 | 0x340504 | if ((register, 0x108, 1)) goto (ram, 0x34053c, 1) |  | (ram, 0x34053c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x34051c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x34051c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 18 | 0x340524 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 19 | 0x340528 | (unique, 0x1000006c, 1) = int_equal((ram, 0x99015c, 4), (const, 0x0, 4)) | (unique, 0x1000006c, 1) | (ram, 0x99015c, 4), (const, 0x0, 4) | inferred |
| 20 | 0x340530 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 21 | 0x340534 | if ((register, 0x108, 1)) goto (ram, 0x340548, 1) |  | (ram, 0x340548, 1), (register, 0x108, 1) | inferred |
| 22 | 0x340538 | (unique, 0x1000004b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004b, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x34053c | if ((unique, 0x10000043, 1)) goto (ram, 0x340574, 1) |  | (ram, 0x340574, 1), (unique, 0x10000043, 1) | inferred |
| 24 | 0x34053c | (unique, 0x10000043, 1) = int_equal((ram, 0x99015c, 4), (const, 0x0, 4)) | (unique, 0x10000043, 1) | (ram, 0x99015c, 4), (const, 0x0, 4) | inferred |
| 25 | 0x34053c | (unique, 0x1000004a, 1) = phi((register, 0x108, 1), (unique, 0x1000004b, 1)) | (unique, 0x1000004a, 1) | (register, 0x108, 1), (unique, 0x1000004b, 1) | inferred |
| 26 | 0x340540 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x340544 | branch((ram, 0x340554, 1)) |  | (ram, 0x340554, 1) | inferred |
| 28 | 0x340548 | (unique, 0x10000048, 1) = copy((const, 0x1, 1)) | (unique, 0x10000048, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x340550 | if ((unique, 0x1000006c, 1)) goto (ram, 0x340590, 1) |  | (ram, 0x340590, 1), (unique, 0x1000006c, 1) | inferred |
| 30 | 0x340550 | (unique, 0x1000006d, 4) = copy((const, 0x1, 4)) | (unique, 0x1000006d, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x340550 | (unique, 0x10000071, 1) = phi((unique, 0x10000048, 1), (register, 0x108, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000048, 1), (register, 0x108, 1) | inferred |
| 32 | 0x340554 | (register, 0x40a0, 4) = phi((unique, 0x1000006d, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x1000006d, 4), (register, 0x40a0, 4) | inferred |
| 33 | 0x340554 | (unique, 0x10000046, 1) = phi((unique, 0x10000071, 1), (unique, 0x1000004a, 1)) | (unique, 0x10000046, 1) | (unique, 0x10000071, 1), (unique, 0x1000004a, 1) | inferred |
| 34 | 0x340560 | if ((unique, 0x10000046, 1)) goto (ram, 0x3405a8, 1) |  | (ram, 0x3405a8, 1), (unique, 0x10000046, 1) | inferred |
| 35 | 0x340560 | (unique, 0x10000079, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000079, 4) | (register, 0x40a0, 4) | inferred |
| 36 | 0x340564 | (ram, 0x990148, 4) = phi((unique, 0x10000075, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (unique, 0x10000075, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4) | inferred |
| 37 | 0x340564 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 38 | 0x340570 | (ram, 0x331560, 8)((const, 0xbc0, 4)) |  | (ram, 0x331560, 8), (const, 0xbc0, 4) | inferred |
| 39 | 0x340570 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x340570 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x8b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x8b, 4) | inferred |
| 41 | 0x340570 | (ram, 0x990148, 4) = copy((ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4) | inferred |
| 42 | 0x340570 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x8b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x340570 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 44 | 0x340578 | (ram, 0x3286d0, 8)((const, 0xbe2, 4)) |  | (ram, 0x3286d0, 8), (const, 0xbe2, 4) | inferred |
| 45 | 0x340578 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xa3, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xa3, 4) | inferred |
| 46 | 0x340578 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xa3, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xa3, 4) | inferred |
| 47 | 0x340584 | (ram, 0x990148, 4) = copy((const, 0x0, 4)) | (ram, 0x990148, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x340588 | if ((unique, 0x1000004a, 1)) goto (ram, 0x340564, 1) |  | (ram, 0x340564, 1), (unique, 0x1000004a, 1) | inferred |
| 49 | 0x340594 | (ram, 0x331560, 8)((const, 0xbe2, 4)) |  | (ram, 0x331560, 8), (const, 0xbe2, 4) | inferred |
| 50 | 0x340594 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x5d, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x5d, 4) | inferred |
| 51 | 0x340594 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x5d, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x3405a0 | (ram, 0x990148, 4) = copy((const, 0x1, 4)) | (ram, 0x990148, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x3405a4 | if ((unique, 0x10000071, 1)) goto (ram, 0x340564, 1) |  | (ram, 0x340564, 1), (unique, 0x10000071, 1) | inferred |
| 54 | 0x3405a4 | (unique, 0x10000075, 4) = copy((ram, 0x990148, 4)) | (unique, 0x10000075, 4) | (ram, 0x990148, 4) | inferred |
| 55 | 0x3405a4 | (unique, 0x1000007d, 4) = copy((ram, 0x990148, 4)) | (unique, 0x1000007d, 4) | (ram, 0x990148, 4) | inferred |
| 56 | 0x3405a8 | (ram, 0x990148, 4) = phi((unique, 0x1000007d, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (unique, 0x1000007d, 4), (unique, 0x10000079, 4), (ram, 0x990148, 4) | inferred |
| 57 | 0x3405a8 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 58 | 0x3405b4 | (ram, 0x3286d0, 8)((const, 0xbc0, 4)) |  | (ram, 0x3286d0, 8), (const, 0xbc0, 4) | inferred |
| 59 | 0x3405b4 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x3405b4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x7b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x7b, 4) | inferred |
| 61 | 0x3405b4 | (ram, 0x990148, 4) = copy((ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4) | inferred |
| 62 | 0x3405b4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x7b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x7b, 4) | inferred |
| 63 | 0x3405b4 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3404c0\n0x3404cc"]
    BB1["Block 1\n0x3404d0\n0x3404d4"]
    BB2["Block 2\n0x340514\n0x340534"]
    BB3["Block 3\n0x340538\n0x340538"]
    BB4["Block 4\n0x340548\n0x340550"]
    BB5["Block 5\n0x3404d8\n0x340504"]
    BB6["Block 6\n0x340550\n0x340550"]
    BB7["Block 7\n0x340590\n0x3405a4"]
    BB8["Block 8\n0x34053c\n0x34053c"]
    BB9["Block 9\n0x340574\n0x340588"]
    BB10["Block 10\n0x340540\n0x340544"]
    BB11["Block 11\n0x340554\n0x340560"]
    BB12["Block 12\n0x340564\n0x340570"]
    BB13["Block 13\n0x3405a8\n0x3405b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3404c0 | 0x3404cc | 0 | 2 |
| 1 | 0x3404d0 | 0x3404d4 | 1 | 2 |
| 2 | 0x340514 | 0x340534 | 2 | 2 |
| 3 | 0x340538 | 0x340538 | 1 | 1 |
| 4 | 0x340548 | 0x340550 | 1 | 1 |
| 5 | 0x3404d8 | 0x340504 | 1 | 2 |
| 6 | 0x340550 | 0x340550 | 2 | 2 |
| 7 | 0x340590 | 0x3405a4 | 1 | 2 |
| 8 | 0x34053c | 0x34053c | 2 | 2 |
| 9 | 0x340574 | 0x340588 | 1 | 2 |
| 10 | 0x340540 | 0x340544 | 1 | 1 |
| 11 | 0x340554 | 0x340560 | 2 | 2 |
| 12 | 0x340564 | 0x340570 | 3 | 0 |
| 13 | 0x3405a8 | 0x3405b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3404c0\n0x3404cf"]
    BB1["Block 1\n0x3404d0\n0x3404d7"]
    BB2["Block 2\n0x3404d8\n0x340507"]
    BB3["Block 3\n0x340508\n0x34050f"]
    BB4["Block 4\n0x340510\n0x340513"]
    BB5["Block 5\n0x340514\n0x340537"]
    BB6["Block 6\n0x340538\n0x34053b"]
    BB7["Block 7\n0x34053c\n0x34053f"]
    BB8["Block 8\n0x340540\n0x340547"]
    BB9["Block 9\n0x340548\n0x340553"]
    BB10["Block 10\n0x340554\n0x340563"]
    BB11["Block 11\n0x340564\n0x340573"]
    BB12["Block 12\n0x340574\n0x34058b"]
    BB13["Block 13\n0x34058c\n0x34058f"]
    BB14["Block 14\n0x340590\n0x3405a7"]
    BB15["Block 15\n0x3405a8\n0x3405b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3404c0 | 0x3404cf | 4 |
| 1 | 0x3404d0 | 0x3404d7 | 2 |
| 2 | 0x3404d8 | 0x340507 | 12 |
| 3 | 0x340508 | 0x34050f | 2 |
| 4 | 0x340510 | 0x340513 | 1 |
| 5 | 0x340514 | 0x340537 | 9 |
| 6 | 0x340538 | 0x34053b | 1 |
| 7 | 0x34053c | 0x34053f | 1 |
| 8 | 0x340540 | 0x340547 | 2 |
| 9 | 0x340548 | 0x340553 | 3 |
| 10 | 0x340554 | 0x340563 | 4 |
| 11 | 0x340564 | 0x340573 | 4 |
| 12 | 0x340574 | 0x34058b | 6 |
| 13 | 0x34058c | 0x34058f | 1 |
| 14 | 0x340590 | 0x3405a7 | 6 |
| 15 | 0x3405a8 | 0x3405b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331560, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwGLHandleBlend["_rwGLHandleBlend"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> _rwGLHandleBlend
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> _rwGLHandleBlend
    emu_glEnable_callee["emu_glEnable"]
    _rwGLHandleBlend -->|"call"| emu_glEnable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwGLHandleBlend -->|"call"| emu_glDisable_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwGLHandleBlend -->|"call"| emu_glEnable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwGLHandleBlend -->|"call"| emu_glDisable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEnable` | `—` | `0x331560` | `0x340570` | No | Yes | emu_glEnable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340578` | No | Yes | emu_glDisable |
| `emu_glEnable` | `—` | `0x331560` | `0x340594` | No | Yes | emu_glEnable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3405b4` | No | Yes | emu_glDisable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866fc0` | — | — | INDIRECTION | No | Yes |
| `0x8888a0` | — | — | DATA | No | Yes |
| `0x340620` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340780` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwGLHandleBlend | — | WRITE | Yes | Yes |
