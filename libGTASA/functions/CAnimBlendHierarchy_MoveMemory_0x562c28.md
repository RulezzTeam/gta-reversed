# Function: `MoveMemory`

> **Qualified Name:** `CAnimBlendHierarchy::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562c28` |
| **Signature** | `bool MoveMemory(CAnimBlendHierarchy * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x562c28` .. `0x562d0f` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:330
DWARF DIE: 82eff0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MoveMemory(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562c28
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: bool MoveMemory(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x32b5a0 | CAnimBlendSequence
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * TYPE: bool | bool
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendHierarchy.cpp:330
   DWARF DIE: 82eff0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MoveMemory(CAnimBlendHierarchy * this) */

bool __thiscall CAnimBlendHierarchy::MoveMemory(CAnimBlendHierarchy *this)

{
  bool bVar1;
  bool bVar2;
  CAnimBlendSequence *this_00;
  uint8 *puVar3;
  uint8 *pMem;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: bool bMoved@[???]
                       Unresolved local var: int32 i@[???] */
  this_00 = this->m_pSequences;
  if (this_00 != (CAnimBlendSequence *)0x0) {
    if (((byte)this_00->m_bitsFlag >> 3 & 1) == 0) {
                    /* Begin: inline int32 GetNumSequences(CAnimBlendHierarchy * this) */
      if (0 < this->m_NumSequences) {
        bVar1 = CAnimBlendSequence::MoveMemory(this_00);
        if (this->m_NumSequences < 2) {
          return bVar1;
        }
        lVar4 = 1;
        lVar5 = 0x10;
        do {
          bVar2 = CAnimBlendSequence::MoveMemory
                            ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar5));
          lVar4 = lVar4 + 1;
          bVar1 = (bool)(bVar1 | bVar2);
          lVar5 = lVar5 + 0x10;
        } while (lVar4 < this->m_NumSequences);
        return bVar1;
      }
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint8 * pData@[???] */
      pMem = this_00->m_pKeyFrames;
      if (pMem == (uint8 *)0x0) {
        return false;
      }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: uint8 * pNewData@[???] */
      puVar3 = CMemoryMgr::MoveMemory(pMem);
      if (pMem != puVar3) {
        if (0 < this->m_NumSequences) {
          lVar4 = 0;
          lVar5 = 8;
          do {
            lVar4 = lVar4 + 1;
            *(uint8 **)((long)&this->m_pSequences->field_0 + lVar5) =
                 puVar3 + (*(long *)((long)&this->m_pSequences->field_0 + lVar5) - (long)pMem);
            lVar5 = lVar5 + 0x10;
          } while (lVar4 < this->m_NumSequences);
        }
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562c3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x562c40` | **CBRANCH** | `` | `(ram, 0x562cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x562c44` | **LOAD** | `(unique, 0x100000e1, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x562c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x562c44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000e1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x562c48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x562c48` | **CBRANCH** | `` | `(ram, 0x562c9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x562c48` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x562c48` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x562c4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x562c4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 14 | `0x562c54` | **CBRANCH** | `` | `(ram, 0x562cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x562c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b5a0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x562c5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x562c5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x562c68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 19 | `0x562c68` | **CBRANCH** | `` | `(ram, 0x562cfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x562c6c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 21 | `0x562c70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 22 | `0x562c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x562c74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x562c74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x562c74` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4000, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x562c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x562c78` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x562c78` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (register, 0x40b0, 8)` | Integer addition |
| 29 | `0x562c78` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 30 | `0x562c78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 31 | `0x562c7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b5a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 32 | `0x562c80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x562c80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x562c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x562c84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x562c88` | **INT_OR** | `(unique, 0x1000011b, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 37 | `0x562c88` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000011b, 1)` | Type cast without changing bit representation |
| 38 | `0x562c8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 39 | `0x562c94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x562c94` | **CBRANCH** | `` | `(ram, 0x562c74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x562c9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x562c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x562ca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x562ca0` | **CBRANCH** | `` | `(ram, 0x562cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x562ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 46 | `0x562cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 47 | `0x562cb0` | **CBRANCH** | `` | `(ram, 0x562cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x562cb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x562cb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x562cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 51 | `0x562cbc` | **CBRANCH** | `` | `(ram, 0x562cf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x562cc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x562cc8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 54 | `0x562ccc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x562ccc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x562ccc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x562ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x562cd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x562cd4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x562cd4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x562cd4` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (register, 0x4050, 8)` | Integer addition |
| 62 | `0x562cd4` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 63 | `0x562cd4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 64 | `0x562cd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x562cd8` | **INT_SUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4060, 8), (unique, 0x100000f3, 8)` | Integer subtraction |
| 66 | `0x562cd8` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 67 | `0x562cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 68 | `0x562cdc` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x562cdc` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (register, 0x4050, 8)` | Integer addition |
| 70 | `0x562cdc` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 71 | `0x562cdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 72 | `0x562ce0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x562ce0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x562ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x562ce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 76 | `0x562cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 77 | `0x562cec` | **CBRANCH** | `` | `(ram, 0x562ccc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x562cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x562cfc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 80 | `0x562cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x562cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x562cfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 83 | `0x562d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x562d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x562d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x562d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x562d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 511 | 565 | 54 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 554 | 500 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 511 | 517 | 6 |
| this | (register, 0x4000, 8) | ? | — | 527 | 543 | 16 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 208 | 421 | 213 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 99 | 448 | 349 |
| lVar5 | (register, 0x4050, 8) | ? | — | 208 | 542 | 334 |
| lVar5 | (register, 0x4050, 8) | ? | — | 174 | 421 | 247 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 99 | 533 | 434 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 72 | 448 | 376 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 180 | 406 | 226 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 90 | 446 | 356 |
| lVar4 | (register, 0x4040, 8) | ? | — | 180 | 406 | 226 |
| lVar4 | (register, 0x4040, 8) | ? | — | 172 | 406 | 234 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 90 | 446 | 356 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 71 | 446 | 375 |
| pMem | (register, 0x40a0, 8) | ? | — | 141 | 560 | 419 |
| puVar3 | (register, 0x4000, 8) | ? | — | 146 | 192 | 46 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 535 | 508 |
| bVar2 | (register, 0x4000, 1) | ? | — | 83 | 517 | 434 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x562c74 | INT_OR@0x562c88 |
| lVar5 | (register, 0x4050, 8) | 0x562ccc | INT_ADD@0x562cd4, INT_ADD@0x562cdc, INT_ADD@0x562ce4 |
| lVar5 | (register, 0x40b0, 8) | 0x562c74 | INT_ADD@0x562c78, INT_ADD@0x562c8c |
| lVar4 | (register, 0x4040, 8) | 0x562ccc | INT_ADD@0x562cd0 |
| lVar4 | (register, 0x40a8, 8) | 0x562c74 | INT_ADD@0x562c84 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562c28 | — |
| block_1 | BlockNode | B1 | 0x562c44 | — |
| block_2 | BlockNode | B2 | 0x562c9c | — |
| block_3 | BlockNode | B3 | 0x562cfc | — |
| block_4 | BlockNode | B4 | 0x562ca4 | — |
| block_5 | BlockNode | B5 | 0x562cb4 | — |
| block_6 | BlockNode | B6 | 0x562cc0 | — |
| block_7 | BlockNode | B7 | 0x562ccc | — |
| block_8 | BlockNode | B8 | 0x562cf0 | — |
| block_9 | BlockNode | B9 | 0x562c4c | — |
| block_10 | BlockNode | B10 | 0x562c58 | — |
| block_11 | BlockNode | B11 | 0x562c6c | — |
| block_12 | BlockNode | B12 | 0x562c74 | — |
| block_13 | BlockNode | B13 | 0x562cfc | — |
| block_14 | BlockNode | B14 | 0x562cfc | — |
| block_15 | BlockNode | B15 | 0x562cf8 | — |
| stmt_0 | StmtNode | load | 0x562c3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562c3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562c40 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x562c40 | 3 |
| expr_7 | ExprNode | None (ram, 0x562cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x562c44 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e1, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562c44 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562c44 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000e1, 2), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x562c48 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x562c48 | 8 |
| expr_17 | ExprNode | None (ram, 0x562c9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x562c48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x562c48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x562c4c | 11 |
| expr_23 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562c4c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562c54 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x562c54 | 14 |
| expr_29 | ExprNode | None (ram, 0x562cf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x562c58 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x32b5a0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x562c5c | 16 |
| expr_33 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x562c5c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562c68 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x562c68 | 19 |
| expr_39 | ExprNode | None (ram, 0x562cfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x562c6c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562c70 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x562c74 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562c74 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x562c74 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x562c74 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 1) (register, 0x4000, 1), (unique, 0x5a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x562c74 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x562c78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x562c78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (register, 0x40b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562c78 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000080, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x562c78 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000113, 8) | — | — |
| stmt_62 | StmtNode | call | 0x562c7c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x32b5a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | load | 0x562c80 | 32 |
| expr_65 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x562c80 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x562c80 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x562c84 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x562c88 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011b, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x562c88 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000011b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x562c8c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x562c94 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x562c94 | 40 |
| expr_81 | ExprNode | None (ram, 0x562c74, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | load | 0x562c9c | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x562c9c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x562ca0 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x562ca0 | 44 |
| expr_89 | ExprNode | None (ram, 0x562cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x562ca8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562cac | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x562cb0 | 47 |
| expr_95 | ExprNode | None (ram, 0x562cf8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x562cb4 | 48 |
| expr_97 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x562cb4 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x562cbc | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x562cbc | 51 |
| expr_103 | ExprNode | None (ram, 0x562cf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x562cc0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562cc8 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x562ccc | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x562ccc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x562ccc | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x562ccc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x562cd0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x562cd4 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562cd4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562cd4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x562cd4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x562cd4 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562cd8 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x100000a8, 8), (const, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x562cd8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4060, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562cd8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x562cdc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x562cdc | 68 |
| expr_137 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x562cdc | 69 |
| expr_139 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x562cdc | 70 |
| expr_141 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x562cdc | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000103, 8) | — | — |
| stmt_144 | StmtNode | load | 0x562ce0 | 72 |
| expr_145 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x562ce0 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x562ce0 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562ce4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562cec | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x562cec | 77 |
| expr_155 | ExprNode | None (ram, 0x562ccc, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x562cfc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x562cfc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x562cfc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x562cfc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x562cfc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | return | 0x562d0c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | return | 0x562d0c | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | return | 0x562d0c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | return | 0x562d0c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | return | 0x562d0c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562c3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x562c40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x562c40 | if ((unique, 0x31600, 1)) goto (ram, 0x562cf8, 1) |  | (ram, 0x562cf8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x562c44 | (unique, 0x100000e1, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e1, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x562c44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x562c44 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000e1, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000e1, 2), (const, 0x0, 4) | inferred |
| 7 | 0x562c48 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 8 | 0x562c48 | if ((unique, 0x30c00, 1)) goto (ram, 0x562c9c, 1) |  | (ram, 0x562c9c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x562c48 | (unique, 0x10000047, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 10 | 0x562c48 | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 11 | 0x562c4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x562c4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x562c54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 14 | 0x562c54 | if ((unique, 0x2400, 1)) goto (ram, 0x562cf8, 1) |  | (ram, 0x562cf8, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x562c58 | (register, 0x4000, 1) = (ram, 0x32b5a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b5a0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x562c5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x562c5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x562c68 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 19 | 0x562c68 | if ((unique, 0x2400, 1)) goto (ram, 0x562cfc, 1) |  | (ram, 0x562cfc, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x562c6c | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 21 | 0x562c70 | (register, 0x40b0, 8) = copy((const, 0x10, 8)) | (register, 0x40b0, 8) | (const, 0x10, 8) | inferred |
| 22 | 0x562c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x562c74 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x562c74 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x562c74 | (register, 0x40a0, 1) = phi((register, 0x4000, 1), (unique, 0x5a100, 1)) | (register, 0x40a0, 1) | (register, 0x4000, 1), (unique, 0x5a100, 1) | inferred |
| 26 | 0x562c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x562c78 | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x562c78 | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (register, 0x40b0, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (register, 0x40b0, 8) | exact |
| 29 | 0x562c78 | (unique, 0x1000010b, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000080, 8) | inferred |
| 30 | 0x562c78 | (unique, 0x24100, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x24100, 8) | (unique, 0x10000113, 8) | inferred |
| 31 | 0x562c7c | (register, 0x4000, 1) = (ram, 0x32b5a0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32b5a0, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x562c80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x562c80 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 34 | 0x562c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x562c84 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 36 | 0x562c88 | (unique, 0x1000011b, 1) = int_or((register, 0x40a0, 1), (register, 0x4000, 1)) | (unique, 0x1000011b, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x562c88 | (unique, 0x5a100, 1) = cast((unique, 0x1000011b, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000011b, 1) | inferred |
| 38 | 0x562c8c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 39 | 0x562c94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x562c94 | if ((unique, 0x2400, 1)) goto (ram, 0x562c74, 1) |  | (ram, 0x562c74, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x562c9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x562c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x562ca0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x562ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x562cfc, 1) |  | (ram, 0x562cfc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x562ca8 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x562cac | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x562cb0 | if ((register, 0x108, 1)) goto (ram, 0x562cf8, 1) |  | (ram, 0x562cf8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x562cb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x562cb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x562cbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 51 | 0x562cbc | if ((unique, 0x2400, 1)) goto (ram, 0x562cf0, 1) |  | (ram, 0x562cf0, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x562cc0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x562cc8 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 54 | 0x562ccc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x562ccc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x562ccc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x562ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x562cd0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 59 | 0x562cd4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x562cd4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 61 | 0x562cd4 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (register, 0x4050, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (register, 0x4050, 8) | exact |
| 62 | 0x562cd4 | (unique, 0x100000e3, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000b8, 8) | inferred |
| 63 | 0x562cd4 | (unique, 0xe300, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xe300, 8) | (unique, 0x100000eb, 8) | inferred |
| 64 | 0x562cd8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x100000a8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x562cd8 | (unique, 0x100000a8, 8) = (register, 0x4060, 8) - (unique, 0x100000f3, 8) | (unique, 0x100000a8, 8) | (register, 0x4060, 8), (unique, 0x100000f3, 8) | exact |
| 66 | 0x562cd8 | (unique, 0x100000f3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f3, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x562cdc | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 68 | 0x562cdc | (unique, 0x100000c8, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 69 | 0x562cdc | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (register, 0x4050, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (register, 0x4050, 8) | exact |
| 70 | 0x562cdc | (unique, 0x100000fb, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000c8, 8) | inferred |
| 71 | 0x562cdc | (unique, 0xe300, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xe300, 8) | (unique, 0x10000103, 8) | inferred |
| 72 | 0x562ce0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x562ce0 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 74 | 0x562ce0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 75 | 0x562ce4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 76 | 0x562cec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 77 | 0x562cec | if ((unique, 0x2400, 1)) goto (ram, 0x562ccc, 1) |  | (ram, 0x562ccc, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x562cfc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x562cfc | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 80 | 0x562cfc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x562cfc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x562cfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x562d0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x562d0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x562d0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x562d0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x562d0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x562c28\n0x562c40"]
    BB1["Block 1\n0x562c44\n0x562c48"]
    BB2["Block 2\n0x562c9c\n0x562ca0"]
    BB3["Block 3\n0x562cfc\n0x562d0c"]
    BB4["Block 4\n0x562ca4\n0x562cb0"]
    BB5["Block 5\n0x562cb4\n0x562cbc"]
    BB6["Block 6\n0x562cc0\n0x562cc8"]
    BB7["Block 7\n0x562ccc\n0x562cec"]
    BB8["Block 8\n0x562cf0\n0x562d0c"]
    BB9["Block 9\n0x562c4c\n0x562c54"]
    BB10["Block 10\n0x562c58\n0x562c68"]
    BB11["Block 11\n0x562c6c\n0x562c70"]
    BB12["Block 12\n0x562c74\n0x562c94"]
    BB13["Block 13\n0x562cfc\n0x562d0c"]
    BB14["Block 14\n0x562cfc\n0x562d0c"]
    BB15["Block 15\n0x562cf8\n0x562d0c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562c28 | 0x562c40 | 0 | 2 |
| 1 | 0x562c44 | 0x562c48 | 1 | 2 |
| 2 | 0x562c9c | 0x562ca0 | 1 | 2 |
| 3 | 0x562cfc | 0x562d0c | 1 | 0 |
| 4 | 0x562ca4 | 0x562cb0 | 1 | 2 |
| 5 | 0x562cb4 | 0x562cbc | 1 | 2 |
| 6 | 0x562cc0 | 0x562cc8 | 1 | 1 |
| 7 | 0x562ccc | 0x562cec | 2 | 2 |
| 8 | 0x562cf0 | 0x562d0c | 2 | 0 |
| 9 | 0x562c4c | 0x562c54 | 1 | 2 |
| 10 | 0x562c58 | 0x562c68 | 1 | 2 |
| 11 | 0x562c6c | 0x562c70 | 1 | 1 |
| 12 | 0x562c74 | 0x562c94 | 2 | 2 |
| 13 | 0x562cfc | 0x562d0c | 1 | 0 |
| 14 | 0x562cfc | 0x562d0c | 1 | 0 |
| 15 | 0x562cf8 | 0x562d0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x562c28\n0x562c43"]
    BB1["Block 1\n0x562c44\n0x562c4b"]
    BB2["Block 2\n0x562c4c\n0x562c57"]
    BB3["Block 3\n0x562c58\n0x562c6b"]
    BB4["Block 4\n0x562c6c\n0x562c73"]
    BB5["Block 5\n0x562c74\n0x562c97"]
    BB6["Block 6\n0x562c98\n0x562c9b"]
    BB7["Block 7\n0x562c9c\n0x562ca3"]
    BB8["Block 8\n0x562ca4\n0x562cb3"]
    BB9["Block 9\n0x562cb4\n0x562cbf"]
    BB10["Block 10\n0x562cc0\n0x562ccb"]
    BB11["Block 11\n0x562ccc\n0x562cef"]
    BB12["Block 12\n0x562cf0\n0x562cf7"]
    BB13["Block 13\n0x562cf8\n0x562cfb"]
    BB14["Block 14\n0x562cfc\n0x562d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562c28 | 0x562c43 | 7 |
| 1 | 0x562c44 | 0x562c4b | 2 |
| 2 | 0x562c4c | 0x562c57 | 3 |
| 3 | 0x562c58 | 0x562c6b | 5 |
| 4 | 0x562c6c | 0x562c73 | 2 |
| 5 | 0x562c74 | 0x562c97 | 9 |
| 6 | 0x562c98 | 0x562c9b | 1 |
| 7 | 0x562c9c | 0x562ca3 | 2 |
| 8 | 0x562ca4 | 0x562cb3 | 4 |
| 9 | 0x562cb4 | 0x562cbf | 3 |
| 10 | 0x562cc0 | 0x562ccb | 3 |
| 11 | 0x562ccc | 0x562cef | 9 |
| 12 | 0x562cf0 | 0x562cf7 | 2 |
| 13 | 0x562cf8 | 0x562cfb | 1 |
| 14 | 0x562cfc | 0x562d0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b5a0, 8) |
| call_arg | callee: (ram, 0x32b5a0, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> MoveMemory
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveMemory` | `CAnimBlendHierarchy` | `0x31a2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CAnimBlendSequence` | `0x32b5a0` | `0x562c58` | No | Yes | MoveMemory |
| `MoveMemory` | `CAnimBlendSequence` | `0x32b5a0` | `0x562c7c` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x562ca8` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e210` | — | — | DATA | No | Yes |
| `0x31a2cc` | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d60` | — | — | INDIRECTION | No | Yes |
| `0x8c5320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | WRITE | Yes | Yes |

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

