# Function: `CompressKeyframes`

> **Qualified Name:** `CAnimBlendHierarchy::CompressKeyframes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5629e8` |
| **Signature** | `void CompressKeyframes(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x5629e8` .. `0x562b0b` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:257
DWARF DIE: 82ede3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CompressKeyframes(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5629e8
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CompressKeyframes(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataSize @ 0x32a9a0 | CAnimBlendSequence
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: CompressKeyframes @ 0x327eb0 | CAnimBlendSequence
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendHierarchy.cpp:257
   DWARF DIE: 82ede3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CompressKeyframes(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::CompressKeyframes(CAnimBlendHierarchy *this)

{
  uint32 uVar1;
  uint uVar2;
  size_t size;
  uint8 *pDataBlock;
  CAnimBlendSequence *this_00;
  long lVar3;
  uint8 *pMem;
  long lVar4;
  
                    /* Unresolved local var: uint8 * pNewBlock@[???]
                       Unresolved local var: uint8 * pHeader@[???] */
                    /* Begin: inline uint8 * AllocSequenceBlock(CAnimBlendHierarchy * this, bool
                       bAsCompressed)
                       Unresolved local var: uint32 uiSize@[???]
                       Unresolved local var: uint8 * pData@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_NumSequences < 1) {
    size = 0;
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    uVar2 = 0;
    do {
      uVar1 = CAnimBlendSequence::GetDataSize
                        ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar3),true);
      lVar4 = lVar4 + 1;
      uVar2 = uVar1 + uVar2;
      lVar3 = lVar3 + 0x10;
    } while (lVar4 < this->m_NumSequences);
    size = (size_t)uVar2;
  }
  pDataBlock = CMemoryMgr::Malloc(size);
                    /* Begin: inline uint8 * GetSequenceBlock(CAnimBlendHierarchy * this) */
  this_00 = this->m_pSequences;
  if (((byte)this_00->m_bitsFlag >> 3 & 1) == 0) {
    pMem = (uint8 *)0x0;
  }
  else {
    pMem = this_00->m_pKeyFrames;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_NumSequences) {
    CAnimBlendSequence::CompressKeyframes(this_00,pDataBlock);
    uVar2 = CAnimBlendSequence::GetDataSize(this->m_pSequences,true);
    if (1 < this->m_NumSequences) {
      lVar4 = 1;
      lVar3 = 0x10;
      do {
        pDataBlock = pDataBlock + uVar2;
        CAnimBlendSequence::CompressKeyframes
                  ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar3),pDataBlock);
        uVar2 = CAnimBlendSequence::GetDataSize
                          ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar3),true);
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
      } while (lVar4 < this->m_NumSequences);
    }
  }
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
| 0 | `0x562a00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x562a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562a08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 3 | `0x562a08` | **CBRANCH** | `` | `(ram, 0x562a48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x562a0c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x562a10` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x562a14` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x562a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x562a18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x562a18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x562a18` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x562a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x562a20` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562a20` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x562a20` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 15 | `0x562a20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 16 | `0x562a24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x562a28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x562a28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x562a28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x562a2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x562a30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 22 | `0x562a34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x562a3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x562a3c` | **CBRANCH** | `` | `(ram, 0x562a18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x562a40` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x562a44` | **BRANCH** | `` | `(ram, 0x562a4c, 1)` | Unconditional jump to target address |
| 27 | `0x562a48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x562a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x562a4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x562a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x562a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x562a58` | **LOAD** | `(unique, 0x100000f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x562a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x562a58` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x562a5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x562a5c` | **CBRANCH** | `` | `(ram, 0x562a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x562a5c` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x562a5c` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x562a60` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x562a64` | **BRANCH** | `` | `(ram, 0x562a6c, 1)` | Unconditional jump to target address |
| 41 | `0x562a68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x562a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x562a6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x562a6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x562a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x562a74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 47 | `0x562a74` | **CBRANCH** | `` | `(ram, 0x562adc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x562a80` | **CALL** | `` | `(ram, 0x327eb0, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x562a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x562a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x562a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 52 | `0x562a90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x562a90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x562a98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 55 | `0x562a98` | **CBRANCH** | `` | `(ram, 0x562adc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x562a9c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 57 | `0x562aa0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 58 | `0x562aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x562aa4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x562aa4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x562aa4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x562aa4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x562aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x562aa8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x562aa8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x562ab0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x562ab0` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (register, 0x40b8, 8)` | Integer addition |
| 68 | `0x562ab0` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 69 | `0x562ab0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 70 | `0x562ab4` | **CALL** | `` | `(ram, 0x327eb0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Direct function call |
| 71 | `0x562ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x562ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x562ac0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x562ac0` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (register, 0x40b8, 8)` | Integer addition |
| 75 | `0x562ac0` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 76 | `0x562ac0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 77 | `0x562ac4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1)` | Direct function call |
| 78 | `0x562ac8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x562ac8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x562ac8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x562acc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x562ad0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 83 | `0x562ad8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 84 | `0x562ad8` | **CBRANCH** | `` | `(ram, 0x562aa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x562adc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x562adc` | **CBRANCH** | `` | `(ram, 0x562af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x562af4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a8, 8)` | Direct function call |
| 88 | `0x562af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x562b08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 66 | 516 | 450 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 193 | 515 | 322 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 66 | 516 | 450 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 45 | 516 | 471 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 193 | 515 | 322 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 151 | 515 | 364 |
| pMem | (register, 0x40a8, 8) | ? | — | 215 | 511 | 296 |
| pMem | (register, 0x40a8, 8) | ? | — | 110 | 511 | 401 |
| pMem | (register, 0x40a8, 8) | ? | — | 265 | 511 | 246 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 80 | 507 | 427 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 200 | 519 | 319 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 80 | 626 | 546 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 44 | 507 | 463 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 200 | 639 | 439 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 152 | 519 | 367 |
| this_00 | (register, 0x4040, 8) | ? | — | 100 | 630 | 530 |
| pDataBlock | (unique, 0x22800, 8) | ? | — | 161 | 506 | 345 |
| pDataBlock | (register, 0x4000, 8) | ? | — | 98 | 506 | 408 |
| pDataBlock | (register, 0x40a0, 8) | ? | — | 161 | 506 | 345 |
| size | (register, 0x4000, 8) | ? | — | 98 | 457 | 359 |
| size | (register, 0x4000, 8) | ? | — | 95 | 457 | 362 |
| size | (register, 0x4000, 8) | ? | — | 266 | 457 | 191 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 73 | 526 | 453 |
| uVar2 | (register, 0x4000, 4) | ? | — | 155 | 534 | 379 |
| uVar2 | (register, 0x4000, 4) | ? | — | 135 | 534 | 399 |
| uVar2 | (register, 0x4000, 4) | ? | — | 186 | 534 | 348 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 73 | 526 | 453 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 525 | 526 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 73 | 14 |
| this | (register, 0x4000, 8) | ? | — | 623 | 640 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x562a18 | INT_ADD@0x562a2c |
| lVar4 | (register, 0x40b0, 8) | 0x562aa4 | INT_ADD@0x562acc |
| pMem | (register, 0x40a8, 8) | 0x562a6c | INT_NOTEQUAL@0x562adc, CALL@0x562af4 |
| lVar3 | (register, 0x40a0, 8) | 0x562a18 | INT_ADD@0x562a20, INT_ADD@0x562a34 |
| lVar3 | (register, 0x40b8, 8) | 0x562aa4 | INT_ADD@0x562ab0, INT_ADD@0x562ac0, INT_ADD@0x562ad0 |
| pDataBlock | (register, 0x40a0, 8) | 0x562aa4 | PTRADD@0x562aa8 |
| size | (register, 0x4000, 8) | 0x562a4c | CALL@0x562a4c |
| uVar2 | (register, 0x4000, 4) | 0x562aa4 | INT_ZEXT@0x562aa8 |
| uVar2 | (register, 0x40a8, 4) | 0x562a18 | INT_ADD@0x562a30 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 79

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5629e8 | — |
| block_1 | BlockNode | B1 | 0x562a48 | — |
| block_2 | BlockNode | B2 | 0x562a0c | — |
| block_3 | BlockNode | B3 | 0x562a18 | — |
| block_4 | BlockNode | B4 | 0x562a40 | — |
| block_5 | BlockNode | B5 | 0x562a4c | — |
| block_6 | BlockNode | B6 | 0x562a68 | — |
| block_7 | BlockNode | B7 | 0x562a60 | — |
| block_8 | BlockNode | B8 | 0x562a6c | — |
| block_9 | BlockNode | B9 | 0x562a78 | — |
| block_10 | BlockNode | B10 | 0x562a9c | — |
| block_11 | BlockNode | B11 | 0x562aa4 | — |
| block_12 | BlockNode | B12 | 0x562adc | — |
| block_13 | BlockNode | B13 | 0x562af8 | — |
| block_14 | BlockNode | B14 | 0x562ae0 | — |
| stmt_0 | StmtNode | load | 0x562a00 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562a00 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562a08 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x562a08 | 3 |
| expr_7 | ExprNode | None (ram, 0x562a48, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x562a0c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562a10 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562a14 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x562a18 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562a18 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562a18 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562a18 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x562a18 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562a20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562a20 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x562a20 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x562a20 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_32 | StmtNode | call | 0x562a24 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x562a28 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562a28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x562a28 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x562a2c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562a30 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x562a34 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562a3c | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x562a3c | 24 |
| expr_49 | ExprNode | None (ram, 0x562a18, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x562a40 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x562a44 | 26 |
| expr_53 | ExprNode | None (ram, 0x562a4c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x562a48 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x562a4c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562a4c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x562a50 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x562a50 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x562a58 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x562a58 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x562a58 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000f0, 2), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x562a5c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x562a5c | 36 |
| expr_73 | ExprNode | None (ram, 0x562a68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x562a5c | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x562a5c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x562a60 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x562a64 | 40 |
| expr_81 | ExprNode | None (ram, 0x562a6c, 1) | — | — |
| stmt_82 | StmtNode | load | 0x562a68 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x562a68 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x562a6c | 43 |
| expr_87 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x562a6c | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562a6c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562a74 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x562a74 | 47 |
| expr_95 | ExprNode | None (ram, 0x562adc, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | call | 0x562a80 | 48 |
| expr_97 | ExprNode | None (ram, 0x327eb0, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x562a84 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x562a84 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x562a8c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x562a90 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562a90 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x562a98 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x562a98 | 55 |
| expr_111 | ExprNode | None (ram, 0x562adc, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x562a9c | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x562aa0 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x562aa4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562aa4 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562aa4 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562aa4 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x562aa4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x562aa4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562aa8 | 64 |
| expr_129 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x562aa8 | 65 |
| expr_131 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562ab0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x562ab0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x562ab0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x562ab0 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_140 | StmtNode | call | 0x562ab4 | 70 |
| expr_141 | ExprNode | None (ram, 0x327eb0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_142 | StmtNode | load | 0x562ab8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562ab8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x562ac0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562ac0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562ac0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562ac0 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_154 | StmtNode | call | 0x562ac4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x562ac8 | 78 |
| expr_157 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562ac8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x562ac8 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x562acc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562ad0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562ad8 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x562ad8 | 84 |
| expr_169 | ExprNode | None (ram, 0x562aa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x562adc | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x562adc | 86 |
| expr_173 | ExprNode | None (ram, 0x562af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x562af4 | 87 |
| expr_175 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | return | 0x562af4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x562b08 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562a00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x562a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x562a08 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 3 | 0x562a08 | if ((unique, 0x2400, 1)) goto (ram, 0x562a48, 1) |  | (ram, 0x562a48, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x562a0c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x562a10 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x562a14 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x562a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x562a18 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x562a18 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x562a18 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x562a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x562a20 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x562a20 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (register, 0x40a0, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x562a20 | (unique, 0x100000f2, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000070, 8) | inferred |
| 15 | 0x562a20 | (unique, 0x24100, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fa, 8) | inferred |
| 16 | 0x562a24 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | inferred |
| 17 | 0x562a28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x562a28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x562a28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x562a2c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 21 | 0x562a30 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 22 | 0x562a34 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 23 | 0x562a3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x562a3c | if ((unique, 0x2400, 1)) goto (ram, 0x562a18, 1) |  | (ram, 0x562a18, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x562a40 | (register, 0x4000, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x562a44 | branch((ram, 0x562a4c, 1)) |  | (ram, 0x562a4c, 1) | inferred |
| 27 | 0x562a48 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x562a4c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x562a4c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x562a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x562a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x562a58 | (unique, 0x100000f0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000f0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x562a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x562a58 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000f0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000f0, 2), (const, 0x0, 4) | inferred |
| 35 | 0x562a5c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 36 | 0x562a5c | if ((unique, 0x30c00, 1)) goto (ram, 0x562a68, 1) |  | (ram, 0x562a68, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x562a5c | (unique, 0x1000005b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000005b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 38 | 0x562a5c | (unique, 0x1000005c, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 39 | 0x562a60 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x562a64 | branch((ram, 0x562a6c, 1)) |  | (ram, 0x562a6c, 1) | inferred |
| 41 | 0x562a68 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x562a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x562a6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x562a6c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x562a6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x562a74 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 47 | 0x562a74 | if ((unique, 0x2400, 1)) goto (ram, 0x562adc, 1) |  | (ram, 0x562adc, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x562a80 | (ram, 0x327eb0, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x327eb0, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x562a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x562a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x562a8c | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 52 | 0x562a90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x562a90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x562a98 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 55 | 0x562a98 | if ((unique, 0x2400, 1)) goto (ram, 0x562adc, 1) |  | (ram, 0x562adc, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x562a9c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 57 | 0x562aa0 | (register, 0x40b8, 8) = copy((const, 0x10, 8)) | (register, 0x40b8, 8) | (const, 0x10, 8) | inferred |
| 58 | 0x562aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x562aa4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 60 | 0x562aa4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x562aa4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x562aa4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 63 | 0x562aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x562aa8 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x562aa8 | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x562ab0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x562ab0 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (register, 0x40b8, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x562ab0 | (unique, 0x10000102, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000c0, 8) | inferred |
| 69 | 0x562ab0 | (unique, 0x24100, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010a, 8) | inferred |
| 70 | 0x562ab4 | (ram, 0x327eb0, 8)((unique, 0x24100, 8), (unique, 0x22800, 8)) |  | (ram, 0x327eb0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 71 | 0x562ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x562ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x562ac0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x562ac0 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (register, 0x40b8, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (register, 0x40b8, 8) | exact |
| 75 | 0x562ac0 | (unique, 0x10000112, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000d8, 8) | inferred |
| 76 | 0x562ac0 | (unique, 0x24100, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011a, 8) | inferred |
| 77 | 0x562ac4 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | inferred |
| 78 | 0x562ac8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x562ac8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 80 | 0x562ac8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x562acc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 82 | 0x562ad0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 83 | 0x562ad8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x562ad8 | if ((unique, 0x2400, 1)) goto (ram, 0x562aa4, 1) |  | (ram, 0x562aa4, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x562adc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x562adc | if ((unique, 0x31600, 1)) goto (ram, 0x562af8, 1) |  | (ram, 0x562af8, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x562af4 | (ram, 0x323480, 8)((register, 0x40a8, 8)) |  | (ram, 0x323480, 8), (register, 0x40a8, 8) | inferred |
| 88 | 0x562af4 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x562b08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5629e8\n0x562a08"]
    BB1["Block 1\n0x562a48\n0x562a48"]
    BB2["Block 2\n0x562a0c\n0x562a14"]
    BB3["Block 3\n0x562a18\n0x562a3c"]
    BB4["Block 4\n0x562a40\n0x562a44"]
    BB5["Block 5\n0x562a4c\n0x562a5c"]
    BB6["Block 6\n0x562a68\n0x562a68"]
    BB7["Block 7\n0x562a60\n0x562a64"]
    BB8["Block 8\n0x562a6c\n0x562a74"]
    BB9["Block 9\n0x562a78\n0x562a98"]
    BB10["Block 10\n0x562a9c\n0x562aa0"]
    BB11["Block 11\n0x562aa4\n0x562ad8"]
    BB12["Block 12\n0x562adc\n0x562adc"]
    BB13["Block 13\n0x562af8\n0x562b08"]
    BB14["Block 14\n0x562ae0\n0x562af4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5629e8 | 0x562a08 | 0 | 2 |
| 1 | 0x562a48 | 0x562a48 | 1 | 1 |
| 2 | 0x562a0c | 0x562a14 | 1 | 1 |
| 3 | 0x562a18 | 0x562a3c | 2 | 2 |
| 4 | 0x562a40 | 0x562a44 | 1 | 1 |
| 5 | 0x562a4c | 0x562a5c | 2 | 2 |
| 6 | 0x562a68 | 0x562a68 | 1 | 1 |
| 7 | 0x562a60 | 0x562a64 | 1 | 1 |
| 8 | 0x562a6c | 0x562a74 | 2 | 2 |
| 9 | 0x562a78 | 0x562a98 | 1 | 2 |
| 10 | 0x562a9c | 0x562aa0 | 1 | 1 |
| 11 | 0x562aa4 | 0x562ad8 | 2 | 2 |
| 12 | 0x562adc | 0x562adc | 3 | 2 |
| 13 | 0x562af8 | 0x562b08 | 1 | 0 |
| 14 | 0x562ae0 | 0x562af4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5629e8\n0x562a0b"]
    BB1["Block 1\n0x562a0c\n0x562a17"]
    BB2["Block 2\n0x562a18\n0x562a3f"]
    BB3["Block 3\n0x562a40\n0x562a47"]
    BB4["Block 4\n0x562a48\n0x562a4b"]
    BB5["Block 5\n0x562a4c\n0x562a5f"]
    BB6["Block 6\n0x562a60\n0x562a67"]
    BB7["Block 7\n0x562a68\n0x562a6b"]
    BB8["Block 8\n0x562a6c\n0x562a77"]
    BB9["Block 9\n0x562a78\n0x562a9b"]
    BB10["Block 10\n0x562a9c\n0x562aa3"]
    BB11["Block 11\n0x562aa4\n0x562adb"]
    BB12["Block 12\n0x562adc\n0x562adf"]
    BB13["Block 13\n0x562ae0\n0x562af7"]
    BB14["Block 14\n0x562af8\n0x562b0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5629e8 | 0x562a0b | 9 |
| 1 | 0x562a0c | 0x562a17 | 3 |
| 2 | 0x562a18 | 0x562a3f | 10 |
| 3 | 0x562a40 | 0x562a47 | 2 |
| 4 | 0x562a48 | 0x562a4b | 1 |
| 5 | 0x562a4c | 0x562a5f | 5 |
| 6 | 0x562a60 | 0x562a67 | 2 |
| 7 | 0x562a68 | 0x562a6b | 1 |
| 8 | 0x562a6c | 0x562a77 | 3 |
| 9 | 0x562a78 | 0x562a9b | 9 |
| 10 | 0x562a9c | 0x562aa3 | 2 |
| 11 | 0x562aa4 | 0x562adb | 14 |
| 12 | 0x562adc | 0x562adf | 1 |
| 13 | 0x562ae0 | 0x562af7 | 6 |
| 14 | 0x562af8 | 0x562b0b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x327eb0, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x327eb0, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CompressKeyframes["CompressKeyframes"]
    GetDataSize_callee["GetDataSize"]
    CompressKeyframes -->|"call"| GetDataSize_callee
    Malloc_callee["Malloc"]
    CompressKeyframes -->|"call"| Malloc_callee
    CompressKeyframes_callee["CompressKeyframes"]
    CompressKeyframes -->|"call"| CompressKeyframes_callee
    GetDataSize_callee["GetDataSize"]
    CompressKeyframes -->|"call"| GetDataSize_callee
    CompressKeyframes_callee["CompressKeyframes"]
    CompressKeyframes -->|"call"| CompressKeyframes_callee
    GetDataSize_callee["GetDataSize"]
    CompressKeyframes -->|"call"| GetDataSize_callee
    Free_callee["Free"]
    CompressKeyframes -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562a24` | No | Yes | GetDataSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x562a4c` | No | Yes | Malloc |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x327eb0` | `0x562a80` | No | Yes | CompressKeyframes |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562a8c` | No | Yes | GetDataSize |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x327eb0` | `0x562ab4` | No | Yes | CompressKeyframes |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562ac4` | No | Yes | GetDataSize |
| `Free` | `CMemoryMgr` | `0x323480` | `0x562af4` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d50` | — | — | INDIRECTION | No | Yes |
| `0x8c52d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | WRITE | Yes | Yes |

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

