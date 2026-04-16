# Function: `CalcDeltasCompressed`

> **Qualified Name:** `CAnimBlendNode::CalcDeltasCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563a58` |
| **Signature** | `void CalcDeltasCompressed(CAnimBlendNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x563a58` .. `0x563be3` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:504
DWARF DIE: 83336f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcDeltasCompressed(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563a58
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void CalcDeltasCompressed(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: short * | short
 * TYPE: long | long
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 */

/* AnimBlendNode.cpp:504
   DWARF DIE: 83336f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcDeltasCompressed(CAnimBlendNode * this) */

void __thiscall CAnimBlendNode::CalcDeltasCompressed(CAnimBlendNode *this)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  uint8 *puVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  float fVar16;
  float fVar17;
  
  uVar5 = this->m_pSequence->m_bitsFlag;
  if ((uVar5 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame@[???]
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: float fCosT@[???]
                       Unresolved local var: QuaternionData quat1@[???]
                       Unresolved local var: QuaternionData quat2@[???]
                       Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
    bVar10 = (uVar5 & 2) == 0;
                    /* Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq)
                       Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    puVar11 = this->m_pSequence->m_pKeyFrames;
    lVar3 = (long)this->m_iPreviousFrame << 4;
    if (bVar10) {
      lVar3 = (long)this->m_iPreviousFrame * 10;
    }
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
    lVar4 = (long)this->m_iCurrentFrame << 4;
    if (bVar10) {
      lVar4 = (long)this->m_iCurrentFrame * 10;
    }
    psVar1 = (short *)(puVar11 + lVar3);
    psVar2 = (short *)(puVar11 + lVar4);
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    sVar13 = psVar1[1];
                    /* Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq)
                       Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    sVar12 = *psVar1;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    sVar14 = psVar1[2];
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    sVar15 = psVar1[3];
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
    fVar7 = (float)(int)psVar2[1] * 0.00024414063;
    fVar8 = (float)(int)*psVar2 * 0.00024414063;
    fVar6 = (float)(int)psVar2[2] * 0.00024414063;
    fVar16 = (float)(int)psVar2[3] * 0.00024414063;
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
    if ((float)(int)sVar13 * 0.00024414063 * fVar7 + fVar8 * (float)(int)sVar12 * 0.00024414063 +
        fVar6 * (float)(int)sVar14 * 0.00024414063 + fVar16 * (float)(int)sVar15 * 0.00024414063 <
        0.0) {
                    /* Begin: inline void CompressQuaternion(CompressedQuat * cq, QuaternionData *
                       q)
                       Begin: inline CompressedFloat CompressNormalFloat(float f) */
                    /* Begin: inline CompressedFloat CompressNormalFloat(float f) */
                    /* Begin: inline CompressedFloat CompressNormalFloat(float f) */
      fVar17 = fVar6 * -4096.0;
      *psVar2 = (short)(int)(fVar8 * -4096.0);
                    /* Begin: inline CompressedFloat CompressNormalFloat(float f) */
      fVar9 = fVar16 * -4096.0;
      psVar2[1] = (short)(int)(fVar7 * -4096.0);
      fVar8 = -fVar8;
      fVar7 = -fVar7;
      fVar6 = -fVar6;
      fVar16 = -fVar16;
      psVar2[2] = (short)(int)fVar17;
      psVar2[3] = (short)(int)fVar9;
    }
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???]
                       Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
    fVar6 = (float)NEON_fminnm((float)(int)sVar13 * 0.00024414063 * fVar7 +
                               fVar8 * (float)(int)sVar12 * 0.00024414063 +
                               fVar6 * (float)(int)sVar14 * 0.00024414063 +
                               fVar16 * (float)(int)sVar15 * 0.00024414063,0x3f800000);
    fVar6 = acosf(fVar6);
    this->m_fTheta = fVar6;
    if (fVar6 == 0.0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = sinf(fVar6);
      fVar6 = 1.0 / fVar6;
    }
    this->m_fOOSinTheta = fVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563a6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x563a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563a70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563a74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000232, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x563a74` | **CBRANCH** | `` | `(ram, 0x563bd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x563a74` | **INT_AND** | `(unique, 0x10000232, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x563a78` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x563a78` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x563a78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x563a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000022a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x563a7c` | **INT_AND** | `(unique, 0x1000022a, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 12 | `0x563a80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x563a80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x563a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563a8c` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Left bit shift |
| 16 | `0x563a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x563a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x563a98` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer multiplication |
| 19 | `0x563a9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x563a9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f2, 8), (unique, 0x100002fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x563a9c` | **COPY** | `(unique, 0x100002f2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 22 | `0x563a9c` | **COPY** | `(unique, 0x100002fa, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 23 | `0x563aa0` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 24 | `0x563aa8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer multiplication |
| 25 | `0x563aac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x563aac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e2, 8), (unique, 0x100002ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x563aac` | **COPY** | `(unique, 0x100002e2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 28 | `0x563aac` | **COPY** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 29 | `0x563ab0` | **PTRADD** | `(unique, 0x10000302, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x563ab0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 31 | `0x563ab4` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x563ab4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000030a, 8)` | Type cast without changing bit representation |
| 33 | `0x563ab8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x563ab8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x563abc` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x563abc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x563ac0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 38 | `0x563ac4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x563ac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x563ac8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x563ac8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x563acc` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x563ad0` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x563ad0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x563ad4` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x563ad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x563af8` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x10000080, 4)` | P-code operation |
| 48 | `0x563af8` | **INT_SEXT** | `(unique, 0x10000080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x563afc` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(unique, 0x1000014c, 4)` | P-code operation |
| 50 | `0x563afc` | **INT_SEXT** | `(unique, 0x1000014c, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x563b00` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 52 | `0x563b00` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x563b04` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000b6, 4)` | P-code operation |
| 54 | `0x563b04` | **INT_SEXT** | `(unique, 0x100000b6, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x563b08` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x100000e4, 4)` | P-code operation |
| 56 | `0x563b08` | **INT_SEXT** | `(unique, 0x100000e4, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x563b0c` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000112, 4)` | P-code operation |
| 58 | `0x563b0c` | **INT_SEXT** | `(unique, 0x10000112, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x563b10` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x10000186, 4)` | P-code operation |
| 60 | `0x563b10` | **INT_SEXT** | `(unique, 0x10000186, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x563b14` | **INT2FLOAT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001b8, 4)` | P-code operation |
| 62 | `0x563b14` | **INT_SEXT** | `(unique, 0x100001b8, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x563b18` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(register, 0x5220, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 64 | `0x563b1c` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 65 | `0x563b20` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000005a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 66 | `0x563b24` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 67 | `0x563b28` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(register, 0x5240, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 68 | `0x563b2c` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x1000013a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 69 | `0x563b30` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(register, 0x5260, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 70 | `0x563b34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000200, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 71 | `0x563b38` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000178, 4)` | Floating-point multiplication |
| 72 | `0x563b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| 73 | `0x563b3c` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x563b40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000013e, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| 75 | `0x563b40` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x563b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x1000005e, 4)` | Floating-point multiplication |
| 77 | `0x563b44` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x563b48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000210, 4), (const, 0x0, 4)` | Floating-point less-than |
| 79 | `0x563b4c` | **CBRANCH** | `` | `(ram, 0x563b98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x563b58` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x100001aa, 4), (const, 0xc5800000, 4)` | Floating-point multiplication |
| 81 | `0x563b5c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(unique, 0x10000178, 4), (const, 0xc5800000, 4)` | Floating-point multiplication |
| 82 | `0x563b60` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 83 | `0x563b64` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(unique, 0x1000013e, 4), (const, 0xc5800000, 4)` | Floating-point multiplication |
| 84 | `0x563b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 85 | `0x563b68` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x563b6c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 87 | `0x563b70` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(register, 0x5080, 4), (const, 0xc5800000, 4)` | Floating-point multiplication |
| 88 | `0x563b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 89 | `0x563b74` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x563b74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x563b78` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 92 | `0x563b7c` | **FLOAT_NEG** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4)` | Floating-point negation (unary minus) |
| 93 | `0x563b80` | **FLOAT_NEG** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4)` | Floating-point negation (unary minus) |
| 94 | `0x563b84` | **FLOAT_NEG** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4)` | Floating-point negation (unary minus) |
| 95 | `0x563b88` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 96 | `0x563b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 97 | `0x563b8c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x563b8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x563b90` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000218, 4)` | P-code operation |
| 100 | `0x563b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 101 | `0x563b94` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x563b94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x563b98` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000244, 4)` | Floating-point multiplication |
| 104 | `0x563b98` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x563b98` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x563b98` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x563b98` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x563b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000248, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| 109 | `0x563b9c` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000108, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x563ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000024c, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| 111 | `0x563ba0` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x563ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x1000005e, 4)` | Floating-point multiplication |
| 113 | `0x563ba4` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x100000ac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x563bac` | **CALLOTHER** | `(unique, 0x10000312, 4)` | `(const, 0xa9, 4), (unique, 0x10000062, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x563bac` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| 116 | `0x563bb0` | **CALL** | `(unique, 0x1000006a, 4)` | `(ram, 0x3274b0, 8), (unique, 0x10000066, 4)` | Direct function call |
| 117 | `0x563bb4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 118 | `0x563bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x1000006a, 4)` | Store value to memory address |
| 119 | `0x563bb8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x563bbc` | **CBRANCH** | `` | `(ram, 0x563bcc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 121 | `0x563bc0` | **CALL** | `(unique, 0x1000006e, 4)` | `(ram, 0x31ec10, 8), (unique, 0x1000006a, 4)` | Direct function call |
| 122 | `0x563bc4` | **FLOAT_DIV** | `(unique, 0x10000072, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000006e, 4)` | Floating-point division |
| 123 | `0x563bc8` | **BRANCH** | `` | `(ram, 0x563bd0, 1)` | Unconditional jump to target address |
| 124 | `0x563bcc` | **COPY** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x563bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000250, 4)` | Store value to memory address |
| 126 | `0x563bd0` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x563bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x563be0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar1 | (unique, 0x24100, 8) | ? | — | 107 | 1230 | 1123 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 83 | 463 | 380 |
| lVar3 | (unique, 0x100002f2, 8) | ? | — | 463 | 1228 | 765 |
| lVar3 | (unique, 0x100002fa, 8) | ? | — | 463 | 1229 | 766 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 125 | 1231 | 1106 |
| this | (register, 0x4000, 8) | ? | — | 1210 | 1225 | 15 |
| fVar9 | (unique, 0x10000218, 4) | ? | — | 333 | 366 | 33 |
| fVar8 | (unique, 0x100001aa, 4) | ? | — | 263 | 1180 | 917 |
| fVar8 | (unique, 0x100001ae, 4) | ? | — | 343 | 1180 | 837 |
| fVar8 | (unique, 0x10000248, 4) | ? | — | 376 | 1180 | 804 |
| puVar11 | (register, 0x4048, 8) | ? | — | 58 | 90 | 32 |
| bVar10 | (register, 0x108, 1) | ? | — | 33 | 77 | 44 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 21 | 1176 | 1155 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 90 | 461 | 371 |
| lVar4 | (unique, 0x100002e2, 8) | ? | — | 461 | 1226 | 765 |
| lVar4 | (unique, 0x100002ea, 8) | ? | — | 461 | 1227 | 766 |
| fVar7 | (unique, 0x10000178, 4) | ? | — | 243 | 1179 | 936 |
| fVar7 | (unique, 0x1000017c, 4) | ? | — | 348 | 1179 | 831 |
| fVar7 | (unique, 0x10000244, 4) | ? | — | 371 | 1179 | 808 |
| fVar6 | (unique, 0x10000066, 4) | ? | — | 389 | 1232 | 843 |
| fVar6 | (unique, 0x1000006a, 4) | ? | — | 389 | 1173 | 784 |
| fVar6 | (unique, 0x1000006e, 4) | ? | — | 407 | 408 | 1 |
| fVar6 | (unique, 0x10000072, 4) | ? | — | 408 | 1183 | 775 |
| fVar6 | (unique, 0x1000013e, 4) | ? | — | 268 | 1181 | 913 |
| fVar6 | (unique, 0x10000142, 4) | ? | — | 353 | 1181 | 828 |
| fVar6 | (unique, 0x1000024c, 4) | ? | — | 378 | 1181 | 803 |
| fVar6 | (unique, 0x10000250, 4) | ? | — | 415 | 1183 | 768 |
| fVar6 | (unique, 0x10000254, 4) | ? | — | 1182 | 1183 | 1 |
| fVar17 | (register, 0x5260, 4) | ? | — | 323 | 341 | 18 |
| fVar16 | (register, 0x5080, 4) | ? | — | 380 | 795 | 415 |
| fVar16 | (register, 0x5080, 4) | ? | — | 273 | 795 | 522 |
| fVar16 | (register, 0x5080, 4) | ? | — | 358 | 795 | 437 |
| sVar13 | (register, 0x5020, 2) | ? | — | 95 | 662 | 567 |
| sVar12 | (register, 0x5000, 2) | ? | — | 107 | 598 | 491 |
| sVar15 | (register, 0x5060, 2) | ? | — | 119 | 749 | 630 |
| sVar14 | (register, 0x5040, 2) | ? | — | 113 | 707 | 594 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x3b500, 8) | 0x563a9c | PTRADD@0x563ab0 |
| fVar8 | (unique, 0x10000248, 4) | 0x563b98 | FLOAT_MULT@0x563b9c |
| lVar4 | (unique, 0x3b500, 8) | 0x563aac | PTRADD@0x563ab4 |
| fVar7 | (unique, 0x10000244, 4) | 0x563b98 | FLOAT_MULT@0x563b98 |
| fVar6 | (unique, 0x1000024c, 4) | 0x563b98 | FLOAT_MULT@0x563ba0 |
| fVar6 | (unique, 0x10000250, 4) | 0x563bd0 | STORE@0x563bd0 |
| fVar16 | (register, 0x5080, 4) | 0x563b98 | FLOAT_MULT@0x563ba4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 102

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563a58 | — |
| block_1 | BlockNode | B1 | 0x563a78 | — |
| block_2 | BlockNode | B2 | 0x563a9c | — |
| block_3 | BlockNode | B3 | 0x563a9c | — |
| block_4 | BlockNode | B4 | 0x563aac | — |
| block_5 | BlockNode | B5 | 0x563aac | — |
| block_6 | BlockNode | B6 | 0x563b50 | — |
| block_7 | BlockNode | B7 | 0x563b98 | — |
| block_8 | BlockNode | B8 | 0x563bcc | — |
| block_9 | BlockNode | B9 | 0x563bc0 | — |
| block_10 | BlockNode | B10 | 0x563bd0 | — |
| block_11 | BlockNode | B11 | 0x563bd4 | — |
| stmt_0 | StmtNode | load | 0x563a6c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563a6c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x563a70 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563a70 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563a74 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000232, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x563a74 | 5 |
| expr_11 | ExprNode | None (ram, 0x563bd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x563a74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000232, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | load | 0x563a78 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563a78 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x563a78 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563a7c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x1000022a, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x563a7c | 11 |
| expr_23 | ExprNode | (unique, 0x1000022a, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_24 | StmtNode | load | 0x563a80 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x563a80 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x563a80 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563a8c | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x563a94 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x563a94 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x563a98 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x563a9c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x563a9c | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f2, 8), (unique, 0x100002fa, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x563a9c | 21 |
| expr_43 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x563a9c | 22 |
| expr_45 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x563aa0 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x563aa8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x563aac | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x563aac | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e2, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x563aac | 27 |
| expr_55 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x563aac | 28 |
| expr_57 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x563ab0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000302, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x563ab0 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000302, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x563ab4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x563ab4 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000030a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x563ab8 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563ab8 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | load | 0x563abc | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x563abc | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x563ac0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | load | 0x563ac4 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x563ac4 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x563ac8 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x563ac8 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | load | 0x563acc | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | load | 0x563ad0 | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x563ad0 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | load | 0x563ad4 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x563ad4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x563af8 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (unique, 0x10000080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x563af8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 4) (register, 0x5020, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x563afc | 49 |
| expr_99 | ExprNode | (unique, 0x10000174, 4) (unique, 0x1000014c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x563afc | 50 |
| expr_101 | ExprNode | (unique, 0x1000014c, 4) (register, 0x50c0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x563b00 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x10000012, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x563b00 | 52 |
| expr_105 | ExprNode | (unique, 0x10000012, 4) (register, 0x5000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x563b04 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x100000b6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x563b04 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5040, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x563b08 | 55 |
| expr_111 | ExprNode | (register, 0x5240, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x563b08 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e4, 4) (register, 0x5060, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x563b0c | 57 |
| expr_115 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x10000112, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x563b0c | 58 |
| expr_117 | ExprNode | (unique, 0x10000112, 4) (register, 0x50a0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x563b10 | 59 |
| expr_119 | ExprNode | (register, 0x5260, 4) (unique, 0x10000186, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x563b10 | 60 |
| expr_121 | ExprNode | (unique, 0x10000186, 4) (register, 0x50e0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x563b14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000200, 4) (unique, 0x100001b8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x563b14 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b8, 4) (register, 0x5200, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x563b18 | 63 |
| expr_127 | ExprNode | (unique, 0x10000104, 4) (register, 0x5220, 4), (const, 0x39800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x563b1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000174, 4), (const, 0x39800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x563b20 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x1000005a, 4), (const, 0x39800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x563b24 | 66 |
| expr_133 | ExprNode | (unique, 0x100000da, 4) (unique, 0x100000d6, 4), (const, 0x39800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x563b28 | 67 |
| expr_135 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5240, 4), (const, 0x39800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x563b2c | 68 |
| expr_137 | ExprNode | (unique, 0x100001aa, 4) (unique, 0x1000013a, 4), (const, 0x39800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x563b30 | 69 |
| expr_139 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5260, 4), (const, 0x39800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x563b34 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (unique, 0x10000200, 4), (const, 0x39800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x563b38 | 71 |
| expr_143 | ExprNode | (unique, 0x10000204, 4) (unique, 0x10000104, 4), (unique, 0x10000178, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x563b3c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (unique, 0x100001aa, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x563b3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000208, 4) (unique, 0x10000204, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x563b40 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000013e, 4), (unique, 0x100000da, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x563b40 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x10000208, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x563b44 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x563b44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000210, 4) (unique, 0x1000020c, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x563b48 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (unique, 0x10000210, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x563b4c | 79 |
| expr_159 | ExprNode | None (ram, 0x563b98, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x563b58 | 80 |
| expr_161 | ExprNode | (register, 0x5220, 4) (unique, 0x100001aa, 4), (const, 0xc5800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x563b5c | 81 |
| expr_163 | ExprNode | (register, 0x5240, 4) (unique, 0x10000178, 4), (const, 0xc5800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x563b60 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (register, 0x5220, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x563b64 | 83 |
| expr_167 | ExprNode | (register, 0x5260, 4) (unique, 0x1000013e, 4), (const, 0xc5800000, 4) | — | — |
| stmt_168 | StmtNode | store | 0x563b68 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x563b68 | 85 |
| expr_171 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x563b6c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x5240, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x563b70 | 87 |
| expr_175 | ExprNode | (unique, 0x10000218, 4) (register, 0x5080, 4), (const, 0xc5800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x563b74 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x563b74 | 89 |
| expr_179 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x563b74 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x563b78 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (register, 0x5260, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x563b7c | 92 |
| expr_185 | ExprNode | (unique, 0x100001ae, 4) (unique, 0x100001aa, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x563b80 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x10000178, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x563b84 | 94 |
| expr_189 | ExprNode | (unique, 0x10000142, 4) (unique, 0x1000013e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x563b88 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | store | 0x563b8c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x563b8c | 97 |
| expr_195 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x563b8c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x563b90 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (unique, 0x10000218, 4) | — | — |
| stmt_200 | StmtNode | store | 0x563b94 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x563b94 | 101 |
| expr_203 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x563b94 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x563b98 | 103 |
| expr_207 | ExprNode | (unique, 0x10000108, 4) (unique, 0x10000104, 4), (unique, 0x10000244, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x563b98 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x563b98 | 105 |
| expr_211 | ExprNode | (unique, 0x10000244, 4) (unique, 0x10000178, 4), (unique, 0x1000017c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x563b98 | 106 |
| expr_213 | ExprNode | (unique, 0x10000248, 4) (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x563b98 | 107 |
| expr_215 | ExprNode | (unique, 0x1000024c, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x563b9c | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000248, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x563b9c | 109 |
| expr_219 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x10000108, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x563ba0 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000024c, 4), (unique, 0x100000da, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x563ba0 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a8, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x563ba4 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x563ba4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000062, 4) (unique, 0x100000ac, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | call | 0x563bac | 114 |
| expr_229 | ExprNode | (unique, 0x10000312, 4) (const, 0xa9, 4), (unique, 0x10000062, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x563bac | 115 |
| expr_231 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000312, 4) | — | — |
| stmt_232 | StmtNode | call | 0x563bb0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000006a, 4) (ram, 0x3274b0, 8), (unique, 0x10000066, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x563bb4 | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (unique, 0x1000006a, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | store | 0x563bb8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x1000006a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x563bb8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x563bbc | 120 |
| expr_241 | ExprNode | None (ram, 0x563bcc, 1), (register, 0x101, 1) | — | — |
| stmt_242 | StmtNode | call | 0x563bc0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000006e, 4) (ram, 0x31ec10, 8), (unique, 0x1000006a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x563bc4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000072, 4) (const, 0x3f800000, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x563bc8 | 123 |
| expr_247 | ExprNode | None (ram, 0x563bd0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x563bcc | 124 |
| expr_249 | ExprNode | (unique, 0x10000254, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x563bd0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000250, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x563bd0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000250, 4) (unique, 0x10000072, 4), (unique, 0x10000254, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x563bd0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | return | 0x563be0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563a6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x563a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x563a70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563a70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 4 | 0x563a74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000232, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000232, 2), (const, 0x0, 2) | inferred |
| 5 | 0x563a74 | if ((unique, 0x30c00, 1)) goto (ram, 0x563bd4, 1) |  | (ram, 0x563bd4, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x563a74 | (unique, 0x10000232, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000232, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 7 | 0x563a78 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x563a78 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x563a78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 10 | 0x563a7c | (register, 0x108, 1) = int_equal((unique, 0x1000022a, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000022a, 2), (const, 0x0, 2) | inferred |
| 11 | 0x563a7c | (unique, 0x1000022a, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000022a, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 12 | 0x563a80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x563a80 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x563a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x563a8c | (register, 0x4058, 8) = int_left((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 16 | 0x563a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x563a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x563a98 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0xa, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 19 | 0x563a9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x563a9c | (unique, 0x3b500, 8) = phi((unique, 0x100002f2, 8), (unique, 0x100002fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f2, 8), (unique, 0x100002fa, 8) | inferred |
| 21 | 0x563a9c | (unique, 0x100002f2, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002f2, 8) | (register, 0x4058, 8) | inferred |
| 22 | 0x563a9c | (unique, 0x100002fa, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002fa, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x563aa0 | (register, 0x4058, 8) = int_left((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 24 | 0x563aa8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 25 | 0x563aac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x563aac | (unique, 0x3b500, 8) = phi((unique, 0x100002e2, 8), (unique, 0x100002ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e2, 8), (unique, 0x100002ea, 8) | inferred |
| 27 | 0x563aac | (unique, 0x100002e2, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002e2, 8) | (register, 0x4058, 8) | inferred |
| 28 | 0x563aac | (unique, 0x100002ea, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x563ab0 | (unique, 0x10000302, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x10000302, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 30 | 0x563ab0 | (unique, 0x24100, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x24100, 8) | (unique, 0x10000302, 8) | inferred |
| 31 | 0x563ab4 | (unique, 0x1000030a, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x1000030a, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 32 | 0x563ab4 | (unique, 0x24100, 8) = cast((unique, 0x1000030a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000030a, 8) | inferred |
| 33 | 0x563ab8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x563ab8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 35 | 0x563abc | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x563abc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x563ac0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 38 | 0x563ac4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x563ac4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 40 | 0x563ac8 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x563ac8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 42 | 0x563acc | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x563ad0 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x563ad0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 45 | 0x563ad4 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x563ad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 47 | 0x563af8 | (register, 0x5220, 4) = int2float((unique, 0x10000080, 4)) | (register, 0x5220, 4) | (unique, 0x10000080, 4) | inferred |
| 48 | 0x563af8 | (unique, 0x10000080, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000080, 4) | (register, 0x5020, 2) | inferred |
| 49 | 0x563afc | (unique, 0x10000174, 4) = int2float((unique, 0x1000014c, 4)) | (unique, 0x10000174, 4) | (unique, 0x1000014c, 4) | inferred |
| 50 | 0x563afc | (unique, 0x1000014c, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000014c, 4) | (register, 0x50c0, 2) | inferred |
| 51 | 0x563b00 | (unique, 0x1000005a, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x1000005a, 4) | (unique, 0x10000012, 4) | inferred |
| 52 | 0x563b00 | (unique, 0x10000012, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000012, 4) | (register, 0x5000, 2) | inferred |
| 53 | 0x563b04 | (unique, 0x100000d6, 4) = int2float((unique, 0x100000b6, 4)) | (unique, 0x100000d6, 4) | (unique, 0x100000b6, 4) | inferred |
| 54 | 0x563b04 | (unique, 0x100000b6, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b6, 4) | (register, 0x5040, 2) | inferred |
| 55 | 0x563b08 | (register, 0x5240, 4) = int2float((unique, 0x100000e4, 4)) | (register, 0x5240, 4) | (unique, 0x100000e4, 4) | inferred |
| 56 | 0x563b08 | (unique, 0x100000e4, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000e4, 4) | (register, 0x5060, 2) | inferred |
| 57 | 0x563b0c | (unique, 0x1000013a, 4) = int2float((unique, 0x10000112, 4)) | (unique, 0x1000013a, 4) | (unique, 0x10000112, 4) | inferred |
| 58 | 0x563b0c | (unique, 0x10000112, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000112, 4) | (register, 0x50a0, 2) | inferred |
| 59 | 0x563b10 | (register, 0x5260, 4) = int2float((unique, 0x10000186, 4)) | (register, 0x5260, 4) | (unique, 0x10000186, 4) | inferred |
| 60 | 0x563b10 | (unique, 0x10000186, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x10000186, 4) | (register, 0x50e0, 2) | inferred |
| 61 | 0x563b14 | (unique, 0x10000200, 4) = int2float((unique, 0x100001b8, 4)) | (unique, 0x10000200, 4) | (unique, 0x100001b8, 4) | inferred |
| 62 | 0x563b14 | (unique, 0x100001b8, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x100001b8, 4) | (register, 0x5200, 2) | inferred |
| 63 | 0x563b18 | (unique, 0x10000104, 4) = float_mult((register, 0x5220, 4), (const, 0x39800000, 4)) | (unique, 0x10000104, 4) | (register, 0x5220, 4), (const, 0x39800000, 4) | inferred |
| 64 | 0x563b1c | (unique, 0x10000178, 4) = float_mult((unique, 0x10000174, 4), (const, 0x39800000, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000174, 4), (const, 0x39800000, 4) | inferred |
| 65 | 0x563b20 | (unique, 0x100000a4, 4) = float_mult((unique, 0x1000005a, 4), (const, 0x39800000, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000005a, 4), (const, 0x39800000, 4) | inferred |
| 66 | 0x563b24 | (unique, 0x100000da, 4) = float_mult((unique, 0x100000d6, 4), (const, 0x39800000, 4)) | (unique, 0x100000da, 4) | (unique, 0x100000d6, 4), (const, 0x39800000, 4) | inferred |
| 67 | 0x563b28 | (unique, 0x1000005e, 4) = float_mult((register, 0x5240, 4), (const, 0x39800000, 4)) | (unique, 0x1000005e, 4) | (register, 0x5240, 4), (const, 0x39800000, 4) | inferred |
| 68 | 0x563b2c | (unique, 0x100001aa, 4) = float_mult((unique, 0x1000013a, 4), (const, 0x39800000, 4)) | (unique, 0x100001aa, 4) | (unique, 0x1000013a, 4), (const, 0x39800000, 4) | inferred |
| 69 | 0x563b30 | (unique, 0x1000013e, 4) = float_mult((register, 0x5260, 4), (const, 0x39800000, 4)) | (unique, 0x1000013e, 4) | (register, 0x5260, 4), (const, 0x39800000, 4) | inferred |
| 70 | 0x563b34 | (register, 0x5080, 4) = float_mult((unique, 0x10000200, 4), (const, 0x39800000, 4)) | (register, 0x5080, 4) | (unique, 0x10000200, 4), (const, 0x39800000, 4) | inferred |
| 71 | 0x563b38 | (unique, 0x10000204, 4) = float_mult((unique, 0x10000104, 4), (unique, 0x10000178, 4)) | (unique, 0x10000204, 4) | (unique, 0x10000104, 4), (unique, 0x10000178, 4) | inferred |
| 72 | 0x563b3c | (unique, 0x176400, 4) = float_mult((unique, 0x100001aa, 4), (unique, 0x100000a4, 4)) | (unique, 0x176400, 4) | (unique, 0x100001aa, 4), (unique, 0x100000a4, 4) | inferred |
| 73 | 0x563b3c | (unique, 0x10000208, 4) = float_add((unique, 0x10000204, 4), (unique, 0x176400, 4)) | (unique, 0x10000208, 4) | (unique, 0x10000204, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x563b40 | (unique, 0x176400, 4) = float_mult((unique, 0x1000013e, 4), (unique, 0x100000da, 4)) | (unique, 0x176400, 4) | (unique, 0x1000013e, 4), (unique, 0x100000da, 4) | inferred |
| 75 | 0x563b40 | (unique, 0x1000020c, 4) = float_add((unique, 0x10000208, 4), (unique, 0x176400, 4)) | (unique, 0x1000020c, 4) | (unique, 0x10000208, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x563b44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000005e, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x1000005e, 4) | inferred |
| 77 | 0x563b44 | (unique, 0x10000210, 4) = float_add((unique, 0x1000020c, 4), (unique, 0x176400, 4)) | (unique, 0x10000210, 4) | (unique, 0x1000020c, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x563b48 | (register, 0x100, 1) = float_less((unique, 0x10000210, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000210, 4), (const, 0x0, 4) | inferred |
| 79 | 0x563b4c | if ((register, 0x100, 1)) goto (ram, 0x563b98, 1) |  | (ram, 0x563b98, 1), (register, 0x100, 1) | inferred |
| 80 | 0x563b58 | (register, 0x5220, 4) = float_mult((unique, 0x100001aa, 4), (const, 0xc5800000, 4)) | (register, 0x5220, 4) | (unique, 0x100001aa, 4), (const, 0xc5800000, 4) | inferred |
| 81 | 0x563b5c | (register, 0x5240, 4) = float_mult((unique, 0x10000178, 4), (const, 0xc5800000, 4)) | (register, 0x5240, 4) | (unique, 0x10000178, 4), (const, 0xc5800000, 4) | inferred |
| 82 | 0x563b60 | (register, 0x4048, 4) = trunc((register, 0x5220, 4)) | (register, 0x4048, 4) | (register, 0x5220, 4) | inferred |
| 83 | 0x563b64 | (register, 0x5260, 4) = float_mult((unique, 0x1000013e, 4), (const, 0xc5800000, 4)) | (register, 0x5260, 4) | (unique, 0x1000013e, 4), (const, 0xc5800000, 4) | inferred |
| 84 | 0x563b68 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 85 | 0x563b68 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 86 | 0x563b6c | (register, 0x4048, 4) = trunc((register, 0x5240, 4)) | (register, 0x4048, 4) | (register, 0x5240, 4) | inferred |
| 87 | 0x563b70 | (unique, 0x10000218, 4) = float_mult((register, 0x5080, 4), (const, 0xc5800000, 4)) | (unique, 0x10000218, 4) | (register, 0x5080, 4), (const, 0xc5800000, 4) | inferred |
| 88 | 0x563b74 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 89 | 0x563b74 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 90 | 0x563b74 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 91 | 0x563b78 | (register, 0x4048, 4) = trunc((register, 0x5260, 4)) | (register, 0x4048, 4) | (register, 0x5260, 4) | inferred |
| 92 | 0x563b7c | (unique, 0x100001ae, 4) = float_neg((unique, 0x100001aa, 4)) | (unique, 0x100001ae, 4) | (unique, 0x100001aa, 4) | inferred |
| 93 | 0x563b80 | (unique, 0x1000017c, 4) = float_neg((unique, 0x10000178, 4)) | (unique, 0x1000017c, 4) | (unique, 0x10000178, 4) | inferred |
| 94 | 0x563b84 | (unique, 0x10000142, 4) = float_neg((unique, 0x1000013e, 4)) | (unique, 0x10000142, 4) | (unique, 0x1000013e, 4) | inferred |
| 95 | 0x563b88 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 96 | 0x563b8c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 97 | 0x563b8c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 98 | 0x563b8c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 99 | 0x563b90 | (register, 0x4048, 4) = trunc((unique, 0x10000218, 4)) | (register, 0x4048, 4) | (unique, 0x10000218, 4) | inferred |
| 100 | 0x563b94 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 101 | 0x563b94 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 102 | 0x563b94 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 103 | 0x563b98 | (unique, 0x10000108, 4) = float_mult((unique, 0x10000104, 4), (unique, 0x10000244, 4)) | (unique, 0x10000108, 4) | (unique, 0x10000104, 4), (unique, 0x10000244, 4) | inferred |
| 104 | 0x563b98 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x563b98 | (unique, 0x10000244, 4) = phi((unique, 0x10000178, 4), (unique, 0x1000017c, 4)) | (unique, 0x10000244, 4) | (unique, 0x10000178, 4), (unique, 0x1000017c, 4) | inferred |
| 106 | 0x563b98 | (unique, 0x10000248, 4) = phi((unique, 0x100001aa, 4), (unique, 0x100001ae, 4)) | (unique, 0x10000248, 4) | (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | inferred |
| 107 | 0x563b98 | (unique, 0x1000024c, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (unique, 0x1000024c, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 108 | 0x563b9c | (unique, 0x176400, 4) = float_mult((unique, 0x10000248, 4), (unique, 0x100000a4, 4)) | (unique, 0x176400, 4) | (unique, 0x10000248, 4), (unique, 0x100000a4, 4) | inferred |
| 109 | 0x563b9c | (unique, 0x100000a8, 4) = float_add((unique, 0x10000108, 4), (unique, 0x176400, 4)) | (unique, 0x100000a8, 4) | (unique, 0x10000108, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x563ba0 | (unique, 0x176400, 4) = float_mult((unique, 0x1000024c, 4), (unique, 0x100000da, 4)) | (unique, 0x176400, 4) | (unique, 0x1000024c, 4), (unique, 0x100000da, 4) | inferred |
| 111 | 0x563ba0 | (unique, 0x100000ac, 4) = float_add((unique, 0x100000a8, 4), (unique, 0x176400, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a8, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x563ba4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000005e, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x1000005e, 4) | inferred |
| 113 | 0x563ba4 | (unique, 0x10000062, 4) = float_add((unique, 0x100000ac, 4), (unique, 0x176400, 4)) | (unique, 0x10000062, 4) | (unique, 0x100000ac, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x563bac | (unique, 0x10000312, 4) = (const, 0xa9, 4)((unique, 0x10000062, 4), (const, 0x3f800000, 4)) | (unique, 0x10000312, 4) | (const, 0xa9, 4), (unique, 0x10000062, 4), (const, 0x3f800000, 4) | inferred |
| 115 | 0x563bac | (unique, 0x10000066, 4) = cast((unique, 0x10000312, 4)) | (unique, 0x10000066, 4) | (unique, 0x10000312, 4) | inferred |
| 116 | 0x563bb0 | (unique, 0x1000006a, 4) = (ram, 0x3274b0, 8)((unique, 0x10000066, 4)) | (unique, 0x1000006a, 4) | (ram, 0x3274b0, 8), (unique, 0x10000066, 4) | inferred |
| 117 | 0x563bb4 | (register, 0x101, 1) = float_equal((unique, 0x1000006a, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x1000006a, 4), (const, 0x0, 4) | inferred |
| 118 | 0x563bb8 | *((unique, 0x100002d2, 8)) = (unique, 0x1000006a, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x1000006a, 4) | exact |
| 119 | 0x563bb8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x563bbc | if ((register, 0x101, 1)) goto (ram, 0x563bcc, 1) |  | (ram, 0x563bcc, 1), (register, 0x101, 1) | inferred |
| 121 | 0x563bc0 | (unique, 0x1000006e, 4) = (ram, 0x31ec10, 8)((unique, 0x1000006a, 4)) | (unique, 0x1000006e, 4) | (ram, 0x31ec10, 8), (unique, 0x1000006a, 4) | inferred |
| 122 | 0x563bc4 | (unique, 0x10000072, 4) = float_div((const, 0x3f800000, 4), (unique, 0x1000006e, 4)) | (unique, 0x10000072, 4) | (const, 0x3f800000, 4), (unique, 0x1000006e, 4) | inferred |
| 123 | 0x563bc8 | branch((ram, 0x563bd0, 1)) |  | (ram, 0x563bd0, 1) | inferred |
| 124 | 0x563bcc | (unique, 0x10000254, 4) = copy((const, 0x0, 4)) | (unique, 0x10000254, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x563bd0 | *((unique, 0xc000, 8)) = (unique, 0x10000250, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000250, 4) | exact |
| 126 | 0x563bd0 | (unique, 0x10000250, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000254, 4)) | (unique, 0x10000250, 4) | (unique, 0x10000072, 4), (unique, 0x10000254, 4) | inferred |
| 127 | 0x563bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x563be0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x563a58\n0x563a74"]
    BB1["Block 1\n0x563a78\n0x563a9c"]
    BB2["Block 2\n0x563a9c\n0x563a9c"]
    BB3["Block 3\n0x563a9c\n0x563aac"]
    BB4["Block 4\n0x563aac\n0x563aac"]
    BB5["Block 5\n0x563aac\n0x563b4c"]
    BB6["Block 6\n0x563b50\n0x563b94"]
    BB7["Block 7\n0x563b98\n0x563bbc"]
    BB8["Block 8\n0x563bcc\n0x563bcc"]
    BB9["Block 9\n0x563bc0\n0x563bc8"]
    BB10["Block 10\n0x563bd0\n0x563bd0"]
    BB11["Block 11\n0x563bd4\n0x563be0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563a58 | 0x563a74 | 0 | 2 |
| 1 | 0x563a78 | 0x563a9c | 1 | 2 |
| 2 | 0x563a9c | 0x563a9c | 1 | 1 |
| 3 | 0x563a9c | 0x563aac | 2 | 2 |
| 4 | 0x563aac | 0x563aac | 1 | 1 |
| 5 | 0x563aac | 0x563b4c | 2 | 2 |
| 6 | 0x563b50 | 0x563b94 | 1 | 1 |
| 7 | 0x563b98 | 0x563bbc | 2 | 2 |
| 8 | 0x563bcc | 0x563bcc | 1 | 1 |
| 9 | 0x563bc0 | 0x563bc8 | 1 | 1 |
| 10 | 0x563bd0 | 0x563bd0 | 2 | 1 |
| 11 | 0x563bd4 | 0x563be0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x563a58\n0x563a77"]
    BB1["Block 1\n0x563a78\n0x563b4f"]
    BB2["Block 2\n0x563b50\n0x563b97"]
    BB3["Block 3\n0x563b98\n0x563bbf"]
    BB4["Block 4\n0x563bc0\n0x563bcb"]
    BB5["Block 5\n0x563bcc\n0x563bcf"]
    BB6["Block 6\n0x563bd0\n0x563bd3"]
    BB7["Block 7\n0x563bd4\n0x563be3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563a58 | 0x563a77 | 8 |
| 1 | 0x563a78 | 0x563b4f | 54 |
| 2 | 0x563b50 | 0x563b97 | 18 |
| 3 | 0x563b98 | 0x563bbf | 10 |
| 4 | 0x563bc0 | 0x563bcb | 3 |
| 5 | 0x563bcc | 0x563bcf | 1 |
| 6 | 0x563bd0 | 0x563bd3 | 1 |
| 7 | 0x563bd4 | 0x563be3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (unique, 0x100002d2, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcDeltasCompressed["CalcDeltasCompressed"]
    NextKeyFrameCompressed_caller["NextKeyFrameCompressed"]
    NextKeyFrameCompressed_caller --> CalcDeltasCompressed
    SetupKeyFrameCompressed_caller["SetupKeyFrameCompressed"]
    SetupKeyFrameCompressed_caller --> CalcDeltasCompressed
    None_callee[""]
    CalcDeltasCompressed -->|"call"| None_callee
    acosf_callee["acosf"]
    CalcDeltasCompressed -->|"call"| acosf_callee
    sinf_callee["sinf"]
    CalcDeltasCompressed -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NextKeyFrameCompressed` | `CAnimBlendNode` | `0x563954` |
| `SetupKeyFrameCompressed` | `CAnimBlendNode` | `0x563be4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x563bac` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x563bb0` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x563bc0` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875dc8` | — | — | INDIRECTION | No | Yes |
| `0x8c54b0` | — | — | DATA | No | Yes |
| `0x563a34` | CAnimBlendNode::NextKeyFrameCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563c60` | CAnimBlendNode::SetupKeyFrameCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendNode::CalcDeltasCompressed | CAnimBlendNode | WRITE | Yes | Yes |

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

