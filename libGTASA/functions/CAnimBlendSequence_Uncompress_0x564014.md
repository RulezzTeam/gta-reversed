# Function: `Uncompress`

> **Qualified Name:** `CAnimBlendSequence::Uncompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564014` |
| **Signature** | `void Uncompress(CAnimBlendSequence * this, uint8 * pDataBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x564014` .. `0x56424f` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:158
DWARF DIE: 836471
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Uncompress(CAnimBlendSequence * this, uint8 * pDataBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564014
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void Uncompress(CAnimBlendSequence * this, uint8 * pDataBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: ushort | ushort
 * TYPE: short * | short
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: uint8 * | uint8
 * TYPE: float * | float
 * TYPE: long | long
 */

/* AnimBlendSequence.cpp:158
   DWARF DIE: 836471
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Uncompress(CAnimBlendSequence * this, uint8 * pDataBlock) */

void __thiscall CAnimBlendSequence::Uncompress(CAnimBlendSequence *this,uint8 *pDataBlock)

{
  short *psVar1;
  ushort uVar2;
  uint8 *puVar3;
  int16 iVar4;
  long lVar5;
  float *pfVar6;
  short *psVar7;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar4 = this->m_iNumKeyFrames;
  lVar5 = (long)iVar4;
  if (lVar5 != 0) {
    puVar3 = pDataBlock;
    if (((byte)this->m_bitsFlag >> 1 & 1) == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendKeyFrameNoTrans * pKeys@[???]
                       Unresolved local var: CCompressedAnimBlendKeyFrameNoTrans * pCompKeys@[???]
                        */
      if (pDataBlock == (uint8 *)0x0) {
        puVar3 = CMemoryMgr::Malloc(lVar5 * 0x14);
        iVar4 = this->m_iNumKeyFrames;
      }
      if (0 < iVar4) {
        lVar5 = 0;
                    /* Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq) */
        pfVar6 = (float *)(puVar3 + 8);
        psVar7 = (short *)(this->m_pKeyFrames + 4);
        do {
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          lVar5 = lVar5 + 1;
          pfVar6[-2] = (float)(int)psVar7[-2] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          pfVar6[-1] = (float)(int)psVar7[-1] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          *pfVar6 = (float)(int)*psVar7 * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          pfVar6[1] = (float)(int)psVar7[1] * 0.00024414063;
          psVar1 = psVar7 + 2;
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
          psVar7 = psVar7 + 5;
          pfVar6[2] = (float)(int)*psVar1 * 0.016666668;
          pfVar6 = pfVar6 + 5;
        } while (lVar5 < this->m_iNumKeyFrames);
      }
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlendKeyFrame * pKeys@[???]
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pCompKeys@[???] */
      if (pDataBlock == (uint8 *)0x0) {
        puVar3 = CMemoryMgr::Malloc(lVar5 << 5);
        iVar4 = this->m_iNumKeyFrames;
      }
      if (0 < iVar4) {
        lVar5 = 0;
                    /* Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq) */
        pfVar6 = (float *)(puVar3 + 0x10);
        psVar7 = (short *)(this->m_pKeyFrames + 8);
        do {
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          lVar5 = lVar5 + 1;
          pfVar6[-4] = (float)(int)psVar7[-4] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          pfVar6[-3] = (float)(int)psVar7[-3] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          pfVar6[-2] = (float)(int)psVar7[-2] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
          pfVar6[-1] = (float)(int)psVar7[-1] * 0.00024414063;
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
          *pfVar6 = (float)(int)*psVar7 * 0.016666668;
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
          pfVar6[1] = (float)(int)psVar7[1] * 0.0009765625;
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
          pfVar6[2] = (float)(int)psVar7[2] * 0.0009765625;
          psVar1 = psVar7 + 3;
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
          psVar7 = psVar7 + 8;
          pfVar6[3] = (float)(int)*psVar1 * 0.0009765625;
          pfVar6 = pfVar6 + 8;
        } while (lVar5 < this->m_iNumKeyFrames);
      }
    }
                    /* Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    if (((byte)this->m_bitsFlag >> 3 & 1) == 0) {
      CMemoryMgr::Free(this->m_pKeyFrames);
    }
                    /* Begin: inline void ClearFlag(CAnimBlendSequence * this, uint32 flag) */
    this->m_pKeyFrames = puVar3;
    uVar2 = this->m_bitsFlag & 0xfff3;
    if (pDataBlock != (uint8 *)0x0) {
      uVar2 = this->m_bitsFlag | 8;
    }
                    /* Begin: inline void ClearFlag(CAnimBlendSequence * this, uint32 flag) */
    this->m_bitsFlag = uVar2 & 0xfffb;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564028` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x564028` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x564028` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x564030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x564030` | **CBRANCH** | `` | `(ram, 0x564240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x564034` | **LOAD** | `(unique, 0x100003b8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x564034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x564034` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003b8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x564040` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x564040` | **CBRANCH** | `` | `(ram, 0x564108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x564040` | **INT_RIGHT** | `(unique, 0x1000026d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x564040` | **INT_AND** | `(unique, 0x1000026e, 1)` | `(unique, 0x1000026d, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x564040` | **COPY** | `(unique, 0x100003d0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x564044` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x564044` | **CBRANCH** | `` | `(ram, 0x56405c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x56404c` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 16 | `0x564050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x564054` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x564054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56405c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003d0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x56405c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x564064` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 22 | `0x564064` | **CBRANCH** | `` | `(ram, 0x564208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x564068` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x564068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56407c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x564080` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x564080` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 28 | `0x564084` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x564084` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 30 | `0x564088` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x564088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x564088` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x564088` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x564088` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x56408c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x564094` | **INT2FLOAT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 37 | `0x564094` | **INT_SEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x564098` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 39 | `0x56409c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a7, 4)` | Store value to memory address |
| 40 | `0x56409c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5640a0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x5640a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5640a8` | **INT2FLOAT** | `(unique, 0x100000af, 4)` | `(unique, 0x10000027, 4)` | P-code operation |
| 44 | `0x5640a8` | **INT_SEXT** | `(unique, 0x10000027, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x5640ac` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 46 | `0x5640b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000b3, 4)` | Store value to memory address |
| 47 | `0x5640b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5640b4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 49 | `0x5640bc` | **INT2FLOAT** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000033, 4)` | P-code operation |
| 50 | `0x5640bc` | **INT_SEXT** | `(unique, 0x10000033, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x5640c0` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 52 | `0x5640c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000bf, 4)` | Store value to memory address |
| 53 | `0x5640c8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x5640c8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5640d0` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000003f, 4)` | P-code operation |
| 56 | `0x5640d0` | **INT_SEXT** | `(unique, 0x1000003f, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5640d4` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 58 | `0x5640d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4)` | Store value to memory address |
| 59 | `0x5640d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5640dc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x5640dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5640e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5640e8` | **INT2FLOAT** | `(unique, 0x100000d3, 4)` | `(unique, 0x1000004b, 4)` | P-code operation |
| 64 | `0x5640e8` | **INT_SEXT** | `(unique, 0x1000004b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x5640ec` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 66 | `0x5640f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000d7, 4)` | Store value to memory address |
| 67 | `0x5640f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5640f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5640f4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5640f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5640f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x564100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 73 | `0x564100` | **CBRANCH** | `` | `(ram, 0x564088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x564108` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x564108` | **CBRANCH** | `` | `(ram, 0x56411c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x56410c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 77 | `0x564110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x564114` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x564114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56411c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003d0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x56411c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x564124` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 83 | `0x564124` | **CBRANCH** | `` | `(ram, 0x564208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x564128` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x564128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x564144` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x564148` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x564148` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 89 | `0x56414c` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x56414c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 91 | `0x564150` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 92 | `0x564150` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x564150` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x564150` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x564150` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x564154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x56415c` | **INT2FLOAT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100000fd, 4)` | P-code operation |
| 98 | `0x56415c` | **INT_SEXT** | `(unique, 0x100000fd, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x564160` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 100 | `0x564164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c5, 4)` | Store value to memory address |
| 101 | `0x564164` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x564168` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x564168` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x564170` | **INT2FLOAT** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000109, 4)` | P-code operation |
| 105 | `0x564170` | **INT_SEXT** | `(unique, 0x10000109, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x564174` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 107 | `0x564178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001d1, 4)` | Store value to memory address |
| 108 | `0x564178` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x56417c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 110 | `0x56417c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x564184` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 112 | `0x564184` | **INT_SEXT** | `(unique, 0x10000115, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x564188` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 114 | `0x56418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001dd, 4)` | Store value to memory address |
| 115 | `0x56418c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x564190` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x564190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x564198` | **INT2FLOAT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000121, 4)` | P-code operation |
| 119 | `0x564198` | **INT_SEXT** | `(unique, 0x10000121, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x56419c` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 121 | `0x5641a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001e9, 4)` | Store value to memory address |
| 122 | `0x5641a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5641a4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 124 | `0x5641ac` | **INT2FLOAT** | `(unique, 0x100001f1, 4)` | `(unique, 0x1000012d, 4)` | P-code operation |
| 125 | `0x5641ac` | **INT_SEXT** | `(unique, 0x1000012d, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x5641b0` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 127 | `0x5641b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100001f5, 4)` | Store value to memory address |
| 128 | `0x5641b8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x5641b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5641c0` | **INT2FLOAT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000139, 4)` | P-code operation |
| 131 | `0x5641c0` | **INT_SEXT** | `(unique, 0x10000139, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x5641c4` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 133 | `0x5641c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000201, 4)` | Store value to memory address |
| 134 | `0x5641c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5641cc` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x5641cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5641d4` | **INT2FLOAT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000145, 4)` | P-code operation |
| 138 | `0x5641d4` | **INT_SEXT** | `(unique, 0x10000145, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x5641d8` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 140 | `0x5641dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020d, 4)` | Store value to memory address |
| 141 | `0x5641dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5641e0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x5641e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5641e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5641ec` | **INT2FLOAT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000151, 4)` | P-code operation |
| 146 | `0x5641ec` | **INT_SEXT** | `(unique, 0x10000151, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x5641f0` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 148 | `0x5641f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4)` | Store value to memory address |
| 149 | `0x5641f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5641f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x5641f8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 152 | `0x5641f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5641fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x564204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 155 | `0x564204` | **CBRANCH** | `` | `(ram, 0x564150, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x564208` | **LOAD** | `(unique, 0x100003ba, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x564208` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x564208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x564208` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003ba, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x56420c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000278, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x56420c` | **CBRANCH** | `` | `(ram, 0x564218, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x56420c` | **INT_RIGHT** | `(unique, 0x10000277, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x56420c` | **INT_AND** | `(unique, 0x10000278, 1)` | `(unique, 0x10000277, 1), (const, 0x1, 1)` | Bitwise AND |
| 164 | `0x564210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x564210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x564214` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x564218` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x564218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x564220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x564224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 171 | `0x564224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x564228` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff3, 2)` | Bitwise AND |
| 173 | `0x56422c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 174 | `0x564230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x564230` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100003cc, 2), (unique, 0x100003ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x564230` | **COPY** | `(unique, 0x100003cc, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 177 | `0x564230` | **COPY** | `(unique, 0x100003ce, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 178 | `0x564238` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 179 | `0x56423c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 180 | `0x56423c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x56424c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1502 | 1540 | 38 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 1422 | 1425 | 3 |
| uVar2 | (unique, 0x100003cc, 2) | ? | — | 1422 | 1545 | 123 |
| uVar2 | (unique, 0x100003ce, 2) | ? | — | 1422 | 1546 | 124 |
| psVar1 | (unique, 0xbe00, 8) | ? | — | 568 | 1531 | 963 |
| psVar1 | (unique, 0xbe00, 8) | ? | — | 211 | 1512 | 1301 |
| iVar4 | (unique, 0x4a500, 2) | ? | — | 54 | 1447 | 1393 |
| iVar4 | (unique, 0x4a500, 2) | ? | — | 329 | 1449 | 1120 |
| iVar4 | (unique, 0x4c100, 2) | ? | — | 24 | 1449 | 1425 |
| iVar4 | (register, 0x4040, 2) | ? | — | 345 | 1449 | 1104 |
| iVar4 | (register, 0x4040, 2) | ? | — | 70 | 1447 | 1377 |
| puVar3 | (unique, 0x100003d0, 8) | ? | — | 880 | 1547 | 667 |
| puVar3 | (register, 0x4000, 8) | ? | — | 327 | 880 | 553 |
| puVar3 | (register, 0x4000, 8) | ? | — | 52 | 882 | 830 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 291 | 881 | 590 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 92 | 882 | 790 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 374 | 881 | 507 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 845 | 1548 | 703 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 845 | 1535 | 690 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 846 | 1550 | 704 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 846 | 1516 | 670 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 516 | 1535 | 1019 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 184 | 1516 | 1332 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 394 | 831 | 437 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 112 | 832 | 720 |
| lVar5 | (register, 0x4040, 8) | ? | — | 394 | 831 | 437 |
| lVar5 | (register, 0x4040, 8) | ? | — | 370 | 831 | 461 |
| lVar5 | (register, 0x4040, 8) | ? | — | 112 | 832 | 720 |
| lVar5 | (register, 0x4040, 8) | ? | — | 88 | 832 | 744 |
| lVar5 | (register, 0x4048, 8) | ? | — | 25 | 325 | 300 |
| psVar7 | (unique, 0x23700, 8) | ? | — | 856 | 1549 | 693 |
| psVar7 | (unique, 0x23700, 8) | ? | — | 856 | 1532 | 676 |
| psVar7 | (unique, 0x23700, 8) | ? | — | 857 | 1551 | 694 |
| psVar7 | (unique, 0x23700, 8) | ? | — | 857 | 1513 | 656 |
| psVar7 | (register, 0x4050, 8) | ? | — | 493 | 1532 | 1039 |
| psVar7 | (register, 0x4050, 8) | ? | — | 161 | 1513 | 1352 |
| pDataBlock | (register, 0x4008, 8) | ? | — | 40 | 1547 | 1507 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| pDataBlock | uint8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x564230 | INT_AND@0x564238 |
| iVar4 | (register, 0x4040, 2) | 0x56411c | INT_SLESS@0x564124 |
| iVar4 | (register, 0x4040, 2) | 0x56405c | INT_SLESS@0x564064 |
| puVar3 | (register, 0x40a8, 8) | 0x564208 | STORE@0x564224 |
| puVar3 | (register, 0x40a8, 8) | 0x56405c | PTRADD@0x564080, MULTIEQUAL@0x564208, MULTIEQUAL@0x564208 |
| puVar3 | (register, 0x40a8, 8) | 0x56411c | PTRADD@0x564148, MULTIEQUAL@0x564208, MULTIEQUAL@0x564208 |
| pfVar6 | (register, 0x4048, 8) | 0x564150 | PTRADD@0x564164, PTRADD@0x564178, PTRADD@0x56418c, PTRADD@0x5641a0, STORE@0x5641b4, PTR... |
| pfVar6 | (register, 0x4048, 8) | 0x564088 | PTRADD@0x56409c, PTRADD@0x5640b0, STORE@0x5640c4, PTRADD@0x5640d8, PTRADD@0x5640f0, PTR... |
| lVar5 | (register, 0x4040, 8) | 0x564150 | INT_ADD@0x564154 |
| lVar5 | (register, 0x4040, 8) | 0x564088 | INT_ADD@0x56408c |
| psVar7 | (register, 0x4050, 8) | 0x564150 | PTRADD@0x564150, PTRADD@0x564168, PTRADD@0x56417c, PTRADD@0x564190, LOAD@0x5641a4, PTRA... |
| psVar7 | (register, 0x4050, 8) | 0x564088 | PTRADD@0x564088, PTRADD@0x5640a0, LOAD@0x5640b4, PTRADD@0x5640c8, PTRADD@0x5640dc, PTRA... |

### SSA Def-Use Graph

Nodes: 37 | Edges: 124

## Decompiler AST

Nodes: 383 | Edges: 382

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564014 | — |
| block_1 | BlockNode | B1 | 0x564034 | — |
| block_2 | BlockNode | B2 | 0x564108 | — |
| block_3 | BlockNode | B3 | 0x56410c | — |
| block_4 | BlockNode | B4 | 0x56411c | — |
| block_5 | BlockNode | B5 | 0x564128 | — |
| block_6 | BlockNode | B6 | 0x564150 | — |
| block_7 | BlockNode | B7 | 0x564044 | — |
| block_8 | BlockNode | B8 | 0x564048 | — |
| block_9 | BlockNode | B9 | 0x56405c | — |
| block_10 | BlockNode | B10 | 0x564068 | — |
| block_11 | BlockNode | B11 | 0x564088 | — |
| block_12 | BlockNode | B12 | 0x564208 | — |
| block_13 | BlockNode | B13 | 0x564210 | — |
| block_14 | BlockNode | B14 | 0x564218 | — |
| block_15 | BlockNode | B15 | 0x564230 | — |
| block_16 | BlockNode | B16 | 0x564230 | — |
| block_17 | BlockNode | B17 | 0x564240 | — |
| stmt_0 | StmtNode | load | 0x564028 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564028 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x564028 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x564030 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x564030 | 4 |
| expr_9 | ExprNode | None (ram, 0x564240, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x564034 | 5 |
| expr_11 | ExprNode | (unique, 0x100003b8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x564034 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x564034 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003b8, 2), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x564040 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000026e, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x564040 | 9 |
| expr_19 | ExprNode | None (ram, 0x564108, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x564040 | 10 |
| expr_21 | ExprNode | (unique, 0x1000026d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x564040 | 11 |
| expr_23 | ExprNode | (unique, 0x1000026e, 1) (unique, 0x1000026d, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x564040 | 12 |
| expr_25 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x564044 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x564044 | 14 |
| expr_29 | ExprNode | None (ram, 0x56405c, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56404c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | call | 0x564050 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x564054 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x564054 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56405c | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003d0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56405c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x564064 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x564064 | 22 |
| expr_45 | ExprNode | None (ram, 0x564208, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x564068 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x564068 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56407c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x564080 | 26 |
| expr_53 | ExprNode | (unique, 0x100003e8, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x564080 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x564084 | 28 |
| expr_57 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x564084 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x564088 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x564088 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x564088 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x564088 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x564088 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_70 | StmtNode | assignment | 0x56408c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x564094 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x564094 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5040, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x564098 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x100000a3, 4), (const, 0x39800000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x56409c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56409c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_82 | StmtNode | load | 0x5640a0 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5640a0 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | assignment | 0x5640a8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000af, 4) (unique, 0x10000027, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5640a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000027, 4) (register, 0x5040, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x5640ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x100000af, 4), (const, 0x39800000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5640b0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000b3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5640b0 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_96 | StmtNode | load | 0x5640b4 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5640bc | 49 |
| expr_99 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x10000033, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5640bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000033, 4) (register, 0x5040, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5640c0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x100000bb, 4), (const, 0x39800000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5640c4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000bf, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5640c8 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5640c8 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5640d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5640d0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5040, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5640d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x100000c7, 4), (const, 0x39800000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5640d8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5640d8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5640dc | 60 |
| expr_121 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5640dc | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5640e0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5640e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5640e8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5040, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5640ec | 65 |
| expr_131 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x100000d3, 4), (const, 0x3c888889, 4) | — | — |
| stmt_132 | StmtNode | store | 0x5640f0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000d7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5640f0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5640f4 | 68 |
| expr_137 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5640f4 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5640f4 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5640f8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x564100 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x564100 | 73 |
| expr_147 | ExprNode | None (ram, 0x564088, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x564108 | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x564108 | 75 |
| expr_151 | ExprNode | None (ram, 0x56411c, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x56410c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_154 | StmtNode | call | 0x564110 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x564114 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x564114 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56411c | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003d0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56411c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x564124 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4040, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x564124 | 83 |
| expr_167 | ExprNode | None (ram, 0x564208, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | load | 0x564128 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x564128 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x564144 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x564148 | 87 |
| expr_175 | ExprNode | (unique, 0x100003d8, 8) (register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x564148 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56414c | 89 |
| expr_179 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56414c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x564150 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x564150 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x564150 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x564150 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x564150 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_192 | StmtNode | assignment | 0x564154 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56415c | 97 |
| expr_195 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56415c | 98 |
| expr_197 | ExprNode | (unique, 0x100000fd, 4) (register, 0x5060, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x564160 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x100001c1, 4), (const, 0x39800000, 4) | — | — |
| stmt_200 | StmtNode | store | 0x564164 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x564164 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_204 | StmtNode | load | 0x564168 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x564168 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_208 | StmtNode | assignment | 0x564170 | 104 |
| expr_209 | ExprNode | (unique, 0x100001cd, 4) (unique, 0x10000109, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x564170 | 105 |
| expr_211 | ExprNode | (unique, 0x10000109, 4) (register, 0x5060, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x564174 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d1, 4) (unique, 0x100001cd, 4), (const, 0x39800000, 4) | — | — |
| stmt_214 | StmtNode | store | 0x564178 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001d1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x564178 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_218 | StmtNode | load | 0x56417c | 109 |
| expr_219 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56417c | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_222 | StmtNode | assignment | 0x564184 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x10000115, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x564184 | 112 |
| expr_225 | ExprNode | (unique, 0x10000115, 4) (register, 0x5060, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x564188 | 113 |
| expr_227 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x100001d9, 4), (const, 0x39800000, 4) | — | — |
| stmt_228 | StmtNode | store | 0x56418c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001dd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56418c | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_232 | StmtNode | load | 0x564190 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x564190 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_236 | StmtNode | assignment | 0x564198 | 118 |
| expr_237 | ExprNode | (unique, 0x100001e5, 4) (unique, 0x10000121, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x564198 | 119 |
| expr_239 | ExprNode | (unique, 0x10000121, 4) (register, 0x5060, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x56419c | 120 |
| expr_241 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x100001e5, 4), (const, 0x39800000, 4) | — | — |
| stmt_242 | StmtNode | store | 0x5641a0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001e9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5641a0 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_246 | StmtNode | load | 0x5641a4 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5641ac | 124 |
| expr_249 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x1000012d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5641ac | 125 |
| expr_251 | ExprNode | (unique, 0x1000012d, 4) (register, 0x5060, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5641b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f5, 4) (unique, 0x100001f1, 4), (const, 0x3c888889, 4) | — | — |
| stmt_254 | StmtNode | store | 0x5641b4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100001f5, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5641b8 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5641b8 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5641c0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x10000139, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5641c0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000139, 4) (register, 0x5060, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5641c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000201, 4) (unique, 0x100001fd, 4), (const, 0x3a800000, 4) | — | — |
| stmt_266 | StmtNode | store | 0x5641c8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000201, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5641c8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5641cc | 135 |
| expr_271 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5641cc | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5641d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000209, 4) (unique, 0x10000145, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5641d4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000145, 4) (register, 0x5060, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5641d8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x10000209, 4), (const, 0x3a800000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x5641dc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5641dc | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5641e0 | 142 |
| expr_285 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5641e0 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5641e4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5641ec | 145 |
| expr_291 | ExprNode | (unique, 0x10000215, 4) (unique, 0x10000151, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5641ec | 146 |
| expr_293 | ExprNode | (unique, 0x10000151, 4) (register, 0x5060, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x5641f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000219, 4) (unique, 0x10000215, 4), (const, 0x3a800000, 4) | — | — |
| stmt_296 | StmtNode | store | 0x5641f4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5641f4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x5641f8 | 150 |
| expr_301 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5641f8 | 151 |
| expr_303 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5641f8 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5641fc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x564204 | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x564204 | 155 |
| expr_311 | ExprNode | None (ram, 0x564150, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | load | 0x564208 | 156 |
| expr_313 | ExprNode | (unique, 0x100003ba, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x564208 | 157 |
| expr_315 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x564208 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x564208 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003ba, 2), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56420c | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000278, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x56420c | 161 |
| expr_323 | ExprNode | None (ram, 0x564218, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x56420c | 162 |
| expr_325 | ExprNode | (unique, 0x10000277, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56420c | 163 |
| expr_327 | ExprNode | (unique, 0x10000278, 1) (unique, 0x10000277, 1), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | load | 0x564210 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x564210 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x564214 | 166 |
| expr_333 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | load | 0x564218 | 167 |
| expr_335 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x564218 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x564220 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x564224 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x564224 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x564228 | 172 |
| expr_345 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff3, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x56422c | 173 |
| expr_347 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x564230 | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x564230 | 175 |
| expr_351 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100003cc, 2), (unique, 0x100003ce, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x564230 | 176 |
| expr_353 | ExprNode | (unique, 0x100003cc, 2) (unique, 0x24900, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x564230 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ce, 2) (unique, 0x59b00, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x564238 | 178 |
| expr_357 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfffb, 2) | — | — |
| stmt_358 | StmtNode | store | 0x56423c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x56423c | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | return | 0x56424c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564028 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x564028 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x564028 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 3 | 0x564030 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x564030 | if ((unique, 0x31600, 1)) goto (ram, 0x564240, 1) |  | (ram, 0x564240, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x564034 | (unique, 0x100003b8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003b8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x564034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x564034 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003b8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003b8, 2), (const, 0x0, 4) | inferred |
| 8 | 0x564040 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000026e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026e, 1), (const, 0x0, 1) | inferred |
| 9 | 0x564040 | if ((unique, 0x30c00, 1)) goto (ram, 0x564108, 1) |  | (ram, 0x564108, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x564040 | (unique, 0x1000026d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000026d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x564040 | (unique, 0x1000026e, 1) = int_and((unique, 0x1000026d, 1), (const, 0x1, 1)) | (unique, 0x1000026e, 1) | (unique, 0x1000026d, 1), (const, 0x1, 1) | inferred |
| 12 | 0x564040 | (unique, 0x100003d0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003d0, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x564044 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x564044 | if ((unique, 0x31400, 1)) goto (ram, 0x56405c, 1) |  | (ram, 0x56405c, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x56404c | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 16 | 0x564050 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x564054 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x564054 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 19 | 0x56405c | (register, 0x40a8, 8) = phi((unique, 0x100003d0, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x100003d0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x56405c | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 21 | 0x564064 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x564064 | if ((unique, 0x2400, 1)) goto (ram, 0x564208, 1) |  | (ram, 0x564208, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x564068 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x564068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x56407c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x564080 | (unique, 0x100003e8, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100003e8, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x564080 | (unique, 0x23700, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e8, 8) | inferred |
| 28 | 0x564084 | (unique, 0x100003f0, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100003f0, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 29 | 0x564084 | (unique, 0x23700, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f0, 8) | inferred |
| 30 | 0x564088 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x564088 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x564088 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x564088 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x564088 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 35 | 0x56408c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 36 | 0x564094 | (unique, 0x100000a3, 4) = int2float((unique, 0x1000001b, 4)) | (unique, 0x100000a3, 4) | (unique, 0x1000001b, 4) | inferred |
| 37 | 0x564094 | (unique, 0x1000001b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000001b, 4) | (register, 0x5040, 2) | inferred |
| 38 | 0x564098 | (unique, 0x100000a7, 4) = float_mult((unique, 0x100000a3, 4), (const, 0x39800000, 4)) | (unique, 0x100000a7, 4) | (unique, 0x100000a3, 4), (const, 0x39800000, 4) | inferred |
| 39 | 0x56409c | *((unique, 0xcb00, 8)) = (unique, 0x100000a7, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a7, 4) | exact |
| 40 | 0x56409c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5640a0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x5640a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 43 | 0x5640a8 | (unique, 0x100000af, 4) = int2float((unique, 0x10000027, 4)) | (unique, 0x100000af, 4) | (unique, 0x10000027, 4) | inferred |
| 44 | 0x5640a8 | (unique, 0x10000027, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000027, 4) | (register, 0x5040, 2) | inferred |
| 45 | 0x5640ac | (unique, 0x100000b3, 4) = float_mult((unique, 0x100000af, 4), (const, 0x39800000, 4)) | (unique, 0x100000b3, 4) | (unique, 0x100000af, 4), (const, 0x39800000, 4) | inferred |
| 46 | 0x5640b0 | *((unique, 0xcb00, 8)) = (unique, 0x100000b3, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000b3, 4) | exact |
| 47 | 0x5640b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5640b4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 49 | 0x5640bc | (unique, 0x100000bb, 4) = int2float((unique, 0x10000033, 4)) | (unique, 0x100000bb, 4) | (unique, 0x10000033, 4) | inferred |
| 50 | 0x5640bc | (unique, 0x10000033, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000033, 4) | (register, 0x5040, 2) | inferred |
| 51 | 0x5640c0 | (unique, 0x100000bf, 4) = float_mult((unique, 0x100000bb, 4), (const, 0x39800000, 4)) | (unique, 0x100000bf, 4) | (unique, 0x100000bb, 4), (const, 0x39800000, 4) | inferred |
| 52 | 0x5640c4 | *((register, 0x4048, 8)) = (unique, 0x100000bf, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000bf, 4) | exact |
| 53 | 0x5640c8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x5640c8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 55 | 0x5640d0 | (unique, 0x100000c7, 4) = int2float((unique, 0x1000003f, 4)) | (unique, 0x100000c7, 4) | (unique, 0x1000003f, 4) | inferred |
| 56 | 0x5640d0 | (unique, 0x1000003f, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000003f, 4) | (register, 0x5040, 2) | inferred |
| 57 | 0x5640d4 | (unique, 0x100000cb, 4) = float_mult((unique, 0x100000c7, 4), (const, 0x39800000, 4)) | (unique, 0x100000cb, 4) | (unique, 0x100000c7, 4), (const, 0x39800000, 4) | inferred |
| 58 | 0x5640d8 | *((unique, 0xc000, 8)) = (unique, 0x100000cb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4) | exact |
| 59 | 0x5640d8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5640dc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x5640dc | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 62 | 0x5640e0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 63 | 0x5640e8 | (unique, 0x100000d3, 4) = int2float((unique, 0x1000004b, 4)) | (unique, 0x100000d3, 4) | (unique, 0x1000004b, 4) | inferred |
| 64 | 0x5640e8 | (unique, 0x1000004b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000004b, 4) | (register, 0x5040, 2) | inferred |
| 65 | 0x5640ec | (unique, 0x100000d7, 4) = float_mult((unique, 0x100000d3, 4), (const, 0x3c888889, 4)) | (unique, 0x100000d7, 4) | (unique, 0x100000d3, 4), (const, 0x3c888889, 4) | inferred |
| 66 | 0x5640f0 | *((unique, 0xc000, 8)) = (unique, 0x100000d7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000d7, 4) | exact |
| 67 | 0x5640f0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5640f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5640f4 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 70 | 0x5640f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 71 | 0x5640f8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 72 | 0x564100 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 73 | 0x564100 | if ((unique, 0x2400, 1)) goto (ram, 0x564088, 1) |  | (ram, 0x564088, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x564108 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x564108 | if ((unique, 0x31400, 1)) goto (ram, 0x56411c, 1) |  | (ram, 0x56411c, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x56410c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 77 | 0x564110 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x564114 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x564114 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 80 | 0x56411c | (register, 0x40a8, 8) = phi((unique, 0x100003d0, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x100003d0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x56411c | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 82 | 0x564124 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4040, 2) | inferred |
| 83 | 0x564124 | if ((unique, 0x2400, 1)) goto (ram, 0x564208, 1) |  | (ram, 0x564208, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x564128 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x564128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x564144 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x564148 | (unique, 0x100003d8, 8) = ptradd((register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100003d8, 8) | (register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 88 | 0x564148 | (unique, 0x23700, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d8, 8) | inferred |
| 89 | 0x56414c | (unique, 0x100003e0, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100003e0, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 90 | 0x56414c | (unique, 0x23700, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e0, 8) | inferred |
| 91 | 0x564150 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 92 | 0x564150 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x564150 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x564150 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x564150 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 96 | 0x564154 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 97 | 0x56415c | (unique, 0x100001c1, 4) = int2float((unique, 0x100000fd, 4)) | (unique, 0x100001c1, 4) | (unique, 0x100000fd, 4) | inferred |
| 98 | 0x56415c | (unique, 0x100000fd, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000fd, 4) | (register, 0x5060, 2) | inferred |
| 99 | 0x564160 | (unique, 0x100001c5, 4) = float_mult((unique, 0x100001c1, 4), (const, 0x39800000, 4)) | (unique, 0x100001c5, 4) | (unique, 0x100001c1, 4), (const, 0x39800000, 4) | inferred |
| 100 | 0x564164 | *((unique, 0xcb00, 8)) = (unique, 0x100001c5, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c5, 4) | exact |
| 101 | 0x564164 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 102 | 0x564168 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x564168 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 104 | 0x564170 | (unique, 0x100001cd, 4) = int2float((unique, 0x10000109, 4)) | (unique, 0x100001cd, 4) | (unique, 0x10000109, 4) | inferred |
| 105 | 0x564170 | (unique, 0x10000109, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000109, 4) | (register, 0x5060, 2) | inferred |
| 106 | 0x564174 | (unique, 0x100001d1, 4) = float_mult((unique, 0x100001cd, 4), (const, 0x39800000, 4)) | (unique, 0x100001d1, 4) | (unique, 0x100001cd, 4), (const, 0x39800000, 4) | inferred |
| 107 | 0x564178 | *((unique, 0xcb00, 8)) = (unique, 0x100001d1, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001d1, 4) | exact |
| 108 | 0x564178 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 109 | 0x56417c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 110 | 0x56417c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 111 | 0x564184 | (unique, 0x100001d9, 4) = int2float((unique, 0x10000115, 4)) | (unique, 0x100001d9, 4) | (unique, 0x10000115, 4) | inferred |
| 112 | 0x564184 | (unique, 0x10000115, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000115, 4) | (register, 0x5060, 2) | inferred |
| 113 | 0x564188 | (unique, 0x100001dd, 4) = float_mult((unique, 0x100001d9, 4), (const, 0x39800000, 4)) | (unique, 0x100001dd, 4) | (unique, 0x100001d9, 4), (const, 0x39800000, 4) | inferred |
| 114 | 0x56418c | *((unique, 0xcb00, 8)) = (unique, 0x100001dd, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001dd, 4) | exact |
| 115 | 0x56418c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 116 | 0x564190 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x564190 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 118 | 0x564198 | (unique, 0x100001e5, 4) = int2float((unique, 0x10000121, 4)) | (unique, 0x100001e5, 4) | (unique, 0x10000121, 4) | inferred |
| 119 | 0x564198 | (unique, 0x10000121, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000121, 4) | (register, 0x5060, 2) | inferred |
| 120 | 0x56419c | (unique, 0x100001e9, 4) = float_mult((unique, 0x100001e5, 4), (const, 0x39800000, 4)) | (unique, 0x100001e9, 4) | (unique, 0x100001e5, 4), (const, 0x39800000, 4) | inferred |
| 121 | 0x5641a0 | *((unique, 0xcb00, 8)) = (unique, 0x100001e9, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001e9, 4) | exact |
| 122 | 0x5641a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 123 | 0x5641a4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 124 | 0x5641ac | (unique, 0x100001f1, 4) = int2float((unique, 0x1000012d, 4)) | (unique, 0x100001f1, 4) | (unique, 0x1000012d, 4) | inferred |
| 125 | 0x5641ac | (unique, 0x1000012d, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000012d, 4) | (register, 0x5060, 2) | inferred |
| 126 | 0x5641b0 | (unique, 0x100001f5, 4) = float_mult((unique, 0x100001f1, 4), (const, 0x3c888889, 4)) | (unique, 0x100001f5, 4) | (unique, 0x100001f1, 4), (const, 0x3c888889, 4) | inferred |
| 127 | 0x5641b4 | *((register, 0x4048, 8)) = (unique, 0x100001f5, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100001f5, 4) | exact |
| 128 | 0x5641b8 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x5641b8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 130 | 0x5641c0 | (unique, 0x100001fd, 4) = int2float((unique, 0x10000139, 4)) | (unique, 0x100001fd, 4) | (unique, 0x10000139, 4) | inferred |
| 131 | 0x5641c0 | (unique, 0x10000139, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000139, 4) | (register, 0x5060, 2) | inferred |
| 132 | 0x5641c4 | (unique, 0x10000201, 4) = float_mult((unique, 0x100001fd, 4), (const, 0x3a800000, 4)) | (unique, 0x10000201, 4) | (unique, 0x100001fd, 4), (const, 0x3a800000, 4) | inferred |
| 133 | 0x5641c8 | *((unique, 0xc000, 8)) = (unique, 0x10000201, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000201, 4) | exact |
| 134 | 0x5641c8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 135 | 0x5641cc | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x5641cc | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 137 | 0x5641d4 | (unique, 0x10000209, 4) = int2float((unique, 0x10000145, 4)) | (unique, 0x10000209, 4) | (unique, 0x10000145, 4) | inferred |
| 138 | 0x5641d4 | (unique, 0x10000145, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000145, 4) | (register, 0x5060, 2) | inferred |
| 139 | 0x5641d8 | (unique, 0x1000020d, 4) = float_mult((unique, 0x10000209, 4), (const, 0x3a800000, 4)) | (unique, 0x1000020d, 4) | (unique, 0x10000209, 4), (const, 0x3a800000, 4) | inferred |
| 140 | 0x5641dc | *((unique, 0xc000, 8)) = (unique, 0x1000020d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020d, 4) | exact |
| 141 | 0x5641dc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x5641e0 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x5641e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 144 | 0x5641e4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 145 | 0x5641ec | (unique, 0x10000215, 4) = int2float((unique, 0x10000151, 4)) | (unique, 0x10000215, 4) | (unique, 0x10000151, 4) | inferred |
| 146 | 0x5641ec | (unique, 0x10000151, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000151, 4) | (register, 0x5060, 2) | inferred |
| 147 | 0x5641f0 | (unique, 0x10000219, 4) = float_mult((unique, 0x10000215, 4), (const, 0x3a800000, 4)) | (unique, 0x10000219, 4) | (unique, 0x10000215, 4), (const, 0x3a800000, 4) | inferred |
| 148 | 0x5641f4 | *((unique, 0xc000, 8)) = (unique, 0x10000219, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4) | exact |
| 149 | 0x5641f4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 150 | 0x5641f8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x5641f8 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 152 | 0x5641f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 153 | 0x5641fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 154 | 0x564204 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 155 | 0x564204 | if ((unique, 0x2400, 1)) goto (ram, 0x564150, 1) |  | (ram, 0x564150, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x564208 | (unique, 0x100003ba, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003ba, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x564208 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 158 | 0x564208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 159 | 0x564208 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003ba, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003ba, 2), (const, 0x0, 4) | inferred |
| 160 | 0x56420c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000278, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000278, 1), (const, 0x0, 1) | inferred |
| 161 | 0x56420c | if ((unique, 0x30c00, 1)) goto (ram, 0x564218, 1) |  | (ram, 0x564218, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x56420c | (unique, 0x10000277, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000277, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 163 | 0x56420c | (unique, 0x10000278, 1) = int_and((unique, 0x10000277, 1), (const, 0x1, 1)) | (unique, 0x10000278, 1) | (unique, 0x10000277, 1), (const, 0x1, 1) | inferred |
| 164 | 0x564210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x564210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 166 | 0x564214 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x564218 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x564218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 169 | 0x564220 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 170 | 0x564224 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 171 | 0x564224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x564228 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff3, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff3, 2) | inferred |
| 173 | 0x56422c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 174 | 0x564230 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 175 | 0x564230 | (unique, 0x3b200, 2) = phi((unique, 0x100003cc, 2), (unique, 0x100003ce, 2)) | (unique, 0x3b200, 2) | (unique, 0x100003cc, 2), (unique, 0x100003ce, 2) | inferred |
| 176 | 0x564230 | (unique, 0x100003cc, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100003cc, 2) | (unique, 0x24900, 2) | inferred |
| 177 | 0x564230 | (unique, 0x100003ce, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100003ce, 2) | (unique, 0x59b00, 2) | inferred |
| 178 | 0x564238 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfffb, 2) | inferred |
| 179 | 0x56423c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 180 | 0x56423c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 181 | 0x56424c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x564014\n0x564030"]
    BB1["Block 1\n0x564034\n0x564040"]
    BB2["Block 2\n0x564108\n0x564108"]
    BB3["Block 3\n0x56410c\n0x564118"]
    BB4["Block 4\n0x56411c\n0x564124"]
    BB5["Block 5\n0x564128\n0x56414c"]
    BB6["Block 6\n0x564150\n0x564204"]
    BB7["Block 7\n0x564044\n0x564044"]
    BB8["Block 8\n0x564048\n0x564058"]
    BB9["Block 9\n0x56405c\n0x564064"]
    BB10["Block 10\n0x564068\n0x564084"]
    BB11["Block 11\n0x564088\n0x564100"]
    BB12["Block 12\n0x564208\n0x56420c"]
    BB13["Block 13\n0x564210\n0x564214"]
    BB14["Block 14\n0x564218\n0x564230"]
    BB15["Block 15\n0x564230\n0x564230"]
    BB16["Block 16\n0x564230\n0x56423c"]
    BB17["Block 17\n0x564240\n0x56424c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564014 | 0x564030 | 0 | 2 |
| 1 | 0x564034 | 0x564040 | 1 | 2 |
| 2 | 0x564108 | 0x564108 | 1 | 2 |
| 3 | 0x56410c | 0x564118 | 1 | 1 |
| 4 | 0x56411c | 0x564124 | 2 | 2 |
| 5 | 0x564128 | 0x56414c | 1 | 1 |
| 6 | 0x564150 | 0x564204 | 2 | 2 |
| 7 | 0x564044 | 0x564044 | 1 | 2 |
| 8 | 0x564048 | 0x564058 | 1 | 1 |
| 9 | 0x56405c | 0x564064 | 2 | 2 |
| 10 | 0x564068 | 0x564084 | 1 | 1 |
| 11 | 0x564088 | 0x564100 | 2 | 2 |
| 12 | 0x564208 | 0x56420c | 4 | 2 |
| 13 | 0x564210 | 0x564214 | 1 | 1 |
| 14 | 0x564218 | 0x564230 | 2 | 2 |
| 15 | 0x564230 | 0x564230 | 1 | 1 |
| 16 | 0x564230 | 0x56423c | 2 | 1 |
| 17 | 0x564240 | 0x56424c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x564014\n0x564033"]
    BB1["Block 1\n0x564034\n0x564043"]
    BB2["Block 2\n0x564044\n0x564047"]
    BB3["Block 3\n0x564048\n0x56405b"]
    BB4["Block 4\n0x56405c\n0x564067"]
    BB5["Block 5\n0x564068\n0x564087"]
    BB6["Block 6\n0x564088\n0x564103"]
    BB7["Block 7\n0x564104\n0x564107"]
    BB8["Block 8\n0x564108\n0x56410b"]
    BB9["Block 9\n0x56410c\n0x56411b"]
    BB10["Block 10\n0x56411c\n0x564127"]
    BB11["Block 11\n0x564128\n0x56414f"]
    BB12["Block 12\n0x564150\n0x564207"]
    BB13["Block 13\n0x564208\n0x56420f"]
    BB14["Block 14\n0x564210\n0x564217"]
    BB15["Block 15\n0x564218\n0x56423f"]
    BB16["Block 16\n0x564240\n0x56424f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x564014 | 0x564033 | 8 |
| 1 | 0x564034 | 0x564043 | 4 |
| 2 | 0x564044 | 0x564047 | 1 |
| 3 | 0x564048 | 0x56405b | 5 |
| 4 | 0x56405c | 0x564067 | 3 |
| 5 | 0x564068 | 0x564087 | 8 |
| 6 | 0x564088 | 0x564103 | 31 |
| 7 | 0x564104 | 0x564107 | 1 |
| 8 | 0x564108 | 0x56410b | 1 |
| 9 | 0x56410c | 0x56411b | 4 |
| 10 | 0x56411c | 0x564127 | 3 |
| 11 | 0x564128 | 0x56414f | 10 |
| 12 | 0x564150 | 0x564207 | 46 |
| 13 | 0x564208 | 0x56420f | 2 |
| 14 | 0x564210 | 0x564217 | 2 |
| 15 | 0x564218 | 0x56423f | 10 |
| 16 | 0x564240 | 0x56424f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 1 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | pDataBlock | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Uncompress["Uncompress"]
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Uncompress
    Malloc_callee["Malloc"]
    Uncompress -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    Uncompress -->|"call"| Malloc_callee
    Free_callee["Free"]
    Uncompress -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Uncompress` | `CAnimBlendSequence` | `0x32ad30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x564050` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x564110` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x564214` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946748` | — | — | DATA | No | Yes |
| `0x32ad3c` | CAnimBlendSequence::Uncompress | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e20` | — | — | INDIRECTION | No | Yes |
| `0x8c55d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendSequence::Uncompress | CAnimBlendSequence | WRITE | Yes | Yes |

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

