# Function: `RemoveAnimSequences`

> **Qualified Name:** `CAnimBlendHierarchy::RemoveAnimSequences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5622d4` |
| **Signature** | `void RemoveAnimSequences(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x5622d4` .. `0x56237f` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:186
DWARF DIE: 82e743
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAnimSequences(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5622d4
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void RemoveAnimSequences(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromUncompressedCache @ 0x323f10 | CAnimManager
 * CALLEE: ~CAnimBlendSequence @ 0x3258e0 | CAnimBlendSequence
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendHierarchy.cpp:186
   DWARF DIE: 82e743
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAnimSequences(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::RemoveAnimSequences(CAnimBlendHierarchy *this)

{
  CAnimBlendSequence *pCVar1;
  uint8 *puVar2;
  uint8 *pMem;
  long lVar3;
  
                    /* Unresolved local var: uint8 * pHeader@[???] */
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
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5622ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5622ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5622f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5622f0` | **CBRANCH** | `` | `(ram, 0x5622fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5622f4` | **LOAD** | `(unique, 0x100000a2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5622f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5622f4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5622f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x5622f8` | **CBRANCH** | `` | `(ram, 0x562304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5622f8` | **INT_RIGHT** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5622f8` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x10000034, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x5622fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x562300` | **BRANCH** | `` | `(ram, 0x562308, 1)` | Unconditional jump to target address |
| 13 | `0x562304` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x562304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x562308` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x56230c` | **CALL** | `` | `(ram, 0x323f10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x562310` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x562310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x562314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x562314` | **CBRANCH** | `` | `(ram, 0x562344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x56231c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 22 | `0x56231c` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x56231c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x562320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x562320` | **CBRANCH** | `` | `(ram, 0x56233c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x562324` | **INT_LEFT** | `(register, 0x40b8, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Left bit shift |
| 27 | `0x562324` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x562328` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x56232c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x56232c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56232c` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (register, 0x40b8, 8)` | Integer addition |
| 32 | `0x56232c` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 33 | `0x56232c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 34 | `0x562330` | **CALL** | `` | `(ram, 0x3258e0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x562334` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 36 | `0x562338` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x562338` | **CBRANCH** | `` | `(ram, 0x562328, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x562340` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40a8, 8)` | Direct function call |
| 39 | `0x562344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x562344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x562348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x562348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x56234c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x562350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x562350` | **CBRANCH** | `` | `(ram, 0x56236c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x562368` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x562368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x56237c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 45 | 301 | 256 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 66 | 298 | 232 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 55 | 227 | 172 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 66 | 227 | 161 |
| pMem | (register, 0x40a0, 8) | ? | — | 82 | 224 | 142 |
| pMem | (register, 0x40a0, 8) | ? | — | 41 | 224 | 183 |
| pMem | (register, 0x40a0, 8) | ? | — | 132 | 224 | 92 |
| puVar2 | (register, 0x4040, 8) | ? | — | 52 | 303 | 251 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 30 | 291 | 261 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 47 | 296 | 249 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b8, 8) | 0x562328 | INT_ADD@0x56232c, INT_ADD@0x562334 |
| pMem | (register, 0x40a0, 8) | 0x562308 | INT_NOTEQUAL@0x562350, CALL@0x562368 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5622d4 | — |
| block_1 | BlockNode | B1 | 0x5622f4 | — |
| block_2 | BlockNode | B2 | 0x562304 | — |
| block_3 | BlockNode | B3 | 0x5622fc | — |
| block_4 | BlockNode | B4 | 0x562308 | — |
| block_5 | BlockNode | B5 | 0x562318 | — |
| block_6 | BlockNode | B6 | 0x562324 | — |
| block_7 | BlockNode | B7 | 0x562328 | — |
| block_8 | BlockNode | B8 | 0x56233c | — |
| block_9 | BlockNode | B9 | 0x562344 | — |
| block_10 | BlockNode | B10 | 0x56236c | — |
| block_11 | BlockNode | B11 | 0x562354 | — |
| stmt_0 | StmtNode | load | 0x5622ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5622ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5622f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5622f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5622fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5622f4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5622f4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5622f4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000a2, 2), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5622f8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5622f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x562304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5622f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5622f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000034, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5622fc | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x562300 | 12 |
| expr_25 | ExprNode | None (ram, 0x562308, 1) | — | — |
| stmt_26 | StmtNode | load | 0x562304 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x562304 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x562308 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x56230c | 16 |
| expr_33 | ExprNode | None (ram, 0x323f10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x562310 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562310 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x562314 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x562314 | 20 |
| expr_41 | ExprNode | None (ram, 0x562344, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x56231c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56231c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_46 | StmtNode | assignment | 0x56231c | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x562320 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x562320 | 25 |
| expr_51 | ExprNode | None (ram, 0x56233c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x562324 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x562324 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x562328 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56232c | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x56232c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56232c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (register, 0x40b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56232c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56232c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_68 | StmtNode | call | 0x562330 | 34 |
| expr_69 | ExprNode | None (ram, 0x3258e0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x562334 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x562338 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x562338 | 37 |
| expr_75 | ExprNode | None (ram, 0x562328, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | call | 0x562340 | 38 |
| expr_77 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x562344 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x562344 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x562348 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x562348 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x56234c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56234c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562350 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x562350 | 46 |
| expr_93 | ExprNode | None (ram, 0x56236c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x562368 | 47 |
| expr_95 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x562368 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x56237c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5622ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5622ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5622f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5622f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5622fc, 1) |  | (ram, 0x5622fc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5622f4 | (unique, 0x100000a2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000a2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5622f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5622f4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000a2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000a2, 2), (const, 0x0, 4) | inferred |
| 7 | 0x5622f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5622f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x562304, 1) |  | (ram, 0x562304, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5622f8 | (unique, 0x10000034, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 10 | 0x5622f8 | (unique, 0x10000035, 1) = int_and((unique, 0x10000034, 1), (const, 0x1, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000034, 1), (const, 0x1, 1) | inferred |
| 11 | 0x5622fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x562300 | branch((ram, 0x562308, 1)) |  | (ram, 0x562308, 1) | inferred |
| 13 | 0x562304 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x562304 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x562308 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x56230c | (ram, 0x323f10, 8)((register, 0x4000, 8)) |  | (ram, 0x323f10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x562310 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x562310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x562314 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x562314 | if ((unique, 0x31600, 1)) goto (ram, 0x562344, 1) |  | (ram, 0x562344, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x56231c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 22 | 0x56231c | (unique, 0x1000005a, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 23 | 0x56231c | (register, 0x40a8, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 24 | 0x562320 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x562320 | if ((unique, 0x31600, 1)) goto (ram, 0x56233c, 1) |  | (ram, 0x56233c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x562324 | (register, 0x40b8, 8) = int_left((unique, 0x100000a4, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 27 | 0x562324 | (unique, 0x100000a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x562328 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 29 | 0x56232c | (unique, 0x10000072, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 30 | 0x56232c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 31 | 0x56232c | (unique, 0x100000b4, 8) = (unique, 0x100000ac, 8) + (register, 0x40b8, 8) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (register, 0x40b8, 8) | exact |
| 32 | 0x56232c | (unique, 0x100000ac, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000007a, 8) | inferred |
| 33 | 0x56232c | (register, 0x4000, 8) = cast((unique, 0x100000b4, 8)) | (register, 0x4000, 8) | (unique, 0x100000b4, 8) | inferred |
| 34 | 0x562330 | (ram, 0x3258e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3258e0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x562334 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 36 | 0x562338 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x562338 | if ((unique, 0x31400, 1)) goto (ram, 0x562328, 1) |  | (ram, 0x562328, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x562340 | (ram, 0x31de60, 8)((register, 0x40a8, 8)) |  | (ram, 0x31de60, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x562344 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x562344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x562348 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 42 | 0x562348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x56234c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x56234c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x562350 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x562350 | if ((unique, 0x31600, 1)) goto (ram, 0x56236c, 1) |  | (ram, 0x56236c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x562368 | (ram, 0x323480, 8)((register, 0x40a0, 8)) |  | (ram, 0x323480, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x562368 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x56237c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5622d4\n0x5622f0"]
    BB1["Block 1\n0x5622f4\n0x5622f8"]
    BB2["Block 2\n0x562304\n0x562304"]
    BB3["Block 3\n0x5622fc\n0x562300"]
    BB4["Block 4\n0x562308\n0x562314"]
    BB5["Block 5\n0x562318\n0x562320"]
    BB6["Block 6\n0x562324\n0x562324"]
    BB7["Block 7\n0x562328\n0x562338"]
    BB8["Block 8\n0x56233c\n0x562340"]
    BB9["Block 9\n0x562344\n0x562350"]
    BB10["Block 10\n0x56236c\n0x56237c"]
    BB11["Block 11\n0x562354\n0x562368"]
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
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5622d4 | 0x5622f0 | 0 | 2 |
| 1 | 0x5622f4 | 0x5622f8 | 1 | 2 |
| 2 | 0x562304 | 0x562304 | 1 | 1 |
| 3 | 0x5622fc | 0x562300 | 2 | 1 |
| 4 | 0x562308 | 0x562314 | 2 | 2 |
| 5 | 0x562318 | 0x562320 | 1 | 2 |
| 6 | 0x562324 | 0x562324 | 1 | 1 |
| 7 | 0x562328 | 0x562338 | 2 | 2 |
| 8 | 0x56233c | 0x562340 | 2 | 1 |
| 9 | 0x562344 | 0x562350 | 2 | 2 |
| 10 | 0x56236c | 0x56237c | 1 | 0 |
| 11 | 0x562354 | 0x562368 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5622d4\n0x5622f3"]
    BB1["Block 1\n0x5622f4\n0x5622fb"]
    BB2["Block 2\n0x5622fc\n0x562303"]
    BB3["Block 3\n0x562304\n0x562307"]
    BB4["Block 4\n0x562308\n0x562317"]
    BB5["Block 5\n0x562318\n0x562323"]
    BB6["Block 6\n0x562324\n0x562327"]
    BB7["Block 7\n0x562328\n0x56233b"]
    BB8["Block 8\n0x56233c\n0x562343"]
    BB9["Block 9\n0x562344\n0x562353"]
    BB10["Block 10\n0x562354\n0x56236b"]
    BB11["Block 11\n0x56236c\n0x56237f"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5622d4 | 0x5622f3 | 8 |
| 1 | 0x5622f4 | 0x5622fb | 2 |
| 2 | 0x5622fc | 0x562303 | 2 |
| 3 | 0x562304 | 0x562307 | 1 |
| 4 | 0x562308 | 0x562317 | 4 |
| 5 | 0x562318 | 0x562323 | 3 |
| 6 | 0x562324 | 0x562327 | 1 |
| 7 | 0x562328 | 0x56233b | 5 |
| 8 | 0x56233c | 0x562343 | 2 |
| 9 | 0x562344 | 0x562353 | 4 |
| 10 | 0x562354 | 0x56236b | 6 |
| 11 | 0x56236c | 0x56237f | 5 |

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
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimSequences["RemoveAnimSequences"]
    RemoveFromUncompressedCache_callee["RemoveFromUncompressedCache"]
    RemoveAnimSequences -->|"call"| RemoveFromUncompressedCache_callee
    _CAnimBlendSequence_callee["~CAnimBlendSequence"]
    RemoveAnimSequences -->|"call"| _CAnimBlendSequence_callee
    operator_delete___callee["operator.delete[]"]
    RemoveAnimSequences -->|"call"| operator_delete___callee
    Free_callee["Free"]
    RemoveAnimSequences -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromUncompressedCache` | `CAnimManager` | `0x323f10` | `0x56230c` | No | Yes | RemoveFromUncompressedCache |
| `~CAnimBlendSequence` | `CAnimBlendSequence` | `0x3258e0` | `0x562330` | No | Yes | ~CAnimBlendSequence |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x562340` | No | Yes | operator.delete[] |
| `Free` | `CMemoryMgr` | `0x323480` | `0x562368` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d00` | — | — | INDIRECTION | No | Yes |
| `0x8c5188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::RemoveAnimSequences | CAnimBlendHierarchy | WRITE | Yes | Yes |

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

