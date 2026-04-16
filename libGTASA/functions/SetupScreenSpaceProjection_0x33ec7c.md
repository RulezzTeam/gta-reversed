# Function: `SetupScreenSpaceProjection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ec7c` |
| **Signature** | `void SetupScreenSpaceProjection(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x33ec7c` .. `0x33ed57` |

## Function Metadata

**Comment:**

baim2dgl.cpp:96
DWARF DIE: 12b30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ec7c
 * Signature: void SetupScreenSpaceProjection(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPushMatrix @ 0x327ea0 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: emu_glScalef @ 0x323780 | (global)
 * CALLEE: emu_glScaled @ 0x325200 | (global)
 * CALLEE: emu_glTranslated @ 0x3313b0 | (global)
 * TYPE: bool | bool
 * TYPE: RwRaster * | RwRaster
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baim2dgl.cpp:96
   DWARF DIE: 12b30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetupScreenSpaceProjection(void)

{
  bool bVar1;
  RwRaster *pRVar2;
  RwRaster *pRVar3;
  
  emu_glMatrixMode(0x1701);
  emu_glPushMatrix();
  emu_glLoadIdentity();
  if (dgGGlobals.curCamera != (RwCamera *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * rasterParent@[???]
                       Unresolved local var: RwRaster * frameBuffer@[???] */
    pRVar3 = (dgGGlobals.curCamera)->frameBuffer;
    pRVar2 = pRVar3;
    do {
      bVar1 = pRVar2 != pRVar2->parent;
      pRVar2 = pRVar2->parent;
    } while (bVar1);
    if (pRVar3->cType == '\x05') {
      emu_glScalef(1.0,-1.0,1.0);
    }
    emu_glScaled(2.0 / (double)(long)pRVar3->width,-2.0 / (double)(long)pRVar3->height,1.0);
    emu_glTranslated((double)(long)pRVar3->width * -0.5,(double)(long)pRVar3->height * -0.5,0.0);
  }
  emu_glMatrixMode(0x1703);
  emu_glPushMatrix();
  emu_glLoadIdentity();
  emu_glMatrixMode(0x1700);
  emu_glPushMatrix();
  emu_glLoadIdentity();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ec8c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 1 | `0x33ec8c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x33ec90` | **CALL** | `` | `(ram, 0x327ea0, 8)` | Direct function call |
| 3 | `0x33ec90` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33ec94` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 5 | `0x33ec94` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x33eca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9900f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x33eca4` | **CBRANCH** | `` | `(ram, 0x33ed30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x33eca8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x33eca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9900f8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33ecac` | **COPY** | `(unique, 0x100000b2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x33ecb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 12 | `0x33ecb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8), (unique, 0x100000ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x33ecb0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33ecb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 15 | `0x33ecbc` | **CBRANCH** | `` | `(ram, 0x33ecb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33ecbc` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 17 | `0x33ecc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x33ecc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33ecc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 20 | `0x33ecc8` | **CBRANCH** | `` | `(ram, 0x33ecdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x33ecd8` | **CALL** | `` | `(ram, 0x323780, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 22 | `0x33ecd8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x33ecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x33ecdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x33ecdc` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33ecdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33ecdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33ece8` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x33ecec` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x33ecf0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 31 | `0x33ecf4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 32 | `0x33ecf8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4000000000000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 33 | `0x33ecfc` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0xc000000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 34 | `0x33ed04` | **CALL** | `` | `(ram, 0x325200, 8), (register, 0x5000, 8), (register, 0x5020, 8), (co...` | Direct function call |
| 35 | `0x33ed04` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33ed08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x33ed08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x33ed08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33ed08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x33ed10` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x33ed14` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x33ed18` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 43 | `0x33ed1c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 44 | `0x33ed20` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 45 | `0x33ed24` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 46 | `0x33ed2c` | **CALL** | `` | `(ram, 0x3313b0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (co...` | Direct function call |
| 47 | `0x33ed2c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x33ed30` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x33ed34` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 50 | `0x33ed34` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33ed38` | **CALL** | `` | `(ram, 0x327ea0, 8)` | Direct function call |
| 52 | `0x33ed38` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33ed3c` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 54 | `0x33ed3c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33ed44` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 56 | `0x33ed44` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33ed48` | **CALL** | `` | `(ram, 0x327ea0, 8)` | Direct function call |
| 58 | `0x33ed48` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x33ed54` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 60 | `0x33ed54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x33ed54` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x33ed54` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 39 | 46 | 7 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 31 | 770 | 739 |
| pRVar2 | (unique, 0x100000b2, 8) | ? | — | 395 | 770 | 375 |
| pRVar2 | (unique, 0x100000ba, 8) | ? | — | 395 | 771 | 376 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 39 | 764 | 725 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | 0x33ecb0 | PTRSUB@0x33ecb0, INT_NOTEQUAL@0x33ecb4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ec7c | — |
| block_1 | BlockNode | B1 | 0x33eca8 | — |
| block_2 | BlockNode | B2 | 0x33ecb0 | — |
| block_3 | BlockNode | B3 | 0x33ecc0 | — |
| block_4 | BlockNode | B4 | 0x33eccc | — |
| block_5 | BlockNode | B5 | 0x33ecdc | — |
| block_6 | BlockNode | B6 | 0x33ed30 | — |
| stmt_0 | StmtNode | call | 0x33ec8c | 0 |
| expr_1 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ec8c | 1 |
| expr_3 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | call | 0x33ec90 | 2 |
| expr_5 | ExprNode | None (ram, 0x327ea0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ec90 | 3 |
| expr_7 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | call | 0x33ec94 | 4 |
| expr_9 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33ec94 | 5 |
| expr_11 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33eca4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0x9900f8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x33eca4 | 7 |
| expr_15 | ExprNode | None (ram, 0x33ed30, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x33eca8 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33eca8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0x9900f8, 8), (const, 0x80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ecac | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | load | 0x33ecb0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ecb0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ecb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ecb4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x33ecbc | 15 |
| expr_31 | ExprNode | None (ram, 0x33ecb0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33ecbc | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33ecc0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33ecc0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ecc4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x33ecc8 | 20 |
| expr_41 | ExprNode | None (ram, 0x33ecdc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x33ecd8 | 21 |
| expr_43 | ExprNode | None (ram, 0x323780, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (con... | — | — |
| stmt_44 | StmtNode | assignment | 0x33ecd8 | 22 |
| expr_45 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | load | 0x33ecdc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x33ecdc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33ecdc | 25 |
| expr_51 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33ecdc | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ecdc | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ece8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ecec | 29 |
| expr_59 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33ecf0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33ecf4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ecf8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 8) (const, 0x4000000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ecfc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 8) (const, 0xc000000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_68 | StmtNode | call | 0x33ed04 | 34 |
| expr_69 | ExprNode | None (ram, 0x325200, 8), (register, 0x5000, 8), (register, 0x5020, 8), (const... | — | — |
| stmt_70 | StmtNode | assignment | 0x33ed04 | 35 |
| expr_71 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x80, 4) | — | — |
| stmt_72 | StmtNode | load | 0x33ed08 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x33ed08 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33ed08 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33ed08 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ed10 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ed14 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ed18 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ed1c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33ed20 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0xbfe0000000000000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33ed24 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0xbfe0000000000000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x33ed2c | 46 |
| expr_93 | ExprNode | None (ram, 0x3313b0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x33ed2c | 47 |
| expr_95 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xb1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33ed30 | 48 |
| expr_97 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x33ed34 | 49 |
| expr_99 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1703, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33ed34 | 50 |
| expr_101 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xb4, 4) | — | — |
| stmt_102 | StmtNode | call | 0x33ed38 | 51 |
| expr_103 | ExprNode | None (ram, 0x327ea0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33ed38 | 52 |
| expr_105 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xb6, 4) | — | — |
| stmt_106 | StmtNode | call | 0x33ed3c | 53 |
| expr_107 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ed3c | 54 |
| expr_109 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xb8, 4) | — | — |
| stmt_110 | StmtNode | call | 0x33ed44 | 55 |
| expr_111 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ed44 | 56 |
| expr_113 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xbb, 4) | — | — |
| stmt_114 | StmtNode | call | 0x33ed48 | 57 |
| expr_115 | ExprNode | None (ram, 0x327ea0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ed48 | 58 |
| expr_117 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xbd, 4) | — | — |
| stmt_118 | StmtNode | call | 0x33ed54 | 59 |
| expr_119 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_120 | StmtNode | return | 0x33ed54 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33ed54 | 61 |
| expr_123 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0xc7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33ed54 | 62 |
| expr_125 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ec8c | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 1 | 0x33ec8c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x12, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x33ec90 | (ram, 0x327ea0, 8)() |  | (ram, 0x327ea0, 8) | inferred |
| 3 | 0x33ec90 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x14, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x14, 4) | inferred |
| 4 | 0x33ec94 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 5 | 0x33ec94 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x16, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x16, 4) | inferred |
| 6 | 0x33eca4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9900f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9900f8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x33eca4 | if ((unique, 0x31600, 1)) goto (ram, 0x33ed30, 1) |  | (ram, 0x33ed30, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x33eca8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x33eca8 | (unique, 0xc200, 8) = ptrsub((ram, 0x9900f8, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0x9900f8, 8), (const, 0x80, 8) | inferred |
| 10 | 0x33ecac | (unique, 0x100000b2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000b2, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x33ecb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 12 | 0x33ecb0 | (register, 0x4040, 8) = phi((unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | inferred |
| 13 | 0x33ecb0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x33ecb4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 15 | 0x33ecbc | if ((register, 0x108, 1)) goto (ram, 0x33ecb0, 1) |  | (ram, 0x33ecb0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33ecbc | (unique, 0x100000ba, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000ba, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x33ecc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x33ecc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x33ecc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 20 | 0x33ecc8 | if ((register, 0x108, 1)) goto (ram, 0x33ecdc, 1) |  | (ram, 0x33ecdc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x33ecd8 | (ram, 0x323780, 8)((const, 0x3f800000, 4), (const, 0xbf800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x323780, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4),... | inferred |
| 22 | 0x33ecd8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x4c, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x33ecdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x33ecdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x33ecdc | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 26 | 0x33ecdc | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 27 | 0x33ecdc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x33ece8 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 29 | 0x33ecec | (register, 0x5020, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 30 | 0x33ecf0 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 31 | 0x33ecf4 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 32 | 0x33ecf8 | (register, 0x5000, 8) = float_div((const, 0x4000000000000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x4000000000000000, 8), (register, 0x5000, 8) | inferred |
| 33 | 0x33ecfc | (register, 0x5020, 8) = float_div((const, 0xc000000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0xc000000000000000, 8), (register, 0x5020, 8) | inferred |
| 34 | 0x33ed04 | (ram, 0x325200, 8)((register, 0x5000, 8), (register, 0x5020, 8), (const, 0x3ff0000000000000, 8)) |  | (ram, 0x325200, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 35 | 0x33ed04 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x80, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x80, 4) | inferred |
| 36 | 0x33ed08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x33ed08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x33ed08 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 39 | 0x33ed08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x33ed10 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 41 | 0x33ed14 | (register, 0x5020, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 42 | 0x33ed18 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 43 | 0x33ed1c | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 44 | 0x33ed20 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0xbfe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 45 | 0x33ed24 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0xbfe0000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 46 | 0x33ed2c | (ram, 0x3313b0, 8)((register, 0x5000, 8), (register, 0x5020, 8), (const, 0x0, 8)) |  | (ram, 0x3313b0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 47 | 0x33ed2c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xb1, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xb1, 4) | inferred |
| 48 | 0x33ed30 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 49 | 0x33ed34 | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 50 | 0x33ed34 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xb4, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xb4, 4) | inferred |
| 51 | 0x33ed38 | (ram, 0x327ea0, 8)() |  | (ram, 0x327ea0, 8) | inferred |
| 52 | 0x33ed38 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xb6, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xb6, 4) | inferred |
| 53 | 0x33ed3c | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 54 | 0x33ed3c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xb8, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xb8, 4) | inferred |
| 55 | 0x33ed44 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 56 | 0x33ed44 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xbb, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xbb, 4) | inferred |
| 57 | 0x33ed48 | (ram, 0x327ea0, 8)() |  | (ram, 0x327ea0, 8) | inferred |
| 58 | 0x33ed48 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xbd, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xbd, 4) | inferred |
| 59 | 0x33ed54 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 60 | 0x33ed54 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x33ed54 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0xc7, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0xc7, 4) | inferred |
| 62 | 0x33ed54 | (ram, 0x9900f8, 8) = copy((ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x33ec7c\n0x33eca4"]
    BB1["Block 1\n0x33eca8\n0x33ecac"]
    BB2["Block 2\n0x33ecb0\n0x33ecbc"]
    BB3["Block 3\n0x33ecc0\n0x33ecc8"]
    BB4["Block 4\n0x33eccc\n0x33ecd8"]
    BB5["Block 5\n0x33ecdc\n0x33ed2c"]
    BB6["Block 6\n0x33ed30\n0x33ed54"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ec7c | 0x33eca4 | 0 | 2 |
| 1 | 0x33eca8 | 0x33ecac | 1 | 1 |
| 2 | 0x33ecb0 | 0x33ecbc | 2 | 2 |
| 3 | 0x33ecc0 | 0x33ecc8 | 1 | 2 |
| 4 | 0x33eccc | 0x33ecd8 | 1 | 1 |
| 5 | 0x33ecdc | 0x33ed2c | 2 | 1 |
| 6 | 0x33ed30 | 0x33ed54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x33ec7c\n0x33eca7"]
    BB1["Block 1\n0x33eca8\n0x33ecaf"]
    BB2["Block 2\n0x33ecb0\n0x33ecbf"]
    BB3["Block 3\n0x33ecc0\n0x33eccb"]
    BB4["Block 4\n0x33eccc\n0x33ecdb"]
    BB5["Block 5\n0x33ecdc\n0x33ed2f"]
    BB6["Block 6\n0x33ed30\n0x33ed57"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ec7c | 0x33eca7 | 11 |
| 1 | 0x33eca8 | 0x33ecaf | 2 |
| 2 | 0x33ecb0 | 0x33ecbf | 4 |
| 3 | 0x33ecc0 | 0x33eccb | 3 |
| 4 | 0x33eccc | 0x33ecdb | 4 |
| 5 | 0x33ecdc | 0x33ed2f | 21 |
| 6 | 0x33ed30 | 0x33ed57 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x327ea0, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x323780, 8) |
| call_arg | callee: (ram, 0x325200, 8) |
| call_arg | callee: (ram, 0x3313b0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x327ea0, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x327ea0, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupScreenSpaceProjection["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> SetupScreenSpaceProjection
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    SetupScreenSpaceProjection -->|"call"| emu_glMatrixMode_callee
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    SetupScreenSpaceProjection -->|"call"| emu_glPushMatrix_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    SetupScreenSpaceProjection -->|"call"| emu_glLoadIdentity_callee
    emu_glScalef_callee["emu_glScalef"]
    SetupScreenSpaceProjection -->|"call"| emu_glScalef_callee
    emu_glScaled_callee["emu_glScaled"]
    SetupScreenSpaceProjection -->|"call"| emu_glScaled_callee
    emu_glTranslated_callee["emu_glTranslated"]
    SetupScreenSpaceProjection -->|"call"| emu_glTranslated_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    SetupScreenSpaceProjection -->|"call"| emu_glMatrixMode_callee
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    SetupScreenSpaceProjection -->|"call"| emu_glPushMatrix_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    SetupScreenSpaceProjection -->|"call"| emu_glLoadIdentity_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    SetupScreenSpaceProjection -->|"call"| emu_glMatrixMode_callee
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    SetupScreenSpaceProjection -->|"call"| emu_glPushMatrix_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    SetupScreenSpaceProjection -->|"call"| emu_glLoadIdentity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x31a8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ec8c` | No | Yes | emu_glMatrixMode |
| `emu_glPushMatrix` | `—` | `0x327ea0` | `0x33ec90` | No | Yes | emu_glPushMatrix |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33ec94` | No | Yes | emu_glLoadIdentity |
| `emu_glScalef` | `—` | `0x323780` | `0x33ecd8` | No | Yes | emu_glScalef |
| `emu_glScaled` | `—` | `0x325200` | `0x33ed04` | No | Yes | emu_glScaled |
| `emu_glTranslated` | `—` | `0x3313b0` | `0x33ed2c` | No | Yes | emu_glTranslated |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ed34` | No | Yes | emu_glMatrixMode |
| `emu_glPushMatrix` | `—` | `0x327ea0` | `0x33ed38` | No | Yes | emu_glPushMatrix |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33ed3c` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ed44` | No | Yes | emu_glMatrixMode |
| `emu_glPushMatrix` | `—` | `0x327ea0` | `0x33ed48` | No | Yes | emu_glPushMatrix |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33ed54` | No | Yes | emu_glLoadIdentity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e520` | — | — | DATA | No | Yes |
| `0x31a8ec` | SetupScreenSpaceProjection | — | COMPUTED_CALL | Yes | Yes |
| `0x866ec8` | — | — | INDIRECTION | No | Yes |
| `0x888500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetupScreenSpaceProjection | — | WRITE | Yes | Yes |
