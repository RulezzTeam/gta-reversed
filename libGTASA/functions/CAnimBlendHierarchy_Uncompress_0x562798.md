# Function: `Uncompress`

> **Qualified Name:** `CAnimBlendHierarchy::Uncompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562798` |
| **Signature** | `void Uncompress(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x562798` .. `0x5629e7` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:215
DWARF DIE: 82ec43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Uncompress(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562798
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void Uncompress(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataSize @ 0x32a9a0 | CAnimBlendSequence
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Uncompress @ 0x32ad30 | CAnimBlendSequence
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveQuaternionFlips @ 0x326930 | CAnimBlendSequence
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ushort | ushort
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 */

/* AnimBlendHierarchy.cpp:215
   DWARF DIE: 82ec43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Uncompress(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::Uncompress(CAnimBlendHierarchy *this)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  uint32 uVar4;
  uint uVar5;
  size_t size;
  uint8 *puVar6;
  CAnimBlendSequence *pCVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint8 *pMem;
  long lVar12;
  float fVar13;
  float fVar14;
  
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
    lVar11 = 0;
    lVar12 = 0;
    uVar5 = 0;
    do {
      uVar4 = CAnimBlendSequence::GetDataSize
                        ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar11),false);
      lVar12 = lVar12 + 1;
      uVar5 = uVar4 + uVar5;
      lVar11 = lVar11 + 0x10;
    } while (lVar12 < this->m_NumSequences);
    size = (size_t)uVar5;
  }
  puVar6 = CMemoryMgr::Malloc(size);
                    /* Begin: inline uint8 * GetSequenceBlock(CAnimBlendHierarchy * this) */
  pCVar7 = this->m_pSequences;
  if (((byte)pCVar7->m_bitsFlag >> 3 & 1) == 0) {
    pMem = (uint8 *)0x0;
  }
  else {
    pMem = pCVar7->m_pKeyFrames;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_NumSequences) {
    CAnimBlendSequence::Uncompress(pCVar7,puVar6);
    uVar5 = CAnimBlendSequence::GetDataSize(this->m_pSequences,false);
    if (1 < this->m_NumSequences) {
      lVar12 = 1;
      lVar11 = 0x10;
      do {
        puVar6 = puVar6 + uVar5;
        CAnimBlendSequence::Uncompress
                  ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar11),puVar6);
        uVar5 = CAnimBlendSequence::GetDataSize
                          ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar11),false
                          );
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 0x10;
      } while (lVar12 < this->m_NumSequences);
    }
  }
  if (pMem != (uint8 *)0x0) {
    CMemoryMgr::Free(pMem);
  }
  this->m_bIsCompressed = false;
  if (this->m_fTotalTime == 0.0) {
                    /* Begin: inline void RemoveQuaternionFlips(CAnimBlendHierarchy * this)
                       Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???] */
    if (this->m_NumSequences < 1) {
      this->m_fTotalTime = 0.0;
    }
    else {
      lVar11 = 0;
      lVar12 = 0;
      do {
        CAnimBlendSequence::RemoveQuaternionFlips
                  ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar11));
        uVar8 = (ulong)this->m_NumSequences;
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 0x10;
      } while (lVar12 < (long)uVar8);
                    /* Begin: inline void CalcTotalTime(CAnimBlendHierarchy * this)
                       Unresolved local var: int32 j@[???] */
      this->m_fTotalTime = 0.0;
      if (0 < this->m_NumSequences) {
        lVar12 = 0;
        fVar13 = 0.0;
        while( true ) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float time@[???] */
          pCVar7 = this->m_pSequences;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
          uVar2 = pCVar7[lVar12].m_iNumKeyFrames;
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
          lVar11 = ((long)(short)uVar2 + -1) * 0x20;
          if ((pCVar7[lVar12].m_bitsFlag & 2) == 0) {
            lVar11 = ((long)(short)uVar2 + -1) * 0x14;
          }
          fVar14 = *(float *)(pCVar7[lVar12].m_pKeyFrames + lVar11 + 0x10);
          if (fVar13 < fVar14) {
            this->m_fTotalTime = fVar14;
            uVar2 = pCVar7[lVar12].m_iNumKeyFrames;
          }
          if (1 < (short)uVar2) {
            lVar11 = (long)(short)uVar2 + 1;
            lVar9 = (long)(short)uVar2 * 0x14 + -0x28;
            lVar10 = (-(ulong)(uVar2 >> 0xf) & 0xffffffffffe00000 | (ulong)uVar2 << 5) - 0x40;
            do {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
              puVar6 = pCVar7[lVar12].m_pKeyFrames;
              lVar1 = lVar10;
              lVar3 = lVar10 + 0x20;
              if ((pCVar7[lVar12].m_bitsFlag & 2) == 0) {
                lVar1 = lVar9;
                lVar3 = lVar9 + 0x14;
              }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
              lVar11 = lVar11 + -1;
              lVar9 = lVar9 + -0x14;
              lVar10 = lVar10 + -0x20;
              *(float *)(puVar6 + lVar3 + 0x10) =
                   *(float *)(puVar6 + lVar3 + 0x10) - *(float *)(puVar6 + lVar1 + 0x10);
            } while (2 < lVar11);
            uVar8 = (ulong)(ushort)this->m_NumSequences;
          }
          lVar12 = lVar12 + 1;
          if ((short)uVar8 <= lVar12) break;
          fVar13 = this->m_fTotalTime;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5627b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5627b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5627b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 3 | `0x5627b8` | **CBRANCH** | `` | `(ram, 0x5627f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5627bc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5627c0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5627c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5627c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5627c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5627c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5627c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5627c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5627d0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5627d0` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x5627d0` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 15 | `0x5627d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 16 | `0x5627d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x5627d8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x5627d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5627d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5627dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x5627e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 22 | `0x5627e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x5627ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x5627ec` | **CBRANCH** | `` | `(ram, 0x5627c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5627f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5627f4` | **BRANCH** | `` | `(ram, 0x5627fc, 1)` | Unconditional jump to target address |
| 27 | `0x5627f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x5627fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x5627fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x562800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x562800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x562808` | **LOAD** | `(unique, 0x10000288, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x562808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x562808` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000288, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x56280c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x56280c` | **CBRANCH** | `` | `(ram, 0x562818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x56280c` | **INT_RIGHT** | `(unique, 0x100000d9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x56280c` | **INT_AND** | `(unique, 0x100000da, 1)` | `(unique, 0x100000d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x562810` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x562814` | **BRANCH** | `` | `(ram, 0x56281c, 1)` | Unconditional jump to target address |
| 41 | `0x562818` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x562818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56281c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x56281c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56281c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x562824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 47 | `0x562824` | **CBRANCH** | `` | `(ram, 0x56288c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x562830` | **CALL** | `` | `(ram, 0x32ad30, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x562834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x562834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56283c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x562840` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x562840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x562848` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 55 | `0x562848` | **CBRANCH** | `` | `(ram, 0x56288c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x56284c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 57 | `0x562850` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 58 | `0x562854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x562854` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x562854` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x562854` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x562854` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x562854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x562858` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x562858` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x562860` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x562860` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (register, 0x40b8, 8)` | Integer addition |
| 68 | `0x562860` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 69 | `0x562860` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 70 | `0x562864` | **CALL** | `` | `(ram, 0x32ad30, 8), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Direct function call |
| 71 | `0x562868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x562868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x562870` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x562870` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (register, 0x40b8, 8)` | Integer addition |
| 75 | `0x562870` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 76 | `0x562870` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 77 | `0x562874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1)` | Direct function call |
| 78 | `0x562878` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x562878` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x562878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56287c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x562880` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 83 | `0x562888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 84 | `0x562888` | **CBRANCH** | `` | `(ram, 0x562854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x56288c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x56288c` | **CBRANCH** | `` | `(ram, 0x562898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x562894` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a8, 8)` | Direct function call |
| 88 | `0x562898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x562898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56289c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x56289c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5628a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 93 | `0x5628a4` | **CBRANCH** | `` | `(ram, 0x5629d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5628a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x5628a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5628b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 97 | `0x5628b0` | **CBRANCH** | `` | `(ram, 0x5629d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5628b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x5628b8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x5628bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5628bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5628bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5628bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5628c0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5628c0` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (register, 0x40a0, 8)` | Integer addition |
| 106 | `0x5628c0` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 107 | `0x5628c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 108 | `0x5628c4` | **CALL** | `` | `(ram, 0x326930, 8), (unique, 0x24100, 8)` | Direct function call |
| 109 | `0x5628c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x5628c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x5628c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5628cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x5628d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 114 | `0x5628d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100002fc, 8)` | Signed integer less-than (<) |
| 115 | `0x5628d8` | **CBRANCH** | `` | `(ram, 0x5628bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5628d8` | **CAST** | `(unique, 0x100002fc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 117 | `0x5628e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x5628e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5628e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 120 | `0x5628e4` | **CBRANCH** | `` | `(ram, 0x5629d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5628e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x5628ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x5628f4` | **BRANCH** | `` | `(ram, 0x5628fc, 1)` | Unconditional jump to target address |
| 124 | `0x5628f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x5628f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5628fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x5628fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5628fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5628fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5628fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x562904` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 132 | `0x562904` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000304, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x562904` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x562904` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x1000021f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x562904` | **CAST** | `(unique, 0x10000304, 2)` | `(unique, 0x4c500, 2)` | Type cast without changing bit representation |
| 136 | `0x56290c` | **LOAD** | `(unique, 0x1000028a, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 137 | `0x56290c` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x56290c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x562914` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 140 | `0x562918` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 141 | `0x562918` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x562918` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56291c` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Integer multiplication |
| 144 | `0x562924` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x14, 8)` | Integer multiplication |
| 145 | `0x562928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e3, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 146 | `0x562928` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(unique, 0x1000028a, 2), (const, 0x2, 2)` | Bitwise AND |
| 147 | `0x56292c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x56292c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x56292c` | **COPY** | `(unique, 0x1000029c, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 150 | `0x56292c` | **COPY** | `(unique, 0x100002a4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 151 | `0x562934` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (unique, 0x1000024f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x562934` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 153 | `0x562934` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 154 | `0x562934` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 155 | `0x56293c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 156 | `0x56293c` | **CBRANCH** | `` | `(ram, 0x56294c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x562940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 158 | `0x562940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x562944` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 160 | `0x562944` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x100000e4, 2)` | Zero-extend integer to a larger bit-width |
| 161 | `0x562948` | **BRANCH** | `` | `(ram, 0x562950, 1)` | Unconditional jump to target address |
| 162 | `0x562950` | **MULTIEQUAL** | `(unique, 0x100000e4, 2)` | `(unique, 0x4a500, 2), (unique, 0x4c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x562958` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x1000030e, 2)` | Signed integer less-than (<) |
| 164 | `0x562958` | **CBRANCH** | `` | `(ram, 0x5629c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x562958` | **CAST** | `(unique, 0x1000030e, 2)` | `(unique, 0x100000e4, 2)` | Type cast without changing bit representation |
| 166 | `0x56295c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000310, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x56295c` | **CAST** | `(unique, 0x10000310, 2)` | `(unique, 0x100000e4, 2)` | Type cast without changing bit representation |
| 168 | `0x562960` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x5, 8)` | Left bit shift |
| 169 | `0x562960` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000e6, 2)` | Zero-extend integer to a larger bit-width |
| 170 | `0x562960` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 171 | `0x562960` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 172 | `0x562960` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 173 | `0x562960` | **INT_RIGHT** | `(unique, 0x100000e6, 2)` | `(unique, 0x100000e4, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 174 | `0x562964` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x14, 8)` | Integer multiplication |
| 175 | `0x562968` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 176 | `0x56296c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 177 | `0x562970` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (const, 0x40, 8)` | Integer subtraction |
| 178 | `0x562974` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 179 | `0x562974` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x562974` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x562974` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x562978` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 183 | `0x56297c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Integer addition |
| 184 | `0x562980` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x14, 8)` | Integer addition |
| 185 | `0x562984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 186 | `0x562984` | **INT_AND** | `(unique, 0x100000e8, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 187 | `0x562988` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x562988` | **COPY** | `(unique, 0x1000028c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 189 | `0x562988` | **COPY** | `(unique, 0x100002ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 190 | `0x56298c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028c, 8), (unique, 0x10000294, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x56298c` | **MULTIEQUAL** | `(unique, 0x100000fa, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x56298c` | **COPY** | `(unique, 0x10000294, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 193 | `0x56298c` | **COPY** | `(unique, 0x100002b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 194 | `0x562998` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x1000025f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x562998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 196 | `0x562998` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Integer addition |
| 197 | `0x562998` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 198 | `0x56299c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x1000026f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x56299c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 200 | `0x56299c` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 201 | `0x56299c` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 202 | `0x5629a0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 203 | `0x5629a4` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 204 | `0x5629ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 205 | `0x5629b0` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 206 | `0x5629b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x10000267, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5629b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x5000, 4)` | Store value to memory address |
| 208 | `0x5629b4` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Integer addition |
| 209 | `0x5629b4` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 210 | `0x5629b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 211 | `0x5629b8` | **CBRANCH** | `` | `(ram, 0x562974, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5629bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 213 | `0x5629bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000032a, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x5629bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5629bc` | **CAST** | `(unique, 0x1000032a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 216 | `0x5629c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x5629c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5629c4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 219 | `0x5629c4` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x5629c8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb500, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 221 | `0x5629c8` | **CBRANCH** | `` | `(ram, 0x5628f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5629d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x5629d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5629e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_MULT | Integer multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar11 | (unique, 0x23700, 8) | ? | — | 81 | 1277 | 1196 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 203 | 1291 | 1088 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 289 | 1273 | 984 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 441 | 1115 | 674 |
| lVar11 | (unique, 0x3b500, 8) | ? | — | 772 | 1698 | 926 |
| lVar11 | (unique, 0x1000029c, 8) | ? | — | 772 | 1709 | 937 |
| lVar11 | (unique, 0x100002a4, 8) | ? | — | 772 | 1710 | 938 |
| lVar11 | (register, 0x4050, 8) | ? | — | 509 | 1115 | 606 |
| lVar11 | (register, 0x4050, 8) | ? | — | 509 | 1115 | 606 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 81 | 1661 | 1580 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 44 | 1277 | 1233 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 289 | 1681 | 1392 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 263 | 1273 | 1010 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 203 | 1674 | 1471 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 154 | 1291 | 1137 |
| lVar10 | (register, 0x4070, 8) | ? | — | 455 | 1707 | 1252 |
| lVar10 | (register, 0x4070, 8) | ? | — | 446 | 1189 | 743 |
| lVar10 | (register, 0x4070, 8) | ? | — | 526 | 1189 | 663 |
| lVar9 | (register, 0x4068, 8) | ? | — | 462 | 1708 | 1246 |
| lVar9 | (register, 0x4068, 8) | ? | — | 445 | 1166 | 721 |
| lVar9 | (register, 0x4068, 8) | ? | — | 510 | 1166 | 656 |
| uVar8 | (register, 0x4050, 8) | ? | — | 652 | 1116 | 464 |
| uVar8 | (register, 0x4050, 8) | ? | — | 1114 | 1116 | 2 |
| uVar8 | (register, 0x4050, 8) | ? | — | 535 | 1114 | 579 |
| uVar8 | (register, 0x4050, 8) | ? | — | 278 | 1721 | 1443 |
| fVar14 | (register, 0x5020, 4) | ? | — | 379 | 400 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 397 | 1309 | 912 |
| fVar13 | (register, 0x5000, 4) | ? | — | 321 | 1309 | 988 |
| fVar13 | (register, 0x5000, 4) | ? | — | 583 | 1309 | 726 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 67 | 1288 | 1221 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 196 | 1287 | 1091 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 282 | 1281 | 999 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 539 | 1075 | 536 |
| lVar12 | (register, 0x4040, 8) | ? | — | 539 | 1696 | 1157 |
| lVar12 | (register, 0x4040, 8) | ? | — | 319 | 1075 | 756 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 282 | 1281 | 999 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 264 | 1281 | 1017 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 67 | 1288 | 1221 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 45 | 1288 | 1243 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 196 | 1287 | 1091 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 153 | 1287 | 1134 |
| pMem | (register, 0x40a8, 8) | ? | — | 218 | 1283 | 1065 |
| pMem | (register, 0x40a8, 8) | ? | — | 111 | 1283 | 1172 |
| pMem | (register, 0x40a8, 8) | ? | — | 594 | 1283 | 689 |
| this | (register, 0x4000, 8) | ? | — | 1658 | 1704 | 46 |
| uVar4 | (register, 0x4000, 4) | ? | — | 60 | 74 | 14 |
| lVar3 | (unique, 0x100000fa, 8) | ? | — | 1539 | 1701 | 162 |
| lVar3 | (unique, 0x100002ac, 8) | ? | — | 1539 | 1711 | 172 |
| lVar3 | (unique, 0x100002b4, 8) | ? | — | 1539 | 1712 | 173 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 402 | 1528 | 1126 |
| uVar2 | (unique, 0x4c500, 2) | ? | — | 339 | 1722 | 1383 |
| uVar2 | (unique, 0x100000e4, 2) | ? | — | 403 | 1725 | 1322 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 766 | 1702 | 936 |
| lVar1 | (unique, 0x1000028c, 8) | ? | — | 766 | 1707 | 941 |
| lVar1 | (unique, 0x10000294, 8) | ? | — | 766 | 1708 | 942 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 101 | 1665 | 1564 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 329 | 1696 | 1367 |
| puVar6 | (unique, 0x22800, 8) | ? | — | 163 | 1276 | 1113 |
| puVar6 | (register, 0x4000, 8) | ? | — | 99 | 1276 | 1177 |
| puVar6 | (register, 0x4080, 8) | ? | — | 451 | 527 | 76 |
| puVar6 | (register, 0x40a0, 8) | ? | — | 163 | 1276 | 1113 |
| size | (register, 0x4000, 8) | ? | — | 99 | 1038 | 939 |
| size | (register, 0x4000, 8) | ? | — | 96 | 1038 | 942 |
| size | (register, 0x4000, 8) | ? | — | 595 | 1038 | 443 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 74 | 1481 | 1407 |
| uVar5 | (register, 0x4000, 4) | ? | — | 157 | 1491 | 1334 |
| uVar5 | (register, 0x4000, 4) | ? | — | 137 | 1491 | 1354 |
| uVar5 | (register, 0x4000, 4) | ? | — | 189 | 1491 | 1302 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 74 | 1481 | 1407 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 1480 | 1481 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (unique, 0x3b500, 8) | 0x56292c | INT_ADD@0x562934 |
| lVar11 | (register, 0x4050, 8) | 0x562974 | INT_ADD@0x5629a0 |
| lVar11 | (register, 0x40a0, 8) | 0x5627c8 | INT_ADD@0x5627d0, INT_ADD@0x5627e4 |
| lVar11 | (register, 0x40a0, 8) | 0x5628bc | INT_ADD@0x5628c0, INT_ADD@0x5628d0 |
| lVar11 | (register, 0x40b8, 8) | 0x562854 | INT_ADD@0x562860, INT_ADD@0x562870, INT_ADD@0x562880 |
| lVar10 | (register, 0x4070, 8) | 0x562974 | INT_ADD@0x56297c, COPY@0x562988, INT_ADD@0x5629b0 |
| lVar9 | (register, 0x4068, 8) | 0x562974 | INT_ADD@0x562980, COPY@0x56298c, INT_ADD@0x5629a4 |
| uVar8 | (register, 0x4050, 8) | 0x5629c0 | MULTIEQUAL@0x5628fc, SUBPIECE@0x5629c4 |
| uVar8 | (register, 0x4050, 8) | 0x5628fc | MULTIEQUAL@0x5629c0 |
| fVar13 | (register, 0x5000, 4) | 0x5628fc | FLOAT_LESS@0x56293c |
| lVar12 | (register, 0x4040, 8) | 0x5628fc | PTRADD@0x562904, PTRADD@0x56290c, PTRADD@0x562918, INT_ADD@0x5629c0 |
| lVar12 | (register, 0x40a8, 8) | 0x5628bc | INT_ADD@0x5628cc |
| lVar12 | (register, 0x40b0, 8) | 0x5627c8 | INT_ADD@0x5627dc |
| lVar12 | (register, 0x40b0, 8) | 0x562854 | INT_ADD@0x56287c |
| pMem | (register, 0x40a8, 8) | 0x56281c | INT_NOTEQUAL@0x56288c, CALL@0x562894 |
| lVar3 | (unique, 0x100000fa, 8) | 0x56298c | INT_ADD@0x562998, INT_ADD@0x5629b4 |
| uVar2 | (unique, 0x100000e4, 2) | 0x562950 | INT_ZEXT@0x562944, CAST@0x562958, CAST@0x56295c, INT_RIGHT@0x562960 |
| lVar1 | (unique, 0x3b500, 8) | 0x56298c | INT_ADD@0x56299c |
| puVar6 | (register, 0x40a0, 8) | 0x562854 | PTRADD@0x562858 |
| size | (register, 0x4000, 8) | 0x5627fc | CALL@0x5627fc |
| uVar5 | (register, 0x4000, 4) | 0x562854 | INT_ZEXT@0x562858 |
| uVar5 | (register, 0x40a8, 4) | 0x5627c8 | INT_ADD@0x5627e0 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 193

## Decompiler AST

Nodes: 485 | Edges: 484

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562798 | — |
| block_1 | BlockNode | B1 | 0x5627f8 | — |
| block_2 | BlockNode | B2 | 0x5627bc | — |
| block_3 | BlockNode | B3 | 0x5627c8 | — |
| block_4 | BlockNode | B4 | 0x5627f0 | — |
| block_5 | BlockNode | B5 | 0x5627fc | — |
| block_6 | BlockNode | B6 | 0x562818 | — |
| block_7 | BlockNode | B7 | 0x562810 | — |
| block_8 | BlockNode | B8 | 0x56281c | — |
| block_9 | BlockNode | B9 | 0x562828 | — |
| block_10 | BlockNode | B10 | 0x56284c | — |
| block_11 | BlockNode | B11 | 0x562854 | — |
| block_12 | BlockNode | B12 | 0x56288c | — |
| block_13 | BlockNode | B13 | 0x562890 | — |
| block_14 | BlockNode | B14 | 0x562898 | — |
| block_15 | BlockNode | B15 | 0x5628a8 | — |
| block_16 | BlockNode | B16 | 0x5629d0 | — |
| block_17 | BlockNode | B17 | 0x5628b4 | — |
| block_18 | BlockNode | B18 | 0x5628bc | — |
| block_19 | BlockNode | B19 | 0x5628dc | — |
| block_20 | BlockNode | B20 | 0x5628e8 | — |
| block_21 | BlockNode | B21 | 0x5628fc | — |
| block_22 | BlockNode | B22 | 0x56292c | — |
| block_23 | BlockNode | B23 | 0x56292c | — |
| block_24 | BlockNode | B24 | 0x562940 | — |
| block_25 | BlockNode | B25 | 0x562950 | — |
| block_26 | BlockNode | B26 | 0x56295c | — |
| block_27 | BlockNode | B27 | 0x562974 | — |
| block_28 | BlockNode | B28 | 0x562988 | — |
| block_29 | BlockNode | B29 | 0x56298c | — |
| block_30 | BlockNode | B30 | 0x5629bc | — |
| block_31 | BlockNode | B31 | 0x5629c0 | — |
| block_32 | BlockNode | B32 | 0x5628f8 | — |
| block_33 | BlockNode | B33 | 0x5629d4 | — |
| stmt_0 | StmtNode | load | 0x5627b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5627b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5627b8 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5627b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5627f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5627bc | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5627c0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5627c4 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5627c8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5627c8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5627c8 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5627c8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5627c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5627d0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5627d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5627d0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5627d0 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5627d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5627d8 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5627d8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5627d8 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5627dc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5627e0 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5627e4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5627ec | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5627ec | 24 |
| expr_49 | ExprNode | None (ram, 0x5627c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5627f0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5627f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5627fc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5627f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5627fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5627fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x562800 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x562800 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x562808 | 32 |
| expr_65 | ExprNode | (unique, 0x10000288, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x562808 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x562808 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000288, 2), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56280c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000da, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x56280c | 36 |
| expr_73 | ExprNode | None (ram, 0x562818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x56280c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56280c | 38 |
| expr_77 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000d9, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x562810 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x562814 | 40 |
| expr_81 | ExprNode | None (ram, 0x56281c, 1) | — | — |
| stmt_82 | StmtNode | load | 0x562818 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x562818 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x56281c | 43 |
| expr_87 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56281c | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56281c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562824 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x562824 | 47 |
| expr_95 | ExprNode | None (ram, 0x56288c, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | call | 0x562830 | 48 |
| expr_97 | ExprNode | None (ram, 0x32ad30, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x562834 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x562834 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x56283c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | load | 0x562840 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562840 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x562848 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x562848 | 55 |
| expr_111 | ExprNode | None (ram, 0x56288c, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x56284c | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x562850 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x562854 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562854 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562854 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562854 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x562854 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x562854 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562858 | 64 |
| expr_129 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x562858 | 65 |
| expr_131 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562860 | 66 |
| expr_133 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x562860 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x562860 | 68 |
| expr_137 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x562860 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_140 | StmtNode | call | 0x562864 | 70 |
| expr_141 | ExprNode | None (ram, 0x32ad30, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_142 | StmtNode | load | 0x562868 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562868 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x562870 | 73 |
| expr_147 | ExprNode | (unique, 0x10000187, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562870 | 74 |
| expr_149 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562870 | 75 |
| expr_151 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000187, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562870 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_154 | StmtNode | call | 0x562874 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | load | 0x562878 | 78 |
| expr_157 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562878 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x562878 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56287c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562880 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562888 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x562888 | 84 |
| expr_169 | ExprNode | None (ram, 0x562854, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x56288c | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x56288c | 86 |
| expr_173 | ExprNode | None (ram, 0x562898, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x562894 | 87 |
| expr_175 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x562898 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x562898 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | store | 0x56289c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x56289c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5628a0 | 92 |
| expr_185 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5628a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5629d4, 1), (register, 0x101, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5628a8 | 94 |
| expr_189 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5628a8 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5628b0 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x5628b0 | 97 |
| expr_195 | ExprNode | None (ram, 0x5629d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5628b4 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5628b8 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5628bc | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5628bc | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5628bc | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5628bc | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5628c0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5628c0 | 105 |
| expr_211 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (register, 0x40a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5628c0 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5628c0 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_216 | StmtNode | call | 0x5628c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x326930, 8), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5628c8 | 109 |
| expr_219 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5628c8 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5628c8 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5628cc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5628d0 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5628d8 | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5628d8 | 115 |
| expr_231 | ExprNode | None (ram, 0x5628bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5628d8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4050, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5628e0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5628e0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5628e4 | 119 |
| expr_239 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4c100, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x5628e4 | 120 |
| expr_241 | ExprNode | None (ram, 0x5629d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5628e8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5628ec | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5628f4 | 123 |
| expr_247 | ExprNode | None (ram, 0x5628fc, 1) | — | — |
| stmt_248 | StmtNode | load | 0x5628f8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5628f8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5628fc | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5628fc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5628fc | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5628fc | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5628fc | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x562904 | 131 |
| expr_263 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x562904 | 132 |
| expr_265 | ExprNode | (register, 0x4070, 8) (unique, 0x10000304, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x562904 | 133 |
| expr_267 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x562904 | 134 |
| expr_269 | ExprNode | (register, 0x4068, 8) (unique, 0x1000021f, 8), (const, 0x6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x562904 | 135 |
| expr_271 | ExprNode | (unique, 0x10000304, 2) (unique, 0x4c500, 2) | — | — |
| stmt_272 | StmtNode | load | 0x56290c | 136 |
| expr_273 | ExprNode | (unique, 0x1000028a, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56290c | 137 |
| expr_275 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x56290c | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x562914 | 139 |
| expr_279 | ExprNode | (register, 0x4078, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_280 | StmtNode | load | 0x562918 | 140 |
| expr_281 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x562918 | 141 |
| expr_283 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x562918 | 142 |
| expr_285 | ExprNode | (register, 0x4060, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56291c | 143 |
| expr_287 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x562924 | 144 |
| expr_289 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x14, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x562928 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x100000e3, 1), (const, 0x0, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x562928 | 146 |
| expr_293 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x1000028a, 2), (const, 0x2, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x56292c | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x56292c | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56292c | 149 |
| expr_299 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4090, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56292c | 150 |
| expr_301 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4078, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x562934 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4088, 8), (unique, 0x1000024f, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | load | 0x562934 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x562934 | 153 |
| expr_307 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x562934 | 154 |
| expr_309 | ExprNode | (unique, 0x10000306, 8) (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56293c | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x56293c | 156 |
| expr_313 | ExprNode | None (ram, 0x56294c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | store | 0x562940 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x562940 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | load | 0x562944 | 159 |
| expr_319 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x562944 | 160 |
| expr_321 | ExprNode | (register, 0x4068, 8) (unique, 0x100000e4, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x562948 | 161 |
| expr_323 | ExprNode | None (ram, 0x562950, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x562950 | 162 |
| expr_325 | ExprNode | (unique, 0x100000e4, 2) (unique, 0x4a500, 2), (unique, 0x4c500, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x562958 | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x1000030e, 2) | — | — |
| stmt_328 | StmtNode | branch | 0x562958 | 164 |
| expr_329 | ExprNode | None (ram, 0x5629c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x562958 | 165 |
| expr_331 | ExprNode | (unique, 0x1000030e, 2) (unique, 0x100000e4, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x56295c | 166 |
| expr_333 | ExprNode | (register, 0x4070, 8) (unique, 0x10000310, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x56295c | 167 |
| expr_335 | ExprNode | (unique, 0x10000310, 2) (unique, 0x100000e4, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x562960 | 168 |
| expr_337 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x5, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x562960 | 169 |
| expr_339 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000e6, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x562960 | 170 |
| expr_341 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x562960 | 171 |
| expr_343 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x562960 | 172 |
| expr_345 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x562960 | 173 |
| expr_347 | ExprNode | (unique, 0x100000e6, 2) (unique, 0x100000e4, 2), (const, 0xf, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x562964 | 174 |
| expr_349 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x562968 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x56296c | 176 |
| expr_353 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x562970 | 177 |
| expr_355 | ExprNode | (register, 0x4070, 8) (register, 0x4078, 8), (const, 0x40, 8) | — | — |
| stmt_356 | StmtNode | load | 0x562974 | 178 |
| expr_357 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x562974 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x562974 | 180 |
| expr_361 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x562974 | 181 |
| expr_363 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_364 | StmtNode | load | 0x562978 | 182 |
| expr_365 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56297c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x562980 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x14, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x562984 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x100000e8, 2), (const, 0x0, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x562984 | 186 |
| expr_373 | ExprNode | (unique, 0x100000e8, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x562988 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x562988 | 188 |
| expr_377 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4070, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x562988 | 189 |
| expr_379 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56298c | 190 |
| expr_381 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x56298c | 191 |
| expr_383 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x56298c | 192 |
| expr_385 | ExprNode | (unique, 0x10000294, 8) (register, 0x4068, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x56298c | 193 |
| expr_387 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x562998 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x1000025f, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | load | 0x562998 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x562998 | 196 |
| expr_393 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x562998 | 197 |
| expr_395 | ExprNode | (unique, 0x10000312, 8) (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x56299c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x1000026f, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | load | 0x56299c | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x56299c | 200 |
| expr_401 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x56299c | 201 |
| expr_403 | ExprNode | (unique, 0x1000031a, 8) (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5629a0 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5629a4 | 203 |
| expr_407 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5629ac | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5629b0 | 205 |
| expr_411 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5629b4 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x10000267, 8), (const, 0... | — | — |
| stmt_414 | StmtNode | store | 0x5629b4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5629b4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5629b4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000322, 8) (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5629b8 | 210 |
| expr_421 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 8), (register, 0x4050, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x5629b8 | 211 |
| expr_423 | ExprNode | None (ram, 0x562974, 1), (unique, 0x2800, 1) | — | — |
| stmt_424 | StmtNode | load | 0x5629bc | 212 |
| expr_425 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5629bc | 213 |
| expr_427 | ExprNode | (register, 0x4050, 8) (unique, 0x1000032a, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x5629bc | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5629bc | 215 |
| expr_431 | ExprNode | (unique, 0x1000032a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x5629c0 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5629c0 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5629c4 | 218 |
| expr_437 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x5629c4 | 219 |
| expr_439 | ExprNode | (unique, 0xb300, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5629c8 | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0xb500, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x5629c8 | 221 |
| expr_443 | ExprNode | None (ram, 0x5628f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | store | 0x5629d0 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5629d0 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | return | 0x5629e4 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5627b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5627b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5627b8 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 3 | 0x5627b8 | if ((unique, 0x2400, 1)) goto (ram, 0x5627f8, 1) |  | (ram, 0x5627f8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x5627bc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5627c0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5627c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5627c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5627c8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5627c8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5627c8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x5627c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5627d0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5627d0 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (register, 0x40a0, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x5627d0 | (unique, 0x100002bc, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000011f, 8) | inferred |
| 15 | 0x5627d0 | (unique, 0x24100, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c4, 8) | inferred |
| 16 | 0x5627d4 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1) | inferred |
| 17 | 0x5627d8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x5627d8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x5627d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x5627dc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 21 | 0x5627e0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 22 | 0x5627e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 23 | 0x5627ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x5627ec | if ((unique, 0x2400, 1)) goto (ram, 0x5627c8, 1) |  | (ram, 0x5627c8, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x5627f0 | (register, 0x4000, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x5627f4 | branch((ram, 0x5627fc, 1)) |  | (ram, 0x5627fc, 1) | inferred |
| 27 | 0x5627f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x5627fc | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5627fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x562800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x562800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x562808 | (unique, 0x10000288, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000288, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x562808 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x562808 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000288, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000288, 2), (const, 0x0, 4) | inferred |
| 35 | 0x56280c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000da, 1), (const, 0x0, 1) | inferred |
| 36 | 0x56280c | if ((unique, 0x30c00, 1)) goto (ram, 0x562818, 1) |  | (ram, 0x562818, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x56280c | (unique, 0x100000d9, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000d9, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 38 | 0x56280c | (unique, 0x100000da, 1) = int_and((unique, 0x100000d9, 1), (const, 0x1, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000d9, 1), (const, 0x1, 1) | inferred |
| 39 | 0x562810 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x562814 | branch((ram, 0x56281c, 1)) |  | (ram, 0x56281c, 1) | inferred |
| 41 | 0x562818 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x562818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x56281c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x56281c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x56281c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x562824 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 47 | 0x562824 | if ((unique, 0x2400, 1)) goto (ram, 0x56288c, 1) |  | (ram, 0x56288c, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x562830 | (ram, 0x32ad30, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x32ad30, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x562834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x562834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x56283c | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 52 | 0x562840 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x562840 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x562848 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 55 | 0x562848 | if ((unique, 0x2400, 1)) goto (ram, 0x56288c, 1) |  | (ram, 0x56288c, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x56284c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 57 | 0x562850 | (register, 0x40b8, 8) = copy((const, 0x10, 8)) | (register, 0x40b8, 8) | (const, 0x10, 8) | inferred |
| 58 | 0x562854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x562854 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 60 | 0x562854 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x562854 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x562854 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 63 | 0x562854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x562858 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x562858 | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x562860 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x562860 | (unique, 0x100002d4, 8) = (unique, 0x100002cc, 8) + (register, 0x40b8, 8) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x562860 | (unique, 0x100002cc, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000016f, 8) | inferred |
| 69 | 0x562860 | (unique, 0x24100, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d4, 8) | inferred |
| 70 | 0x562864 | (ram, 0x32ad30, 8)((unique, 0x24100, 8), (unique, 0x22800, 8)) |  | (ram, 0x32ad30, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 71 | 0x562868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x562868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x562870 | (unique, 0x10000187, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x562870 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (register, 0x40b8, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (register, 0x40b8, 8) | exact |
| 75 | 0x562870 | (unique, 0x100002dc, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000187, 8) | inferred |
| 76 | 0x562870 | (unique, 0x24100, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e4, 8) | inferred |
| 77 | 0x562874 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (const, 0x0, 1) | inferred |
| 78 | 0x562878 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x562878 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 80 | 0x562878 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x56287c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 82 | 0x562880 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 83 | 0x562888 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x562888 | if ((unique, 0x2400, 1)) goto (ram, 0x562854, 1) |  | (ram, 0x562854, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x56288c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x56288c | if ((unique, 0x31600, 1)) goto (ram, 0x562898, 1) |  | (ram, 0x562898, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x562894 | (ram, 0x323480, 8)((register, 0x40a8, 8)) |  | (ram, 0x323480, 8), (register, 0x40a8, 8) | inferred |
| 88 | 0x562898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x562898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x56289c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x56289c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 92 | 0x5628a0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x5628a4 | if ((register, 0x101, 1)) goto (ram, 0x5629d4, 1) |  | (ram, 0x5629d4, 1), (register, 0x101, 1) | inferred |
| 94 | 0x5628a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x5628a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5628b0 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 97 | 0x5628b0 | if ((unique, 0x2400, 1)) goto (ram, 0x5629d0, 1) |  | (ram, 0x5629d0, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x5628b4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x5628b8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x5628bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5628bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x5628bc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x5628bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5628c0 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5628c0 | (unique, 0x100002f4, 8) = (unique, 0x100002ec, 8) + (register, 0x40a0, 8) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (register, 0x40a0, 8) | exact |
| 106 | 0x5628c0 | (unique, 0x100002ec, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001bf, 8) | inferred |
| 107 | 0x5628c0 | (unique, 0x24100, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002f4, 8) | inferred |
| 108 | 0x5628c4 | (ram, 0x326930, 8)((unique, 0x24100, 8)) |  | (ram, 0x326930, 8), (unique, 0x24100, 8) | inferred |
| 109 | 0x5628c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x5628c8 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 111 | 0x5628c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x5628cc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 113 | 0x5628d0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 114 | 0x5628d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100002fc, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100002fc, 8) | inferred |
| 115 | 0x5628d8 | if ((unique, 0x2400, 1)) goto (ram, 0x5628bc, 1) |  | (ram, 0x5628bc, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x5628d8 | (unique, 0x100002fc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002fc, 8) | (register, 0x4050, 8) | inferred |
| 117 | 0x5628e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 118 | 0x5628e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x5628e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4c100, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4c100, 2) | inferred |
| 120 | 0x5628e4 | if ((unique, 0x2400, 1)) goto (ram, 0x5629d4, 1) |  | (ram, 0x5629d4, 1), (unique, 0x2400, 1) | inferred |
| 121 | 0x5628e8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x5628ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x5628f4 | branch((ram, 0x5628fc, 1)) |  | (ram, 0x5628fc, 1) | inferred |
| 124 | 0x5628f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x5628f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x5628fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x5628fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x5628fc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 129 | 0x5628fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x5628fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 131 | 0x562904 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 132 | 0x562904 | (register, 0x4070, 8) = int_sext((unique, 0x10000304, 2)) | (register, 0x4070, 8) | (unique, 0x10000304, 2) | inferred |
| 133 | 0x562904 | (unique, 0x1000021f, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000021f, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 134 | 0x562904 | (register, 0x4068, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x6, 8)) | (register, 0x4068, 8) | (unique, 0x1000021f, 8), (const, 0x6, 8) | inferred |
| 135 | 0x562904 | (unique, 0x10000304, 2) = cast((unique, 0x4c500, 2)) | (unique, 0x10000304, 2) | (unique, 0x4c500, 2) | inferred |
| 136 | 0x56290c | (unique, 0x1000028a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000028a, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 137 | 0x56290c | (unique, 0x1000022f, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000022f, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 138 | 0x56290c | (register, 0x4058, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 139 | 0x562914 | (register, 0x4078, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4078, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 140 | 0x562918 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 141 | 0x562918 | (unique, 0x1000023f, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000023f, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 142 | 0x562918 | (register, 0x4060, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 143 | 0x56291c | (register, 0x4090, 8) = int_mult((register, 0x4078, 8), (const, 0x20, 8)) | (register, 0x4090, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 144 | 0x562924 | (register, 0x4078, 8) = int_mult((register, 0x4078, 8), (const, 0x14, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 145 | 0x562928 | (register, 0x108, 1) = int_equal((unique, 0x100000e3, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000e3, 1), (const, 0x0, 2) | inferred |
| 146 | 0x562928 | (unique, 0x100000e3, 1) = int_and((unique, 0x1000028a, 2), (const, 0x2, 2)) | (unique, 0x100000e3, 1) | (unique, 0x1000028a, 2), (const, 0x2, 2) | inferred |
| 147 | 0x56292c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x56292c | (unique, 0x3b500, 8) = phi((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 149 | 0x56292c | (unique, 0x1000029c, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000029c, 8) | (register, 0x4090, 8) | inferred |
| 150 | 0x56292c | (unique, 0x100002a4, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002a4, 8) | (register, 0x4078, 8) | inferred |
| 151 | 0x562934 | (unique, 0xc000, 8) = ptradd((register, 0x4088, 8), (unique, 0x1000024f, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (unique, 0x1000024f, 8), (const, 0x1, 8) | inferred |
| 152 | 0x562934 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 153 | 0x562934 | (unique, 0x1000024f, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x1000024f, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 154 | 0x562934 | (unique, 0x10000306, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000306, 8) | (unique, 0xc000, 8) | inferred |
| 155 | 0x56293c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x56293c | if ((unique, 0x2b00, 1)) goto (ram, 0x56294c, 1) |  | (ram, 0x56294c, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x562940 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 158 | 0x562940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 159 | 0x562944 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 160 | 0x562944 | (register, 0x4068, 8) = int_zext((unique, 0x100000e4, 2)) | (register, 0x4068, 8) | (unique, 0x100000e4, 2) | inferred |
| 161 | 0x562948 | branch((ram, 0x562950, 1)) |  | (ram, 0x562950, 1) | inferred |
| 162 | 0x562950 | (unique, 0x100000e4, 2) = phi((unique, 0x4a500, 2), (unique, 0x4c500, 2)) | (unique, 0x100000e4, 2) | (unique, 0x4a500, 2), (unique, 0x4c500, 2) | inferred |
| 163 | 0x562958 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x1000030e, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x1000030e, 2) | inferred |
| 164 | 0x562958 | if ((unique, 0x2400, 1)) goto (ram, 0x5629c0, 1) |  | (ram, 0x5629c0, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x562958 | (unique, 0x1000030e, 2) = cast((unique, 0x100000e4, 2)) | (unique, 0x1000030e, 2) | (unique, 0x100000e4, 2) | inferred |
| 166 | 0x56295c | (register, 0x4070, 8) = int_sext((unique, 0x10000310, 2)) | (register, 0x4070, 8) | (unique, 0x10000310, 2) | inferred |
| 167 | 0x56295c | (unique, 0x10000310, 2) = cast((unique, 0x100000e4, 2)) | (unique, 0x10000310, 2) | (unique, 0x100000e4, 2) | inferred |
| 168 | 0x562960 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x5, 8) | inferred |
| 169 | 0x562960 | (unique, 0x67600, 8) = int_zext((unique, 0x100000e6, 2)) | (unique, 0x67600, 8) | (unique, 0x100000e6, 2) | inferred |
| 170 | 0x562960 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 171 | 0x562960 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 172 | 0x562960 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 173 | 0x562960 | (unique, 0x100000e6, 2) = int_right((unique, 0x100000e4, 2), (const, 0xf, 8)) | (unique, 0x100000e6, 2) | (unique, 0x100000e4, 2), (const, 0xf, 8) | inferred |
| 174 | 0x562964 | (register, 0x4068, 8) = int_mult((register, 0x4070, 8), (const, 0x14, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (const, 0x14, 8) | inferred |
| 175 | 0x562968 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 176 | 0x56296c | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 177 | 0x562970 | (register, 0x4070, 8) = (register, 0x4078, 8) - (const, 0x40, 8) | (register, 0x4070, 8) | (register, 0x4078, 8), (const, 0x40, 8) | exact |
| 178 | 0x562974 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 179 | 0x562974 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 180 | 0x562974 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 181 | 0x562974 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 182 | 0x562978 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 183 | 0x56297c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x20, 8) | exact |
| 184 | 0x562980 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x14, 8) | exact |
| 185 | 0x562984 | (register, 0x108, 1) = int_equal((unique, 0x100000e8, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000e8, 2), (const, 0x0, 2) | inferred |
| 186 | 0x562984 | (unique, 0x100000e8, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000e8, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 187 | 0x562988 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x562988 | (unique, 0x1000028c, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000028c, 8) | (register, 0x4070, 8) | inferred |
| 189 | 0x562988 | (unique, 0x100002ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ac, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x56298c | (unique, 0x3b500, 8) = phi((unique, 0x1000028c, 8), (unique, 0x10000294, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | inferred |
| 191 | 0x56298c | (unique, 0x100000fa, 8) = phi((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 192 | 0x56298c | (unique, 0x10000294, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000294, 8) | (register, 0x4068, 8) | inferred |
| 193 | 0x56298c | (unique, 0x100002b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b4, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x562998 | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000025f, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x1000025f, 8), (const, 0x1, 8) | inferred |
| 195 | 0x562998 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 196 | 0x562998 | (unique, 0x1000025f, 8) = (unique, 0x100000fa, 8) + (const, 0x10, 8) | (unique, 0x1000025f, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | exact |
| 197 | 0x562998 | (unique, 0x10000312, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000312, 8) | (unique, 0xc000, 8) | inferred |
| 198 | 0x56299c | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000026f, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x1000026f, 8), (const, 0x1, 8) | inferred |
| 199 | 0x56299c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 200 | 0x56299c | (unique, 0x1000026f, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x1000026f, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 201 | 0x56299c | (unique, 0x1000031a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000031a, 8) | (unique, 0xc000, 8) | inferred |
| 202 | 0x5629a0 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 203 | 0x5629a4 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffec, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | exact |
| 204 | 0x5629ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x5629b0 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 206 | 0x5629b4 | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x10000267, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x10000267, 8), (const, 0x1, 8) | inferred |
| 207 | 0x5629b4 | *((unique, 0x10000322, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x5000, 4) | exact |
| 208 | 0x5629b4 | (unique, 0x10000267, 8) = (unique, 0x100000fa, 8) + (const, 0x10, 8) | (unique, 0x10000267, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | exact |
| 209 | 0x5629b4 | (unique, 0x10000322, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000322, 8) | (unique, 0xc000, 8) | inferred |
| 210 | 0x5629b8 | (unique, 0x2800, 1) = int_sless((const, 0x2, 8), (register, 0x4050, 8)) | (unique, 0x2800, 1) | (const, 0x2, 8), (register, 0x4050, 8) | inferred |
| 211 | 0x5629b8 | if ((unique, 0x2800, 1)) goto (ram, 0x562974, 1) |  | (ram, 0x562974, 1), (unique, 0x2800, 1) | inferred |
| 212 | 0x5629bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 213 | 0x5629bc | (register, 0x4050, 8) = int_zext((unique, 0x1000032a, 2)) | (register, 0x4050, 8) | (unique, 0x1000032a, 2) | inferred |
| 214 | 0x5629bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x5629bc | (unique, 0x1000032a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000032a, 2) | (unique, 0x4a500, 2) | inferred |
| 216 | 0x5629c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 217 | 0x5629c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 218 | 0x5629c4 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 219 | 0x5629c4 | (unique, 0xb300, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 220 | 0x5629c8 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb500, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb500, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x5629c8 | if ((unique, 0x2400, 1)) goto (ram, 0x5628f8, 1) |  | (ram, 0x5628f8, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x5629d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 223 | 0x5629d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 224 | 0x5629e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x562798\n0x5627b8"]
    BB1["Block 1\n0x5627f8\n0x5627f8"]
    BB2["Block 2\n0x5627bc\n0x5627c4"]
    BB3["Block 3\n0x5627c8\n0x5627ec"]
    BB4["Block 4\n0x5627f0\n0x5627f4"]
    BB5["Block 5\n0x5627fc\n0x56280c"]
    BB6["Block 6\n0x562818\n0x562818"]
    BB7["Block 7\n0x562810\n0x562814"]
    BB8["Block 8\n0x56281c\n0x562824"]
    BB9["Block 9\n0x562828\n0x562848"]
    BB10["Block 10\n0x56284c\n0x562850"]
    BB11["Block 11\n0x562854\n0x562888"]
    BB12["Block 12\n0x56288c\n0x56288c"]
    BB13["Block 13\n0x562890\n0x562894"]
    BB14["Block 14\n0x562898\n0x5628a4"]
    BB15["Block 15\n0x5628a8\n0x5628b0"]
    BB16["Block 16\n0x5629d0\n0x5629d0"]
    BB17["Block 17\n0x5628b4\n0x5628b8"]
    BB18["Block 18\n0x5628bc\n0x5628d8"]
    BB19["Block 19\n0x5628dc\n0x5628e4"]
    BB20["Block 20\n0x5628e8\n0x5628f4"]
    BB21["Block 21\n0x5628fc\n0x56292c"]
    BB22["Block 22\n0x56292c\n0x56292c"]
    BB23["Block 23\n0x56292c\n0x56293c"]
    BB24["Block 24\n0x562940\n0x562948"]
    BB25["Block 25\n0x562950\n0x562958"]
    BB26["Block 26\n0x56295c\n0x562970"]
    BB27["Block 27\n0x562974\n0x562988"]
    BB28["Block 28\n0x562988\n0x56298c"]
    BB29["Block 29\n0x56298c\n0x5629b8"]
    BB30["Block 30\n0x5629bc\n0x5629bc"]
    BB31["Block 31\n0x5629c0\n0x5629c8"]
    BB32["Block 32\n0x5628f8\n0x5628f8"]
    BB33["Block 33\n0x5629d4\n0x5629e4"]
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
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562798 | 0x5627b8 | 0 | 2 |
| 1 | 0x5627f8 | 0x5627f8 | 1 | 1 |
| 2 | 0x5627bc | 0x5627c4 | 1 | 1 |
| 3 | 0x5627c8 | 0x5627ec | 2 | 2 |
| 4 | 0x5627f0 | 0x5627f4 | 1 | 1 |
| 5 | 0x5627fc | 0x56280c | 2 | 2 |
| 6 | 0x562818 | 0x562818 | 1 | 1 |
| 7 | 0x562810 | 0x562814 | 1 | 1 |
| 8 | 0x56281c | 0x562824 | 2 | 2 |
| 9 | 0x562828 | 0x562848 | 1 | 2 |
| 10 | 0x56284c | 0x562850 | 1 | 1 |
| 11 | 0x562854 | 0x562888 | 2 | 2 |
| 12 | 0x56288c | 0x56288c | 3 | 2 |
| 13 | 0x562890 | 0x562894 | 1 | 1 |
| 14 | 0x562898 | 0x5628a4 | 2 | 2 |
| 15 | 0x5628a8 | 0x5628b0 | 1 | 2 |
| 16 | 0x5629d0 | 0x5629d0 | 1 | 1 |
| 17 | 0x5628b4 | 0x5628b8 | 1 | 1 |
| 18 | 0x5628bc | 0x5628d8 | 2 | 2 |
| 19 | 0x5628dc | 0x5628e4 | 1 | 2 |
| 20 | 0x5628e8 | 0x5628f4 | 1 | 1 |
| 21 | 0x5628fc | 0x56292c | 2 | 2 |
| 22 | 0x56292c | 0x56292c | 1 | 1 |
| 23 | 0x56292c | 0x56293c | 2 | 2 |
| 24 | 0x562940 | 0x562948 | 1 | 1 |
| 25 | 0x562950 | 0x562958 | 2 | 2 |
| 26 | 0x56295c | 0x562970 | 1 | 1 |
| 27 | 0x562974 | 0x562988 | 2 | 2 |
| 28 | 0x562988 | 0x56298c | 1 | 1 |
| 29 | 0x56298c | 0x5629b8 | 2 | 2 |
| 30 | 0x5629bc | 0x5629bc | 1 | 1 |
| 31 | 0x5629c0 | 0x5629c8 | 2 | 2 |
| 32 | 0x5628f8 | 0x5628f8 | 1 | 1 |
| 33 | 0x5629d4 | 0x5629e4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x562798\n0x5627bb"]
    BB1["Block 1\n0x5627bc\n0x5627c7"]
    BB2["Block 2\n0x5627c8\n0x5627ef"]
    BB3["Block 3\n0x5627f0\n0x5627f7"]
    BB4["Block 4\n0x5627f8\n0x5627fb"]
    BB5["Block 5\n0x5627fc\n0x56280f"]
    BB6["Block 6\n0x562810\n0x562817"]
    BB7["Block 7\n0x562818\n0x56281b"]
    BB8["Block 8\n0x56281c\n0x562827"]
    BB9["Block 9\n0x562828\n0x56284b"]
    BB10["Block 10\n0x56284c\n0x562853"]
    BB11["Block 11\n0x562854\n0x56288b"]
    BB12["Block 12\n0x56288c\n0x56288f"]
    BB13["Block 13\n0x562890\n0x562897"]
    BB14["Block 14\n0x562898\n0x5628a7"]
    BB15["Block 15\n0x5628a8\n0x5628b3"]
    BB16["Block 16\n0x5628b4\n0x5628bb"]
    BB17["Block 17\n0x5628bc\n0x5628db"]
    BB18["Block 18\n0x5628dc\n0x5628e7"]
    BB19["Block 19\n0x5628e8\n0x5628f7"]
    BB20["Block 20\n0x5628f8\n0x5628fb"]
    BB21["Block 21\n0x5628fc\n0x56293f"]
    BB22["Block 22\n0x562940\n0x56294b"]
    BB23["Block 23\n0x56294c\n0x56294f"]
    BB24["Block 24\n0x562950\n0x56295b"]
    BB25["Block 25\n0x56295c\n0x562973"]
    BB26["Block 26\n0x562974\n0x5629bb"]
    BB27["Block 27\n0x5629bc\n0x5629bf"]
    BB28["Block 28\n0x5629c0\n0x5629cb"]
    BB29["Block 29\n0x5629cc\n0x5629cf"]
    BB30["Block 30\n0x5629d0\n0x5629d3"]
    BB31["Block 31\n0x5629d4\n0x5629e7"]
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
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB20
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562798 | 0x5627bb | 9 |
| 1 | 0x5627bc | 0x5627c7 | 3 |
| 2 | 0x5627c8 | 0x5627ef | 10 |
| 3 | 0x5627f0 | 0x5627f7 | 2 |
| 4 | 0x5627f8 | 0x5627fb | 1 |
| 5 | 0x5627fc | 0x56280f | 5 |
| 6 | 0x562810 | 0x562817 | 2 |
| 7 | 0x562818 | 0x56281b | 1 |
| 8 | 0x56281c | 0x562827 | 3 |
| 9 | 0x562828 | 0x56284b | 9 |
| 10 | 0x56284c | 0x562853 | 2 |
| 11 | 0x562854 | 0x56288b | 14 |
| 12 | 0x56288c | 0x56288f | 1 |
| 13 | 0x562890 | 0x562897 | 2 |
| 14 | 0x562898 | 0x5628a7 | 4 |
| 15 | 0x5628a8 | 0x5628b3 | 3 |
| 16 | 0x5628b4 | 0x5628bb | 2 |
| 17 | 0x5628bc | 0x5628db | 8 |
| 18 | 0x5628dc | 0x5628e7 | 3 |
| 19 | 0x5628e8 | 0x5628f7 | 4 |
| 20 | 0x5628f8 | 0x5628fb | 1 |
| 21 | 0x5628fc | 0x56293f | 17 |
| 22 | 0x562940 | 0x56294b | 3 |
| 23 | 0x56294c | 0x56294f | 1 |
| 24 | 0x562950 | 0x56295b | 3 |
| 25 | 0x56295c | 0x562973 | 6 |
| 26 | 0x562974 | 0x5629bb | 18 |
| 27 | 0x5629bc | 0x5629bf | 1 |
| 28 | 0x5629c0 | 0x5629cb | 3 |
| 29 | 0x5629cc | 0x5629cf | 1 |
| 30 | 0x5629d0 | 0x5629d3 | 1 |
| 31 | 0x5629d4 | 0x5629e7 | 5 |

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
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 25 | 31 |
| 31 | 32 |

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
| call_arg | callee: (ram, 0x32ad30, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x32ad30, 8) |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Uncompress["Uncompress"]
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Uncompress
    GetDataSize_callee["GetDataSize"]
    Uncompress -->|"call"| GetDataSize_callee
    Malloc_callee["Malloc"]
    Uncompress -->|"call"| Malloc_callee
    Uncompress_callee["Uncompress"]
    Uncompress -->|"call"| Uncompress_callee
    GetDataSize_callee["GetDataSize"]
    Uncompress -->|"call"| GetDataSize_callee
    Uncompress_callee["Uncompress"]
    Uncompress -->|"call"| Uncompress_callee
    GetDataSize_callee["GetDataSize"]
    Uncompress -->|"call"| GetDataSize_callee
    Free_callee["Free"]
    Uncompress -->|"call"| Free_callee
    RemoveQuaternionFlips_callee["RemoveQuaternionFlips"]
    Uncompress -->|"call"| RemoveQuaternionFlips_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Uncompress` | `CAnimBlendHierarchy` | `0x32b400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x5627d4` | No | Yes | GetDataSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5627fc` | No | Yes | Malloc |
| `Uncompress` | `CAnimBlendSequence` | `0x32ad30` | `0x562830` | No | Yes | Uncompress |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x56283c` | No | Yes | GetDataSize |
| `Uncompress` | `CAnimBlendSequence` | `0x32ad30` | `0x562864` | No | Yes | Uncompress |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562874` | No | Yes | GetDataSize |
| `Free` | `CMemoryMgr` | `0x323480` | `0x562894` | No | Yes | Free |
| `RemoveQuaternionFlips` | `CAnimBlendSequence` | `0x326930` | `0x5628c4` | No | Yes | RemoveQuaternionFlips |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ab0` | — | — | DATA | No | Yes |
| `0x32b40c` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d48` | — | — | INDIRECTION | No | Yes |
| `0x8c52a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | WRITE | Yes | Yes |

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

