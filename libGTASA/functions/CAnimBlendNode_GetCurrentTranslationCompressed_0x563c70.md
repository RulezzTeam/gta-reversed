# Function: `GetCurrentTranslationCompressed`

> **Qualified Name:** `CAnimBlendNode::GetCurrentTranslationCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563c70` |
| **Signature** | `void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x563c70` .. `0x563d97` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:535
DWARF DIE: 833677
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563c70
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 */

/* AnimBlendNode.cpp:535
   DWARF DIE: 833677
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector *
   translation, float partialScale) */

void __thiscall
CAnimBlendNode::GetCurrentTranslationCompressed
          (CAnimBlendNode *this,CVector *translation,float partialScale)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  uint8 *puVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  
                    /* Unresolved local var: float blendAmount@[???] */
  (translation->super_RwV3d).x = 0.0;
  (translation->super_RwV3d).y = 0.0;
  (translation->super_RwV3d).z = 0.0;
  fVar5 = this->m_pAssociation->m_fBlendAmount;
  if ((this->m_pAssociation->m_bitsFlag & 0x10) == 0) {
    fVar5 = fVar5 * partialScale;
  }
  if (0.0 < fVar5) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame1@[???] */
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
    uVar2 = this->m_pSequence->m_bitsFlag;
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
    lVar1 = (long)this->m_iCurrentFrame << 4;
    lVar3 = (long)this->m_iPreviousFrame << 4;
    if ((uVar2 & 2) == 0) {
      lVar1 = (long)this->m_iCurrentFrame * 10;
      lVar3 = (long)this->m_iPreviousFrame * 10;
    }
    if ((uVar2 >> 1 & 1) != 0) {
      puVar4 = this->m_pSequence->m_pKeyFrames;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CVector trans1@[???]
                       Unresolved local var: CVector trans2@[???] */
      if (*(short *)(puVar4 + lVar1 + 8) == 0) {
        fVar6 = 0.0;
      }
      else {
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
        fVar6 = (float)(int)*(short *)(puVar4 + lVar1 + 8) * 0.016666668;
        fVar6 = (fVar6 - this->m_fTimeRemaining) / fVar6;
      }
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar7 = *(short *)(puVar4 + lVar3 + 0xc);
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar8 = *(short *)(puVar4 + lVar3 + 0xe);
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar9 = *(short *)(puVar4 + lVar1 + 0xc);
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar10 = *(short *)(puVar4 + lVar1 + 0xe);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (translation->super_RwV3d).x =
           fVar5 * ((float)(int)*(short *)(puVar4 + lVar3 + 10) * 0.0009765625 +
                   ((float)(int)*(short *)(puVar4 + lVar1 + 10) * 0.0009765625 -
                   (float)(int)*(short *)(puVar4 + lVar3 + 10) * 0.0009765625) * fVar6);
      (translation->super_RwV3d).y =
           fVar5 * ((float)(int)sVar7 * 0.0009765625 +
                   ((float)(int)sVar9 * 0.0009765625 - (float)(int)sVar7 * 0.0009765625) * fVar6);
      (translation->super_RwV3d).z =
           fVar5 * ((float)(int)sVar8 * 0.0009765625 +
                   ((float)(int)sVar10 * 0.0009765625 - (float)(int)sVar8 * 0.0009765625) * fVar6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x563c70` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563c70` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563c70` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563c70` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x563c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x563c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x563c74` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x563c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x563c7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x563c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x563c80` | **LOAD** | `(unique, 0x1000027a, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x563c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563c84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x563c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x563c88` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x1000027a, 2), (const, 0x10, 2)` | Bitwise AND |
| 18 | `0x563c8c` | **CBRANCH** | `` | `(ram, 0x563c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x563c8c` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x563c8c` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x563c90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x563c94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x563c94` | **CBRANCH** | `` | `(ram, 0x563d94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x563c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x563c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x563c9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x563c9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x563c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x563ca0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x563ca0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x563ca0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x563ca4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x563ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x563ca8` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 35 | `0x563cb0` | **INT_LEFT** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Left bit shift |
| 36 | `0x563cb8` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer multiplication |
| 37 | `0x563cbc` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer multiplication |
| 38 | `0x563cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x563cc0` | **INT_AND** | `(unique, 0x1000016b, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 40 | `0x563cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x563cc4` | **COPY** | `(unique, 0x1000027c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 42 | `0x563cc4` | **COPY** | `(unique, 0x10000294, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 43 | `0x563cc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027c, 8), (unique, 0x10000284, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x563cc8` | **MULTIEQUAL** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x563cc8` | **COPY** | `(unique, 0x10000284, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 46 | `0x563cc8` | **COPY** | `(unique, 0x1000029c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 47 | `0x563ccc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000158, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 48 | `0x563ccc` | **CBRANCH** | `` | `(ram, 0x563d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x563ccc` | **INT_RIGHT** | `(unique, 0x10000156, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x563ccc` | **INT_AND** | `(unique, 0x10000158, 2)` | `(unique, 0x10000156, 2), (const, 0x1, 2)` | Bitwise AND |
| 51 | `0x563cd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x563cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x563cd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x563cd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 55 | `0x563cd8` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 56 | `0x563cd8` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x563ce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 58 | `0x563ce0` | **CBRANCH** | `` | `(ram, 0x563d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x563cec` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x563cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x563cf0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x563cf4` | **INT2FLOAT** | `(unique, 0x10000076, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 63 | `0x563cf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000076, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 64 | `0x563cfc` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(register, 0x5020, 4), (unique, 0x1000002c, 4)` | Floating-point subtraction |
| 65 | `0x563d00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x10000030, 4), (register, 0x5020, 4)` | Floating-point division |
| 66 | `0x563d04` | **BRANCH** | `` | `(ram, 0x563d0c, 1)` | Unconditional jump to target address |
| 67 | `0x563d08` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x563d0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x563d0c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 70 | `0x563d0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x563d0c` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000016d, 8), (const, 0xa, 8)` | Integer addition |
| 72 | `0x563d0c` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 73 | `0x563d10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x563d10` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 75 | `0x563d10` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000016d, 8), (const, 0xc, 8)` | Integer addition |
| 76 | `0x563d10` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x563d14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x10000202, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x563d14` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 79 | `0x563d14` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x1000016d, 8), (const, 0xe, 8)` | Integer addition |
| 80 | `0x563d14` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x563d1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x563d1c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 83 | `0x563d1c` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8), (const, 0xa, 8)` | Integer addition |
| 84 | `0x563d1c` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 85 | `0x563d20` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x563d20` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 87 | `0x563d20` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0xc, 8)` | Integer addition |
| 88 | `0x563d20` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 89 | `0x563d24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x100001ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x563d24` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 91 | `0x563d24` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8), (const, 0xe, 8)` | Integer addition |
| 92 | `0x563d24` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 93 | `0x563d44` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 94 | `0x563d44` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x563d48` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000052, 4)` | P-code operation |
| 96 | `0x563d48` | **INT_SEXT** | `(unique, 0x10000052, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x563d4c` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000094, 4)` | P-code operation |
| 98 | `0x563d4c` | **INT_SEXT** | `(unique, 0x10000094, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x563d50` | **INT2FLOAT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000c2, 4)` | P-code operation |
| 100 | `0x563d50` | **INT_SEXT** | `(unique, 0x100000c2, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x563d54` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(unique, 0x100000ec, 4)` | P-code operation |
| 102 | `0x563d54` | **INT_SEXT** | `(unique, 0x100000ec, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x563d58` | **INT2FLOAT** | `(unique, 0x10000132, 4)` | `(unique, 0x10000116, 4)` | P-code operation |
| 104 | `0x563d58` | **INT_SEXT** | `(unique, 0x10000116, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x563d5c` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 106 | `0x563d60` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 107 | `0x563d64` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 108 | `0x563d68` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000de, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 109 | `0x563d68` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| 110 | `0x563d6c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000108, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 111 | `0x563d6c` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000082, 4)` | Floating-point subtraction |
| 112 | `0x563d70` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000132, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 113 | `0x563d70` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0x199c00, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| 114 | `0x563d74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000e2, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x563d74` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x563d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000010c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x563d78` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x563d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000136, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x563d7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100000b8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x563d80` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(register, 0x5000, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 121 | `0x563d84` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x5000, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| 122 | `0x563d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x563d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000044, 4)` | Store value to memory address |
| 124 | `0x563d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4)` | Store value to memory address |
| 125 | `0x563d8c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x563d8c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x563d8c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x563d8c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x563d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x563d90` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x563d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x563d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar8 | (register, 0x5080, 2) | ? | — | 182 | 534 | 352 |
| translation | (register, 0x4008, 8) | ? | — | 674 | 703 | 29 |
| sVar9 | (register, 0x50c0, 2) | ? | — | 195 | 581 | 386 |
| sVar10 | (register, 0x50e0, 2) | ? | — | 201 | 604 | 403 |
| partialScale | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| this | (register, 0x4000, 8) | ? | — | 676 | 691 | 15 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 367 | 687 | 320 |
| lVar1 | (unique, 0x1000027c, 8) | ? | — | 367 | 706 | 339 |
| lVar1 | (unique, 0x10000284, 8) | ? | — | 367 | 707 | 340 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 67 | 666 | 599 |
| lVar3 | (unique, 0x1000016d, 8) | ? | — | 667 | 690 | 23 |
| lVar3 | (unique, 0x10000294, 8) | ? | — | 667 | 710 | 43 |
| lVar3 | (unique, 0x1000029c, 8) | ? | — | 667 | 711 | 44 |
| puVar4 | (register, 0x4058, 8) | ? | — | 112 | 200 | 88 |
| fVar5 | (unique, 0x1000028c, 4) | ? | — | 434 | 708 | 274 |
| fVar5 | (unique, 0x10000290, 4) | ? | — | 434 | 709 | 275 |
| fVar5 | (register, 0x5000, 4) | ? | — | 56 | 434 | 378 |
| fVar5 | (register, 0x5020, 4) | ? | — | 9 | 708 | 699 |
| fVar6 | (register, 0x5020, 4) | ? | — | 317 | 444 | 127 |
| fVar6 | (register, 0x5020, 4) | ? | — | 163 | 444 | 281 |
| fVar6 | (register, 0x5020, 4) | ? | — | 347 | 444 | 97 |
| fVar6 | (register, 0x5020, 4) | ? | — | 153 | 163 | 10 |
| sVar7 | (register, 0x5060, 2) | ? | — | 176 | 496 | 320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x563cc8 | INT_ADD@0x563cd8, INT_ADD@0x563d1c, INT_ADD@0x563d20, INT_ADD@0x563d24 |
| lVar3 | (unique, 0x1000016d, 8) | 0x563cc8 | INT_ADD@0x563d0c, INT_ADD@0x563d10, INT_ADD@0x563d14 |
| fVar5 | (register, 0x5000, 4) | 0x563c90 | FLOAT_LESS@0x563c94, FLOAT_MULT@0x563d80, FLOAT_MULT@0x563d84, FLOAT_MULT@0x563d88 |
| fVar6 | (register, 0x5020, 4) | 0x563d0c | FLOAT_MULT@0x563d74, FLOAT_MULT@0x563d78, FLOAT_MULT@0x563d7c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563c70 | — |
| block_1 | BlockNode | B1 | 0x563c8c | — |
| block_2 | BlockNode | B2 | 0x563c90 | — |
| block_3 | BlockNode | B3 | 0x563c98 | — |
| block_4 | BlockNode | B4 | 0x563cc4 | — |
| block_5 | BlockNode | B5 | 0x563cc8 | — |
| block_6 | BlockNode | B6 | 0x563cd0 | — |
| block_7 | BlockNode | B7 | 0x563d08 | — |
| block_8 | BlockNode | B8 | 0x563ce4 | — |
| block_9 | BlockNode | B9 | 0x563d0c | — |
| block_10 | BlockNode | B10 | 0x563d94 | — |
| stmt_0 | StmtNode | store | 0x563c70 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x563c70 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563c70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563c70 | 3 |
| expr_7 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563c70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x563c70 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x563c74 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x563c74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563c74 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x563c78 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563c78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x563c7c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x563c7c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x563c80 | 13 |
| expr_27 | ExprNode | (unique, 0x1000027a, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x563c80 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563c84 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x563c88 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x1000015a, 1), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x563c88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x1000027a, 2), (const, 0x10, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x563c8c | 18 |
| expr_37 | ExprNode | None (ram, 0x563c90, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x563c8c | 19 |
| expr_39 | ExprNode | (unique, 0x1000028c, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x563c8c | 20 |
| expr_41 | ExprNode | (unique, 0x10000290, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563c90 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x1000028c, 4), (unique, 0x10000290, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x563c94 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x563c94 | 23 |
| expr_47 | ExprNode | None (ram, 0x563d94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x563c98 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563c98 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x563c9c | 26 |
| expr_53 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x563c9c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x563c9c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_58 | StmtNode | load | 0x563ca0 | 29 |
| expr_59 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x563ca0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x563ca0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x563ca4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x563ca4 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563ca8 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563cb0 | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x563cb8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x563cbc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xa, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x563cc0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x1000016b, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x563cc0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x563cc4 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x563cc4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x563cc4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000294, 8) (register, 0x4060, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x563cc8 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x563cc8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x563cc8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000284, 8) (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x563cc8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x563ccc | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000158, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x563ccc | 48 |
| expr_97 | ExprNode | None (ram, 0x563d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x563ccc | 49 |
| expr_99 | ExprNode | (unique, 0x10000156, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x563ccc | 50 |
| expr_101 | ExprNode | (unique, 0x10000158, 2) (unique, 0x10000156, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | load | 0x563cd0 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x563cd0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x563cd8 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001d2, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x563cd8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x563cd8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x563cd8 | 56 |
| expr_113 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x563ce0 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x563ce0 | 58 |
| expr_117 | ExprNode | None (ram, 0x563d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x563cec | 59 |
| expr_119 | ExprNode | (unique, 0x1000002c, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x563cec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x563cf0 | 61 |
| expr_123 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x563cf4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000076, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x563cf8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x10000076, 4), (const, 0x3c888889, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x563cfc | 64 |
| expr_129 | ExprNode | (unique, 0x10000030, 4) (register, 0x5020, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x563d00 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x10000030, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x563d04 | 66 |
| expr_133 | ExprNode | None (ram, 0x563d0c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x563d08 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x563d0c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001f2, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x563d0c | 69 |
| expr_139 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x563d0c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x563d0c | 71 |
| expr_143 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000016d, 8), (const, 0xa, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x563d0c | 72 |
| expr_145 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x563d10 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001fa, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | load | 0x563d10 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x100002b4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x563d10 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000016d, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x563d10 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x563d14 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x10000202, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | load | 0x563d14 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x563d14 | 79 |
| expr_159 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000016d, 8), (const, 0xe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x563d14 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x563d1c | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001da, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x563d1c | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x563d1c | 83 |
| expr_167 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8), (const, 0xa, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x563d1c | 84 |
| expr_169 | ExprNode | (unique, 0x100002c4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x563d20 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001e2, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | load | 0x563d20 | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x100002cc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x563d20 | 87 |
| expr_175 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x563d20 | 88 |
| expr_177 | ExprNode | (unique, 0x100002cc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x563d24 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x100001ea, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x563d24 | 90 |
| expr_181 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x563d24 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8), (const, 0xe, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x563d24 | 92 |
| expr_185 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x563d44 | 93 |
| expr_187 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000008, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x563d44 | 94 |
| expr_189 | ExprNode | (unique, 0x10000008, 4) (register, 0x5040, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x563d48 | 95 |
| expr_191 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x10000052, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x563d48 | 96 |
| expr_193 | ExprNode | (unique, 0x10000052, 4) (register, 0x5060, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x563d4c | 97 |
| expr_195 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x10000094, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x563d4c | 98 |
| expr_197 | ExprNode | (unique, 0x10000094, 4) (register, 0x5080, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x563d50 | 99 |
| expr_199 | ExprNode | (unique, 0x100000de, 4) (unique, 0x100000c2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x563d50 | 100 |
| expr_201 | ExprNode | (unique, 0x100000c2, 4) (register, 0x50a0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x563d54 | 101 |
| expr_203 | ExprNode | (unique, 0x10000108, 4) (unique, 0x100000ec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x563d54 | 102 |
| expr_205 | ExprNode | (unique, 0x100000ec, 4) (register, 0x50c0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x563d58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000132, 4) (unique, 0x10000116, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x563d58 | 104 |
| expr_209 | ExprNode | (unique, 0x10000116, 4) (register, 0x50e0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x563d5c | 105 |
| expr_211 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000038, 4), (const, 0x3a800000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x563d60 | 106 |
| expr_213 | ExprNode | (unique, 0x10000082, 4) (unique, 0x1000007e, 4), (const, 0x3a800000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x563d64 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4), (const, 0x3a800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x563d68 | 108 |
| expr_217 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000de, 4), (const, 0x3a800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x563d68 | 109 |
| expr_219 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x199c00, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x563d6c | 110 |
| expr_221 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000108, 4), (const, 0x3a800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x563d6c | 111 |
| expr_223 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x199c00, 4), (unique, 0x10000082, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x563d70 | 112 |
| expr_225 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000132, 4), (const, 0x3a800000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x563d70 | 113 |
| expr_227 | ExprNode | (unique, 0x10000136, 4) (unique, 0x199c00, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x563d74 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000e2, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x563d74 | 115 |
| expr_231 | ExprNode | (unique, 0x10000040, 4) (unique, 0x1000003c, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x563d78 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000010c, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x563d78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000086, 4) (unique, 0x10000082, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x563d7c | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000136, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x563d7c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x100000b8, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x563d80 | 120 |
| expr_241 | ExprNode | (unique, 0x10000044, 4) (register, 0x5000, 4), (unique, 0x10000040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x563d84 | 121 |
| expr_243 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5000, 4), (unique, 0x10000086, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x563d88 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | store | 0x563d8c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000044, 4) | — | — |
| stmt_248 | StmtNode | store | 0x563d8c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x563d8c | 125 |
| expr_251 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x563d8c | 126 |
| expr_253 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x563d8c | 127 |
| expr_255 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x563d8c | 128 |
| expr_257 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x563d90 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x563d90 | 130 |
| expr_261 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x563d90 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | return | 0x563d94 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563c70 | *((unique, 0x10000262, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 4) | exact |
| 1 | 0x563c70 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x563c70 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x563c70 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x563c70 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 5 | 0x563c70 | *((unique, 0x10000272, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | exact |
| 6 | 0x563c74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x563c74 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x563c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 9 | 0x563c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x563c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x563c7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x563c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x563c80 | (unique, 0x1000027a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000027a, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x563c80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 15 | 0x563c84 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x563c88 | (register, 0x108, 1) = int_equal((unique, 0x1000015a, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000015a, 1), (const, 0x0, 2) | inferred |
| 17 | 0x563c88 | (unique, 0x1000015a, 1) = int_and((unique, 0x1000027a, 2), (const, 0x10, 2)) | (unique, 0x1000015a, 1) | (unique, 0x1000027a, 2), (const, 0x10, 2) | inferred |
| 18 | 0x563c8c | if ((register, 0x108, 1)) goto (ram, 0x563c90, 1) |  | (ram, 0x563c90, 1), (register, 0x108, 1) | inferred |
| 19 | 0x563c8c | (unique, 0x1000028c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000028c, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x563c8c | (unique, 0x10000290, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000290, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x563c90 | (register, 0x5000, 4) = phi((unique, 0x1000028c, 4), (unique, 0x10000290, 4)) | (register, 0x5000, 4) | (unique, 0x1000028c, 4), (unique, 0x10000290, 4) | inferred |
| 22 | 0x563c94 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x563c94 | if ((unique, 0x2b00, 1)) goto (ram, 0x563d94, 1) |  | (ram, 0x563d94, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x563c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x563c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x563c9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x563c9c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 28 | 0x563c9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 29 | 0x563ca0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x563ca0 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 31 | 0x563ca0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x563ca4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x563ca4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x563ca8 | (register, 0x4060, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 35 | 0x563cb0 | (register, 0x4068, 8) = int_left((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 36 | 0x563cb8 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 37 | 0x563cbc | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0xa, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 38 | 0x563cc0 | (register, 0x108, 1) = int_equal((unique, 0x1000016b, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000016b, 2), (const, 0x0, 2) | inferred |
| 39 | 0x563cc0 | (unique, 0x1000016b, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000016b, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 40 | 0x563cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x563cc4 | (unique, 0x1000027c, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000027c, 8) | (register, 0x4068, 8) | inferred |
| 42 | 0x563cc4 | (unique, 0x10000294, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000294, 8) | (register, 0x4060, 8) | inferred |
| 43 | 0x563cc8 | (unique, 0x3b500, 8) = phi((unique, 0x1000027c, 8), (unique, 0x10000284, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | inferred |
| 44 | 0x563cc8 | (unique, 0x1000016d, 8) = phi((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 45 | 0x563cc8 | (unique, 0x10000284, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000284, 8) | (register, 0x4050, 8) | inferred |
| 46 | 0x563cc8 | (unique, 0x1000029c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000029c, 8) | (register, 0x4048, 8) | inferred |
| 47 | 0x563ccc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000158, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000158, 2), (const, 0x0, 2) | inferred |
| 48 | 0x563ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x563d94, 1) |  | (ram, 0x563d94, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x563ccc | (unique, 0x10000156, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000156, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 50 | 0x563ccc | (unique, 0x10000158, 2) = int_and((unique, 0x10000156, 2), (const, 0x1, 2)) | (unique, 0x10000158, 2) | (unique, 0x10000156, 2), (const, 0x1, 2) | inferred |
| 51 | 0x563cd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x563cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x563cd8 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001d2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001d2, 8), (const, 0x1, 8) | inferred |
| 54 | 0x563cd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 55 | 0x563cd8 | (unique, 0x100001d2, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 56 | 0x563cd8 | (unique, 0x100002a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x563ce0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 58 | 0x563ce0 | if ((unique, 0x31500, 1)) goto (ram, 0x563d08, 1) |  | (ram, 0x563d08, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x563cec | (unique, 0x1000002c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002c, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x563cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 61 | 0x563cf0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 62 | 0x563cf4 | (unique, 0x10000076, 4) = int2float((unique, 0x7cb00, 4)) | (unique, 0x10000076, 4) | (unique, 0x7cb00, 4) | inferred |
| 63 | 0x563cf8 | (register, 0x5020, 4) = float_mult((unique, 0x10000076, 4), (const, 0x3c888889, 4)) | (register, 0x5020, 4) | (unique, 0x10000076, 4), (const, 0x3c888889, 4) | inferred |
| 64 | 0x563cfc | (unique, 0x10000030, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000002c, 4)) | (unique, 0x10000030, 4) | (register, 0x5020, 4), (unique, 0x1000002c, 4) | inferred |
| 65 | 0x563d00 | (register, 0x5020, 4) = float_div((unique, 0x10000030, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000030, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x563d04 | branch((ram, 0x563d0c, 1)) |  | (ram, 0x563d0c, 1) | inferred |
| 67 | 0x563d08 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x563d0c | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001f2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001f2, 8), (const, 0x1, 8) | inferred |
| 69 | 0x563d0c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 70 | 0x563d0c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x563d0c | (unique, 0x100001f2, 8) = (unique, 0x1000016d, 8) + (const, 0xa, 8) | (unique, 0x100001f2, 8) | (unique, 0x1000016d, 8), (const, 0xa, 8) | exact |
| 72 | 0x563d0c | (unique, 0x100002ac, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002ac, 8) | (unique, 0xbe00, 8) | inferred |
| 73 | 0x563d10 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001fa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001fa, 8), (const, 0x1, 8) | inferred |
| 74 | 0x563d10 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 75 | 0x563d10 | (unique, 0x100001fa, 8) = (unique, 0x1000016d, 8) + (const, 0xc, 8) | (unique, 0x100001fa, 8) | (unique, 0x1000016d, 8), (const, 0xc, 8) | exact |
| 76 | 0x563d10 | (unique, 0x100002b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b4, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x563d14 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000202, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x10000202, 8), (const, 0x1, 8) | inferred |
| 78 | 0x563d14 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 79 | 0x563d14 | (unique, 0x10000202, 8) = (unique, 0x1000016d, 8) + (const, 0xe, 8) | (unique, 0x10000202, 8) | (unique, 0x1000016d, 8), (const, 0xe, 8) | exact |
| 80 | 0x563d14 | (unique, 0x100002bc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002bc, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x563d1c | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001da, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001da, 8), (const, 0x1, 8) | inferred |
| 82 | 0x563d1c | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 83 | 0x563d1c | (unique, 0x100001da, 8) = (unique, 0x3b500, 8) + (const, 0xa, 8) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8), (const, 0xa, 8) | exact |
| 84 | 0x563d1c | (unique, 0x100002c4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c4, 8) | (unique, 0xbe00, 8) | inferred |
| 85 | 0x563d20 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001e2, 8), (const, 0x1, 8) | inferred |
| 86 | 0x563d20 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 87 | 0x563d20 | (unique, 0x100001e2, 8) = (unique, 0x3b500, 8) + (const, 0xc, 8) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0xc, 8) | exact |
| 88 | 0x563d20 | (unique, 0x100002cc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002cc, 8) | (unique, 0xbe00, 8) | inferred |
| 89 | 0x563d24 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001ea, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x100001ea, 8), (const, 0x1, 8) | inferred |
| 90 | 0x563d24 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 91 | 0x563d24 | (unique, 0x100001ea, 8) = (unique, 0x3b500, 8) + (const, 0xe, 8) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8), (const, 0xe, 8) | exact |
| 92 | 0x563d24 | (unique, 0x100002d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d4, 8) | (unique, 0xbe00, 8) | inferred |
| 93 | 0x563d44 | (unique, 0x10000038, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000008, 4) | inferred |
| 94 | 0x563d44 | (unique, 0x10000008, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000008, 4) | (register, 0x5040, 2) | inferred |
| 95 | 0x563d48 | (unique, 0x1000007e, 4) = int2float((unique, 0x10000052, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000052, 4) | inferred |
| 96 | 0x563d48 | (unique, 0x10000052, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000052, 4) | (register, 0x5060, 2) | inferred |
| 97 | 0x563d4c | (unique, 0x100000b4, 4) = int2float((unique, 0x10000094, 4)) | (unique, 0x100000b4, 4) | (unique, 0x10000094, 4) | inferred |
| 98 | 0x563d4c | (unique, 0x10000094, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000094, 4) | (register, 0x5080, 2) | inferred |
| 99 | 0x563d50 | (unique, 0x100000de, 4) = int2float((unique, 0x100000c2, 4)) | (unique, 0x100000de, 4) | (unique, 0x100000c2, 4) | inferred |
| 100 | 0x563d50 | (unique, 0x100000c2, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100000c2, 4) | (register, 0x50a0, 2) | inferred |
| 101 | 0x563d54 | (unique, 0x10000108, 4) = int2float((unique, 0x100000ec, 4)) | (unique, 0x10000108, 4) | (unique, 0x100000ec, 4) | inferred |
| 102 | 0x563d54 | (unique, 0x100000ec, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x100000ec, 4) | (register, 0x50c0, 2) | inferred |
| 103 | 0x563d58 | (unique, 0x10000132, 4) = int2float((unique, 0x10000116, 4)) | (unique, 0x10000132, 4) | (unique, 0x10000116, 4) | inferred |
| 104 | 0x563d58 | (unique, 0x10000116, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x10000116, 4) | (register, 0x50e0, 2) | inferred |
| 105 | 0x563d5c | (unique, 0x1000003c, 4) = float_mult((unique, 0x10000038, 4), (const, 0x3a800000, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000038, 4), (const, 0x3a800000, 4) | inferred |
| 106 | 0x563d60 | (unique, 0x10000082, 4) = float_mult((unique, 0x1000007e, 4), (const, 0x3a800000, 4)) | (unique, 0x10000082, 4) | (unique, 0x1000007e, 4), (const, 0x3a800000, 4) | inferred |
| 107 | 0x563d64 | (unique, 0x100000b8, 4) = float_mult((unique, 0x100000b4, 4), (const, 0x3a800000, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4), (const, 0x3a800000, 4) | inferred |
| 108 | 0x563d68 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000de, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000de, 4), (const, 0x3a800000, 4) | inferred |
| 109 | 0x563d68 | (unique, 0x100000e2, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000003c, 4)) | (unique, 0x100000e2, 4) | (unique, 0x199c00, 4), (unique, 0x1000003c, 4) | inferred |
| 110 | 0x563d6c | (unique, 0x199c00, 4) = float_mult((unique, 0x10000108, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000108, 4), (const, 0x3a800000, 4) | inferred |
| 111 | 0x563d6c | (unique, 0x1000010c, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000082, 4)) | (unique, 0x1000010c, 4) | (unique, 0x199c00, 4), (unique, 0x10000082, 4) | inferred |
| 112 | 0x563d70 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000132, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000132, 4), (const, 0x3a800000, 4) | inferred |
| 113 | 0x563d70 | (unique, 0x10000136, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100000b8, 4)) | (unique, 0x10000136, 4) | (unique, 0x199c00, 4), (unique, 0x100000b8, 4) | inferred |
| 114 | 0x563d74 | (unique, 0x176400, 4) = float_mult((unique, 0x100000e2, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x100000e2, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x563d74 | (unique, 0x10000040, 4) = float_add((unique, 0x1000003c, 4), (unique, 0x176400, 4)) | (unique, 0x10000040, 4) | (unique, 0x1000003c, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x563d78 | (unique, 0x176400, 4) = float_mult((unique, 0x1000010c, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x1000010c, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x563d78 | (unique, 0x10000086, 4) = float_add((unique, 0x10000082, 4), (unique, 0x176400, 4)) | (unique, 0x10000086, 4) | (unique, 0x10000082, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x563d7c | (unique, 0x176400, 4) = float_mult((unique, 0x10000136, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x10000136, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x563d7c | (register, 0x5020, 4) = float_add((unique, 0x100000b8, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100000b8, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x563d80 | (unique, 0x10000044, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000040, 4)) | (unique, 0x10000044, 4) | (register, 0x5000, 4), (unique, 0x10000040, 4) | inferred |
| 121 | 0x563d84 | (unique, 0x1000008a, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000086, 4)) | (unique, 0x1000008a, 4) | (register, 0x5000, 4), (unique, 0x10000086, 4) | inferred |
| 122 | 0x563d88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x563d8c | *((unique, 0x10000242, 8)) = (unique, 0x10000044, 4) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000044, 4) | exact |
| 124 | 0x563d8c | *((unique, 0x282500, 8)) = (unique, 0x1000008a, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4) | exact |
| 125 | 0x563d8c | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x563d8c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x563d8c | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 128 | 0x563d8c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 129 | 0x563d90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 130 | 0x563d90 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x563d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 132 | 0x563d94 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x563c70\n0x563c8c"]
    BB1["Block 1\n0x563c8c\n0x563c8c"]
    BB2["Block 2\n0x563c90\n0x563c94"]
    BB3["Block 3\n0x563c98\n0x563cc4"]
    BB4["Block 4\n0x563cc4\n0x563cc8"]
    BB5["Block 5\n0x563cc8\n0x563ccc"]
    BB6["Block 6\n0x563cd0\n0x563ce0"]
    BB7["Block 7\n0x563d08\n0x563d08"]
    BB8["Block 8\n0x563ce4\n0x563d04"]
    BB9["Block 9\n0x563d0c\n0x563d90"]
    BB10["Block 10\n0x563d94\n0x563d94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563c70 | 0x563c8c | 0 | 2 |
| 1 | 0x563c8c | 0x563c8c | 1 | 1 |
| 2 | 0x563c90 | 0x563c94 | 2 | 2 |
| 3 | 0x563c98 | 0x563cc4 | 1 | 2 |
| 4 | 0x563cc4 | 0x563cc8 | 1 | 1 |
| 5 | 0x563cc8 | 0x563ccc | 2 | 2 |
| 6 | 0x563cd0 | 0x563ce0 | 1 | 2 |
| 7 | 0x563d08 | 0x563d08 | 1 | 1 |
| 8 | 0x563ce4 | 0x563d04 | 1 | 1 |
| 9 | 0x563d0c | 0x563d90 | 2 | 1 |
| 10 | 0x563d94 | 0x563d94 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x563c70\n0x563c97"]
    BB1["Block 1\n0x563c98\n0x563ccf"]
    BB2["Block 2\n0x563cd0\n0x563ce3"]
    BB3["Block 3\n0x563ce4\n0x563d07"]
    BB4["Block 4\n0x563d08\n0x563d0b"]
    BB5["Block 5\n0x563d0c\n0x563d93"]
    BB6["Block 6\n0x563d94\n0x563d97"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563c70 | 0x563c97 | 10 |
| 1 | 0x563c98 | 0x563ccf | 14 |
| 2 | 0x563cd0 | 0x563ce3 | 5 |
| 3 | 0x563ce4 | 0x563d07 | 9 |
| 4 | 0x563d08 | 0x563d0b | 1 |
| 5 | 0x563d0c | 0x563d93 | 34 |
| 6 | 0x563d94 | 0x563d97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | translation | CVector * |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTranslationCompressed["GetCurrentTranslationCompressed"]
    GetCurrentTranslationCompressed_caller["GetCurrentTranslationCompressed"]
    GetCurrentTranslationCompressed_caller --> GetCurrentTranslationCompressed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentTranslationCompressed` | `CAnimBlendNode` | `0x32e9c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948590` | — | — | DATA | No | Yes |
| `0x32e9cc` | CAnimBlendNode::GetCurrentTranslationCompressed | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875dd8` | — | — | INDIRECTION | No | Yes |
| `0x8c54f0` | — | — | DATA | No | Yes |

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

