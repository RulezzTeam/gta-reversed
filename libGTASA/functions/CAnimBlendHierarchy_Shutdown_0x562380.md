# Function: `Shutdown`

> **Qualified Name:** `CAnimBlendHierarchy::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562380` |
| **Signature** | `void Shutdown(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x562380` .. `0x56241f` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:39
DWARF DIE: 82e7ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562380
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void Shutdown(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromUncompressedCache @ 0x323f10 | CAnimManager
 * CALLEE: ~CAnimBlendSequence @ 0x3258e0 | CAnimBlendSequence
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendHierarchy.cpp:39
   DWARF DIE: 82e7ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::Shutdown(CAnimBlendHierarchy *this)

{
  CAnimBlendSequence *pCVar1;
  uint8 *puVar2;
  uint8 *pMem;
  long lVar3;
  
                    /* Begin: inline void RemoveAnimSequences(CAnimBlendHierarchy * this)
                       Unresolved local var: uint8 * pHeader@[???] */
  pCVar1 = this->m_pSequences;
                    /* Begin: inline uint8 * GetSequenceBlock(CAnimBlendHierarchy * this) */
  if ((pCVar1 == (CAnimBlendSequence *)0x0) || (((byte)pCVar1->m_bitsFlag >> 3 & 1) == 0)) {
    pMem = (uint8 *)0x0;
  }
  else {
    pMem = pCVar1->m_pKeyFrames;
  }
  CAnimManager::RemoveFromUncompressedCache(this);
  pCVar1 = this->m_pSequences;
  if (pCVar1 != (CAnimBlendSequence *)0x0) {
    puVar2 = pCVar1[-1].m_pKeyFrames;
    if (puVar2 != (uint8 *)0x0) {
      lVar3 = (long)puVar2 << 4;
      do {
        CAnimBlendSequence::~CAnimBlendSequence
                  ((CAnimBlendSequence *)((long)&pCVar1[-1].field_0 + lVar3));
        lVar3 = lVar3 + -0x10;
      } while (lVar3 != 0);
    }
    operator_delete__(&pCVar1[-1].m_pKeyFrames);
  }
  this->m_pSequences = (CAnimBlendSequence *)0x0;
  this->m_NumSequences = 0;
  this->m_fTotalTime = 0.0;
  if (pMem != (uint8 *)0x0) {
    CMemoryMgr::Free(pMem);
  }
  this->m_bIsCompressed = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56239c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x56239c` | **CBRANCH** | `` | `(ram, 0x5623a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5623a0` | **LOAD** | `(unique, 0x100000aa, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5623a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5623a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5623a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x5623a4` | **CBRANCH** | `` | `(ram, 0x5623b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5623a4` | **INT_RIGHT** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5623a4` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x10000034, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x5623a8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x5623ac` | **BRANCH** | `` | `(ram, 0x5623b4, 1)` | Unconditional jump to target address |
| 13 | `0x5623b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5623b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5623b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5623b8` | **CALL** | `` | `(ram, 0x323f10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x5623bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5623bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5623c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5623c0` | **CBRANCH** | `` | `(ram, 0x5623f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5623c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 22 | `0x5623c8` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5623c8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5623cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5623cc` | **CBRANCH** | `` | `(ram, 0x5623e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5623d0` | **INT_LEFT** | `(register, 0x40b8, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Left bit shift |
| 27 | `0x5623d0` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x5623d4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5623d8` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5623d8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5623d8` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x40b8, 8)` | Integer addition |
| 32 | `0x5623d8` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 33 | `0x5623d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 34 | `0x5623dc` | **CALL** | `` | `(ram, 0x3258e0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x5623e0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 36 | `0x5623e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5623e4` | **CBRANCH** | `` | `(ram, 0x5623d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5623ec` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40a8, 8)` | Direct function call |
| 39 | `0x5623f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x5623f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5623f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x5623f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5623f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5623f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5623fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5623fc` | **CBRANCH** | `` | `(ram, 0x562408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x562404` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x562408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x562408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56241c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 302 | 257 |
| pMem | (register, 0x40a0, 8) | ? | — | 82 | 216 | 134 |
| pMem | (register, 0x40a0, 8) | ? | — | 41 | 216 | 175 |
| pMem | (register, 0x40a0, 8) | ? | — | 115 | 216 | 101 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 66 | 298 | 232 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 55 | 219 | 164 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 66 | 219 | 153 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 30 | 291 | 261 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 47 | 296 | 249 |
| puVar2 | (register, 0x4040, 8) | ? | — | 52 | 304 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMem | (register, 0x40a0, 8) | 0x5623b4 | INT_NOTEQUAL@0x5623fc, CALL@0x562404 |
| lVar3 | (register, 0x40b8, 8) | 0x5623d4 | INT_ADD@0x5623d8, INT_ADD@0x5623e0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562380 | — |
| block_1 | BlockNode | B1 | 0x5623a0 | — |
| block_2 | BlockNode | B2 | 0x5623b0 | — |
| block_3 | BlockNode | B3 | 0x5623a8 | — |
| block_4 | BlockNode | B4 | 0x5623b4 | — |
| block_5 | BlockNode | B5 | 0x5623c4 | — |
| block_6 | BlockNode | B6 | 0x5623d0 | — |
| block_7 | BlockNode | B7 | 0x5623d4 | — |
| block_8 | BlockNode | B8 | 0x5623e8 | — |
| block_9 | BlockNode | B9 | 0x5623f0 | — |
| block_10 | BlockNode | B10 | 0x562400 | — |
| block_11 | BlockNode | B11 | 0x562408 | — |
| stmt_0 | StmtNode | load | 0x562398 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562398 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56239c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56239c | 3 |
| expr_7 | ExprNode | None (ram, 0x5623a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5623a0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000aa, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5623a0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5623a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000aa, 2), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5623a4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5623a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x5623b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5623a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5623a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000034, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5623a8 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5623ac | 12 |
| expr_25 | ExprNode | None (ram, 0x5623b4, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5623b0 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5623b0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5623b4 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5623b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x323f10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5623bc | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5623bc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5623c0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5623c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5623f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5623c8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5623c8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_46 | StmtNode | assignment | 0x5623c8 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5623cc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5623cc | 25 |
| expr_51 | ExprNode | None (ram, 0x5623e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5623d0 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5623d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5623d4 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5623d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x5623d8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5623d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x40b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5623d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5623d8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5623dc | 34 |
| expr_69 | ExprNode | None (ram, 0x3258e0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5623e0 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5623e4 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5623e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5623d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5623ec | 38 |
| expr_77 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5623f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5623f0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5623f4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x5623f4 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5623f8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5623f8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5623fc | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5623fc | 46 |
| expr_93 | ExprNode | None (ram, 0x562408, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x562404 | 47 |
| expr_95 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x562408 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x562408 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_100 | StmtNode | return | 0x56241c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56239c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56239c | if ((unique, 0x31600, 1)) goto (ram, 0x5623a8, 1) |  | (ram, 0x5623a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5623a0 | (unique, 0x100000aa, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000aa, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5623a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5623a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000aa, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000aa, 2), (const, 0x0, 4) | inferred |
| 7 | 0x5623a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5623a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5623b0, 1) |  | (ram, 0x5623b0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5623a4 | (unique, 0x10000034, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 10 | 0x5623a4 | (unique, 0x10000035, 1) = int_and((unique, 0x10000034, 1), (const, 0x1, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000034, 1), (const, 0x1, 1) | inferred |
| 11 | 0x5623a8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x5623ac | branch((ram, 0x5623b4, 1)) |  | (ram, 0x5623b4, 1) | inferred |
| 13 | 0x5623b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5623b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5623b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x5623b8 | (ram, 0x323f10, 8)((register, 0x4000, 8)) |  | (ram, 0x323f10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5623bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5623bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5623c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5623c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5623f0, 1) |  | (ram, 0x5623f0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x5623c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 22 | 0x5623c8 | (unique, 0x1000005a, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 23 | 0x5623c8 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5623cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5623cc | if ((unique, 0x31600, 1)) goto (ram, 0x5623e8, 1) |  | (ram, 0x5623e8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5623d0 | (register, 0x40b8, 8) = int_left((unique, 0x100000ac, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5623d0 | (unique, 0x100000ac, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x5623d4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 29 | 0x5623d8 | (unique, 0x10000072, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 30 | 0x5623d8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5623d8 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x40b8, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x40b8, 8) | exact |
| 32 | 0x5623d8 | (unique, 0x100000b4, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000007a, 8) | inferred |
| 33 | 0x5623d8 | (register, 0x4000, 8) = cast((unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (unique, 0x100000bc, 8) | inferred |
| 34 | 0x5623dc | (ram, 0x3258e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3258e0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x5623e0 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 36 | 0x5623e4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5623e4 | if ((unique, 0x31400, 1)) goto (ram, 0x5623d4, 1) |  | (ram, 0x5623d4, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x5623ec | (ram, 0x31de60, 8)((register, 0x40a8, 8)) |  | (ram, 0x31de60, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x5623f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x5623f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5623f4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 42 | 0x5623f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x5623f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x5623f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5623fc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5623fc | if ((unique, 0x31600, 1)) goto (ram, 0x562408, 1) |  | (ram, 0x562408, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x562404 | (ram, 0x323480, 8)((register, 0x40a0, 8)) |  | (ram, 0x323480, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x562408 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x562408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 50 | 0x56241c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x562380\n0x56239c"]
    BB1["Block 1\n0x5623a0\n0x5623a4"]
    BB2["Block 2\n0x5623b0\n0x5623b0"]
    BB3["Block 3\n0x5623a8\n0x5623ac"]
    BB4["Block 4\n0x5623b4\n0x5623c0"]
    BB5["Block 5\n0x5623c4\n0x5623cc"]
    BB6["Block 6\n0x5623d0\n0x5623d0"]
    BB7["Block 7\n0x5623d4\n0x5623e4"]
    BB8["Block 8\n0x5623e8\n0x5623ec"]
    BB9["Block 9\n0x5623f0\n0x5623fc"]
    BB10["Block 10\n0x562400\n0x562404"]
    BB11["Block 11\n0x562408\n0x56241c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562380 | 0x56239c | 0 | 2 |
| 1 | 0x5623a0 | 0x5623a4 | 1 | 2 |
| 2 | 0x5623b0 | 0x5623b0 | 1 | 1 |
| 3 | 0x5623a8 | 0x5623ac | 2 | 1 |
| 4 | 0x5623b4 | 0x5623c0 | 2 | 2 |
| 5 | 0x5623c4 | 0x5623cc | 1 | 2 |
| 6 | 0x5623d0 | 0x5623d0 | 1 | 1 |
| 7 | 0x5623d4 | 0x5623e4 | 2 | 2 |
| 8 | 0x5623e8 | 0x5623ec | 2 | 1 |
| 9 | 0x5623f0 | 0x5623fc | 2 | 2 |
| 10 | 0x562400 | 0x562404 | 1 | 1 |
| 11 | 0x562408 | 0x56241c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x562380\n0x56239f"]
    BB1["Block 1\n0x5623a0\n0x5623a7"]
    BB2["Block 2\n0x5623a8\n0x5623af"]
    BB3["Block 3\n0x5623b0\n0x5623b3"]
    BB4["Block 4\n0x5623b4\n0x5623c3"]
    BB5["Block 5\n0x5623c4\n0x5623cf"]
    BB6["Block 6\n0x5623d0\n0x5623d3"]
    BB7["Block 7\n0x5623d4\n0x5623e7"]
    BB8["Block 8\n0x5623e8\n0x5623ef"]
    BB9["Block 9\n0x5623f0\n0x5623ff"]
    BB10["Block 10\n0x562400\n0x562407"]
    BB11["Block 11\n0x562408\n0x56241f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562380 | 0x56239f | 8 |
| 1 | 0x5623a0 | 0x5623a7 | 2 |
| 2 | 0x5623a8 | 0x5623af | 2 |
| 3 | 0x5623b0 | 0x5623b3 | 1 |
| 4 | 0x5623b4 | 0x5623c3 | 4 |
| 5 | 0x5623c4 | 0x5623cf | 3 |
| 6 | 0x5623d0 | 0x5623d3 | 1 |
| 7 | 0x5623d4 | 0x5623e7 | 5 |
| 8 | 0x5623e8 | 0x5623ef | 2 |
| 9 | 0x5623f0 | 0x5623ff | 4 |
| 10 | 0x562400 | 0x562407 | 2 |
| 11 | 0x562408 | 0x56241f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323f10, 8) |
| call_arg | callee: (ram, 0x3258e0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveFromUncompressedCache_callee["RemoveFromUncompressedCache"]
    Shutdown -->|"call"| RemoveFromUncompressedCache_callee
    _CAnimBlendSequence_callee["~CAnimBlendSequence"]
    Shutdown -->|"call"| _CAnimBlendSequence_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    Free_callee["Free"]
    Shutdown -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CAnimBlendHierarchy` | `0x32aff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromUncompressedCache` | `CAnimManager` | `0x323f10` | `0x5623b8` | No | Yes | RemoveFromUncompressedCache |
| `~CAnimBlendSequence` | `CAnimBlendSequence` | `0x3258e0` | `0x5623dc` | No | Yes | ~CAnimBlendSequence |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5623ec` | No | Yes | operator.delete[] |
| `Free` | `CMemoryMgr` | `0x323480` | `0x562404` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468a8` | — | — | DATA | No | Yes |
| `0x32affc` | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d08` | — | — | INDIRECTION | No | Yes |
| `0x8c51b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | WRITE | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

