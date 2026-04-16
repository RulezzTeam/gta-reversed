# Function: `Draw`

> **Qualified Name:** `ArrayState::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3503bc` |
| **Signature** | `void Draw(ArrayState * this, GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3503bc` .. `0x35049f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:773
DWARF DIE: 56cff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(ArrayState * this, GLenum mode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3503bc
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: void Draw(ArrayState * this, GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupVertexState @ 0x3509e4 | ArrayState
 * CALLEE: SetupDrawState @ 0x350ac8 | ArrayState
 * CALLEE: RQDrawIndexed @ 0x3242c0 | (global)
 * CALLEE: RQDrawNonIndexed @ 0x320b70 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: void * | void
 * TYPE: ArrayState * | ArrayState
 */

/* ImplArrays.cpp:773
   DWARF DIE: 56cff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(ArrayState * this, GLenum mode) */

void __thiscall ArrayState::Draw(ArrayState *this,GLenum mode)

{
  RQDrawMode RVar1;
  void *indexOffset;
  
                    /* Unresolved local var: bool usingState@[???] */
  if (sharingGPUResource != '\0') {
    return;
  }
  SetupVertexState(this,this,this->indexCount != 0);
  SetupDrawState(this);
  if (this->indexCount != 0) {
                    /* Begin: inline RQDrawMode GLDrawModeToRQ(GLenum mode) */
    if (mode - 1 < 7) {
      RVar1 = *(RQDrawMode *)(&DAT_0080c1c0 + (long)(int)(mode - 1) * 4);
    }
    else {
      RVar1 = RDM_Tris;
    }
    if (this->GPUresource == (SharedGPUResource *)0x0) {
      indexOffset = (void *)0x0;
    }
    else {
      indexOffset = (void *)this->indexGPUOffset;
    }
    RQDrawIndexed(EmuShader::curSelectedShader,RVar1,this->indexCount,indexOffset);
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
| 0 | `0x3503dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991169, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x3503dc` | **CBRANCH** | `` | `(ram, 0x3503ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3503e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x3503e8` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 4 | `0x3503e8` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 5 | `0x3503ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3503ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3503f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x350400` | **CALL** | `` | `(ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 9 | `0x350400` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x350400` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x350408` | **CALL** | `` | `(ram, 0x350ac8, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x350408` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x350408` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35040c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35040c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x350410` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x350410` | **CBRANCH** | `` | `(ram, 0x350448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x350418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x350418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x350424` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x35042c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 22 | `0x35042c` | **CBRANCH** | `` | `(ram, 0x350470, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x350438` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000084, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x350438` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 25 | `0x350438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x350438` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 27 | `0x350438` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x80c1c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x350438` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 29 | `0x350438` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 30 | `0x350440` | **LOAD** | `(unique, 0x10000090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x350440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x350440` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 33 | `0x350444` | **BRANCH** | `` | `(ram, 0x35047c, 1)` | Unconditional jump to target address |
| 34 | `0x350454` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x35045c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 36 | `0x35045c` | **CBRANCH** | `` | `(ram, 0x350488, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x350468` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000078, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x350468` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 39 | `0x350468` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x350468` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 41 | `0x350468` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x80c1c0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x350468` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 43 | `0x350468` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 44 | `0x35046c` | **BRANCH** | `` | `(ram, 0x35048c, 1)` | Unconditional jump to target address |
| 45 | `0x350470` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x350474` | **INT_EQUAL** | `(unique, 0x1000003a, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x350474` | **CBRANCH** | `` | `(ram, 0x350440, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 48 | `0x350474` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(register, 0x4008, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x350478` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x35047c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x350484` | **CALL** | `` | `(ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x1000003b, 4), (uni...` | Direct function call |
| 52 | `0x350484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x350484` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x350484` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 55 | `0x350484` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x350484` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 57 | `0x350488` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x35048c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x35048c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x35048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35049c` | **CALL** | `` | `(ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 62 | `0x35049c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x35049c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35049c` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 65 | `0x35049c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35049c` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4008, 4) | ? | — | 78 | 137 | 59 |
| RVar1 | (unique, 0x49a00, 4) | ? | — | 164 | 367 | 203 |
| RVar1 | (unique, 0x49a00, 4) | ? | — | 105 | 391 | 286 |
| RVar1 | (unique, 0x1000003b, 4) | ? | — | 125 | 391 | 266 |
| RVar1 | (register, 0x4008, 4) | ? | — | 185 | 367 | 182 |
| RVar1 | (register, 0x4008, 4) | ? | — | 367 | 368 | 1 |
| RVar1 | (register, 0x4008, 4) | ? | — | 362 | 391 | 29 |
| indexOffset | (register, 0x4018, 8) | ? | — | 125 | 318 | 193 |
| indexOffset | (register, 0x4018, 8) | ? | — | 318 | 418 | 100 |
| indexOffset | (register, 0x4018, 8) | ? | — | 127 | 318 | 191 |
| this | (register, 0x4000, 8) | ? | — | 62 | 413 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |
| this | ArrayState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x1000003b, 4) | 0x350474 | CALL@0x350484 |
| RVar1 | (register, 0x4008, 4) | 0x35048c | CALL@0x35049c |
| indexOffset | (register, 0x4018, 8) | 0x35047c | CALL@0x350484 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3503bc | — |
| block_1 | BlockNode | B1 | 0x3503e0 | — |
| block_2 | BlockNode | B2 | 0x3503ec | — |
| block_3 | BlockNode | B3 | 0x350448 | — |
| block_4 | BlockNode | B4 | 0x350488 | — |
| block_5 | BlockNode | B5 | 0x350460 | — |
| block_6 | BlockNode | B6 | 0x35048c | — |
| block_7 | BlockNode | B7 | 0x350414 | — |
| block_8 | BlockNode | B8 | 0x350470 | — |
| block_9 | BlockNode | B9 | 0x350430 | — |
| block_10 | BlockNode | B10 | 0x350474 | — |
| block_11 | BlockNode | B11 | 0x350478 | — |
| block_12 | BlockNode | B12 | 0x350440 | — |
| block_13 | BlockNode | B13 | 0x35047c | — |
| stmt_0 | StmtNode | assignment | 0x3503dc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x991169, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3503dc | 1 |
| expr_3 | ExprNode | None (ram, 0x3503ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x3503e8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3503e8 | 3 |
| expr_7 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3503e8 | 4 |
| expr_9 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3503ec | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3503ec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3503f8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x350400 | 8 |
| expr_17 | ExprNode | None (ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x350400 | 9 |
| expr_19 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350400 | 10 |
| expr_21 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | call | 0x350408 | 11 |
| expr_23 | ExprNode | None (ram, 0x350ac8, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350408 | 12 |
| expr_25 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x350408 | 13 |
| expr_27 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | load | 0x35040c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35040c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x350410 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x350410 | 17 |
| expr_35 | ExprNode | None (ram, 0x350448, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x350418 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x350418 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350424 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35042c | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x35042c | 22 |
| expr_45 | ExprNode | None (ram, 0x350470, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x350438 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000084, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x350438 | 24 |
| expr_49 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x350438 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x350438 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x350438 | 27 |
| expr_55 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x80c1c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x350438 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 4) (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x350438 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | load | 0x350440 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350440 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x350440 | 32 |
| expr_65 | ExprNode | (register, 0x4018, 8) (unique, 0x10000090, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x350444 | 33 |
| expr_67 | ExprNode | None (ram, 0x35047c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x350454 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35045c | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x35045c | 36 |
| expr_73 | ExprNode | None (ram, 0x350488, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x350468 | 37 |
| expr_75 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000078, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x350468 | 38 |
| expr_77 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x350468 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | load | 0x350468 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x350468 | 41 |
| expr_83 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x80c1c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x350468 | 42 |
| expr_85 | ExprNode | (unique, 0x10000078, 4) (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x350468 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x35046c | 44 |
| expr_89 | ExprNode | None (ram, 0x35048c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x350470 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x350474 | 46 |
| expr_93 | ExprNode | (unique, 0x1000003a, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x350474 | 47 |
| expr_95 | ExprNode | None (ram, 0x350440, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x350474 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4008, 4), (unique, 0x49a00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x350478 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35047c | 50 |
| expr_101 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_102 | StmtNode | call | 0x350484 | 51 |
| expr_103 | ExprNode | None (ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x1000003b, 4), (unique... | — | — |
| stmt_104 | StmtNode | return | 0x350484 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x350484 | 53 |
| expr_107 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x7d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x350484 | 54 |
| expr_109 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x350484 | 55 |
| expr_111 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x350484 | 56 |
| expr_113 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x350488 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x35048c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35048c | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35048c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | call | 0x35049c | 61 |
| expr_123 | ExprNode | None (ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_124 | StmtNode | return | 0x35049c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35049c | 63 |
| expr_127 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xb9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35049c | 64 |
| expr_129 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x35049c | 65 |
| expr_131 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0xb9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35049c | 66 |
| expr_133 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3503dc | (unique, 0x31500, 1) = int_notequal((ram, 0x991169, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x991169, 1), (const, 0x0, 1) | inferred |
| 1 | 0x3503dc | if ((unique, 0x31500, 1)) goto (ram, 0x3503ec, 1) |  | (ram, 0x3503ec, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3503e8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x3503e8 | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 4 | 0x3503e8 | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 5 | 0x3503ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3503ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x3503f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x350400 | (ram, 0x3509e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x108, 1)) |  | (ram, 0x3509e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 9 | 0x350400 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x3e, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x3e, 4) | inferred |
| 10 | 0x350400 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x3e, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x350408 | (ram, 0x350ac8, 8)((register, 0x4000, 8)) |  | (ram, 0x350ac8, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x350408 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x41, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x41, 4) | inferred |
| 13 | 0x350408 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x41, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x41, 4) | inferred |
| 14 | 0x35040c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35040c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x350410 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x350410 | if ((unique, 0x31500, 1)) goto (ram, 0x350448, 1) |  | (ram, 0x350448, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x350418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x350418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x350424 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 21 | 0x35042c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 22 | 0x35042c | if ((unique, 0x1d00, 1)) goto (ram, 0x350470, 1) |  | (ram, 0x350470, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x350438 | (unique, 0xb700, 8) = int_sext((unique, 0x10000084, 4)) | (unique, 0xb700, 8) | (unique, 0x10000084, 4) | inferred |
| 24 | 0x350438 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 25 | 0x350438 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 26 | 0x350438 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 27 | 0x350438 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x80c1c0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x80c1c0, 8) | inferred |
| 28 | 0x350438 | (unique, 0x10000084, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000084, 4) | (unique, 0x78c00, 4) | inferred |
| 29 | 0x350438 | (unique, 0x10000088, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000088, 8) | (unique, 0xe300, 8) | inferred |
| 30 | 0x350440 | (unique, 0x10000090, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x350440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x350440 | (register, 0x4018, 8) = cast((unique, 0x10000090, 8)) | (register, 0x4018, 8) | (unique, 0x10000090, 8) | inferred |
| 33 | 0x350444 | branch((ram, 0x35047c, 1)) |  | (ram, 0x35047c, 1) | inferred |
| 34 | 0x350454 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 35 | 0x35045c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 36 | 0x35045c | if ((unique, 0x1d00, 1)) goto (ram, 0x350488, 1) |  | (ram, 0x350488, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x350468 | (unique, 0xb700, 8) = int_sext((unique, 0x10000078, 4)) | (unique, 0xb700, 8) | (unique, 0x10000078, 4) | inferred |
| 38 | 0x350468 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 39 | 0x350468 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 40 | 0x350468 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 41 | 0x350468 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x80c1c0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x80c1c0, 8) | inferred |
| 42 | 0x350468 | (unique, 0x10000078, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000078, 4) | (unique, 0x78c00, 4) | inferred |
| 43 | 0x350468 | (unique, 0x1000007c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000007c, 8) | (unique, 0xe300, 8) | inferred |
| 44 | 0x35046c | branch((ram, 0x35048c, 1)) |  | (ram, 0x35048c, 1) | inferred |
| 45 | 0x350470 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x350474 | (unique, 0x1000003a, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x350474 | if ((unique, 0x1000003a, 1)) goto (ram, 0x350440, 1) |  | (ram, 0x350440, 1), (unique, 0x1000003a, 1) | inferred |
| 48 | 0x350474 | (unique, 0x1000003b, 4) = phi((register, 0x4008, 4), (unique, 0x49a00, 4)) | (unique, 0x1000003b, 4) | (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 49 | 0x350478 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x35047c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 51 | 0x350484 | (ram, 0x3242c0, 8)((ram, 0x991980, 8), (unique, 0x1000003b, 4), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x3242c0, 8), (ram, 0x991980, 8), (unique, 0x1000003b, 4), (u... | inferred |
| 52 | 0x350484 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x350484 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x7d, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x7d, 4) | inferred |
| 54 | 0x350484 | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 55 | 0x350484 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x7d, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x7d, 4) | inferred |
| 56 | 0x350484 | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 57 | 0x350488 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x35048c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x35048c | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x35048c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 61 | 0x35049c | (ram, 0x320b70, 8)((ram, 0x991980, 8), (register, 0x4008, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x320b70, 8), (ram, 0x991980, 8), (register, 0x4008, 4), (con... | inferred |
| 62 | 0x35049c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x35049c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xb9, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xb9, 4) | inferred |
| 64 | 0x35049c | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 65 | 0x35049c | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xb9, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xb9, 4) | inferred |
| 66 | 0x35049c | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3503bc\n0x3503dc"]
    BB1["Block 1\n0x3503e0\n0x3503e8"]
    BB2["Block 2\n0x3503ec\n0x350410"]
    BB3["Block 3\n0x350448\n0x35045c"]
    BB4["Block 4\n0x350488\n0x350488"]
    BB5["Block 5\n0x350460\n0x35046c"]
    BB6["Block 6\n0x35048c\n0x35049c"]
    BB7["Block 7\n0x350414\n0x35042c"]
    BB8["Block 8\n0x350470\n0x350474"]
    BB9["Block 9\n0x350430\n0x35043c"]
    BB10["Block 10\n0x350474\n0x350474"]
    BB11["Block 11\n0x350478\n0x350478"]
    BB12["Block 12\n0x350440\n0x350444"]
    BB13["Block 13\n0x35047c\n0x350484"]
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
| 0 | 0x3503bc | 0x3503dc | 0 | 2 |
| 1 | 0x3503e0 | 0x3503e8 | 1 | 0 |
| 2 | 0x3503ec | 0x350410 | 1 | 2 |
| 3 | 0x350448 | 0x35045c | 1 | 2 |
| 4 | 0x350488 | 0x350488 | 1 | 1 |
| 5 | 0x350460 | 0x35046c | 1 | 1 |
| 6 | 0x35048c | 0x35049c | 2 | 0 |
| 7 | 0x350414 | 0x35042c | 1 | 2 |
| 8 | 0x350470 | 0x350474 | 1 | 1 |
| 9 | 0x350430 | 0x35043c | 1 | 1 |
| 10 | 0x350474 | 0x350474 | 2 | 2 |
| 11 | 0x350478 | 0x350478 | 1 | 1 |
| 12 | 0x350440 | 0x350444 | 1 | 1 |
| 13 | 0x35047c | 0x350484 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3503bc\n0x3503df"]
    BB1["Block 1\n0x3503e0\n0x3503eb"]
    BB2["Block 2\n0x3503ec\n0x350413"]
    BB3["Block 3\n0x350414\n0x35042f"]
    BB4["Block 4\n0x350430\n0x35043f"]
    BB5["Block 5\n0x350440\n0x350447"]
    BB6["Block 6\n0x350448\n0x35045f"]
    BB7["Block 7\n0x350460\n0x35046f"]
    BB8["Block 8\n0x350470\n0x350477"]
    BB9["Block 9\n0x350478\n0x35047b"]
    BB10["Block 10\n0x35047c\n0x350487"]
    BB11["Block 11\n0x350488\n0x35048b"]
    BB12["Block 12\n0x35048c\n0x35049f"]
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
| 0 | 0x3503bc | 0x3503df | 9 |
| 1 | 0x3503e0 | 0x3503eb | 3 |
| 2 | 0x3503ec | 0x350413 | 10 |
| 3 | 0x350414 | 0x35042f | 7 |
| 4 | 0x350430 | 0x35043f | 4 |
| 5 | 0x350440 | 0x350447 | 2 |
| 6 | 0x350448 | 0x35045f | 6 |
| 7 | 0x350460 | 0x35046f | 4 |
| 8 | 0x350470 | 0x350477 | 2 |
| 9 | 0x350478 | 0x35047b | 1 |
| 10 | 0x35047c | 0x350487 | 3 |
| 11 | 0x350488 | 0x35048b | 1 |
| 12 | 0x35048c | 0x35049f | 5 |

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
| parameter | mode | typedef GLenum uint |
| parameter | this | ArrayState * |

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
    Draw["Draw"]
    emu_ArraysDrawCurrent_caller["emu_ArraysDrawCurrent"]
    emu_ArraysDrawCurrent_caller --> Draw
    SetupVertexState_callee["SetupVertexState"]
    Draw -->|"call"| SetupVertexState_callee
    SetupDrawState_callee["SetupDrawState"]
    Draw -->|"call"| SetupDrawState_callee
    RQDrawIndexed_callee["RQDrawIndexed"]
    Draw -->|"call"| RQDrawIndexed_callee
    RQDrawNonIndexed_callee["RQDrawNonIndexed"]
    Draw -->|"call"| RQDrawNonIndexed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDrawCurrent` | `—` | `0x3505c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupVertexState` | `ArrayState` | `0x3509e4` | `0x350400` | No | No |  |
| `SetupDrawState` | `ArrayState` | `0x350ac8` | `0x350408` | No | No |  |
| `RQDrawIndexed` | `—` | `0x3242c0` | `0x350484` | No | Yes | RQDrawIndexed |
| `RQDrawNonIndexed` | `—` | `0x320b70` | `0x35049c` | No | Yes | RQDrawNonIndexed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8677e0` | — | — | INDIRECTION | No | Yes |
| `0x88abb8` | — | — | DATA | No | Yes |
| `0x3503b8` | emu_ArraysDrawStored | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x3505d4` | emu_ArraysDrawCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ArrayState::Draw | ArrayState | WRITE | Yes | Yes |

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

