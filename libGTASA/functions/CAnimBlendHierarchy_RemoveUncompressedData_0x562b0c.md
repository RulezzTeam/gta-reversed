# Function: `RemoveUncompressedData`

> **Qualified Name:** `CAnimBlendHierarchy::RemoveUncompressedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562b0c` |
| **Signature** | `void RemoveUncompressedData(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x562b0c` .. `0x562c27` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:292
DWARF DIE: 82eed0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveUncompressedData(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562b0c
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void RemoveUncompressedData(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataSize @ 0x32a9a0 | CAnimBlendSequence
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RemoveUncompressedData @ 0x328df0 | CAnimBlendSequence
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: long | long
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendHierarchy.cpp:292
   DWARF DIE: 82eed0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveUncompressedData(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::RemoveUncompressedData(CAnimBlendHierarchy *this)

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
    CAnimBlendSequence::RemoveUncompressedData(this_00,pDataBlock);
    uVar2 = CAnimBlendSequence::GetDataSize(this->m_pSequences,true);
    if (1 < this->m_NumSequences) {
      lVar4 = 1;
      lVar3 = 0x10;
      do {
        pDataBlock = pDataBlock + uVar2;
        CAnimBlendSequence::RemoveUncompressedData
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
  }
  this->m_bIsCompressed = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562b24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x562b24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562b2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 3 | `0x562b2c` | **CBRANCH** | `` | `(ram, 0x562b6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x562b30` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x562b34` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x562b38` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x562b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x562b3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x562b3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x562b3c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x562b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x562b44` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562b44` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x562b44` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 15 | `0x562b44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 16 | `0x562b48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x562b4c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x562b4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x562b4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x562b50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x562b54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 22 | `0x562b58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x562b60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x562b60` | **CBRANCH** | `` | `(ram, 0x562b3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x562b64` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x562b68` | **BRANCH** | `` | `(ram, 0x562b70, 1)` | Unconditional jump to target address |
| 27 | `0x562b6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x562b70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x562b70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x562b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x562b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x562b7c` | **LOAD** | `(unique, 0x100000f8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x562b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x562b7c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x562b80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x562b80` | **CBRANCH** | `` | `(ram, 0x562b8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x562b80` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x562b80` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x562b84` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x562b88` | **BRANCH** | `` | `(ram, 0x562b90, 1)` | Unconditional jump to target address |
| 41 | `0x562b8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x562b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x562b90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x562b90` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x562b90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x562b98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 47 | `0x562b98` | **CBRANCH** | `` | `(ram, 0x562c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x562ba4` | **CALL** | `` | `(ram, 0x328df0, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x562ba8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x562ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x562bb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 52 | `0x562bb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x562bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x562bbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 55 | `0x562bbc` | **CBRANCH** | `` | `(ram, 0x562c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x562bc0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 57 | `0x562bc4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 58 | `0x562bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x562bc8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x562bc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x562bc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x562bc8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x562bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x562bcc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x562bcc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x562bd4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x562bd4` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (register, 0x40b8, 8)` | Integer addition |
| 68 | `0x562bd4` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 69 | `0x562bd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 70 | `0x562bd8` | **CALL** | `` | `(ram, 0x328df0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Direct function call |
| 71 | `0x562bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x562bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x562be4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x562be4` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (register, 0x40b8, 8)` | Integer addition |
| 75 | `0x562be4` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 76 | `0x562be4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 77 | `0x562be8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1)` | Direct function call |
| 78 | `0x562bec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x562bec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x562bec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x562bf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x562bf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 83 | `0x562bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 84 | `0x562bfc` | **CBRANCH** | `` | `(ram, 0x562bc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x562c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x562c00` | **CBRANCH** | `` | `(ram, 0x562c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x562c08` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a8, 8)` | Direct function call |
| 88 | `0x562c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x562c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x562c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 80 | 505 | 425 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 200 | 517 | 317 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 80 | 635 | 555 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 44 | 505 | 461 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 200 | 648 | 448 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 152 | 517 | 365 |
| this_00 | (register, 0x4040, 8) | ? | — | 100 | 639 | 539 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 66 | 514 | 448 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 193 | 513 | 320 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 66 | 514 | 448 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 45 | 514 | 469 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 193 | 513 | 320 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 151 | 513 | 362 |
| pMem | (register, 0x40a8, 8) | ? | — | 215 | 509 | 294 |
| pMem | (register, 0x40a8, 8) | ? | — | 110 | 509 | 399 |
| pMem | (register, 0x40a8, 8) | ? | — | 248 | 509 | 261 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 73 | 525 | 452 |
| uVar2 | (register, 0x4000, 4) | ? | — | 155 | 533 | 378 |
| uVar2 | (register, 0x4000, 4) | ? | — | 135 | 533 | 398 |
| uVar2 | (register, 0x4000, 4) | ? | — | 186 | 533 | 347 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 73 | 525 | 452 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 524 | 525 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 73 | 14 |
| pDataBlock | (unique, 0x22800, 8) | ? | — | 161 | 504 | 343 |
| pDataBlock | (register, 0x4000, 8) | ? | — | 98 | 504 | 406 |
| pDataBlock | (register, 0x40a0, 8) | ? | — | 161 | 504 | 343 |
| size | (register, 0x4000, 8) | ? | — | 98 | 451 | 353 |
| size | (register, 0x4000, 8) | ? | — | 95 | 451 | 356 |
| size | (register, 0x4000, 8) | ? | — | 249 | 451 | 202 |
| this | (register, 0x4000, 8) | ? | — | 632 | 650 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x562b3c | INT_ADD@0x562b44, INT_ADD@0x562b58 |
| lVar3 | (register, 0x40b8, 8) | 0x562bc8 | INT_ADD@0x562bd4, INT_ADD@0x562be4, INT_ADD@0x562bf4 |
| lVar4 | (register, 0x40b0, 8) | 0x562b3c | INT_ADD@0x562b50 |
| lVar4 | (register, 0x40b0, 8) | 0x562bc8 | INT_ADD@0x562bf0 |
| pMem | (register, 0x40a8, 8) | 0x562b90 | INT_NOTEQUAL@0x562c00, CALL@0x562c08 |
| uVar2 | (register, 0x4000, 4) | 0x562bc8 | INT_ZEXT@0x562bcc |
| uVar2 | (register, 0x40a8, 4) | 0x562b3c | INT_ADD@0x562b54 |
| pDataBlock | (register, 0x40a0, 8) | 0x562bc8 | PTRADD@0x562bcc |
| size | (register, 0x4000, 8) | 0x562b70 | CALL@0x562b70 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 80

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562b0c | — |
| block_1 | BlockNode | B1 | 0x562b6c | — |
| block_2 | BlockNode | B2 | 0x562b30 | — |
| block_3 | BlockNode | B3 | 0x562b3c | — |
| block_4 | BlockNode | B4 | 0x562b64 | — |
| block_5 | BlockNode | B5 | 0x562b70 | — |
| block_6 | BlockNode | B6 | 0x562b8c | — |
| block_7 | BlockNode | B7 | 0x562b84 | — |
| block_8 | BlockNode | B8 | 0x562b90 | — |
| block_9 | BlockNode | B9 | 0x562b9c | — |
| block_10 | BlockNode | B10 | 0x562bc0 | — |
| block_11 | BlockNode | B11 | 0x562bc8 | — |
| block_12 | BlockNode | B12 | 0x562c00 | — |
| block_13 | BlockNode | B13 | 0x562c04 | — |
| block_14 | BlockNode | B14 | 0x562c0c | — |
| stmt_0 | StmtNode | load | 0x562b24 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562b24 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562b2c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x562b2c | 3 |
| expr_7 | ExprNode | None (ram, 0x562b6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x562b30 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562b34 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562b38 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x562b3c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562b3c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562b3c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562b3c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x562b3c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562b44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562b44 | 13 |
| expr_27 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x562b44 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x562b44 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000102, 8) | — | — |
| stmt_32 | StmtNode | call | 0x562b48 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x562b4c | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562b4c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x562b4c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x562b50 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562b54 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x562b58 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562b60 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x562b60 | 24 |
| expr_49 | ExprNode | None (ram, 0x562b3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x562b64 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x562b68 | 26 |
| expr_53 | ExprNode | None (ram, 0x562b70, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x562b6c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x562b70 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562b70 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x562b74 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x562b74 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x562b7c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x562b7c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x562b7c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000f8, 2), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x562b80 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x562b80 | 36 |
| expr_73 | ExprNode | None (ram, 0x562b8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x562b80 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x562b80 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x562b84 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x562b88 | 40 |
| expr_81 | ExprNode | None (ram, 0x562b90, 1) | — | — |
| stmt_82 | StmtNode | load | 0x562b8c | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x562b8c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x562b90 | 43 |
| expr_87 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x562b90 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562b90 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562b98 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x562b98 | 47 |
| expr_95 | ExprNode | None (ram, 0x562c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | call | 0x562ba4 | 48 |
| expr_97 | ExprNode | None (ram, 0x328df0, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x562ba8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x562ba8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x562bb0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x562bb4 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562bb4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x562bbc | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x562bbc | 55 |
| expr_111 | ExprNode | None (ram, 0x562c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x562bc0 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x562bc4 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x562bc8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562bc8 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562bc8 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562bc8 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x562bc8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x562bc8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562bcc | 64 |
| expr_129 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x562bcc | 65 |
| expr_131 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562bd4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x562bd4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x562bd4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x562bd4 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000112, 8) | — | — |
| stmt_140 | StmtNode | call | 0x562bd8 | 70 |
| expr_141 | ExprNode | None (ram, 0x328df0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_142 | StmtNode | load | 0x562bdc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562bdc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x562be4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562be4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562be4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562be4 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000122, 8) | — | — |
| stmt_154 | StmtNode | call | 0x562be8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x562bec | 78 |
| expr_157 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562bec | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x562bec | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x562bf0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562bf4 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562bfc | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x562bfc | 84 |
| expr_169 | ExprNode | None (ram, 0x562bc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x562c00 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x562c00 | 86 |
| expr_173 | ExprNode | None (ram, 0x562c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x562c08 | 87 |
| expr_175 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x562c10 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x562c10 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_180 | StmtNode | return | 0x562c24 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562b24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x562b24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x562b2c | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 3 | 0x562b2c | if ((unique, 0x2400, 1)) goto (ram, 0x562b6c, 1) |  | (ram, 0x562b6c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x562b30 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x562b34 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x562b38 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x562b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x562b3c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x562b3c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x562b3c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x562b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x562b44 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x562b44 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (register, 0x40a0, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x562b44 | (unique, 0x100000fa, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000070, 8) | inferred |
| 15 | 0x562b44 | (unique, 0x24100, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x24100, 8) | (unique, 0x10000102, 8) | inferred |
| 16 | 0x562b48 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | inferred |
| 17 | 0x562b4c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x562b4c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x562b4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x562b50 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 21 | 0x562b54 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 22 | 0x562b58 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 23 | 0x562b60 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x562b60 | if ((unique, 0x2400, 1)) goto (ram, 0x562b3c, 1) |  | (ram, 0x562b3c, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x562b64 | (register, 0x4000, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x562b68 | branch((ram, 0x562b70, 1)) |  | (ram, 0x562b70, 1) | inferred |
| 27 | 0x562b6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x562b70 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x562b70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x562b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x562b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x562b7c | (unique, 0x100000f8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000f8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x562b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x562b7c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000f8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000f8, 2), (const, 0x0, 4) | inferred |
| 35 | 0x562b80 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 36 | 0x562b80 | if ((unique, 0x30c00, 1)) goto (ram, 0x562b8c, 1) |  | (ram, 0x562b8c, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x562b80 | (unique, 0x1000005b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000005b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 38 | 0x562b80 | (unique, 0x1000005c, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 39 | 0x562b84 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x562b88 | branch((ram, 0x562b90, 1)) |  | (ram, 0x562b90, 1) | inferred |
| 41 | 0x562b8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x562b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x562b90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x562b90 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x562b90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x562b98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 47 | 0x562b98 | if ((unique, 0x2400, 1)) goto (ram, 0x562c00, 1) |  | (ram, 0x562c00, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x562ba4 | (ram, 0x328df0, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x328df0, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x562ba8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x562ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x562bb0 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 52 | 0x562bb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x562bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x562bbc | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 55 | 0x562bbc | if ((unique, 0x2400, 1)) goto (ram, 0x562c00, 1) |  | (ram, 0x562c00, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x562bc0 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 57 | 0x562bc4 | (register, 0x40b8, 8) = copy((const, 0x10, 8)) | (register, 0x40b8, 8) | (const, 0x10, 8) | inferred |
| 58 | 0x562bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x562bc8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 60 | 0x562bc8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x562bc8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x562bc8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 63 | 0x562bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x562bcc | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x562bcc | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x562bd4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x562bd4 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (register, 0x40b8, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x562bd4 | (unique, 0x1000010a, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000c0, 8) | inferred |
| 69 | 0x562bd4 | (unique, 0x24100, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x24100, 8) | (unique, 0x10000112, 8) | inferred |
| 70 | 0x562bd8 | (ram, 0x328df0, 8)((unique, 0x24100, 8), (unique, 0x22800, 8)) |  | (ram, 0x328df0, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 71 | 0x562bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x562bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x562be4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x562be4 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (register, 0x40b8, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (register, 0x40b8, 8) | exact |
| 75 | 0x562be4 | (unique, 0x1000011a, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000d8, 8) | inferred |
| 76 | 0x562be4 | (unique, 0x24100, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x24100, 8) | (unique, 0x10000122, 8) | inferred |
| 77 | 0x562be8 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x1, 1) | inferred |
| 78 | 0x562bec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x562bec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 80 | 0x562bec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x562bf0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 82 | 0x562bf4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 83 | 0x562bfc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x562bfc | if ((unique, 0x2400, 1)) goto (ram, 0x562bc8, 1) |  | (ram, 0x562bc8, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x562c00 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x562c00 | if ((unique, 0x31600, 1)) goto (ram, 0x562c0c, 1) |  | (ram, 0x562c0c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x562c08 | (ram, 0x323480, 8)((register, 0x40a8, 8)) |  | (ram, 0x323480, 8), (register, 0x40a8, 8) | inferred |
| 88 | 0x562c10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 89 | 0x562c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 90 | 0x562c24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x562b0c\n0x562b2c"]
    BB1["Block 1\n0x562b6c\n0x562b6c"]
    BB2["Block 2\n0x562b30\n0x562b38"]
    BB3["Block 3\n0x562b3c\n0x562b60"]
    BB4["Block 4\n0x562b64\n0x562b68"]
    BB5["Block 5\n0x562b70\n0x562b80"]
    BB6["Block 6\n0x562b8c\n0x562b8c"]
    BB7["Block 7\n0x562b84\n0x562b88"]
    BB8["Block 8\n0x562b90\n0x562b98"]
    BB9["Block 9\n0x562b9c\n0x562bbc"]
    BB10["Block 10\n0x562bc0\n0x562bc4"]
    BB11["Block 11\n0x562bc8\n0x562bfc"]
    BB12["Block 12\n0x562c00\n0x562c00"]
    BB13["Block 13\n0x562c04\n0x562c08"]
    BB14["Block 14\n0x562c0c\n0x562c24"]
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562b0c | 0x562b2c | 0 | 2 |
| 1 | 0x562b6c | 0x562b6c | 1 | 1 |
| 2 | 0x562b30 | 0x562b38 | 1 | 1 |
| 3 | 0x562b3c | 0x562b60 | 2 | 2 |
| 4 | 0x562b64 | 0x562b68 | 1 | 1 |
| 5 | 0x562b70 | 0x562b80 | 2 | 2 |
| 6 | 0x562b8c | 0x562b8c | 1 | 1 |
| 7 | 0x562b84 | 0x562b88 | 1 | 1 |
| 8 | 0x562b90 | 0x562b98 | 2 | 2 |
| 9 | 0x562b9c | 0x562bbc | 1 | 2 |
| 10 | 0x562bc0 | 0x562bc4 | 1 | 1 |
| 11 | 0x562bc8 | 0x562bfc | 2 | 2 |
| 12 | 0x562c00 | 0x562c00 | 3 | 2 |
| 13 | 0x562c04 | 0x562c08 | 1 | 1 |
| 14 | 0x562c0c | 0x562c24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x562b0c\n0x562b2f"]
    BB1["Block 1\n0x562b30\n0x562b3b"]
    BB2["Block 2\n0x562b3c\n0x562b63"]
    BB3["Block 3\n0x562b64\n0x562b6b"]
    BB4["Block 4\n0x562b6c\n0x562b6f"]
    BB5["Block 5\n0x562b70\n0x562b83"]
    BB6["Block 6\n0x562b84\n0x562b8b"]
    BB7["Block 7\n0x562b8c\n0x562b8f"]
    BB8["Block 8\n0x562b90\n0x562b9b"]
    BB9["Block 9\n0x562b9c\n0x562bbf"]
    BB10["Block 10\n0x562bc0\n0x562bc7"]
    BB11["Block 11\n0x562bc8\n0x562bff"]
    BB12["Block 12\n0x562c00\n0x562c03"]
    BB13["Block 13\n0x562c04\n0x562c0b"]
    BB14["Block 14\n0x562c0c\n0x562c27"]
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
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562b0c | 0x562b2f | 9 |
| 1 | 0x562b30 | 0x562b3b | 3 |
| 2 | 0x562b3c | 0x562b63 | 10 |
| 3 | 0x562b64 | 0x562b6b | 2 |
| 4 | 0x562b6c | 0x562b6f | 1 |
| 5 | 0x562b70 | 0x562b83 | 5 |
| 6 | 0x562b84 | 0x562b8b | 2 |
| 7 | 0x562b8c | 0x562b8f | 1 |
| 8 | 0x562b90 | 0x562b9b | 3 |
| 9 | 0x562b9c | 0x562bbf | 9 |
| 10 | 0x562bc0 | 0x562bc7 | 2 |
| 11 | 0x562bc8 | 0x562bff | 14 |
| 12 | 0x562c00 | 0x562c03 | 1 |
| 13 | 0x562c04 | 0x562c0b | 2 |
| 14 | 0x562c0c | 0x562c27 | 7 |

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
| call_arg | callee: (ram, 0x328df0, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x328df0, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUncompressedData["RemoveUncompressedData"]
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> RemoveUncompressedData
    GetDataSize_callee["GetDataSize"]
    RemoveUncompressedData -->|"call"| GetDataSize_callee
    Malloc_callee["Malloc"]
    RemoveUncompressedData -->|"call"| Malloc_callee
    RemoveUncompressedData_callee["RemoveUncompressedData"]
    RemoveUncompressedData -->|"call"| RemoveUncompressedData_callee
    GetDataSize_callee["GetDataSize"]
    RemoveUncompressedData -->|"call"| GetDataSize_callee
    RemoveUncompressedData_callee["RemoveUncompressedData"]
    RemoveUncompressedData -->|"call"| RemoveUncompressedData_callee
    GetDataSize_callee["GetDataSize"]
    RemoveUncompressedData -->|"call"| GetDataSize_callee
    Free_callee["Free"]
    RemoveUncompressedData -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x327ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562b48` | No | Yes | GetDataSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x562b70` | No | Yes | Malloc |
| `RemoveUncompressedData` | `CAnimBlendSequence` | `0x328df0` | `0x562ba4` | No | Yes | RemoveUncompressedData |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562bb0` | No | Yes | GetDataSize |
| `RemoveUncompressedData` | `CAnimBlendSequence` | `0x328df0` | `0x562bd8` | No | Yes | RemoveUncompressedData |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562be8` | No | Yes | GetDataSize |
| `Free` | `CMemoryMgr` | `0x323480` | `0x562c08` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e80` | — | — | DATA | No | Yes |
| `0x327bac` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d58` | — | — | INDIRECTION | No | Yes |
| `0x8c52f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | WRITE | Yes | Yes |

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

