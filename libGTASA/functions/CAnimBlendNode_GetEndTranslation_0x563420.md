# Function: `GetEndTranslation`

> **Qualified Name:** `CAnimBlendNode::GetEndTranslation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563420` |
| **Signature** | `void GetEndTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x563420` .. `0x56347f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:275
DWARF DIE: 8328e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetEndTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563420
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetEndTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: short | short
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CVector * | CVector
 * TYPE: uint8 * | uint8
 */

/* AnimBlendNode.cpp:275
   DWARF DIE: 8328e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetEndTranslation(CAnimBlendNode * this, CVector * translation,
   float partialScale) */

void __thiscall
CAnimBlendNode::GetEndTranslation(CAnimBlendNode *this,CVector *translation,float partialScale)

{
  short sVar1;
  CAnimBlendSequence *pCVar2;
  uint8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float blendAmount@[???] */
  (translation->super_RwV3d).x = 0.0;
  (translation->super_RwV3d).y = 0.0;
  (translation->super_RwV3d).z = 0.0;
  fVar4 = this->m_pAssociation->m_fBlendAmount;
  if ((this->m_pAssociation->m_bitsFlag & 0x10) == 0) {
    fVar4 = fVar4 * partialScale;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame1@[???] */
  if ((0.0 < fVar4) && (pCVar2 = this->m_pSequence, ((byte)pCVar2->m_bitsFlag >> 1 & 1) != 0)) {
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
    sVar1 = pCVar2->m_iNumKeyFrames;
    puVar3 = pCVar2->m_pKeyFrames;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = *(float *)(puVar3 + (long)sVar1 * 0x20 + -8);
    fVar6 = *(float *)(puVar3 + (long)sVar1 * 0x20 + -4);
    (translation->super_RwV3d).x = fVar4 * *(float *)(puVar3 + (long)sVar1 * 0x20 + -0xc);
    (translation->super_RwV3d).y = fVar4 * fVar5;
    (translation->super_RwV3d).z = fVar4 * fVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x563420` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563420` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563420` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563420` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x563420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x563424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x563424` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x563428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56342c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x56342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x563430` | **LOAD** | `(unique, 0x100000fd, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x563430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x563438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x563438` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x100000fd, 2), (const, 0x10, 2)` | Bitwise AND |
| 18 | `0x56343c` | **CBRANCH** | `` | `(ram, 0x563440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56343c` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x56343c` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x563440` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x563444` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x563444` | **CBRANCH** | `` | `(ram, 0x56347c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x563448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x563448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56344c` | **LOAD** | `(unique, 0x100000ff, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x56344c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56344c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000ff, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x563450` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x563450` | **CBRANCH** | `` | `(ram, 0x56347c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x563450` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x563450` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x1000000f, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x563454` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x563454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x563454` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x563454` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x563454` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x563458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x563458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56345c` | **INT_MULT** | `(unique, 0x1000007d, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 41 | `0x56345c` | **INT_MULT** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 42 | `0x56345c` | **INT_MULT** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 43 | `0x563460` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x563460` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 45 | `0x563460` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (unique, 0x1000006d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x563460` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 47 | `0x563460` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000007d, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 48 | `0x563460` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000085, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 49 | `0x563460` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 50 | `0x563460` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 51 | `0x563464` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000075, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x563464` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 53 | `0x563464` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000008d, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 54 | `0x563464` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x563468` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x56346c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 57 | `0x563470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 58 | `0x563474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 59 | `0x563474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 60 | `0x563474` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x563474` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x563474` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x563474` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x563478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x563478` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x563478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x56347c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| partialScale | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| fVar4 | (unique, 0x10000101, 4) | ? | — | 153 | 227 | 74 |
| fVar4 | (unique, 0x10000105, 4) | ? | — | 153 | 228 | 75 |
| fVar4 | (register, 0x5000, 4) | ? | — | 56 | 153 | 97 |
| fVar4 | (register, 0x5020, 4) | ? | — | 9 | 227 | 218 |
| fVar5 | (register, 0x5040, 4) | ? | — | 88 | 104 | 16 |
| fVar6 | (register, 0x5060, 4) | ? | — | 94 | 109 | 15 |
| this | (register, 0x4000, 8) | ? | — | 196 | 199 | 3 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 69 | 211 | 142 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 59 | 202 | 143 |
| translation | (register, 0x4008, 8) | ? | — | 194 | 223 | 29 |
| puVar3 | (register, 0x4040, 8) | ? | — | 72 | 93 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |
| translation | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x563440 | FLOAT_LESS@0x563444, FLOAT_MULT@0x563468, FLOAT_MULT@0x56346c, FLOAT_MULT@0x563470 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563420 | — |
| block_1 | BlockNode | B1 | 0x56343c | — |
| block_2 | BlockNode | B2 | 0x563440 | — |
| block_3 | BlockNode | B3 | 0x563448 | — |
| block_4 | BlockNode | B4 | 0x563454 | — |
| block_5 | BlockNode | B5 | 0x56347c | — |
| stmt_0 | StmtNode | store | 0x563420 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x563420 | 1 |
| expr_3 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563420 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563420 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563420 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x563420 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x563424 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x563424 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563424 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x563428 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563428 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56342c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56342c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x563430 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fd, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x563430 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563434 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x563438 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x1000000e, 1), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x563438 | 17 |
| expr_35 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x100000fd, 2), (const, 0x10, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x56343c | 18 |
| expr_37 | ExprNode | None (ram, 0x563440, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56343c | 19 |
| expr_39 | ExprNode | (unique, 0x10000101, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56343c | 20 |
| expr_41 | ExprNode | (unique, 0x10000105, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563440 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000101, 4), (unique, 0x10000105, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x563444 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x563444 | 23 |
| expr_47 | ExprNode | None (ram, 0x56347c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x563448 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563448 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x56344c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56344c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56344c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000ff, 2), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x563450 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x563450 | 30 |
| expr_61 | ExprNode | None (ram, 0x56347c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x563450 | 31 |
| expr_63 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x563450 | 32 |
| expr_65 | ExprNode | (unique, 0x10000010, 1) (unique, 0x1000000f, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x563454 | 33 |
| expr_67 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563454 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563454 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x563454 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x563454 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | load | 0x563458 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x563458 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56345c | 40 |
| expr_81 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56345c | 41 |
| expr_83 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56345c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x563460 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x563460 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x563460 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (unique, 0x1000006d, 8), (const,... | — | — |
| stmt_92 | StmtNode | load | 0x563460 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x563460 | 47 |
| expr_95 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000007d, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x563460 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000085, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x563460 | 49 |
| expr_99 | ExprNode | (unique, 0x10000109, 8) (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x563460 | 50 |
| expr_101 | ExprNode | (unique, 0x10000111, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x563464 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x10000075, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | load | 0x563464 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x563464 | 53 |
| expr_107 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000008d, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x563464 | 54 |
| expr_109 | ExprNode | (unique, 0x10000119, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x563468 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56346c | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x563470 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | store | 0x563474 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | store | 0x563474 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x563474 | 60 |
| expr_121 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x563474 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x563474 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x563474 | 63 |
| expr_127 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x563478 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x563478 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x563478 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | return | 0x56347c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563420 | *((unique, 0x100000e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4) | exact |
| 1 | 0x563420 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x563420 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x563420 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x563420 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x4, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x4, 8) | inferred |
| 5 | 0x563420 | *((unique, 0x100000f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | exact |
| 6 | 0x563424 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x563424 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x563424 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x563428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x563428 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x56342c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x56342c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x563430 | (unique, 0x100000fd, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000fd, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x563430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 15 | 0x563434 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x563438 | (register, 0x108, 1) = int_equal((unique, 0x1000000e, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000000e, 1), (const, 0x0, 2) | inferred |
| 17 | 0x563438 | (unique, 0x1000000e, 1) = int_and((unique, 0x100000fd, 2), (const, 0x10, 2)) | (unique, 0x1000000e, 1) | (unique, 0x100000fd, 2), (const, 0x10, 2) | inferred |
| 18 | 0x56343c | if ((register, 0x108, 1)) goto (ram, 0x563440, 1) |  | (ram, 0x563440, 1), (register, 0x108, 1) | inferred |
| 19 | 0x56343c | (unique, 0x10000101, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000101, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x56343c | (unique, 0x10000105, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x563440 | (register, 0x5000, 4) = phi((unique, 0x10000101, 4), (unique, 0x10000105, 4)) | (register, 0x5000, 4) | (unique, 0x10000101, 4), (unique, 0x10000105, 4) | inferred |
| 22 | 0x563444 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x563444 | if ((unique, 0x2b00, 1)) goto (ram, 0x56347c, 1) |  | (ram, 0x56347c, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x563448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x563448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x56344c | (unique, 0x100000ff, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x56344c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x56344c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000ff, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000ff, 2), (const, 0x0, 4) | inferred |
| 29 | 0x563450 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000010, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 1) | inferred |
| 30 | 0x563450 | if ((unique, 0x30c00, 1)) goto (ram, 0x56347c, 1) |  | (ram, 0x56347c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x563450 | (unique, 0x1000000f, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000000f, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 32 | 0x563450 | (unique, 0x10000010, 1) = int_and((unique, 0x1000000f, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (unique, 0x1000000f, 1), (const, 0x1, 1) | inferred |
| 33 | 0x563454 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x563454 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 35 | 0x563454 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 36 | 0x563454 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x563454 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x563458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x563458 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x56345c | (unique, 0x1000007d, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 41 | 0x56345c | (unique, 0x10000085, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 42 | 0x56345c | (unique, 0x1000008d, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000008d, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 43 | 0x563460 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 44 | 0x563460 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 45 | 0x563460 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000006d, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (unique, 0x1000006d, 8), (const, 0x1, 8) | inferred |
| 46 | 0x563460 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 47 | 0x563460 | (unique, 0x10000065, 8) = (unique, 0x1000007d, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000065, 8) | (unique, 0x1000007d, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 48 | 0x563460 | (unique, 0x1000006d, 8) = (unique, 0x10000085, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000085, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 49 | 0x563460 | (unique, 0x10000109, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000109, 8) | (unique, 0xef00, 8) | inferred |
| 50 | 0x563460 | (unique, 0x10000111, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000111, 8) | (unique, 0x1a2300, 8) | inferred |
| 51 | 0x563464 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000075, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000075, 8), (const, 0x1, 8) | inferred |
| 52 | 0x563464 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 53 | 0x563464 | (unique, 0x10000075, 8) = (unique, 0x1000008d, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000075, 8) | (unique, 0x1000008d, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 54 | 0x563464 | (unique, 0x10000119, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000119, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x563468 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x56346c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x563470 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x563474 | *((unique, 0x100000c5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4) | exact |
| 59 | 0x563474 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 60 | 0x563474 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x563474 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x563474 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 63 | 0x563474 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 64 | 0x563478 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x563478 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x563478 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 67 | 0x56347c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x563420\n0x56343c"]
    BB1["Block 1\n0x56343c\n0x56343c"]
    BB2["Block 2\n0x563440\n0x563444"]
    BB3["Block 3\n0x563448\n0x563450"]
    BB4["Block 4\n0x563454\n0x563478"]
    BB5["Block 5\n0x56347c\n0x56347c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563420 | 0x56343c | 0 | 2 |
| 1 | 0x56343c | 0x56343c | 1 | 1 |
| 2 | 0x563440 | 0x563444 | 2 | 2 |
| 3 | 0x563448 | 0x563450 | 1 | 2 |
| 4 | 0x563454 | 0x563478 | 1 | 1 |
| 5 | 0x56347c | 0x56347c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x563420\n0x563447"]
    BB1["Block 1\n0x563448\n0x563453"]
    BB2["Block 2\n0x563454\n0x56347b"]
    BB3["Block 3\n0x56347c\n0x56347f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563420 | 0x563447 | 10 |
| 1 | 0x563448 | 0x563453 | 3 |
| 2 | 0x563454 | 0x56347b | 10 |
| 3 | 0x56347c | 0x56347f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |
| parameter | translation | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetEndTranslation["GetEndTranslation"]
    GetEndTranslation_caller["GetEndTranslation"]
    GetEndTranslation_caller --> GetEndTranslation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEndTranslation` | `CAnimBlendNode` | `0x32f5c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b90` | — | — | DATA | No | Yes |
| `0x32f5cc` | CAnimBlendNode::GetEndTranslation | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875da8` | — | — | INDIRECTION | No | Yes |
| `0x8c5430` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

