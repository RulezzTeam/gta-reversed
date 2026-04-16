# Function: `DrawWithIndex`

> **Qualified Name:** `ArrayState::DrawWithIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3504b0` |
| **Signature** | `void DrawWithIndex(ArrayState * this, ArrayState * indexRef, GLenum mode, GLuint indexOffset, GLuint withIndexCount)` |
| **Return Type** | `void` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x3504b0` .. `0x3505bf` |

## Function Metadata

**Comment:**

ImplArrays.cpp:807
DWARF DIE: 56e03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWithIndex(ArrayState * this, ArrayState * indexRef, GLenum mode, GLuint indexOffset, GLuint withIndexCount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3504b0
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: void DrawWithIndex(ArrayState * this, ArrayState * indexRef, GLenum mode, GLuint indexOffset, GLuint withIndexCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupVertexState @ 0x3509e4 | ArrayState
 * CALLEE: SetupDrawState @ 0x350ac8 | ArrayState
 * CALLEE: RQDrawIndexed @ 0x3242c0 | (global)
 * CALLEE: RQDrawNonIndexed @ 0x320b70 | (global)
 * TYPE: ArrayState * | ArrayState
 * TYPE: void * | void
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* ImplArrays.cpp:807
   DWARF DIE: 56e03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWithIndex(ArrayState * this, ArrayState * indexRef, GLenum
   mode, GLuint indexOffset, GLuint withIndexCount) */

void __thiscall
ArrayState::DrawWithIndex
          (ArrayState *this,ArrayState *indexRef,GLenum mode,GLuint indexOffset,
          GLuint withIndexCount)

{
  RQDrawMode RVar1;
  void *indexOffset_00;
  
                    /* Unresolved local var: bool usingState@[???] */
  if (sharingGPUResource != '\0') {
    return;
  }
  SetupVertexState(this,indexRef,true);
  SetupDrawState(this);
  if (indexRef != (ArrayState *)0x0) {
                    /* Begin: inline RQDrawMode GLDrawModeToRQ(GLenum mode) */
    if (mode - 1 < 7) {
      RVar1 = *(RQDrawMode *)(&DAT_0080c1c0 + (long)(int)(mode - 1) * 4);
    }
    else {
      RVar1 = RDM_Tris;
    }
    if (indexRef->GPUresource == (SharedGPUResource *)0x0) {
      indexOffset_00 = (void *)(ulong)(indexOffset << 1);
    }
    else {
      indexOffset_00 = (void *)(indexRef->indexGPUOffset + (ulong)(indexOffset << 1));
    }
    RQDrawIndexed(EmuShader::curSelectedShader,RVar1,withIndexCount,indexOffset_00);
    return;
  }
                    /* Begin: inline RQDrawMode GLDrawModeToRQ(GLenum mode) */
  if (mode - 1 < 7) {
    RVar1 = *(RQDrawMode *)(&DAT_0080c1c0 + (long)(int)(mode - 1) * 4);
  }
  else {
    RVar1 = RDM_Tris;
  }
  RQDrawNonIndexed(EmuShader::curSelectedShader,RVar1,0,this->vertexCount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3504e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991169, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x3504e4` | **CBRANCH** | `` | `(ram, 0x3504fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3504f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x3504f8` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 4 | `0x3504f8` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 5 | `0x350508` | **CALL** | `` | `(ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6 | `0x350508` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x350508` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x350510` | **CALL** | `` | `(ram, 0x350ac8, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x350510` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x350510` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x350514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x350514` | **CBRANCH** | `` | `(ram, 0x350554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35051c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x35051c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x350528` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x350530` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 17 | `0x350530` | **CBRANCH** | `` | `(ram, 0x35057c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35053c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000070, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x35053c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x35053c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x35053c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 22 | `0x35053c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x80c1c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35053c` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 24 | `0x35053c` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x350544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x350544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x350548` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Left bit shift |
| 28 | `0x350548` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x35054c` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 30 | `0x35054c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 31 | `0x350550` | **BRANCH** | `` | `(ram, 0x350588, 1)` | Unconditional jump to target address |
| 32 | `0x350560` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x350568` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 34 | `0x350568` | **CBRANCH** | `` | `(ram, 0x3505a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x350574` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000064, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x350574` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 37 | `0x350574` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x350574` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 39 | `0x350574` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x80c1c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x350574` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 41 | `0x350574` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 42 | `0x350578` | **BRANCH** | `` | `(ram, 0x3505a4, 1)` | Unconditional jump to target address |
| 43 | `0x35057c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x350580` | **INT_EQUAL** | `(unique, 0x10000036, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x350580` | **CBRANCH** | `` | `(ram, 0x350544, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 46 | `0x350580` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(register, 0x4008, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x350584` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Left bit shift |
| 48 | `0x350584` | **INT_ZEXT** | `(unique, 0x1000007c, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x350584` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 50 | `0x350588` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x24100, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35059c` | **CALL** | `` | `(ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x10000037, 4), (reg...` | Direct function call |
| 52 | `0x35059c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x35059c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35059c` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 55 | `0x35059c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35059c` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 57 | `0x3505a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3505a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3505a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3505a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3505bc` | **CALL** | `` | `(ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 62 | `0x3505bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x3505bc` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3505bc` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 65 | `0x3505bc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3505bc` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 467 | 399 |
| indexOffset_00 | (unique, 0x24100, 8) | ? | — | 354 | 473 | 119 |
| indexOffset_00 | (register, 0x4018, 8) | ? | — | 146 | 354 | 208 |
| indexOffset_00 | (register, 0x4018, 8) | ? | — | 354 | 472 | 118 |
| RVar1 | (unique, 0x49a00, 4) | ? | — | 186 | 410 | 224 |
| RVar1 | (unique, 0x49a00, 4) | ? | — | 108 | 447 | 339 |
| RVar1 | (unique, 0x10000037, 4) | ? | — | 146 | 447 | 301 |
| RVar1 | (register, 0x4008, 4) | ? | — | 215 | 410 | 195 |
| RVar1 | (register, 0x4008, 4) | ? | — | 410 | 411 | 1 |
| RVar1 | (register, 0x4008, 4) | ? | — | 404 | 447 | 43 |
| indexRef | (register, 0x4008, 8) | ? | — | 68 | 466 | 398 |
| mode | (register, 0x4010, 4) | ? | — | 81 | 159 | 78 |
| indexOffset | (register, 0x4018, 4) | ? | — | 114 | 148 | 34 |
| withIndexCount | (register, 0x4020, 4) | ? | — | 146 | 146 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ArrayState * | 1 |
| indexRef | ArrayState * | 1 |
| mode | typedef GLenum uint | 1 |
| indexOffset | typedef GLuint uint | 1 |
| withIndexCount | typedef GLuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| indexOffset_00 | (register, 0x4018, 8) | 0x350588 | CALL@0x35059c |
| RVar1 | (unique, 0x10000037, 4) | 0x350580 | CALL@0x35059c |
| RVar1 | (register, 0x4008, 4) | 0x3505a4 | CALL@0x3505bc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3504b0 | — |
| block_1 | BlockNode | B1 | 0x3504e8 | — |
| block_2 | BlockNode | B2 | 0x3504fc | — |
| block_3 | BlockNode | B3 | 0x350554 | — |
| block_4 | BlockNode | B4 | 0x3505a0 | — |
| block_5 | BlockNode | B5 | 0x35056c | — |
| block_6 | BlockNode | B6 | 0x3505a4 | — |
| block_7 | BlockNode | B7 | 0x350518 | — |
| block_8 | BlockNode | B8 | 0x35057c | — |
| block_9 | BlockNode | B9 | 0x350534 | — |
| block_10 | BlockNode | B10 | 0x350580 | — |
| block_11 | BlockNode | B11 | 0x350584 | — |
| block_12 | BlockNode | B12 | 0x350544 | — |
| block_13 | BlockNode | B13 | 0x350588 | — |
| stmt_0 | StmtNode | assignment | 0x3504e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x991169, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3504e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3504fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x3504f8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3504f8 | 3 |
| expr_7 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3504f8 | 4 |
| expr_9 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |
| stmt_10 | StmtNode | call | 0x350508 | 5 |
| expr_11 | ExprNode | None (ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x350508 | 6 |
| expr_13 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x350508 | 7 |
| expr_15 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | call | 0x350510 | 8 |
| expr_17 | ExprNode | None (ram, 0x350ac8, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350510 | 9 |
| expr_19 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350510 | 10 |
| expr_21 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x350514 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x350514 | 12 |
| expr_25 | ExprNode | None (ram, 0x350554, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x35051c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35051c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350528 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x350530 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x350530 | 17 |
| expr_35 | ExprNode | None (ram, 0x35057c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35053c | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000070, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35053c | 19 |
| expr_39 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35053c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x35053c | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35053c | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x80c1c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35053c | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 4) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35053c | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | load | 0x350544 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x350544 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x350548 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x350548 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35054c | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35054c | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000084, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x350550 | 31 |
| expr_63 | ExprNode | None (ram, 0x350588, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x350560 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x350568 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x350568 | 34 |
| expr_69 | ExprNode | None (ram, 0x3505a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x350574 | 35 |
| expr_71 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000064, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x350574 | 36 |
| expr_73 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x350574 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x350574 | 38 |
| expr_77 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x350574 | 39 |
| expr_79 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x80c1c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x350574 | 40 |
| expr_81 | ExprNode | (unique, 0x10000064, 4) (unique, 0x78c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x350574 | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 8) (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x350578 | 42 |
| expr_85 | ExprNode | None (ram, 0x3505a4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x35057c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x350580 | 44 |
| expr_89 | ExprNode | (unique, 0x10000036, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x350580 | 45 |
| expr_91 | ExprNode | None (ram, 0x350544, 1), (unique, 0x10000036, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x350580 | 46 |
| expr_93 | ExprNode | (unique, 0x10000037, 4) (register, 0x4008, 4), (unique, 0x49a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x350584 | 47 |
| expr_95 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x350584 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x350584 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x350588 | 50 |
| expr_101 | ExprNode | (register, 0x4018, 8) (unique, 0x24100, 8), (register, 0x4018, 8) | — | — |
| stmt_102 | StmtNode | call | 0x35059c | 51 |
| expr_103 | ExprNode | None (ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x10000037, 4), (regist... | — | — |
| stmt_104 | StmtNode | return | 0x35059c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35059c | 53 |
| expr_107 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35059c | 54 |
| expr_109 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x35059c | 55 |
| expr_111 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35059c | 56 |
| expr_113 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3505a0 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3505a4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3505a4 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3505a4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3505bc | 61 |
| expr_123 | ExprNode | None (ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_124 | StmtNode | return | 0x3505bc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3505bc | 63 |
| expr_127 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xd7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3505bc | 64 |
| expr_129 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3505bc | 65 |
| expr_131 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0xd7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3505bc | 66 |
| expr_133 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3504e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x991169, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x991169, 1), (const, 0x0, 1) | inferred |
| 1 | 0x3504e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3504fc, 1) |  | (ram, 0x3504fc, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3504f8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x3504f8 | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 4 | 0x3504f8 | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 5 | 0x350508 | (ram, 0x3509e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x350508 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x44, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x44, 4) | inferred |
| 7 | 0x350508 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x44, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x44, 4) | inferred |
| 8 | 0x350510 | (ram, 0x350ac8, 8)((register, 0x4000, 8)) |  | (ram, 0x350ac8, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x350510 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x47, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x47, 4) | inferred |
| 10 | 0x350510 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x47, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x47, 4) | inferred |
| 11 | 0x350514 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x350514 | if ((unique, 0x31600, 1)) goto (ram, 0x350554, 1) |  | (ram, 0x350554, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x35051c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x35051c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x350528 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 16 | 0x350530 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 17 | 0x350530 | if ((unique, 0x1d00, 1)) goto (ram, 0x35057c, 1) |  | (ram, 0x35057c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x35053c | (unique, 0xb700, 8) = int_sext((unique, 0x10000070, 4)) | (unique, 0xb700, 8) | (unique, 0x10000070, 4) | inferred |
| 19 | 0x35053c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35053c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x35053c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 22 | 0x35053c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x80c1c0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x80c1c0, 8) | inferred |
| 23 | 0x35053c | (unique, 0x10000070, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000070, 4) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x35053c | (unique, 0x10000074, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000074, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x350544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x350544 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 27 | 0x350548 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 28 | 0x350548 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 29 | 0x35054c | (unique, 0x10000084, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 30 | 0x35054c | (unique, 0x24100, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x24100, 8) | (unique, 0x10000084, 8) | inferred |
| 31 | 0x350550 | branch((ram, 0x350588, 1)) |  | (ram, 0x350588, 1) | inferred |
| 32 | 0x350560 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 33 | 0x350568 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 34 | 0x350568 | if ((unique, 0x1d00, 1)) goto (ram, 0x3505a0, 1) |  | (ram, 0x3505a0, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x350574 | (unique, 0xb700, 8) = int_sext((unique, 0x10000064, 4)) | (unique, 0xb700, 8) | (unique, 0x10000064, 4) | inferred |
| 36 | 0x350574 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 37 | 0x350574 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 38 | 0x350574 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 39 | 0x350574 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x80c1c0, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x80c1c0, 8) | inferred |
| 40 | 0x350574 | (unique, 0x10000064, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000064, 4) | (unique, 0x78c00, 4) | inferred |
| 41 | 0x350574 | (unique, 0x10000068, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000068, 8) | (unique, 0xe300, 8) | inferred |
| 42 | 0x350578 | branch((ram, 0x3505a4, 1)) |  | (ram, 0x3505a4, 1) | inferred |
| 43 | 0x35057c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x350580 | (unique, 0x10000036, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x350580 | if ((unique, 0x10000036, 1)) goto (ram, 0x350544, 1) |  | (ram, 0x350544, 1), (unique, 0x10000036, 1) | inferred |
| 46 | 0x350580 | (unique, 0x10000037, 4) = phi((register, 0x4008, 4), (unique, 0x49a00, 4)) | (unique, 0x10000037, 4) | (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 47 | 0x350584 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 48 | 0x350584 | (unique, 0x1000007c, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x1000007c, 8) | (unique, 0x4fd00, 4) | inferred |
| 49 | 0x350584 | (register, 0x4018, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4018, 8) | (unique, 0x1000007c, 8) | inferred |
| 50 | 0x350588 | (register, 0x4018, 8) = phi((unique, 0x24100, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x24100, 8), (register, 0x4018, 8) | inferred |
| 51 | 0x35059c | (ram, 0x3242c0, 8)((ram, 0x991980, 8), (unique, 0x10000037, 4), (register, 0x4020, 4), (register, 0x4018, 8)) |  | (ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x10000037, 4), (r... | inferred |
| 52 | 0x35059c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x35059c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x92, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x92, 4) | inferred |
| 54 | 0x35059c | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 55 | 0x35059c | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x92, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x92, 4) | inferred |
| 56 | 0x35059c | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 57 | 0x3505a0 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3505a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3505a4 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x3505a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 61 | 0x3505bc | (ram, 0x320b70, 8)((ram, 0x991980, 8), (register, 0x4008, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (con... | inferred |
| 62 | 0x3505bc | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x3505bc | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xd7, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xd7, 4) | inferred |
| 64 | 0x3505bc | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 65 | 0x3505bc | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xd7, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xd7, 4) | inferred |
| 66 | 0x3505bc | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3504b0\n0x3504e4"]
    BB1["Block 1\n0x3504e8\n0x3504f8"]
    BB2["Block 2\n0x3504fc\n0x350514"]
    BB3["Block 3\n0x350554\n0x350568"]
    BB4["Block 4\n0x3505a0\n0x3505a0"]
    BB5["Block 5\n0x35056c\n0x350578"]
    BB6["Block 6\n0x3505a4\n0x3505bc"]
    BB7["Block 7\n0x350518\n0x350530"]
    BB8["Block 8\n0x35057c\n0x350580"]
    BB9["Block 9\n0x350534\n0x350540"]
    BB10["Block 10\n0x350580\n0x350580"]
    BB11["Block 11\n0x350584\n0x350584"]
    BB12["Block 12\n0x350544\n0x350550"]
    BB13["Block 13\n0x350588\n0x35059c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3504b0 | 0x3504e4 | 0 | 2 |
| 1 | 0x3504e8 | 0x3504f8 | 1 | 0 |
| 2 | 0x3504fc | 0x350514 | 1 | 2 |
| 3 | 0x350554 | 0x350568 | 1 | 2 |
| 4 | 0x3505a0 | 0x3505a0 | 1 | 1 |
| 5 | 0x35056c | 0x350578 | 1 | 1 |
| 6 | 0x3505a4 | 0x3505bc | 2 | 0 |
| 7 | 0x350518 | 0x350530 | 1 | 2 |
| 8 | 0x35057c | 0x350580 | 1 | 1 |
| 9 | 0x350534 | 0x350540 | 1 | 1 |
| 10 | 0x350580 | 0x350580 | 2 | 2 |
| 11 | 0x350584 | 0x350584 | 1 | 1 |
| 12 | 0x350544 | 0x350550 | 1 | 1 |
| 13 | 0x350588 | 0x35059c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3504b0\n0x3504e7"]
    BB1["Block 1\n0x3504e8\n0x3504fb"]
    BB2["Block 2\n0x3504fc\n0x350517"]
    BB3["Block 3\n0x350518\n0x350533"]
    BB4["Block 4\n0x350534\n0x350543"]
    BB5["Block 5\n0x350544\n0x350553"]
    BB6["Block 6\n0x350554\n0x35056b"]
    BB7["Block 7\n0x35056c\n0x35057b"]
    BB8["Block 8\n0x35057c\n0x350583"]
    BB9["Block 9\n0x350584\n0x350587"]
    BB10["Block 10\n0x350588\n0x35059f"]
    BB11["Block 11\n0x3505a0\n0x3505a3"]
    BB12["Block 12\n0x3505a4\n0x3505bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3504b0 | 0x3504e7 | 14 |
| 1 | 0x3504e8 | 0x3504fb | 5 |
| 2 | 0x3504fc | 0x350517 | 7 |
| 3 | 0x350518 | 0x350533 | 7 |
| 4 | 0x350534 | 0x350543 | 4 |
| 5 | 0x350544 | 0x350553 | 4 |
| 6 | 0x350554 | 0x35056b | 6 |
| 7 | 0x35056c | 0x35057b | 4 |
| 8 | 0x35057c | 0x350583 | 2 |
| 9 | 0x350584 | 0x350587 | 1 |
| 10 | 0x350588 | 0x35059f | 6 |
| 11 | 0x3505a0 | 0x3505a3 | 1 |
| 12 | 0x3505a4 | 0x3505bf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ArrayState * |
| parameter | indexRef | ArrayState * |
| parameter | mode | typedef GLenum uint |
| parameter | indexOffset | typedef GLuint uint |
| parameter | withIndexCount | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3509e4, 8) |
| call_arg | callee: (ram, 0x350ac8, 8) |
| call_arg | callee: (ram, 0x3242c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWithIndex["DrawWithIndex"]
    emu_ArraysDrawStoredSeparate_caller["emu_ArraysDrawStoredSeparate"]
    emu_ArraysDrawStoredSeparate_caller --> DrawWithIndex
    SetupVertexState_callee["SetupVertexState"]
    DrawWithIndex -->|"call"| SetupVertexState_callee
    SetupDrawState_callee["SetupDrawState"]
    DrawWithIndex -->|"call"| SetupDrawState_callee
    RQDrawIndexed_callee["RQDrawIndexed"]
    DrawWithIndex -->|"call"| RQDrawIndexed_callee
    RQDrawNonIndexed_callee["RQDrawNonIndexed"]
    DrawWithIndex -->|"call"| RQDrawNonIndexed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDrawStoredSeparate` | `—` | `0x3504a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupVertexState` | `ArrayState` | `0x3509e4` | `0x350508` | No | No |  |
| `SetupDrawState` | `ArrayState` | `0x350ac8` | `0x350510` | No | No |  |
| `RQDrawIndexed` | `—` | `0x3242c0` | `0x35059c` | No | Yes | RQDrawIndexed |
| `RQDrawNonIndexed` | `—` | `0x320b70` | `0x3505bc` | No | Yes | RQDrawNonIndexed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8677f0` | — | — | INDIRECTION | No | Yes |
| `0x88abf0` | — | — | DATA | No | Yes |
| `0x3504ac` | emu_ArraysDrawStoredSeparate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ArrayState::DrawWithIndex | ArrayState | WRITE | Yes | Yes |

## Class Context: `ArrayState`

```mermaid
classDiagram
    class ArrayState {
        void * indexPtr
        GLenum indexType
        GLuint indexCount
        GLuint indexSize
        void * vertexPtr
        Draw()
        DrawWithIndex()
        ArrayState()
        ~ArrayState()
        SetupVertexState()
    }
    note "No inheritance relations found"
```

