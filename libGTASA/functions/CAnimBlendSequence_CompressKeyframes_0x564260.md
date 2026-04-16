# Function: `CompressKeyframes`

> **Qualified Name:** `CAnimBlendSequence::CompressKeyframes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564260` |
| **Signature** | `void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x564260` .. `0x564427` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:257
DWARF DIE: 836760
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564260
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: float * | float
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: ushort | ushort
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:257
   DWARF DIE: 836760
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)
    */

void __thiscall CAnimBlendSequence::CompressKeyframes(CAnimBlendSequence *this,uint8 *pDataBlock)

{
  float *pfVar1;
  ushort uVar2;
  uint8 *puVar3;
  int16 iVar4;
  long lVar5;
  uint8 *puVar6;
  float *pfVar7;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar4 = this->m_iNumKeyFrames;
  lVar5 = (long)iVar4;
  if (lVar5 != 0) {
    puVar3 = pDataBlock;
    if (((byte)this->m_bitsFlag >> 1 & 1) == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CCompressedAnimBlendKeyFrameNoTrans * pCompKeys@[???]
                       Unresolved local var: CAnimBlendKeyFrameNoTrans * pKeys@[???] */
      if (pDataBlock == (uint8 *)0x0) {
        puVar3 = CMemoryMgr::Malloc(lVar5 * 10);
        iVar4 = this->m_iNumKeyFrames;
      }
      if (0 < iVar4) {
        lVar5 = 0;
                    /* Begin: inline void CompressQuaternion(CompressedQuat * cq, QuaternionData *
                       q) */
        puVar6 = puVar3 + 4;
        pfVar7 = (float *)(this->m_pKeyFrames + 8);
        do {
          lVar5 = lVar5 + 1;
          *(short *)(puVar6 + -4) = (short)(int)(pfVar7[-2] * 4096.0);
          *(short *)(puVar6 + -2) = (short)(int)(pfVar7[-1] * 4096.0);
          *(short *)puVar6 = (short)(int)(*pfVar7 * 4096.0);
          *(short *)(puVar6 + 2) = (short)(int)(pfVar7[1] * 4096.0);
          pfVar1 = pfVar7 + 2;
          pfVar7 = pfVar7 + 5;
                    /* Begin: inline CompressedFloat CompressKeyframeTimeFloat(float f) */
          *(short *)(puVar6 + 4) = (short)(int)(*pfVar1 * 60.0 + 0.5);
          puVar6 = puVar6 + 10;
        } while (lVar5 < this->m_iNumKeyFrames);
      }
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pCompKeys@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeys@[???] */
      if (pDataBlock == (uint8 *)0x0) {
        puVar3 = CMemoryMgr::Malloc(lVar5 << 4);
        iVar4 = this->m_iNumKeyFrames;
      }
      if (0 < iVar4) {
        lVar5 = 0;
                    /* Begin: inline void CompressQuaternion(CompressedQuat * cq, QuaternionData *
                       q) */
        puVar6 = puVar3 + 8;
        pfVar7 = (float *)(this->m_pKeyFrames + 0x10);
        do {
          lVar5 = lVar5 + 1;
          *(short *)(puVar6 + -8) = (short)(int)(pfVar7[-4] * 4096.0);
          *(short *)(puVar6 + -6) = (short)(int)(pfVar7[-3] * 4096.0);
          *(short *)(puVar6 + -4) = (short)(int)(pfVar7[-2] * 4096.0);
          *(short *)(puVar6 + -2) = (short)(int)(pfVar7[-1] * 4096.0);
                    /* Begin: inline CompressedFloat CompressKeyframeTimeFloat(float f) */
          *(short *)puVar6 = (short)(int)(*pfVar7 * 60.0 + 0.5);
                    /* Begin: inline void CompressAnimTranslationVector(CompressedVector * cv,
                       CVector * v) */
          *(short *)(puVar6 + 2) = (short)(int)(pfVar7[1] * 1024.0);
          *(short *)(puVar6 + 4) = (short)(int)(pfVar7[2] * 1024.0);
          pfVar1 = pfVar7 + 3;
          pfVar7 = pfVar7 + 8;
          *(short *)(puVar6 + 6) = (short)(int)(*pfVar1 * 1024.0);
          puVar6 = puVar6 + 0x10;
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
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
    this->m_bitsFlag = uVar2 | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564274` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x564274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x564274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56427c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x56427c` | **CBRANCH** | `` | `(ram, 0x564418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x564280` | **LOAD** | `(unique, 0x1000011e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x564280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x564280` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x56428c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x56428c` | **CBRANCH** | `` | `(ram, 0x56432c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56428c` | **INT_RIGHT** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x56428c` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x56428c` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x564290` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x564290` | **CBRANCH** | `` | `(ram, 0x5642a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x564298` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer multiplication |
| 16 | `0x56429c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x5642a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x5642a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5642a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000136, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5642a8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5642b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 22 | `0x5642b0` | **CBRANCH** | `` | `(ram, 0x5643e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5642b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5642b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5642c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x5642c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5642c8` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5642c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 29 | `0x5642d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x5642d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5642d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5642d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5642d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5642d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x5642d8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 36 | `0x5642d8` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 37 | `0x5642dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5642dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 39 | `0x5642dc` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x5642dc` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x5642e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x5642e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5642e4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 44 | `0x5642e4` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 45 | `0x5642e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5642e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 47 | `0x5642e8` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5642e8` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x5642ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 50 | `0x5642f0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 51 | `0x5642f0` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 52 | `0x5642f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 53 | `0x5642f4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5642f4` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 55 | `0x5642f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5642f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5642fc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 58 | `0x5642fc` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 59 | `0x564300` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x564300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 61 | `0x564300` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x564300` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x564304` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x564304` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x564308` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x56430c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 67 | `0x56430c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 68 | `0x564310` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 69 | `0x564314` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x564314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x564314` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x564314` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 73 | `0x564318` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x564318` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x564318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x56431c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x564324` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 78 | `0x564324` | **CBRANCH** | `` | `(ram, 0x5642d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56432c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x56432c` | **CBRANCH** | `` | `(ram, 0x564340, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x564330` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 82 | `0x564334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x564338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x564338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x564340` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000136, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x564340` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x564348` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 88 | `0x564348` | **CBRANCH** | `` | `(ram, 0x5643e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x56434c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x56434c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x564358` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x56435c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x564360` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x564360` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 95 | `0x564368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 96 | `0x564368` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x564368` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x564368` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x564368` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x56436c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x564370` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 102 | `0x564370` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 103 | `0x564374` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x564374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 105 | `0x564374` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x564374` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 107 | `0x564378` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 108 | `0x564378` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x56437c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 110 | `0x56437c` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 111 | `0x564380` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x564380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 113 | `0x564380` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x564380` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 115 | `0x564384` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 116 | `0x564384` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x564388` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 118 | `0x564388` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 119 | `0x56438c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x56438c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 121 | `0x56438c` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x56438c` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 123 | `0x564390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 124 | `0x564390` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x564394` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x45800000, 4)` | Floating-point multiplication |
| 126 | `0x564394` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 127 | `0x564398` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x564398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 129 | `0x564398` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x564398` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 131 | `0x56439c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 132 | `0x5643a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 133 | `0x5643a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 134 | `0x5643a4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 135 | `0x5643a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x5643a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x5643a8` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 138 | `0x5643ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x5643ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5643b0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x44800000, 4)` | Floating-point multiplication |
| 141 | `0x5643b0` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 142 | `0x5643b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5643b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 144 | `0x5643b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x5643b4` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 146 | `0x5643b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x5643b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5643bc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x44800000, 4)` | Floating-point multiplication |
| 149 | `0x5643bc` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 150 | `0x5643c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5643c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 152 | `0x5643c0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x5643c0` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 154 | `0x5643c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x5643c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5643c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5643cc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x44800000, 4)` | Floating-point multiplication |
| 158 | `0x5643cc` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 159 | `0x5643d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5643d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 161 | `0x5643d0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x5643d0` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 163 | `0x5643d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x5643d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x5643d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5643d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x5643e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 168 | `0x5643e0` | **CBRANCH** | `` | `(ram, 0x564368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5643e4` | **LOAD** | `(unique, 0x10000120, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x5643e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5643e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5643e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000120, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x5643e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x5643e8` | **CBRANCH** | `` | `(ram, 0x5643f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5643e8` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x5643e8` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x10000045, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x5643ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x5643ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5643f0` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x5643f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 181 | `0x5643f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5643fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x564400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 184 | `0x564400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x564404` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff3, 2)` | Bitwise AND |
| 186 | `0x564408` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 187 | `0x56440c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x56440c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000132, 2), (unique, 0x10000134, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x56440c` | **COPY** | `(unique, 0x10000132, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 190 | `0x56440c` | **COPY** | `(unique, 0x10000134, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 191 | `0x564410` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Bitwise OR |
| 192 | `0x564414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 193 | `0x564414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x564424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 719 | 1094 | 375 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 719 | 1080 | 361 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 720 | 1103 | 383 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 720 | 1069 | 349 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 373 | 1080 | 707 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 135 | 1069 | 934 |
| pDataBlock | (register, 0x4008, 8) | ? | — | 40 | 1093 | 1053 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 297 | 708 | 411 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 437 | 708 | 271 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 85 | 709 | 624 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 186 | 709 | 523 |
| puVar6 | (register, 0x4048, 8) | ? | — | 331 | 1099 | 768 |
| puVar6 | (register, 0x4048, 8) | ? | — | 119 | 1106 | 987 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 322 | 695 | 373 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 110 | 696 | 586 |
| lVar5 | (register, 0x4040, 8) | ? | — | 322 | 695 | 373 |
| lVar5 | (register, 0x4040, 8) | ? | — | 293 | 695 | 402 |
| lVar5 | (register, 0x4040, 8) | ? | — | 110 | 696 | 586 |
| lVar5 | (register, 0x4040, 8) | ? | — | 81 | 696 | 615 |
| lVar5 | (register, 0x4048, 8) | ? | — | 25 | 262 | 237 |
| iVar4 | (unique, 0x4a500, 2) | ? | — | 54 | 1006 | 952 |
| iVar4 | (unique, 0x4a500, 2) | ? | — | 266 | 1008 | 742 |
| iVar4 | (unique, 0x4c100, 2) | ? | — | 24 | 1008 | 984 |
| iVar4 | (register, 0x4040, 2) | ? | — | 282 | 1008 | 726 |
| iVar4 | (register, 0x4040, 2) | ? | — | 70 | 1006 | 936 |
| puVar3 | (unique, 0x10000136, 8) | ? | — | 800 | 1093 | 293 |
| puVar3 | (register, 0x4000, 8) | ? | — | 264 | 800 | 536 |
| puVar3 | (register, 0x4000, 8) | ? | — | 52 | 802 | 750 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 229 | 801 | 572 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 85 | 802 | 717 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 297 | 801 | 504 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 983 | 986 | 3 |
| uVar2 | (unique, 0x10000132, 2) | ? | — | 983 | 1091 | 108 |
| uVar2 | (unique, 0x10000134, 2) | ? | — | 983 | 1092 | 109 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 412 | 1079 | 667 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 161 | 1068 | 907 |
| this | (register, 0x4000, 8) | ? | — | 1061 | 1086 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDataBlock | uint8 * | 1 |
| this | CAnimBlendSequence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar7 | (register, 0x4050, 8) | 0x564368 | PTRADD@0x564368, PTRADD@0x564378, PTRADD@0x564384, PTRADD@0x564390, LOAD@0x56439c, PTRA... |
| pfVar7 | (register, 0x4050, 8) | 0x5642d0 | PTRADD@0x5642d0, PTRADD@0x5642e0, LOAD@0x5642ec, PTRADD@0x5642f8, PTRADD@0x564304, PTRA... |
| puVar6 | (register, 0x4048, 8) | 0x564368 | PTRADD@0x564374, PTRADD@0x564380, PTRADD@0x56438c, PTRADD@0x564398, CAST@0x5643a8, PTRA... |
| puVar6 | (register, 0x4048, 8) | 0x5642d0 | PTRADD@0x5642dc, PTRADD@0x5642e8, CAST@0x5642f4, PTRADD@0x564300, PTRADD@0x564314, PTRA... |
| lVar5 | (register, 0x4040, 8) | 0x564368 | INT_ADD@0x56436c |
| lVar5 | (register, 0x4040, 8) | 0x5642d0 | INT_ADD@0x5642d4 |
| iVar4 | (register, 0x4040, 2) | 0x564340 | INT_SLESS@0x564348 |
| iVar4 | (register, 0x4040, 2) | 0x5642a8 | INT_SLESS@0x5642b0 |
| puVar3 | (register, 0x40a8, 8) | 0x5643e4 | STORE@0x564400 |
| puVar3 | (register, 0x40a8, 8) | 0x5642a8 | PTRADD@0x5642c4, MULTIEQUAL@0x5643e4, MULTIEQUAL@0x5643e4 |
| puVar3 | (register, 0x40a8, 8) | 0x564340 | PTRADD@0x56435c, MULTIEQUAL@0x5643e4, MULTIEQUAL@0x5643e4 |
| uVar2 | (unique, 0x3b200, 2) | 0x56440c | INT_OR@0x564410 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 124

## Decompiler AST

Nodes: 409 | Edges: 408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564260 | — |
| block_1 | BlockNode | B1 | 0x564280 | — |
| block_2 | BlockNode | B2 | 0x56432c | — |
| block_3 | BlockNode | B3 | 0x564330 | — |
| block_4 | BlockNode | B4 | 0x564340 | — |
| block_5 | BlockNode | B5 | 0x56434c | — |
| block_6 | BlockNode | B6 | 0x564368 | — |
| block_7 | BlockNode | B7 | 0x564290 | — |
| block_8 | BlockNode | B8 | 0x564294 | — |
| block_9 | BlockNode | B9 | 0x5642a8 | — |
| block_10 | BlockNode | B10 | 0x5642b4 | — |
| block_11 | BlockNode | B11 | 0x5642d0 | — |
| block_12 | BlockNode | B12 | 0x5643e4 | — |
| block_13 | BlockNode | B13 | 0x5643ec | — |
| block_14 | BlockNode | B14 | 0x5643f4 | — |
| block_15 | BlockNode | B15 | 0x56440c | — |
| block_16 | BlockNode | B16 | 0x56440c | — |
| block_17 | BlockNode | B17 | 0x564418 | — |
| stmt_0 | StmtNode | load | 0x564274 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564274 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x564274 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56427c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x56427c | 4 |
| expr_9 | ExprNode | None (ram, 0x564418, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x564280 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011e, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x564280 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x564280 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011e, 2), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56428c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x56428c | 9 |
| expr_19 | ExprNode | None (ram, 0x56432c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56428c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56428c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56428c | 12 |
| expr_25 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x564290 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x564290 | 14 |
| expr_29 | ExprNode | None (ram, 0x5642a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x564298 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_32 | StmtNode | call | 0x56429c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5642a0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5642a0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5642a8 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000136, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5642a8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5642b0 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x5642b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5643e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5642b4 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5642b4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5642c0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5642c4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5642c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000186, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5642c8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000186, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5642d0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5642d0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5642d0 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5642d0 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5642d0 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_68 | StmtNode | assignment | 0x5642d4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5642d8 | 35 |
| expr_71 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5642d8 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5642dc | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_76 | StmtNode | store | 0x5642dc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x74f00, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5642dc | 39 |
| expr_79 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5642dc | 40 |
| expr_81 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5642e0 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5642e0 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | assignment | 0x5642e4 | 43 |
| expr_87 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5642e4 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5642e8 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_92 | StmtNode | store | 0x5642e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x74f00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5642e8 | 47 |
| expr_95 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5642e8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000196, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5642ec | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5642f0 | 50 |
| expr_101 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5642f0 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5642f4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5642f4 | 53 |
| expr_107 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5642f4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5642f8 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5642f8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5642fc | 57 |
| expr_115 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5642fc | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x564300 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x564300 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x74a00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x564300 | 61 |
| expr_123 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x564300 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x564304 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x564304 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x564308 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56430c | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56430c | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x564310 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x564314 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x564314 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x564314 | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x564314 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x564318 | 73 |
| expr_147 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x564318 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x564318 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56431c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x564324 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x564324 | 78 |
| expr_157 | ExprNode | None (ram, 0x5642d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x56432c | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x56432c | 80 |
| expr_161 | ExprNode | None (ram, 0x564340, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x564330 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | call | 0x564334 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | load | 0x564338 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x564338 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x564340 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000136, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x564340 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x564348 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4040, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x564348 | 88 |
| expr_177 | ExprNode | None (ram, 0x5643e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | load | 0x56434c | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56434c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x564358 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56435c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x564360 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x564360 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_190 | StmtNode | load | 0x564368 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x564368 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x564368 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x564368 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x564368 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_200 | StmtNode | assignment | 0x56436c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x564370 | 101 |
| expr_203 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x564370 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x564374 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_208 | StmtNode | store | 0x564374 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x74f00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x564374 | 105 |
| expr_211 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x564374 | 106 |
| expr_213 | ExprNode | (unique, 0x10000146, 8) (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x564378 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x564378 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_218 | StmtNode | assignment | 0x56437c | 109 |
| expr_219 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56437c | 110 |
| expr_221 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x564380 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_224 | StmtNode | store | 0x564380 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x74f00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x564380 | 113 |
| expr_227 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x564380 | 114 |
| expr_229 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x564384 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x564384 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_234 | StmtNode | assignment | 0x564388 | 117 |
| expr_235 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x564388 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x56438c | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_240 | StmtNode | store | 0x56438c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x74f00, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x56438c | 121 |
| expr_243 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x56438c | 122 |
| expr_245 | ExprNode | (unique, 0x10000156, 8) (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x564390 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x564390 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_250 | StmtNode | assignment | 0x564394 | 125 |
| expr_251 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x45800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x564394 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x564398 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_256 | StmtNode | store | 0x564398 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x74f00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x564398 | 129 |
| expr_259 | ExprNode | (unique, 0x74f00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x564398 | 130 |
| expr_261 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | load | 0x56439c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5643a0 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5643a0 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5643a4 | 134 |
| expr_269 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | store | 0x5643a8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5643a8 | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5643a8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000166, 8) (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5643ac | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5643ac | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5643b0 | 140 |
| expr_281 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x44800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5643b0 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5643b4 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5643b4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x5643b4 | 144 |
| expr_289 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5643b4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5643b8 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5643b8 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5643bc | 148 |
| expr_297 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x44800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5643bc | 149 |
| expr_299 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5643c0 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5643c0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x74a00, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5643c0 | 152 |
| expr_305 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5643c0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000176, 8) (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5643c4 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5643c4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5643c8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5643cc | 157 |
| expr_315 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x44800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5643cc | 158 |
| expr_317 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5643d0 | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5643d0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x5643d0 | 161 |
| expr_323 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5643d0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5643d4 | 163 |
| expr_327 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5643d4 | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5643d4 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5643d8 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5643e0 | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x5643e0 | 168 |
| expr_337 | ExprNode | None (ram, 0x564368, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | load | 0x5643e4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000120, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5643e4 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x5643e4 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5643e4 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000120, 2), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5643e8 | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x5643e8 | 174 |
| expr_349 | ExprNode | None (ram, 0x5643f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5643e8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5643e8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000045, 1), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | load | 0x5643ec | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5643ec | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x5643f0 | 179 |
| expr_359 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5643f4 | 180 |
| expr_361 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5643f4 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5643fc | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | store | 0x564400 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x564400 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x564404 | 185 |
| expr_371 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff3, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x564408 | 186 |
| expr_373 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x56440c | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x56440c | 188 |
| expr_377 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000132, 2), (unique, 0x10000134, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x56440c | 189 |
| expr_379 | ExprNode | (unique, 0x10000132, 2) (unique, 0x24900, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x56440c | 190 |
| expr_381 | ExprNode | (unique, 0x10000134, 2) (unique, 0x59b00, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x564410 | 191 |
| expr_383 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_384 | StmtNode | store | 0x564414 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x564414 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | return | 0x564424 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564274 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x564274 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x564274 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 3 | 0x56427c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56427c | if ((unique, 0x31600, 1)) goto (ram, 0x564418, 1) |  | (ram, 0x564418, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x564280 | (unique, 0x1000011e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x564280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x564280 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011e, 2), (const, 0x0, 4) | inferred |
| 8 | 0x56428c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 9 | 0x56428c | if ((unique, 0x30c00, 1)) goto (ram, 0x56432c, 1) |  | (ram, 0x56432c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x56428c | (unique, 0x1000003b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x56428c | (unique, 0x1000003c, 1) = int_and((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 12 | 0x56428c | (unique, 0x10000136, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x564290 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x564290 | if ((unique, 0x31400, 1)) goto (ram, 0x5642a8, 1) |  | (ram, 0x5642a8, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x564298 | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 16 | 0x56429c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5642a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x5642a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 19 | 0x5642a8 | (register, 0x40a8, 8) = phi((unique, 0x10000136, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x10000136, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5642a8 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 21 | 0x5642b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x5642b0 | if ((unique, 0x2400, 1)) goto (ram, 0x5643e4, 1) |  | (ram, 0x5643e4, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x5642b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5642b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5642c0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x5642c4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5642c8 | (unique, 0x10000186, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000186, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x5642c8 | (unique, 0x23700, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x23700, 8) | (unique, 0x10000186, 8) | inferred |
| 29 | 0x5642d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x5642d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x5642d0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x5642d0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x5642d0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5642d4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 35 | 0x5642d8 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 36 | 0x5642d8 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 37 | 0x5642dc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5642dc | *((unique, 0x1000018e, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x74f00, 2) | exact |
| 39 | 0x5642dc | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 40 | 0x5642dc | (unique, 0x1000018e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018e, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x5642e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x5642e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5642e4 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 44 | 0x5642e4 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 45 | 0x5642e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5642e8 | *((unique, 0x10000196, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x74f00, 2) | exact |
| 47 | 0x5642e8 | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5642e8 | (unique, 0x10000196, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000196, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x5642ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 50 | 0x5642f0 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 51 | 0x5642f0 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 52 | 0x5642f4 | *((unique, 0x1000019e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x74a00, 2) | exact |
| 53 | 0x5642f4 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5642f4 | (unique, 0x1000019e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019e, 8) | (register, 0x4048, 8) | inferred |
| 55 | 0x5642f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5642f8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5642fc | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 58 | 0x5642fc | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 59 | 0x564300 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 60 | 0x564300 | *((unique, 0x100001a6, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x74a00, 2) | exact |
| 61 | 0x564300 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 62 | 0x564300 | (unique, 0x100001a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a6, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x564304 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x564304 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x564308 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 66 | 0x56430c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 67 | 0x56430c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 68 | 0x564310 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 69 | 0x564314 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 70 | 0x564314 | *((unique, 0x100001ae, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x564314 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 72 | 0x564314 | (unique, 0x100001ae, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ae, 8) | (unique, 0xbe00, 8) | inferred |
| 73 | 0x564318 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x564318 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 75 | 0x564318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 76 | 0x56431c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 77 | 0x564324 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 78 | 0x564324 | if ((unique, 0x2400, 1)) goto (ram, 0x5642d0, 1) |  | (ram, 0x5642d0, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x56432c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x56432c | if ((unique, 0x31400, 1)) goto (ram, 0x564340, 1) |  | (ram, 0x564340, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x564330 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 82 | 0x564334 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x564338 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x564338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 85 | 0x564340 | (register, 0x40a8, 8) = phi((unique, 0x10000136, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x10000136, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x564340 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 87 | 0x564348 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4040, 2) | inferred |
| 88 | 0x564348 | if ((unique, 0x2400, 1)) goto (ram, 0x5643e4, 1) |  | (ram, 0x5643e4, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x56434c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x56434c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x564358 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x56435c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 93 | 0x564360 | (unique, 0x1000013e, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000013e, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 94 | 0x564360 | (unique, 0x23700, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8) | inferred |
| 95 | 0x564368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 96 | 0x564368 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x564368 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x564368 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x564368 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 100 | 0x56436c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 101 | 0x564370 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 102 | 0x564370 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 103 | 0x564374 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 104 | 0x564374 | *((unique, 0x10000146, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x74f00, 2) | exact |
| 105 | 0x564374 | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 106 | 0x564374 | (unique, 0x10000146, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000146, 8) | (unique, 0xcb00, 8) | inferred |
| 107 | 0x564378 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 108 | 0x564378 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 109 | 0x56437c | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 110 | 0x56437c | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 111 | 0x564380 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 112 | 0x564380 | *((unique, 0x1000014e, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x74f00, 2) | exact |
| 113 | 0x564380 | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 114 | 0x564380 | (unique, 0x1000014e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000014e, 8) | (unique, 0xcb00, 8) | inferred |
| 115 | 0x564384 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 116 | 0x564384 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 117 | 0x564388 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 118 | 0x564388 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 119 | 0x56438c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 120 | 0x56438c | *((unique, 0x10000156, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x74f00, 2) | exact |
| 121 | 0x56438c | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 122 | 0x56438c | (unique, 0x10000156, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000156, 8) | (unique, 0xcb00, 8) | inferred |
| 123 | 0x564390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 124 | 0x564390 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 125 | 0x564394 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x45800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x45800000, 4) | inferred |
| 126 | 0x564394 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 127 | 0x564398 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 128 | 0x564398 | *((unique, 0x1000015e, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x74f00, 2) | exact |
| 129 | 0x564398 | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 130 | 0x564398 | (unique, 0x1000015e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015e, 8) | (unique, 0xcb00, 8) | inferred |
| 131 | 0x56439c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 132 | 0x5643a0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 133 | 0x5643a0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 134 | 0x5643a4 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 135 | 0x5643a8 | *((unique, 0x10000166, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x5643a8 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 137 | 0x5643a8 | (unique, 0x10000166, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000166, 8) | (register, 0x4048, 8) | inferred |
| 138 | 0x5643ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x5643ac | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 140 | 0x5643b0 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x44800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x44800000, 4) | inferred |
| 141 | 0x5643b0 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 142 | 0x5643b4 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 143 | 0x5643b4 | *((unique, 0x1000016e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x74a00, 2) | exact |
| 144 | 0x5643b4 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 145 | 0x5643b4 | (unique, 0x1000016e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000016e, 8) | (unique, 0xbe00, 8) | inferred |
| 146 | 0x5643b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x5643b8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 148 | 0x5643bc | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x44800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x44800000, 4) | inferred |
| 149 | 0x5643bc | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 150 | 0x5643c0 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 151 | 0x5643c0 | *((unique, 0x10000176, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x74a00, 2) | exact |
| 152 | 0x5643c0 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 153 | 0x5643c0 | (unique, 0x10000176, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000176, 8) | (unique, 0xbe00, 8) | inferred |
| 154 | 0x5643c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x5643c4 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 156 | 0x5643c8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 157 | 0x5643cc | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x44800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x44800000, 4) | inferred |
| 158 | 0x5643cc | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 159 | 0x5643d0 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 160 | 0x5643d0 | *((unique, 0x1000017e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74a00, 2) | exact |
| 161 | 0x5643d0 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 162 | 0x5643d0 | (unique, 0x1000017e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017e, 8) | (unique, 0xbe00, 8) | inferred |
| 163 | 0x5643d4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x5643d4 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 165 | 0x5643d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 166 | 0x5643d8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 167 | 0x5643e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 168 | 0x5643e0 | if ((unique, 0x2400, 1)) goto (ram, 0x564368, 1) |  | (ram, 0x564368, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x5643e4 | (unique, 0x10000120, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x5643e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 171 | 0x5643e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5643e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000120, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000120, 2), (const, 0x0, 4) | inferred |
| 173 | 0x5643e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 174 | 0x5643e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5643f4, 1) |  | (ram, 0x5643f4, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x5643e8 | (unique, 0x10000045, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 176 | 0x5643e8 | (unique, 0x10000046, 1) = int_and((unique, 0x10000045, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x10000045, 1), (const, 0x1, 1) | inferred |
| 177 | 0x5643ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x5643ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x5643f0 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x5643f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 181 | 0x5643f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 182 | 0x5643fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x564400 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 184 | 0x564400 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x564404 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff3, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff3, 2) | inferred |
| 186 | 0x564408 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 187 | 0x56440c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x56440c | (unique, 0x3b200, 2) = phi((unique, 0x10000132, 2), (unique, 0x10000134, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000132, 2), (unique, 0x10000134, 2) | inferred |
| 189 | 0x56440c | (unique, 0x10000132, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000132, 2) | (unique, 0x24900, 2) | inferred |
| 190 | 0x56440c | (unique, 0x10000134, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000134, 2) | (unique, 0x59b00, 2) | inferred |
| 191 | 0x564410 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | inferred |
| 192 | 0x564414 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 193 | 0x564414 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 194 | 0x564424 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x564260\n0x56427c"]
    BB1["Block 1\n0x564280\n0x56428c"]
    BB2["Block 2\n0x56432c\n0x56432c"]
    BB3["Block 3\n0x564330\n0x56433c"]
    BB4["Block 4\n0x564340\n0x564348"]
    BB5["Block 5\n0x56434c\n0x564364"]
    BB6["Block 6\n0x564368\n0x5643e0"]
    BB7["Block 7\n0x564290\n0x564290"]
    BB8["Block 8\n0x564294\n0x5642a4"]
    BB9["Block 9\n0x5642a8\n0x5642b0"]
    BB10["Block 10\n0x5642b4\n0x5642cc"]
    BB11["Block 11\n0x5642d0\n0x564324"]
    BB12["Block 12\n0x5643e4\n0x5643e8"]
    BB13["Block 13\n0x5643ec\n0x5643f0"]
    BB14["Block 14\n0x5643f4\n0x56440c"]
    BB15["Block 15\n0x56440c\n0x56440c"]
    BB16["Block 16\n0x56440c\n0x564414"]
    BB17["Block 17\n0x564418\n0x564424"]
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
| 0 | 0x564260 | 0x56427c | 0 | 2 |
| 1 | 0x564280 | 0x56428c | 1 | 2 |
| 2 | 0x56432c | 0x56432c | 1 | 2 |
| 3 | 0x564330 | 0x56433c | 1 | 1 |
| 4 | 0x564340 | 0x564348 | 2 | 2 |
| 5 | 0x56434c | 0x564364 | 1 | 1 |
| 6 | 0x564368 | 0x5643e0 | 2 | 2 |
| 7 | 0x564290 | 0x564290 | 1 | 2 |
| 8 | 0x564294 | 0x5642a4 | 1 | 1 |
| 9 | 0x5642a8 | 0x5642b0 | 2 | 2 |
| 10 | 0x5642b4 | 0x5642cc | 1 | 1 |
| 11 | 0x5642d0 | 0x564324 | 2 | 2 |
| 12 | 0x5643e4 | 0x5643e8 | 4 | 2 |
| 13 | 0x5643ec | 0x5643f0 | 1 | 1 |
| 14 | 0x5643f4 | 0x56440c | 2 | 2 |
| 15 | 0x56440c | 0x56440c | 1 | 1 |
| 16 | 0x56440c | 0x564414 | 2 | 1 |
| 17 | 0x564418 | 0x564424 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x564260\n0x56427f"]
    BB1["Block 1\n0x564280\n0x56428f"]
    BB2["Block 2\n0x564290\n0x564293"]
    BB3["Block 3\n0x564294\n0x5642a7"]
    BB4["Block 4\n0x5642a8\n0x5642b3"]
    BB5["Block 5\n0x5642b4\n0x5642cf"]
    BB6["Block 6\n0x5642d0\n0x564327"]
    BB7["Block 7\n0x564328\n0x56432b"]
    BB8["Block 8\n0x56432c\n0x56432f"]
    BB9["Block 9\n0x564330\n0x56433f"]
    BB10["Block 10\n0x564340\n0x56434b"]
    BB11["Block 11\n0x56434c\n0x564367"]
    BB12["Block 12\n0x564368\n0x5643e3"]
    BB13["Block 13\n0x5643e4\n0x5643eb"]
    BB14["Block 14\n0x5643ec\n0x5643f3"]
    BB15["Block 15\n0x5643f4\n0x564417"]
    BB16["Block 16\n0x564418\n0x564427"]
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
| 0 | 0x564260 | 0x56427f | 8 |
| 1 | 0x564280 | 0x56428f | 4 |
| 2 | 0x564290 | 0x564293 | 1 |
| 3 | 0x564294 | 0x5642a7 | 5 |
| 4 | 0x5642a8 | 0x5642b3 | 3 |
| 5 | 0x5642b4 | 0x5642cf | 7 |
| 6 | 0x5642d0 | 0x564327 | 22 |
| 7 | 0x564328 | 0x56432b | 1 |
| 8 | 0x56432c | 0x56432f | 1 |
| 9 | 0x564330 | 0x56433f | 4 |
| 10 | 0x564340 | 0x56434b | 3 |
| 11 | 0x56434c | 0x564367 | 7 |
| 12 | 0x564368 | 0x5643e3 | 31 |
| 13 | 0x5643e4 | 0x5643eb | 2 |
| 14 | 0x5643ec | 0x5643f3 | 2 |
| 15 | 0x5643f4 | 0x564417 | 9 |
| 16 | 0x564418 | 0x564427 | 4 |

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
| parameter | pDataBlock | uint8 * |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CompressKeyframes["CompressKeyframes"]
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> CompressKeyframes
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> CompressKeyframes
    Malloc_callee["Malloc"]
    CompressKeyframes -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    CompressKeyframes -->|"call"| Malloc_callee
    Free_callee["Free"]
    CompressKeyframes -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x327eb0` |
| `RemoveUncompressedData` | `CAnimBlendSequence` | `0x564250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x56429c` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x564334` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x5643f0` | No | Yes | Free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945008` | — | — | DATA | No | Yes |
| `0x327ebc` | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e30` | — | — | INDIRECTION | No | Yes |
| `0x8c5610` | — | — | DATA | No | Yes |
| `0x564258` | CAnimBlendSequence::RemoveUncompressedData | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | WRITE | Yes | Yes |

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

