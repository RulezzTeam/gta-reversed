# Function: `GetCurrentTranslation`

> **Qualified Name:** `CAnimBlendNode::GetCurrentTranslation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563350` |
| **Signature** | `void GetCurrentTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x563350` .. `0x56341f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:225
DWARF DIE: 832742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetCurrentTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563350
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetCurrentTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 */

/* AnimBlendNode.cpp:225
   DWARF DIE: 832742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetCurrentTranslation(CAnimBlendNode * this, CVector *
   translation, float partialScale) */

void __thiscall
CAnimBlendNode::GetCurrentTranslation(CAnimBlendNode *this,CVector *translation,float partialScale)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  uint8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float blendAmount@[???] */
  (translation->super_RwV3d).x = 0.0;
  (translation->super_RwV3d).y = 0.0;
  (translation->super_RwV3d).z = 0.0;
  fVar6 = this->m_pAssociation->m_fBlendAmount;
  if ((this->m_pAssociation->m_bitsFlag & 0x10) == 0) {
    fVar6 = fVar6 * partialScale;
  }
  if (0.0 < fVar6) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame1@[???] */
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    uVar3 = this->m_pSequence->m_bitsFlag;
    puVar5 = this->m_pSequence->m_pKeyFrames;
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    bVar4 = (uVar3 & 2) == 0;
    lVar1 = (long)this->m_iCurrentFrame << 5;
    if (bVar4) {
      lVar1 = (long)this->m_iCurrentFrame * 0x14;
    }
    fVar7 = *(float *)(puVar5 + lVar1 + 0x10);
    lVar2 = (long)this->m_iPreviousFrame << 5;
    if (bVar4) {
      lVar2 = (long)this->m_iPreviousFrame * 0x14;
    }
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = (fVar7 - this->m_fTimeRemaining) / fVar7;
    }
    if ((uVar3 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CVector vecTransDelta@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar8 = *(float *)(puVar5 + lVar1 + 0x18);
      fVar9 = *(float *)(puVar5 + lVar1 + 0x1c);
      fVar10 = *(float *)(puVar5 + lVar2 + 0x18);
      fVar11 = *(float *)(puVar5 + lVar2 + 0x1c);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (translation->super_RwV3d).x =
           fVar6 * (*(float *)(puVar5 + lVar2 + 0x14) +
                   (*(float *)(puVar5 + lVar1 + 0x14) - *(float *)(puVar5 + lVar2 + 0x14)) * fVar7);
      (translation->super_RwV3d).y = fVar6 * (fVar10 + (fVar8 - fVar10) * fVar7);
      (translation->super_RwV3d).z = fVar6 * (fVar11 + (fVar9 - fVar11) * fVar7);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x563350` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563350` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563350` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563350` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x563350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x563354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x563354` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x563358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56335c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x56335c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x563360` | **LOAD** | `(unique, 0x10000145, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x563360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x563368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001d, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x563368` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000145, 2), (const, 0x10, 2)` | Bitwise AND |
| 18 | `0x56336c` | **CBRANCH** | `` | `(ram, 0x563370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56336c` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x56336c` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x563370` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x563374` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x563374` | **CBRANCH** | `` | `(ram, 0x563410, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x563378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x563378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56337c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x56337c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x56337c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x563380` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x563380` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x563380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x563384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x563384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x563388` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x563388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56338c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (const, 0x5, 8)` | Left bit shift |
| 37 | `0x563394` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer multiplication |
| 38 | `0x563398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000026, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x563398` | **INT_AND** | `(unique, 0x10000026, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 40 | `0x56339c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x56339c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000157, 8), (unique, 0x1000015f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x56339c` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 43 | `0x56339c` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 44 | `0x5633a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000093, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5633a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 46 | `0x5633a4` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 47 | `0x5633a4` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x5633a8` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x5, 8)` | Left bit shift |
| 49 | `0x5633b0` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Integer multiplication |
| 50 | `0x5633b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5633b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5633b4` | **COPY** | `(unique, 0x10000147, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 53 | `0x5633b4` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 54 | `0x5633b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 55 | `0x5633bc` | **CBRANCH** | `` | `(ram, 0x563414, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5633c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5633c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5633c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 59 | `0x5633c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 60 | `0x5633d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (unique, 0x1000009b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5633d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 62 | `0x5633d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (unique, 0x100000a3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5633d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 64 | `0x5633d4` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 65 | `0x5633d4` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Integer addition |
| 66 | `0x5633d4` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x5633d4` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 68 | `0x5633d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x100000ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5633d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 70 | `0x5633d8` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 71 | `0x5633d8` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x5633dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5633dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 74 | `0x5633dc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (unique, 0x100000c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5633dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 76 | `0x5633dc` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 77 | `0x5633dc` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Integer addition |
| 78 | `0x5633dc` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 79 | `0x5633dc` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 80 | `0x5633e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x100000cb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5633e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 82 | `0x5633e0` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 83 | `0x5633e0` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x5633e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 85 | `0x5633e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 86 | `0x5633ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 87 | `0x5633f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x100000fb, 4)` | Floating-point multiplication |
| 88 | `0x5633f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x5633f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100000fb, 4)` | Floating-point multiplication |
| 90 | `0x5633f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x5633f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100000fb, 4)` | Floating-point multiplication |
| 92 | `0x5633f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x5633fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 94 | `0x563400` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 95 | `0x563404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x563408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x563408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 98 | `0x563408` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x563408` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x563408` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x563408` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x56340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x56340c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x56340c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x563410` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x563414` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x563418` | **INT_NOTEQUAL** | `(unique, 0x100000ff, 1)` | `(unique, 0x10000100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 108 | `0x563418` | **CBRANCH** | `` | `(ram, 0x5633d0, 1), (unique, 0x100000ff, 1)` | Conditional branch based on boolean condition |
| 109 | `0x563418` | **INT_RIGHT** | `(unique, 0x10000102, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x563418` | **INT_AND** | `(unique, 0x10000100, 2)` | `(unique, 0x10000102, 2), (const, 0x1, 2)` | Bitwise AND |
| 111 | `0x563418` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x300, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| translation | (register, 0x4008, 8) | ? | — | 398 | 432 | 34 |
| partialScale | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 277 | 415 | 138 |
| lVar2 | (unique, 0x10000147, 8) | ? | — | 277 | 435 | 158 |
| lVar2 | (unique, 0x1000014f, 8) | ? | — | 277 | 436 | 159 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 67 | 386 | 319 |
| this | (register, 0x4000, 8) | ? | — | 400 | 412 | 12 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 279 | 411 | 132 |
| lVar1 | (unique, 0x10000157, 8) | ? | — | 279 | 437 | 158 |
| lVar1 | (unique, 0x1000015f, 8) | ? | — | 279 | 438 | 159 |
| fVar6 | (unique, 0x10000167, 4) | ? | — | 314 | 439 | 125 |
| fVar6 | (unique, 0x1000016b, 4) | ? | — | 314 | 440 | 126 |
| fVar6 | (register, 0x5000, 4) | ? | — | 56 | 314 | 258 |
| fVar6 | (register, 0x5020, 4) | ? | — | 9 | 439 | 430 |
| fVar7 | (unique, 0x300, 4) | ? | — | 243 | 421 | 178 |
| fVar7 | (unique, 0x100000fb, 4) | ? | — | 214 | 421 | 207 |
| fVar7 | (register, 0x5020, 4) | ? | — | 146 | 421 | 275 |
| fVar7 | (register, 0x5020, 4) | ? | — | 101 | 379 | 278 |
| bVar4 | (register, 0x108, 1) | ? | — | 83 | 118 | 35 |
| puVar5 | (register, 0x4048, 8) | ? | — | 70 | 193 | 123 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 188 | 217 | 29 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 194 | 219 | 25 |
| fVar8 | (register, 0x5060, 4) | ? | — | 170 | 204 | 34 |
| fVar9 | (register, 0x5080, 4) | ? | — | 176 | 209 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x3b500, 8) | 0x5633b4 | INT_ADD@0x5633dc, INT_ADD@0x5633dc, INT_ADD@0x5633e0 |
| lVar1 | (unique, 0x3b500, 8) | 0x56339c | INT_ADD@0x5633a4, INT_ADD@0x5633d4, INT_ADD@0x5633d4, INT_ADD@0x5633d8 |
| fVar6 | (register, 0x5000, 4) | 0x563370 | FLOAT_LESS@0x563374, FLOAT_MULT@0x5633fc, FLOAT_MULT@0x563400, FLOAT_MULT@0x563404 |
| fVar7 | (unique, 0x100000fb, 4) | 0x563418 | FLOAT_MULT@0x5633f0, FLOAT_MULT@0x5633f4, FLOAT_MULT@0x5633f8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 77

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563350 | — |
| block_1 | BlockNode | B1 | 0x56336c | — |
| block_2 | BlockNode | B2 | 0x563370 | — |
| block_3 | BlockNode | B3 | 0x563378 | — |
| block_4 | BlockNode | B4 | 0x56339c | — |
| block_5 | BlockNode | B5 | 0x56339c | — |
| block_6 | BlockNode | B6 | 0x5633b4 | — |
| block_7 | BlockNode | B7 | 0x5633b4 | — |
| block_8 | BlockNode | B8 | 0x563414 | — |
| block_9 | BlockNode | B9 | 0x5633c0 | — |
| block_10 | BlockNode | B10 | 0x563418 | — |
| block_11 | BlockNode | B11 | 0x5633d0 | — |
| block_12 | BlockNode | B12 | 0x563410 | — |
| stmt_0 | StmtNode | store | 0x563350 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x563350 | 1 |
| expr_3 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563350 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563350 | 3 |
| expr_7 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563350 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x563350 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x563354 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x563354 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563354 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x563358 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563358 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56335c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56335c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x563360 | 13 |
| expr_27 | ExprNode | (unique, 0x10000145, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x563360 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563364 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x563368 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x1000001d, 1), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x563368 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000145, 2), (const, 0x10, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x56336c | 18 |
| expr_37 | ExprNode | None (ram, 0x563370, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56336c | 19 |
| expr_39 | ExprNode | (unique, 0x10000167, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56336c | 20 |
| expr_41 | ExprNode | (unique, 0x1000016b, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563370 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x563374 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x563374 | 23 |
| expr_47 | ExprNode | None (ram, 0x563410, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x563378 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563378 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x56337c | 26 |
| expr_53 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56337c | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x56337c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x563380 | 29 |
| expr_59 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x563380 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x563380 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_64 | StmtNode | load | 0x563384 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x563384 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x563388 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563388 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56338c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (const, 0x5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x563394 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x563398 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x10000026, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x563398 | 39 |
| expr_79 | ExprNode | (unique, 0x10000026, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x56339c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x56339c | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56339c | 42 |
| expr_85 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56339c | 43 |
| expr_87 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5633a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x10000093, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x5633a4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5633a4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5633a4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5633a8 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (const, 0x5, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5633b0 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5633b4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5633b4 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5633b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000147, 8) (register, 0x4058, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5633b4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4060, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5633b8 | 54 |
| expr_109 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5633bc | 55 |
| expr_111 | ExprNode | None (ram, 0x563414, 1), (register, 0x101, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5633c0 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5633c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5633c4 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5633c8 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5633d4 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (unique, 0x1000009b, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x5633d4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5633d4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (unique, 0x100000a3, 8), (const,... | — | — |
| stmt_126 | StmtNode | load | 0x5633d4 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5633d4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5633d4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5633d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000177, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5633d4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5633d8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x100000ab, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x5633d8 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5633d8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x3b500, 8), (const, 0x1c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5633d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000187, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5633dc | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (unique, 0x100000bb, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x5633dc | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5633dc | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (unique, 0x100000c3, 8), (const,... | — | — |
| stmt_150 | StmtNode | load | 0x5633dc | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5633dc | 76 |
| expr_153 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x3b500, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5633dc | 77 |
| expr_155 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5633dc | 78 |
| expr_157 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xef00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5633dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5633e0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x100000cb, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | load | 0x5633e0 | 81 |
| expr_163 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5633e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x3b500, 8), (const, 0x1c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5633e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5633e4 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5633e8 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5633ec | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5633f0 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5633f0 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5633f4 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5633f4 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5633f8 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5633f8 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5633fc | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x563400 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x563404 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | store | 0x563408 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | store | 0x563408 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x563408 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x563408 | 99 |
| expr_199 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x563408 | 100 |
| expr_201 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x563408 | 101 |
| expr_203 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x56340c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56340c | 103 |
| expr_207 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56340c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | return | 0x563410 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x563414 | 106 |
| expr_213 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x563418 | 107 |
| expr_215 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x10000100, 2), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x563418 | 108 |
| expr_217 | ExprNode | None (ram, 0x5633d0, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x563418 | 109 |
| expr_219 | ExprNode | (unique, 0x10000102, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x563418 | 110 |
| expr_221 | ExprNode | (unique, 0x10000100, 2) (unique, 0x10000102, 2), (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x563418 | 111 |
| expr_223 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x300, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563350 | *((unique, 0x1000012d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | exact |
| 1 | 0x563350 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x563350 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 3 | 0x563350 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x563350 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x4, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x4, 8) | inferred |
| 5 | 0x563350 | *((unique, 0x1000013d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | exact |
| 6 | 0x563354 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x563354 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x563354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 9 | 0x563358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x563358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x56335c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x56335c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x563360 | (unique, 0x10000145, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000145, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x563360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 15 | 0x563364 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x563368 | (register, 0x108, 1) = int_equal((unique, 0x1000001d, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000001d, 1), (const, 0x0, 2) | inferred |
| 17 | 0x563368 | (unique, 0x1000001d, 1) = int_and((unique, 0x10000145, 2), (const, 0x10, 2)) | (unique, 0x1000001d, 1) | (unique, 0x10000145, 2), (const, 0x10, 2) | inferred |
| 18 | 0x56336c | if ((register, 0x108, 1)) goto (ram, 0x563370, 1) |  | (ram, 0x563370, 1), (register, 0x108, 1) | inferred |
| 19 | 0x56336c | (unique, 0x10000167, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000167, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x56336c | (unique, 0x1000016b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000016b, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x563370 | (register, 0x5000, 4) = phi((unique, 0x10000167, 4), (unique, 0x1000016b, 4)) | (register, 0x5000, 4) | (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | inferred |
| 22 | 0x563374 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x563374 | if ((unique, 0x2b00, 1)) goto (ram, 0x563410, 1) |  | (ram, 0x563410, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x563378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x563378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x56337c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x56337c | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 28 | 0x56337c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x563380 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x563380 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 31 | 0x563380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 32 | 0x563384 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x563384 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x563388 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x563388 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x56338c | (register, 0x4040, 8) = int_left((register, 0x4058, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (const, 0x5, 8) | inferred |
| 37 | 0x563394 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x14, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 38 | 0x563398 | (register, 0x108, 1) = int_equal((unique, 0x10000026, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000026, 2), (const, 0x0, 2) | inferred |
| 39 | 0x563398 | (unique, 0x10000026, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000026, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 40 | 0x56339c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x56339c | (unique, 0x3b500, 8) = phi((unique, 0x10000157, 8), (unique, 0x1000015f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | inferred |
| 42 | 0x56339c | (unique, 0x10000157, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000157, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x56339c | (unique, 0x1000015f, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000015f, 8) | (register, 0x4058, 8) | inferred |
| 44 | 0x5633a4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000093, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000093, 8), (const, 0x1, 8) | inferred |
| 45 | 0x5633a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 46 | 0x5633a4 | (unique, 0x10000093, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x10000093, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 47 | 0x5633a4 | (unique, 0x1000016f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016f, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x5633a8 | (register, 0x4058, 8) = int_left((register, 0x4060, 8), (const, 0x5, 8)) | (register, 0x4058, 8) | (register, 0x4060, 8), (const, 0x5, 8) | inferred |
| 49 | 0x5633b0 | (register, 0x4060, 8) = int_mult((register, 0x4060, 8), (const, 0x14, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 50 | 0x5633b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5633b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 52 | 0x5633b4 | (unique, 0x10000147, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000147, 8) | (register, 0x4058, 8) | inferred |
| 53 | 0x5633b4 | (unique, 0x1000014f, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000014f, 8) | (register, 0x4060, 8) | inferred |
| 54 | 0x5633b8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5633bc | if ((register, 0x101, 1)) goto (ram, 0x563414, 1) |  | (ram, 0x563414, 1), (register, 0x101, 1) | inferred |
| 56 | 0x5633c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5633c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 58 | 0x5633c4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x5633c8 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x5633d4 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000009b, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (unique, 0x1000009b, 8), (const, 0x1, 8) | inferred |
| 61 | 0x5633d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 62 | 0x5633d4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000a3, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (unique, 0x100000a3, 8), (const, 0x1, 8) | inferred |
| 63 | 0x5633d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 64 | 0x5633d4 | (unique, 0x1000009b, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 65 | 0x5633d4 | (unique, 0x100000a3, 8) = (unique, 0x3b500, 8) + (const, 0x18, 8) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | exact |
| 66 | 0x5633d4 | (unique, 0x10000177, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000177, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x5633d4 | (unique, 0x1000017f, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1a2300, 8) | inferred |
| 68 | 0x5633d8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000ab, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x100000ab, 8), (const, 0x1, 8) | inferred |
| 69 | 0x5633d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 70 | 0x5633d8 | (unique, 0x100000ab, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x100000ab, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 71 | 0x5633d8 | (unique, 0x10000187, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000187, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x5633dc | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (unique, 0x100000bb, 8), (const, 0x1, 8) | inferred |
| 73 | 0x5633dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 74 | 0x5633dc | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000c3, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (unique, 0x100000c3, 8), (const, 0x1, 8) | inferred |
| 75 | 0x5633dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 76 | 0x5633dc | (unique, 0x100000bb, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x100000bb, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 77 | 0x5633dc | (unique, 0x100000c3, 8) = (unique, 0x3b500, 8) + (const, 0x18, 8) | (unique, 0x100000c3, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | exact |
| 78 | 0x5633dc | (unique, 0x1000018f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018f, 8) | (unique, 0xef00, 8) | inferred |
| 79 | 0x5633dc | (unique, 0x10000197, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000197, 8) | (unique, 0x1a2300, 8) | inferred |
| 80 | 0x5633e0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000cb, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x100000cb, 8), (const, 0x1, 8) | inferred |
| 81 | 0x5633e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 82 | 0x5633e0 | (unique, 0x100000cb, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x100000cb, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 83 | 0x5633e0 | (unique, 0x1000019f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019f, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x5633e4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x5633e8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x5633ec | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 87 | 0x5633f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x100000fb, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x100000fb, 4) | inferred |
| 88 | 0x5633f0 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x5633f4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x100000fb, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x100000fb, 4) | inferred |
| 90 | 0x5633f4 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x5633f8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100000fb, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100000fb, 4) | inferred |
| 92 | 0x5633f8 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x5633fc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x563400 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x563404 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x563408 | *((unique, 0x1000010c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5040, 4) | exact |
| 97 | 0x563408 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 98 | 0x563408 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x563408 | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x563408 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 101 | 0x563408 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 102 | 0x56340c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 103 | 0x56340c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x56340c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 105 | 0x563410 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x563414 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x563418 | (unique, 0x100000ff, 1) = int_notequal((unique, 0x10000100, 2), (const, 0x0, 2)) | (unique, 0x100000ff, 1) | (unique, 0x10000100, 2), (const, 0x0, 2) | inferred |
| 108 | 0x563418 | if ((unique, 0x100000ff, 1)) goto (ram, 0x5633d0, 1) |  | (ram, 0x5633d0, 1), (unique, 0x100000ff, 1) | inferred |
| 109 | 0x563418 | (unique, 0x10000102, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000102, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 110 | 0x563418 | (unique, 0x10000100, 2) = int_and((unique, 0x10000102, 2), (const, 0x1, 2)) | (unique, 0x10000100, 2) | (unique, 0x10000102, 2), (const, 0x1, 2) | inferred |
| 111 | 0x563418 | (unique, 0x100000fb, 4) = phi((unique, 0x300, 4), (register, 0x5020, 4)) | (unique, 0x100000fb, 4) | (unique, 0x300, 4), (register, 0x5020, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x563350\n0x56336c"]
    BB1["Block 1\n0x56336c\n0x56336c"]
    BB2["Block 2\n0x563370\n0x563374"]
    BB3["Block 3\n0x563378\n0x56339c"]
    BB4["Block 4\n0x56339c\n0x56339c"]
    BB5["Block 5\n0x56339c\n0x5633b4"]
    BB6["Block 6\n0x5633b4\n0x5633b4"]
    BB7["Block 7\n0x5633b4\n0x5633bc"]
    BB8["Block 8\n0x563414\n0x563418"]
    BB9["Block 9\n0x5633c0\n0x5633cc"]
    BB10["Block 10\n0x563418\n0x563418"]
    BB11["Block 11\n0x5633d0\n0x56340c"]
    BB12["Block 12\n0x563410\n0x563410"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563350 | 0x56336c | 0 | 2 |
| 1 | 0x56336c | 0x56336c | 1 | 1 |
| 2 | 0x563370 | 0x563374 | 2 | 2 |
| 3 | 0x563378 | 0x56339c | 1 | 2 |
| 4 | 0x56339c | 0x56339c | 1 | 1 |
| 5 | 0x56339c | 0x5633b4 | 2 | 2 |
| 6 | 0x5633b4 | 0x5633b4 | 1 | 1 |
| 7 | 0x5633b4 | 0x5633bc | 2 | 2 |
| 8 | 0x563414 | 0x563418 | 1 | 1 |
| 9 | 0x5633c0 | 0x5633cc | 1 | 1 |
| 10 | 0x563418 | 0x563418 | 2 | 2 |
| 11 | 0x5633d0 | 0x56340c | 1 | 1 |
| 12 | 0x563410 | 0x563410 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x563350\n0x563377"]
    BB1["Block 1\n0x563378\n0x5633bf"]
    BB2["Block 2\n0x5633c0\n0x5633cf"]
    BB3["Block 3\n0x5633d0\n0x56340f"]
    BB4["Block 4\n0x563410\n0x563413"]
    BB5["Block 5\n0x563414\n0x56341b"]
    BB6["Block 6\n0x56341c\n0x56341f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563350 | 0x563377 | 10 |
| 1 | 0x563378 | 0x5633bf | 18 |
| 2 | 0x5633c0 | 0x5633cf | 4 |
| 3 | 0x5633d0 | 0x56340f | 16 |
| 4 | 0x563410 | 0x563413 | 1 |
| 5 | 0x563414 | 0x56341b | 2 |
| 6 | 0x56341c | 0x56341f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |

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
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTranslation["GetCurrentTranslation"]
    GetCurrentTranslation_caller["GetCurrentTranslation"]
    GetCurrentTranslation_caller --> GetCurrentTranslation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941738` | — | — | DATA | No | Yes |
| `0x320d1c` | CAnimBlendNode::GetCurrentTranslation | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875da0` | — | — | INDIRECTION | No | Yes |
| `0x8c5418` | — | — | DATA | No | Yes |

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

