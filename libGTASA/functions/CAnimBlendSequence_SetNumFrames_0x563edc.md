# Function: `SetNumFrames`

> **Qualified Name:** `CAnimBlendSequence::SetNumFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563edc` |
| **Signature** | `void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool bHasTranslation, bool bCompressed, uint8 * pKeyMem)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x563edc` .. `0x563f73` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:84
DWARF DIE: 835d37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool bHasTranslation, bool bCompressed, uint8 * pKeyMem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563edc
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool bHasTranslation, bool bCompressed, uint8 * pKeyMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 */

/* AnimBlendSequence.cpp:84
   DWARF DIE: 835d37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool
   bHasTranslation, bool bCompressed, uint8 * pKeyMem) */

void __thiscall
CAnimBlendSequence::SetNumFrames
          (CAnimBlendSequence *this,int32 iNumKeyFrames,bool bHasTranslation,bool bCompressed,
          uint8 *pKeyMem)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
  if (bHasTranslation) {
    this->m_bitsFlag = this->m_bitsFlag | 3;
    if (pKeyMem != (uint8 *)0x0) goto LAB_00563f4c;
    lVar1 = 0x20;
    lVar2 = 0x10;
  }
  else {
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 1;
    if (pKeyMem != (uint8 *)0x0) goto LAB_00563f4c;
    lVar1 = 0x14;
    lVar2 = 10;
  }
  if (!bCompressed) {
    lVar2 = lVar1;
  }
  pKeyMem = CMemoryMgr::Malloc(lVar2 * iNumKeyFrames);
LAB_00563f4c:
  this->m_pKeyFrames = pKeyMem;
  this->m_iNumKeyFrames = (int16)iNumKeyFrames;
  if (bCompressed) {
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563ef0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x563ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563efc` | **CBRANCH** | `` | `(ram, 0x563f20, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x563f00` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Bitwise OR |
| 4 | `0x563f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 5 | `0x563f04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x563f08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x563f08` | **CBRANCH** | `` | `(ram, 0x563f4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x563f0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x563f14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 10 | `0x563f18` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 11 | `0x563f1c` | **BRANCH** | `` | `(ram, 0x563f3c, 1)` | Unconditional jump to target address |
| 12 | `0x563f20` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 13 | `0x563f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 14 | `0x563f24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563f28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x563f28` | **CBRANCH** | `` | `(ram, 0x563f4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x563f34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 18 | `0x563f38` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 19 | `0x563f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 20 | `0x563f3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x563f3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x563f3c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x563f3c` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 24 | `0x563f3c` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 25 | `0x563f3c` | **COPY** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 26 | `0x563f40` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | Integer multiplication |
| 27 | `0x563f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x563f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 29 | `0x563f4c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x563f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x563f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 32 | `0x563f50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x563f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x563f54` | **CBRANCH** | `` | `(ram, 0x563f64, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 35 | `0x563f58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x563f58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x563f5c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 38 | `0x563f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 39 | `0x563f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x563f70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iNumKeyFrames | (register, 0x4008, 4) | ? | — | 40 | 130 | 90 |
| bCompressed | (register, 0x4018, 1) | ? | — | 69 | 243 | 174 |
| bHasTranslation | (register, 0x4010, 1) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | 245 | 251 | 6 |
| pKeyMem | (register, 0x4000, 8) | ? | — | 58 | 176 | 118 |
| pKeyMem | (register, 0x4020, 8) | ? | — | 61 | 176 | 115 |
| pKeyMem | (register, 0x4020, 8) | ? | — | 38 | 176 | 138 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 56 | 123 | 67 |
| lVar2 | (unique, 0x10000067, 8) | ? | — | 123 | 252 | 129 |
| lVar2 | (unique, 0x1000006f, 8) | ? | — | 123 | 253 | 130 |
| lVar2 | (register, 0x4050, 8) | ? | — | 192 | 252 | 60 |
| lVar2 | (register, 0x4050, 8) | ? | — | 49 | 192 | 143 |
| lVar2 | (register, 0x4050, 8) | ? | — | 111 | 192 | 81 |
| lVar1 | (register, 0x4048, 8) | ? | — | 189 | 253 | 64 |
| lVar1 | (register, 0x4048, 8) | ? | — | 48 | 189 | 141 |
| lVar1 | (register, 0x4048, 8) | ? | — | 110 | 189 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iNumKeyFrames | typedef int32 sdword | 1 |
| bCompressed | bool | 1 |
| bHasTranslation | bool | 1 |
| this | CAnimBlendSequence * | 1 |
| pKeyMem | uint8 * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pKeyMem | (register, 0x4020, 8) | 0x563f4c | STORE@0x563f4c |
| lVar2 | (unique, 0x3b500, 8) | 0x563f3c | INT_MULT@0x563f40 |
| lVar2 | (register, 0x4050, 8) | 0x563f3c | COPY@0x563f3c |
| lVar1 | (register, 0x4048, 8) | 0x563f3c | COPY@0x563f3c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 38

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563edc | — |
| block_1 | BlockNode | B1 | 0x563f20 | — |
| block_2 | BlockNode | B2 | 0x563f2c | — |
| block_3 | BlockNode | B3 | 0x563f00 | — |
| block_4 | BlockNode | B4 | 0x563f0c | — |
| block_5 | BlockNode | B5 | 0x563f3c | — |
| block_6 | BlockNode | B6 | 0x563f3c | — |
| block_7 | BlockNode | B7 | 0x563f3c | — |
| block_8 | BlockNode | B8 | 0x563f4c | — |
| block_9 | BlockNode | B9 | 0x563f58 | — |
| block_10 | BlockNode | B10 | 0x563f64 | — |
| stmt_0 | StmtNode | load | 0x563ef0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563ef0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x563efc | 2 |
| expr_5 | ExprNode | None (ram, 0x563f20, 1), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x563f00 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x3, 2) | — | — |
| stmt_8 | StmtNode | store | 0x563f04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x563f04 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x563f08 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x563f08 | 7 |
| expr_15 | ExprNode | None (ram, 0x563f4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x563f0c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x563f14 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563f18 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x563f1c | 11 |
| expr_23 | ExprNode | None (ram, 0x563f3c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x563f20 | 12 |
| expr_25 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | store | 0x563f24 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x563f24 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563f28 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x563f28 | 16 |
| expr_33 | ExprNode | None (ram, 0x563f4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x563f34 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x563f38 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x563f3c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x563f3c | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x563f3c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x563f3c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x563f3c | 23 |
| expr_47 | ExprNode | (unique, 0x1000002d, 1) (register, 0x4018, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x563f3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000067, 8) (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563f3c | 25 |
| expr_51 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x563f40 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | call | 0x563f44 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x563f4c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x563f4c | 29 |
| expr_59 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x563f4c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x563f50 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x563f50 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x563f50 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x563f54 | 34 |
| expr_69 | ExprNode | None (ram, 0x563f64, 1), (register, 0x4018, 1) | — | — |
| stmt_70 | StmtNode | load | 0x563f58 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x563f58 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x563f5c | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_76 | StmtNode | store | 0x563f60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x563f60 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | return | 0x563f70 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563ef0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x563ef0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x563efc | if ((register, 0x4010, 1)) goto (ram, 0x563f20, 1) |  | (ram, 0x563f20, 1), (register, 0x4010, 1) | inferred |
| 3 | 0x563f00 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x3, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x3, 2) | inferred |
| 4 | 0x563f04 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 5 | 0x563f04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x563f08 | (unique, 0x31400, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x563f08 | if ((unique, 0x31400, 1)) goto (ram, 0x563f4c, 1) |  | (ram, 0x563f4c, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x563f0c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x563f14 | (register, 0x4048, 8) = copy((const, 0x20, 8)) | (register, 0x4048, 8) | (const, 0x20, 8) | inferred |
| 10 | 0x563f18 | (register, 0x4050, 8) = copy((const, 0x10, 8)) | (register, 0x4050, 8) | (const, 0x10, 8) | inferred |
| 11 | 0x563f1c | branch((ram, 0x563f3c, 1)) |  | (ram, 0x563f3c, 1) | inferred |
| 12 | 0x563f20 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 13 | 0x563f24 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 14 | 0x563f24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x563f28 | (unique, 0x31400, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x563f28 | if ((unique, 0x31400, 1)) goto (ram, 0x563f4c, 1) |  | (ram, 0x563f4c, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x563f34 | (register, 0x4048, 8) = copy((const, 0x14, 8)) | (register, 0x4048, 8) | (const, 0x14, 8) | inferred |
| 18 | 0x563f38 | (register, 0x4050, 8) = copy((const, 0xa, 8)) | (register, 0x4050, 8) | (const, 0xa, 8) | inferred |
| 19 | 0x563f3c | if ((unique, 0x1000002d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002d, 1) | inferred |
| 20 | 0x563f3c | (unique, 0x3b500, 8) = phi((unique, 0x10000067, 8), (unique, 0x1000006f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | inferred |
| 21 | 0x563f3c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x563f3c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 23 | 0x563f3c | (unique, 0x1000002d, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000002d, 1) | (register, 0x4018, 1) | inferred |
| 24 | 0x563f3c | (unique, 0x10000067, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000067, 8) | (register, 0x4050, 8) | inferred |
| 25 | 0x563f3c | (unique, 0x1000006f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000006f, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x563f40 | (register, 0x4000, 8) = int_mult((unique, 0x3b500, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x563f44 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x563f4c | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 29 | 0x563f4c | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4020, 8) | inferred |
| 30 | 0x563f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x563f50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 32 | 0x563f50 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 33 | 0x563f50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 34 | 0x563f54 | if ((register, 0x4018, 1)) goto (ram, 0x563f64, 1) |  | (ram, 0x563f64, 1), (register, 0x4018, 1) | inferred |
| 35 | 0x563f58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x563f58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x563f5c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 38 | 0x563f60 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 39 | 0x563f60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 40 | 0x563f70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x563edc\n0x563efc"]
    BB1["Block 1\n0x563f20\n0x563f28"]
    BB2["Block 2\n0x563f2c\n0x563f38"]
    BB3["Block 3\n0x563f00\n0x563f08"]
    BB4["Block 4\n0x563f0c\n0x563f1c"]
    BB5["Block 5\n0x563f3c\n0x563f3c"]
    BB6["Block 6\n0x563f3c\n0x563f3c"]
    BB7["Block 7\n0x563f3c\n0x563f48"]
    BB8["Block 8\n0x563f4c\n0x563f54"]
    BB9["Block 9\n0x563f58\n0x563f60"]
    BB10["Block 10\n0x563f64\n0x563f70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563edc | 0x563efc | 0 | 2 |
| 1 | 0x563f20 | 0x563f28 | 1 | 2 |
| 2 | 0x563f2c | 0x563f38 | 1 | 1 |
| 3 | 0x563f00 | 0x563f08 | 1 | 2 |
| 4 | 0x563f0c | 0x563f1c | 1 | 1 |
| 5 | 0x563f3c | 0x563f3c | 2 | 2 |
| 6 | 0x563f3c | 0x563f3c | 1 | 1 |
| 7 | 0x563f3c | 0x563f48 | 2 | 1 |
| 8 | 0x563f4c | 0x563f54 | 3 | 2 |
| 9 | 0x563f58 | 0x563f60 | 1 | 1 |
| 10 | 0x563f64 | 0x563f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x563edc\n0x563eff"]
    BB1["Block 1\n0x563f00\n0x563f0b"]
    BB2["Block 2\n0x563f0c\n0x563f1f"]
    BB3["Block 3\n0x563f20\n0x563f2b"]
    BB4["Block 4\n0x563f2c\n0x563f3b"]
    BB5["Block 5\n0x563f3c\n0x563f4b"]
    BB6["Block 6\n0x563f4c\n0x563f57"]
    BB7["Block 7\n0x563f58\n0x563f63"]
    BB8["Block 8\n0x563f64\n0x563f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563edc | 0x563eff | 9 |
| 1 | 0x563f00 | 0x563f0b | 3 |
| 2 | 0x563f0c | 0x563f1f | 5 |
| 3 | 0x563f20 | 0x563f2b | 3 |
| 4 | 0x563f2c | 0x563f3b | 4 |
| 5 | 0x563f3c | 0x563f4b | 4 |
| 6 | 0x563f4c | 0x563f57 | 3 |
| 7 | 0x563f58 | 0x563f63 | 3 |
| 8 | 0x563f64 | 0x563f73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iNumKeyFrames | typedef int32 sdword |
| parameter | bCompressed | bool |
| parameter | bHasTranslation | bool |
| parameter | this | CAnimBlendSequence * |
| parameter | pKeyMem | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNumFrames["SetNumFrames"]
    SetNumFrames_caller["SetNumFrames"]
    SetNumFrames_caller --> SetNumFrames
    Malloc_callee["Malloc"]
    SetNumFrames -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x563f44` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8a8` | — | — | DATA | No | Yes |
| `0x31cffc` | CAnimBlendSequence::SetNumFrames | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e10` | — | — | INDIRECTION | No | Yes |
| `0x8c55a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendSequence::SetNumFrames | CAnimBlendSequence | WRITE | Yes | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

