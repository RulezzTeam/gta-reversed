# Function: `UpdateCompressed`

> **Qualified Name:** `CAnimBlendNode::UpdateCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5636d0` |
| **Signature** | `bool UpdateCompressed(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x5636d0` .. `0x563953` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:359
DWARF DIE: 832ea6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateCompressed(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5636d0
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool UpdateCompressed(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NextKeyFrameCompressed @ 0x563954 | CAnimBlendNode
 * CALLEE: Slerp @ 0x323ed0 | CQuaternion
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   floa | /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   float   4   y   ""
   8   float   4   z   ""
   12   float   4   w   ""
}
Length: 16 Alignment: 4
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: CVector * | CVector
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 * TYPE: ushort | ushort
 * TYPE: long | long
 */

/* AnimBlendNode.cpp:359
   DWARF DIE: 832ea6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateCompressed(CAnimBlendNode * this, CVector * translation,
   CQuaternion * rotation, float partialScale) */

bool __thiscall
CAnimBlendNode::UpdateCompressed
          (CAnimBlendNode *this,CVector *translation,CQuaternion *rotation,float partialScale)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  CAnimBlendAssociation *pCVar6;
  ushort uVar7;
  uint8 *puVar8;
  short sVar9;
  float fVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  float fVar14;
  CQuaternion local_60;
  CQuaternion local_50;
  
                    /* Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: float blendAmount@[???] */
  (translation->super_RwV3d).x = 0.0;
  (translation->super_RwV3d).y = 0.0;
  (translation->super_RwV3d).z = 0.0;
  rotation->x = 0.0;
  rotation->y = 0.0;
  rotation->z = 0.0;
  rotation->w = 0.0;
  pCVar6 = this->m_pAssociation;
  bVar5 = false;
  if ((pCVar6->m_bitsFlag & 1) != 0) {
    fVar14 = this->m_fTimeRemaining - pCVar6->m_fTimeStep;
    this->m_fTimeRemaining = fVar14;
    if (fVar14 <= 0.0) {
      bVar5 = NextKeyFrameCompressed(this);
      pCVar6 = this->m_pAssociation;
    }
    else {
      bVar5 = false;
    }
  }
  fVar14 = pCVar6->m_fBlendAmount;
  if ((pCVar6->m_bitsFlag & 0x10) == 0) {
    fVar14 = pCVar6->m_fBlendAmount * partialScale;
  }
  if (0.0 < fVar14) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: CCompressedAnimBlendKeyFrame * pKeyFrame1@[???]
                       Unresolved local var: float fAlpha@[???] */
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    uVar7 = this->m_pSequence->m_bitsFlag;
    puVar8 = this->m_pSequence->m_pKeyFrames;
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
    bVar4 = (uVar7 & 2) == 0;
    lVar3 = (long)this->m_iCurrentFrame << 4;
    if (bVar4) {
      lVar3 = (long)this->m_iCurrentFrame * 10;
    }
    psVar1 = (short *)(puVar8 + lVar3);
    lVar3 = (long)this->m_iPreviousFrame << 4;
    if (bVar4) {
      lVar3 = (long)this->m_iPreviousFrame * 10;
    }
    psVar2 = (short *)(puVar8 + lVar3);
    if (psVar1[4] == 0) {
      fVar10 = 0.0;
    }
    else {
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
      fVar10 = (float)(int)psVar1[4] * 0.016666668;
      fVar10 = (fVar10 - this->m_fTimeRemaining) / fVar10;
    }
    if ((uVar7 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: CVector trans1@[???]
                       Unresolved local var: CVector trans2@[???]
                       Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar9 = psVar2[6];
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar11 = psVar2[7];
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar12 = psVar1[6];
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
      sVar13 = psVar1[7];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (translation->super_RwV3d).x =
           fVar14 * ((float)(int)psVar2[5] * 0.0009765625 +
                    ((float)(int)psVar1[5] * 0.0009765625 - (float)(int)psVar2[5] * 0.0009765625) *
                    fVar10);
      (translation->super_RwV3d).y =
           fVar14 * ((float)(int)sVar9 * 0.0009765625 +
                    ((float)(int)sVar12 * 0.0009765625 - (float)(int)sVar9 * 0.0009765625) * fVar10)
      ;
      (translation->super_RwV3d).z =
           fVar14 * ((float)(int)sVar11 * 0.0009765625 +
                    ((float)(int)sVar13 * 0.0009765625 - (float)(int)sVar11 * 0.0009765625) * fVar10
                    );
      uVar7 = this->m_pSequence->m_bitsFlag;
    }
    if ((uVar7 & 1) != 0) {
                    /* Begin: lexical_block_4_4
                       Unresolved local var: QuaternionData quat1@[???]
                       Unresolved local var: QuaternionData quat2@[???]
                       Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq)
                       Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline void DecompressQuaternion(QuaternionData * q, CompressedQuat *
                       cq)
                       Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
      local_50.x = (float)(int)*psVar2 * 0.00024414063;
      local_50.y = (float)(int)psVar2[1] * 0.00024414063;
      local_50.z = (float)(int)psVar2[2] * 0.00024414063;
      local_50.w = (float)(int)psVar2[3] * 0.00024414063;
      local_60.x = (float)(int)*psVar1 * 0.00024414063;
      local_60.y = (float)(int)psVar1[1] * 0.00024414063;
      local_60.z = (float)(int)psVar1[2] * 0.00024414063;
      local_60.w = (float)(int)psVar1[3] * 0.00024414063;
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q)
                       Begin: inline void Set(CQuaternion * this, float ax, float ay, float az,
                       float aw) */
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q)
                       Begin: inline void Set(CQuaternion * this, float ax, float ay, float az,
                       float aw) */
      CQuaternion::Slerp(rotation,&local_50,&local_60,this->m_fTheta,this->m_fOOSinTheta,fVar10);
                    /* Begin: inline void Scale(CQuaternion * this, float f) */
      rotation->x = fVar14 * rotation->x;
      rotation->y = fVar14 * rotation->y;
      rotation->z = fVar14 * rotation->z;
      rotation->w = fVar14 * rotation->w;
    }
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5636d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5636f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5636f4` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5636f4` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5636f4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5636f4` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5636f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5636f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x5636f8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5636f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5636fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000595, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x5636fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5636fc` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5636fc` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5636fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x5636fc` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5636fc` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5636fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x563700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x563700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x563708` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x56370c` | **LOAD** | `(unique, 0x100005b5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x56370c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x563710` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000039a, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x563710` | **CBRANCH** | `` | `(ram, 0x563744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x563710` | **INT_AND** | `(unique, 0x1000039a, 1)` | `(unique, 0x100005b5, 2), (const, 0x1, 2)` | Bitwise AND |
| 26 | `0x563714` | **LOAD** | `(unique, 0x10000092, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x563714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x563718` | **LOAD** | `(unique, 0x10000136, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x563718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56371c` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000092, 4)` | Floating-point subtraction |
| 31 | `0x563724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4)` | Store value to memory address |
| 32 | `0x563724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x563728` | **CBRANCH** | `` | `(ram, 0x563734, 1), (unique, 0x100003b2, 1)` | Conditional branch based on boolean condition |
| 34 | `0x563728` | **FLOAT_LESSEQUAL** | `(unique, 0x100003b2, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 35 | `0x56372c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x563730` | **BRANCH** | `` | `(ram, 0x563744, 1)` | Unconditional jump to target address |
| 37 | `0x563738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x563954, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x56373c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x56373c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x563744` | **LOAD** | `(unique, 0x1000009a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x563744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x563744` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x563744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x563748` | **LOAD** | `(unique, 0x100005b7, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x563748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56374c` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000009a, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x563750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000039b, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x563750` | **INT_AND** | `(unique, 0x1000039b, 1)` | `(unique, 0x100005b7, 2), (const, 0x10, 2)` | Bitwise AND |
| 49 | `0x563754` | **CBRANCH** | `` | `(ram, 0x563758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x563754` | **COPY** | `(unique, 0x100005d9, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| 51 | `0x563754` | **COPY** | `(unique, 0x100005dd, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 52 | `0x563758` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100005d9, 4), (unique, 0x100005dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x56375c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 54 | `0x56375c` | **CBRANCH** | `` | `(ram, 0x56392c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x563760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x563760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x563764` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x563764` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x563764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x563768` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x563768` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x563768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56376c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x56376c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x563770` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x563770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x563774` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Left bit shift |
| 68 | `0x56377c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003a4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 69 | `0x56377c` | **INT_AND** | `(unique, 0x100003a4, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 70 | `0x563780` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xa, 8)` | Integer multiplication |
| 71 | `0x563784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x563784` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c9, 8), (unique, 0x100005d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x563784` | **COPY** | `(unique, 0x100005c9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 74 | `0x563784` | **COPY** | `(unique, 0x100005d1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 75 | `0x563788` | **PTRADD** | `(unique, 0x100005e1, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x563788` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 77 | `0x56378c` | **INT_LEFT** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 78 | `0x563790` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x563790` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x563798` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer multiplication |
| 81 | `0x56379c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x56379c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b9, 8), (unique, 0x100005c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56379c` | **COPY** | `(unique, 0x100005b9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 84 | `0x56379c` | **COPY** | `(unique, 0x100005c1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 85 | `0x5637a0` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5637a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 87 | `0x5637a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 88 | `0x5637a4` | **CBRANCH** | `` | `(ram, 0x563948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5637b0` | **LOAD** | `(unique, 0x1000013e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5637b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5637b4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x5637b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 93 | `0x5637bc` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x5040, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 94 | `0x5637c0` | **FLOAT_SUB** | `(unique, 0x10000142, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000013e, 4)` | Floating-point subtraction |
| 95 | `0x5637c4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(unique, 0x10000142, 4), (unique, 0x100000a2, 4)` | Floating-point division |
| 96 | `0x5637cc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x5637cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5637d0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x5637d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5637d4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x5637d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5637dc` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x5637dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5637e0` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x5637e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5637e4` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x5637e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x563804` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000003e, 4)` | P-code operation |
| 109 | `0x563804` | **INT_SEXT** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x563808` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(unique, 0x100000ee, 4)` | P-code operation |
| 111 | `0x563808` | **INT_SEXT** | `(unique, 0x100000ee, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x56380c` | **INT2FLOAT** | `(unique, 0x100001c6, 4)` | `(unique, 0x1000017e, 4)` | P-code operation |
| 113 | `0x56380c` | **INT_SEXT** | `(unique, 0x1000017e, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x563810` | **INT2FLOAT** | `(unique, 0x1000022a, 4)` | `(unique, 0x100001f6, 4)` | P-code operation |
| 115 | `0x563810` | **INT_SEXT** | `(unique, 0x100001f6, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x563814` | **INT2FLOAT** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000024a, 4)` | P-code operation |
| 117 | `0x563814` | **INT_SEXT** | `(unique, 0x1000024a, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x563818` | **INT2FLOAT** | `(unique, 0x100002d2, 4)` | `(unique, 0x1000029e, 4)` | P-code operation |
| 119 | `0x563818` | **INT_SEXT** | `(unique, 0x1000029e, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x56381c` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 121 | `0x563820` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 122 | `0x563824` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 123 | `0x563828` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000022a, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 124 | `0x563828` | **FLOAT_SUB** | `(unique, 0x1000022e, 4)` | `(unique, 0x199c00, 4), (unique, 0x100000ae, 4)` | Floating-point subtraction |
| 125 | `0x56382c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000027e, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 126 | `0x56382c` | **FLOAT_SUB** | `(unique, 0x10000282, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000014e, 4)` | Floating-point subtraction |
| 127 | `0x563830` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100002d2, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 128 | `0x563830` | **FLOAT_SUB** | `(unique, 0x100002d6, 4)` | `(unique, 0x199c00, 4), (unique, 0x100001ca, 4)` | Floating-point subtraction |
| 129 | `0x563834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000054b, 4)` | Floating-point multiplication |
| 130 | `0x563834` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x563838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000282, 4), (unique, 0x1000054b, 4)` | Floating-point multiplication |
| 132 | `0x563838` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x56383c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002d6, 4), (unique, 0x1000054b, 4)` | Floating-point multiplication |
| 134 | `0x56383c` | **FLOAT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x563840` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(register, 0x5100, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| 136 | `0x563844` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(register, 0x5100, 4), (unique, 0x10000152, 4)` | Floating-point multiplication |
| 137 | `0x563848` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(register, 0x5100, 4), (unique, 0x100001ce, 4)` | Floating-point multiplication |
| 138 | `0x56384c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8), (unique, 0x100000b6, 4)` | Store value to memory address |
| 139 | `0x56384c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000156, 4)` | Store value to memory address |
| 140 | `0x56384c` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x56384c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x56384c` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56384c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000493, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x563850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001d2, 4)` | Store value to memory address |
| 145 | `0x563850` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x563850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x563854` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x563854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x563858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x563858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x56385c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 152 | `0x56385c` | **CBRANCH** | `` | `(ram, 0x56392c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x56385c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x56385c` | **INT_AND** | `(unique, 0x1000038e, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Bitwise AND |
| 155 | `0x563860` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 156 | `0x563864` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x563864` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x563868` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x563868` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x56386c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x56386c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x563870` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 163 | `0x563874` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x563874` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x563878` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 166 | `0x563878` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x56387c` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x56387c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5638a8` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(unique, 0x10000056, 4)` | P-code operation |
| 170 | `0x5638a8` | **INT_SEXT** | `(unique, 0x10000056, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x5638ac` | **INT2FLOAT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000106, 4)` | P-code operation |
| 172 | `0x5638ac` | **INT_SEXT** | `(unique, 0x10000106, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x5638b0` | **INT2FLOAT** | `(unique, 0x100001da, 4)` | `(unique, 0x10000196, 4)` | P-code operation |
| 174 | `0x5638b0` | **INT_SEXT** | `(unique, 0x10000196, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x5638b4` | **INT2FLOAT** | `(unique, 0x10000236, 4)` | `(unique, 0x10000202, 4)` | P-code operation |
| 176 | `0x5638b4` | **INT_SEXT** | `(unique, 0x10000202, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x5638b8` | **INT2FLOAT** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000256, 4)` | P-code operation |
| 178 | `0x5638b8` | **INT_SEXT** | `(unique, 0x10000256, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x5638bc` | **INT2FLOAT** | `(unique, 0x100002de, 4)` | `(unique, 0x100002aa, 4)` | P-code operation |
| 180 | `0x5638bc` | **INT_SEXT** | `(unique, 0x100002aa, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x5638c0` | **INT2FLOAT** | `(unique, 0x1000032a, 4)` | `(unique, 0x1000030a, 4)` | P-code operation |
| 182 | `0x5638c0` | **INT_SEXT** | `(unique, 0x1000030a, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x5638c4` | **INT2FLOAT** | `(unique, 0x10000354, 4)` | `(unique, 0x10000338, 4)` | P-code operation |
| 184 | `0x5638c4` | **INT_SEXT** | `(unique, 0x10000338, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x5638c8` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 186 | `0x5638cc` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 187 | `0x5638d0` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 188 | `0x5638d4` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 189 | `0x5638d8` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000028a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 190 | `0x5638dc` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002de, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 191 | `0x5638e0` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 192 | `0x5638e4` | **FLOAT_MULT** | `(unique, 0x10000358, 4)` | `(unique, 0x10000354, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 193 | `0x5638f8` | **LOAD** | `(unique, 0x100000c6, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 194 | `0x5638f8` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 195 | `0x5638f8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5638f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5638fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x563908` | **CALL** | `` | `(ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 199 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000028e, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002e2, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000032e, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000358, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000c2, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000162, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001de, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x563908` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000023a, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x56390c` | **LOAD** | `(unique, 0x100000ca, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 208 | `0x56390c` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x56390c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x56390c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x563910` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 212 | `0x563910` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x563910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x563910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x563914` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(register, 0x5100, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| 216 | `0x563918` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(register, 0x5100, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| 217 | `0x56391c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x563920` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(register, 0x5100, 4), (unique, 0x100001e2, 4)` | Floating-point multiplication |
| 219 | `0x563924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x100000ce, 4)` | Store value to memory address |
| 220 | `0x563924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000016e, 4)` | Store value to memory address |
| 221 | `0x563924` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x563924` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x563928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 224 | `0x563928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100001e6, 4)` | Store value to memory address |
| 225 | `0x563928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x563928` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x563944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 228 | `0x563944` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 229 | `0x563948` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x56394c` | **INT_NOTEQUAL** | `(unique, 0x1000054f, 1)` | `(unique, 0x10000550, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 231 | `0x56394c` | **CBRANCH** | `` | `(ram, 0x5637cc, 1), (unique, 0x1000054f, 1)` | Conditional branch based on boolean condition |
| 232 | `0x56394c` | **INT_RIGHT** | `(unique, 0x10000552, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x56394c` | **INT_AND** | `(unique, 0x10000550, 2)` | `(unique, 0x10000552, 2), (const, 0x1, 2)` | Bitwise AND |
| 234 | `0x56394c` | **MULTIEQUAL** | `(unique, 0x1000054b, 4)` | `(unique, 0x300, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (unique, 0x10000096, 4) | ? | — | 72 | 1755 | 1683 |
| fVar14 | (unique, 0x100005d9, 4) | ? | — | 1691 | 1906 | 215 |
| fVar14 | (unique, 0x100005dd, 4) | ? | — | 1691 | 1907 | 216 |
| fVar14 | (register, 0x5100, 4) | ? | — | 146 | 1691 | 1545 |
| sVar13 | (register, 0x50c0, 2) | ? | — | 290 | 1455 | 1165 |
| fVar10 | (unique, 0x300, 4) | ? | — | 759 | 1882 | 1123 |
| fVar10 | (unique, 0x100000a2, 4) | ? | — | 238 | 248 | 10 |
| fVar10 | (unique, 0x1000054b, 4) | ? | — | 406 | 1882 | 1476 |
| fVar10 | (register, 0x5040, 4) | ? | — | 248 | 1882 | 1634 |
| sVar9 | (register, 0x5020, 2) | ? | — | 265 | 1126 | 861 |
| this | (register, 0x4000, 8) | ? | — | 773 | 1872 | 1099 |
| sVar12 | (register, 0x50a0, 2) | ? | — | 284 | 1391 | 1107 |
| sVar11 | (register, 0x5060, 2) | ? | — | 271 | 1250 | 979 |
| local_60 | (unique, 0x1000028e, 4) | ? | — | 614 | 1757 | 1143 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1757 | 1757 | 0 |
| local_50 | (unique, 0x100000c2, 4) | ? | — | 594 | 1773 | 1179 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1773 | 1773 | 0 |
| rotation | (register, 0x4010, 8) | ? | — | 672 | 1900 | 1228 |
| translation | (register, 0x4008, 8) | ? | — | 1834 | 1893 | 59 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 912 | 1844 | 932 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 46 | 1839 | 1793 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 775 | 912 | 137 |
| bVar5 | (register, 0x4000, 1) | ? | — | 773 | 1819 | 1046 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 891 | 1819 | 928 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 1819 | 1821 | 2 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 1819 | 1820 | 1 |
| partialScale | (register, 0x5000, 4) | ? | — | 107 | 107 | 0 |
| puVar8 | (register, 0x4060, 8) | ? | — | 160 | 211 | 51 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 157 | 1829 | 1672 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 436 | 1829 | 1393 |
| uVar7 | (register, 0x4050, 2) | ? | — | 1829 | 1830 | 1 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 444 | 1909 | 1465 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 468 | 1908 | 1440 |
| bVar4 | (register, 0x108, 1) | ? | — | 172 | 205 | 33 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 186 | 825 | 639 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 211 | 823 | 612 |
| lVar3 | (unique, 0x100005b9, 8) | ? | — | 823 | 1902 | 1079 |
| lVar3 | (unique, 0x100005c1, 8) | ? | — | 823 | 1903 | 1080 |
| lVar3 | (unique, 0x100005c9, 8) | ? | — | 825 | 1904 | 1079 |
| lVar3 | (unique, 0x100005d1, 8) | ? | — | 825 | 1905 | 1080 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |
| rotation | CQuaternion * | 1 |
| translation | CVector * | 1 |
| partialScale | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5100, 4) | 0x563758 | FLOAT_LESS@0x56375c, FLOAT_MULT@0x563840, FLOAT_MULT@0x563844, FLOAT_MULT@0x563848, FLO... |
| fVar10 | (unique, 0x1000054b, 4) | 0x56394c | FLOAT_MULT@0x563834, FLOAT_MULT@0x563838, FLOAT_MULT@0x56383c, CALL@0x563908 |
| pCVar6 | (register, 0x4040, 8) | 0x563744 | PTRSUB@0x563744, PTRSUB@0x563748 |
| bVar5 | (register, 0x40a8, 1) | 0x563744 | COPY@0x563944 |
| uVar7 | (register, 0x4050, 2) | 0x56385c | INT_AND@0x56385c |
| lVar3 | (unique, 0x3b500, 8) | 0x563784 | PTRADD@0x563788 |
| lVar3 | (unique, 0x3b500, 8) | 0x56379c | PTRADD@0x5637a0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 135

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5636d0 | — |
| block_1 | BlockNode | B1 | 0x563714 | — |
| block_2 | BlockNode | B2 | 0x563734 | — |
| block_3 | BlockNode | B3 | 0x56372c | — |
| block_4 | BlockNode | B4 | 0x563744 | — |
| block_5 | BlockNode | B5 | 0x563754 | — |
| block_6 | BlockNode | B6 | 0x563758 | — |
| block_7 | BlockNode | B7 | 0x563760 | — |
| block_8 | BlockNode | B8 | 0x563784 | — |
| block_9 | BlockNode | B9 | 0x563784 | — |
| block_10 | BlockNode | B10 | 0x56379c | — |
| block_11 | BlockNode | B11 | 0x56379c | — |
| block_12 | BlockNode | B12 | 0x563948 | — |
| block_13 | BlockNode | B13 | 0x5637a8 | — |
| block_14 | BlockNode | B14 | 0x56394c | — |
| block_15 | BlockNode | B15 | 0x5637cc | — |
| block_16 | BlockNode | B16 | 0x56385c | — |
| block_17 | BlockNode | B17 | 0x563860 | — |
| block_18 | BlockNode | B18 | 0x56392c | — |
| stmt_0 | StmtNode | assignment | 0x5636d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5636f4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5636f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000575, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5636f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000575, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5636f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000585, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5636f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000585, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5636f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5636f8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5636f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5636f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5636fc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000595, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5636fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5636fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000595, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5636fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5636fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5636fc | 15 |
| expr_31 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5636fc | 16 |
| expr_33 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5636fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x563700 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x563700 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x563708 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x56370c | 21 |
| expr_43 | ExprNode | (unique, 0x100005b5, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56370c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x563710 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000039a, 1), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x563710 | 24 |
| expr_49 | ExprNode | None (ram, 0x563744, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x563710 | 25 |
| expr_51 | ExprNode | (unique, 0x1000039a, 1) (unique, 0x100005b5, 2), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | load | 0x563714 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x563714 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x563718 | 28 |
| expr_57 | ExprNode | (unique, 0x10000136, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x563718 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56371c | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 4) (unique, 0x10000136, 4), (unique, 0x10000092, 4) | — | — |
| stmt_62 | StmtNode | store | 0x563724 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x563724 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x563728 | 33 |
| expr_67 | ExprNode | None (ram, 0x563734, 1), (unique, 0x100003b2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x563728 | 34 |
| expr_69 | ExprNode | (unique, 0x100003b2, 1) (unique, 0x10000096, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56372c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x563730 | 36 |
| expr_73 | ExprNode | None (ram, 0x563744, 1) | — | — |
| stmt_74 | StmtNode | call | 0x563738 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x563954, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x56373c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56373c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x563744 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009a, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x563744 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x563744 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x563744 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x563748 | 44 |
| expr_89 | ExprNode | (unique, 0x100005b7, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x563748 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56374c | 46 |
| expr_93 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x1000009a, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x563750 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x1000039b, 1), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x563750 | 48 |
| expr_97 | ExprNode | (unique, 0x1000039b, 1) (unique, 0x100005b7, 2), (const, 0x10, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x563754 | 49 |
| expr_99 | ExprNode | None (ram, 0x563758, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x563754 | 50 |
| expr_101 | ExprNode | (unique, 0x100005d9, 4) (unique, 0x1000009a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x563754 | 51 |
| expr_103 | ExprNode | (unique, 0x100005dd, 4) (unique, 0x1000013a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x563758 | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (unique, 0x100005d9, 4), (unique, 0x100005dd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56375c | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x56375c | 54 |
| expr_109 | ExprNode | None (ram, 0x56392c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x563760 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x563760 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x563764 | 57 |
| expr_115 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x563764 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x563764 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x563768 | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x563768 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x563768 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_126 | StmtNode | load | 0x56376c | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56376c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x563770 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x563770 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x563774 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56377c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x100003a4, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x56377c | 69 |
| expr_139 | ExprNode | (unique, 0x100003a4, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x563780 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xa, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x563784 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x563784 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c9, 8), (unique, 0x100005d1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x563784 | 73 |
| expr_147 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x563784 | 74 |
| expr_149 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4058, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x563788 | 75 |
| expr_151 | ExprNode | (unique, 0x100005e1, 8) (register, 0x4060, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x563788 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56378c | 77 |
| expr_155 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x563790 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x563790 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x563798 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x56379c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x56379c | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b9, 8), (unique, 0x100005c1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56379c | 83 |
| expr_167 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4068, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56379c | 84 |
| expr_169 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5637a0 | 85 |
| expr_171 | ExprNode | (unique, 0x100005e9, 8) (register, 0x4060, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x5637a0 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5637a4 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x5637a4 | 88 |
| expr_177 | ExprNode | None (ram, 0x563948, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5637b0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013e, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5637b0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5637b4 | 91 |
| expr_183 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5637b8 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5637bc | 93 |
| expr_187 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5040, 4), (const, 0x3c888889, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5637c0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000142, 4) (unique, 0x100000a2, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5637c4 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x10000142, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_192 | StmtNode | load | 0x5637cc | 96 |
| expr_193 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5637cc | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5637d0 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5637d0 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5637d4 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5637d4 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5637dc | 102 |
| expr_205 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5637dc | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5637e0 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5637e0 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5637e4 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5637e4 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x563804 | 108 |
| expr_217 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x563804 | 109 |
| expr_219 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x563808 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x100000ee, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x563808 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5020, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x56380c | 112 |
| expr_225 | ExprNode | (unique, 0x100001c6, 4) (unique, 0x1000017e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x56380c | 113 |
| expr_227 | ExprNode | (unique, 0x1000017e, 4) (register, 0x5060, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x563810 | 114 |
| expr_229 | ExprNode | (unique, 0x1000022a, 4) (unique, 0x100001f6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x563810 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f6, 4) (register, 0x5080, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x563814 | 116 |
| expr_233 | ExprNode | (unique, 0x1000027e, 4) (unique, 0x1000024a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x563814 | 117 |
| expr_235 | ExprNode | (unique, 0x1000024a, 4) (register, 0x50a0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x563818 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d2, 4) (unique, 0x1000029e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x563818 | 119 |
| expr_239 | ExprNode | (unique, 0x1000029e, 4) (register, 0x50c0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x56381c | 120 |
| expr_241 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x100000aa, 4), (const, 0x3a800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x563820 | 121 |
| expr_243 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x1000014a, 4), (const, 0x3a800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x563824 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ca, 4) (unique, 0x100001c6, 4), (const, 0x3a800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x563828 | 123 |
| expr_247 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000022a, 4), (const, 0x3a800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x563828 | 124 |
| expr_249 | ExprNode | (unique, 0x1000022e, 4) (unique, 0x199c00, 4), (unique, 0x100000ae, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56382c | 125 |
| expr_251 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000027e, 4), (const, 0x3a800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56382c | 126 |
| expr_253 | ExprNode | (unique, 0x10000282, 4) (unique, 0x199c00, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x563830 | 127 |
| expr_255 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100002d2, 4), (const, 0x3a800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x563830 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d6, 4) (unique, 0x199c00, 4), (unique, 0x100001ca, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x563834 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000022e, 4), (unique, 0x1000054b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x563834 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x100000ae, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x563838 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000282, 4), (unique, 0x1000054b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x563838 | 132 |
| expr_265 | ExprNode | (unique, 0x10000152, 4) (unique, 0x1000014e, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56383c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002d6, 4), (unique, 0x1000054b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56383c | 134 |
| expr_269 | ExprNode | (unique, 0x100001ce, 4) (unique, 0x100001ca, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x563840 | 135 |
| expr_271 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5100, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x563844 | 136 |
| expr_273 | ExprNode | (unique, 0x10000156, 4) (register, 0x5100, 4), (unique, 0x10000152, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x563848 | 137 |
| expr_275 | ExprNode | (unique, 0x100001d2, 4) (register, 0x5100, 4), (unique, 0x100001ce, 4) | — | — |
| stmt_276 | StmtNode | store | 0x56384c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055c, 8), (unique, 0x100000b6, 4) | — | — |
| stmt_278 | StmtNode | store | 0x56384c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000156, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x56384c | 140 |
| expr_281 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x56384c | 141 |
| expr_283 | ExprNode | (unique, 0x10000493, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56384c | 142 |
| expr_285 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56384c | 143 |
| expr_287 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000493, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x563850 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001d2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x563850 | 145 |
| expr_291 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x563850 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a3, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x563854 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x563854 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | load | 0x563858 | 149 |
| expr_299 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x563858 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56385c | 151 |
| expr_303 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000038e, 2), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x56385c | 152 |
| expr_305 | ExprNode | None (ram, 0x56392c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x56385c | 153 |
| expr_307 | ExprNode | (register, 0x4050, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x56385c | 154 |
| expr_309 | ExprNode | (unique, 0x1000038e, 2) (register, 0x4050, 2), (const, 0x1, 2) | — | — |
| stmt_310 | StmtNode | load | 0x563860 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | load | 0x563864 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x563864 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | load | 0x563868 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x563868 | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_320 | StmtNode | load | 0x56386c | 160 |
| expr_321 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x56386c | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | load | 0x563870 | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | load | 0x563874 | 163 |
| expr_327 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x563874 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | load | 0x563878 | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x563878 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | load | 0x56387c | 167 |
| expr_335 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x56387c | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5638a8 | 169 |
| expr_339 | ExprNode | (unique, 0x100000be, 4) (unique, 0x10000056, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5638a8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000056, 4) (register, 0x5000, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5638ac | 171 |
| expr_343 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x10000106, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5638ac | 172 |
| expr_345 | ExprNode | (unique, 0x10000106, 4) (register, 0x5020, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x5638b0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001da, 4) (unique, 0x10000196, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5638b0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000196, 4) (register, 0x5060, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x5638b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000236, 4) (unique, 0x10000202, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5638b4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000202, 4) (register, 0x5080, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x5638b8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x10000256, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5638b8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000256, 4) (register, 0x50a0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x5638bc | 179 |
| expr_359 | ExprNode | (unique, 0x100002de, 4) (unique, 0x100002aa, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5638bc | 180 |
| expr_361 | ExprNode | (unique, 0x100002aa, 4) (register, 0x50c0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x5638c0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000032a, 4) (unique, 0x1000030a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5638c0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000030a, 4) (register, 0x50e0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5638c4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000354, 4) (unique, 0x10000338, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5638c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000338, 4) (register, 0x5200, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5638c8 | 185 |
| expr_371 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x100000be, 4), (const, 0x39800000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5638cc | 186 |
| expr_373 | ExprNode | (unique, 0x10000162, 4) (unique, 0x1000015e, 4), (const, 0x39800000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5638d0 | 187 |
| expr_375 | ExprNode | (unique, 0x100001de, 4) (unique, 0x100001da, 4), (const, 0x39800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5638d4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000023a, 4) (unique, 0x10000236, 4), (const, 0x39800000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5638d8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000028e, 4) (unique, 0x1000028a, 4), (const, 0x39800000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5638dc | 190 |
| expr_381 | ExprNode | (unique, 0x100002e2, 4) (unique, 0x100002de, 4), (const, 0x39800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5638e0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000032e, 4) (unique, 0x1000032a, 4), (const, 0x39800000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5638e4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000358, 4) (unique, 0x10000354, 4), (const, 0x39800000, 4) | — | — |
| stmt_386 | StmtNode | load | 0x5638f8 | 193 |
| expr_387 | ExprNode | (unique, 0x100000c6, 4) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5638f8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000166, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5638f8 | 195 |
| expr_391 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5638f8 | 196 |
| expr_393 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5638fc | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_396 | StmtNode | call | 0x563908 | 198 |
| expr_397 | ExprNode | None (ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_398 | StmtNode | assignment | 0x563908 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000028e, 4), (const, 0x2a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x563908 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100002e2, 4), (const, 0x2a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x563908 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000032e, 4), (const, 0x2a0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x563908 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000358, 4), (const, 0x2a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x563908 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000c2, 4), (const, 0x2a0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x563908 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000162, 4), (const, 0x2a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x563908 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001de, 4), (const, 0x2a0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x563908 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000023a, 4), (const, 0x2a0, 4) | — | — |
| stmt_414 | StmtNode | load | 0x56390c | 207 |
| expr_415 | ExprNode | (unique, 0x100000ca, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_416 | StmtNode | load | 0x56390c | 208 |
| expr_417 | ExprNode | (unique, 0x1000016a, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56390c | 209 |
| expr_419 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x56390c | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x563910 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_424 | StmtNode | load | 0x563910 | 212 |
| expr_425 | ExprNode | (unique, 0x100001e2, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x563910 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x563910 | 214 |
| expr_429 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x563914 | 215 |
| expr_431 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5100, 4), (unique, 0x100000ca, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x563918 | 216 |
| expr_433 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5100, 4), (unique, 0x1000016a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x56391c | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x563920 | 218 |
| expr_437 | ExprNode | (unique, 0x100001e6, 4) (register, 0x5100, 4), (unique, 0x100001e2, 4) | — | — |
| stmt_438 | StmtNode | store | 0x563924 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x100000ce, 4) | — | — |
| stmt_440 | StmtNode | store | 0x563924 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000016e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x563924 | 221 |
| expr_443 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x563924 | 222 |
| expr_445 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | store | 0x563928 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | store | 0x563928 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100001e6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x563928 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x563928 | 226 |
| expr_453 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_454 | StmtNode | return | 0x563944 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x563944 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x563948 | 229 |
| expr_459 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x56394c | 230 |
| expr_461 | ExprNode | (unique, 0x1000054f, 1) (unique, 0x10000550, 2), (const, 0x0, 2) | — | — |
| stmt_462 | StmtNode | branch | 0x56394c | 231 |
| expr_463 | ExprNode | None (ram, 0x5637cc, 1), (unique, 0x1000054f, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x56394c | 232 |
| expr_465 | ExprNode | (unique, 0x10000552, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x56394c | 233 |
| expr_467 | ExprNode | (unique, 0x10000550, 2) (unique, 0x10000552, 2), (const, 0x1, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x56394c | 234 |
| expr_469 | ExprNode | (unique, 0x1000054b, 4) (unique, 0x300, 4), (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5636d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5636f4 | *((unique, 0x1000057d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x0, 4) | exact |
| 2 | 0x5636f4 | (unique, 0x10000575, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5636f4 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000575, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5636f4 | (unique, 0x10000585, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5636f4 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x4, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5636f4 | *((unique, 0x1000058d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x0, 4) | exact |
| 7 | 0x5636f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x5636f8 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5636f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5636fc | *((unique, 0x10000595, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000595, 8), (const, 0x0, 4) | exact |
| 11 | 0x5636fc | *((unique, 0x100005a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 4) | exact |
| 12 | 0x5636fc | (unique, 0x10000595, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5636fc | (unique, 0x1000059d, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000059d, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5636fc | *((unique, 0x1000059d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 4) | exact |
| 15 | 0x5636fc | (unique, 0x100005a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100005a5, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5636fc | (unique, 0x100005ad, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x100005ad, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5636fc | *((unique, 0x100005ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 4) | exact |
| 18 | 0x563700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x563700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x563708 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x56370c | (unique, 0x100005b5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005b5, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x56370c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 23 | 0x563710 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000039a, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000039a, 1), (const, 0x0, 2) | inferred |
| 24 | 0x563710 | if ((unique, 0x30c00, 1)) goto (ram, 0x563744, 1) |  | (ram, 0x563744, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x563710 | (unique, 0x1000039a, 1) = int_and((unique, 0x100005b5, 2), (const, 0x1, 2)) | (unique, 0x1000039a, 1) | (unique, 0x100005b5, 2), (const, 0x1, 2) | inferred |
| 26 | 0x563714 | (unique, 0x10000092, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x563714 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 28 | 0x563718 | (unique, 0x10000136, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000136, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x563718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x56371c | (unique, 0x10000096, 4) = float_sub((unique, 0x10000136, 4), (unique, 0x10000092, 4)) | (unique, 0x10000096, 4) | (unique, 0x10000136, 4), (unique, 0x10000092, 4) | inferred |
| 31 | 0x563724 | *((unique, 0xc000, 8)) = (unique, 0x10000096, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4) | exact |
| 32 | 0x563724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x563728 | if ((unique, 0x100003b2, 1)) goto (ram, 0x563734, 1) |  | (ram, 0x563734, 1), (unique, 0x100003b2, 1) | inferred |
| 34 | 0x563728 | (unique, 0x100003b2, 1) = float_lessequal((unique, 0x10000096, 4), (const, 0x0, 4)) | (unique, 0x100003b2, 1) | (unique, 0x10000096, 4), (const, 0x0, 4) | inferred |
| 35 | 0x56372c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x563730 | branch((ram, 0x563744, 1)) |  | (ram, 0x563744, 1) | inferred |
| 37 | 0x563738 | (register, 0x4000, 1) = (ram, 0x563954, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x563954, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x56373c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x56373c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x563744 | (unique, 0x1000009a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x563744 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x563744 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x563744 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 44 | 0x563748 | (unique, 0x100005b7, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005b7, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x563748 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 46 | 0x56374c | (unique, 0x1000013a, 4) = float_mult((unique, 0x1000009a, 4), (register, 0x5000, 4)) | (unique, 0x1000013a, 4) | (unique, 0x1000009a, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x563750 | (register, 0x108, 1) = int_equal((unique, 0x1000039b, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000039b, 1), (const, 0x0, 2) | inferred |
| 48 | 0x563750 | (unique, 0x1000039b, 1) = int_and((unique, 0x100005b7, 2), (const, 0x10, 2)) | (unique, 0x1000039b, 1) | (unique, 0x100005b7, 2), (const, 0x10, 2) | inferred |
| 49 | 0x563754 | if ((register, 0x108, 1)) goto (ram, 0x563758, 1) |  | (ram, 0x563758, 1), (register, 0x108, 1) | inferred |
| 50 | 0x563754 | (unique, 0x100005d9, 4) = copy((unique, 0x1000009a, 4)) | (unique, 0x100005d9, 4) | (unique, 0x1000009a, 4) | inferred |
| 51 | 0x563754 | (unique, 0x100005dd, 4) = copy((unique, 0x1000013a, 4)) | (unique, 0x100005dd, 4) | (unique, 0x1000013a, 4) | inferred |
| 52 | 0x563758 | (register, 0x5100, 4) = phi((unique, 0x100005d9, 4), (unique, 0x100005dd, 4)) | (register, 0x5100, 4) | (unique, 0x100005d9, 4), (unique, 0x100005dd, 4) | inferred |
| 53 | 0x56375c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x56375c | if ((unique, 0x2b00, 1)) goto (ram, 0x56392c, 1) |  | (ram, 0x56392c, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x563760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x563760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x563764 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x563764 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 59 | 0x563764 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x563768 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x563768 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x563768 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 63 | 0x56376c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x56376c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x563770 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x563770 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 67 | 0x563774 | (register, 0x4040, 8) = int_left((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 68 | 0x56377c | (register, 0x108, 1) = int_equal((unique, 0x100003a4, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100003a4, 2), (const, 0x0, 2) | inferred |
| 69 | 0x56377c | (unique, 0x100003a4, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100003a4, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 70 | 0x563780 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xa, 8) | inferred |
| 71 | 0x563784 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x563784 | (unique, 0x3b500, 8) = phi((unique, 0x100005c9, 8), (unique, 0x100005d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c9, 8), (unique, 0x100005d1, 8) | inferred |
| 73 | 0x563784 | (unique, 0x100005c9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005c9, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x563784 | (unique, 0x100005d1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100005d1, 8) | (register, 0x4058, 8) | inferred |
| 75 | 0x563788 | (unique, 0x100005e1, 8) = ptradd((register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x100005e1, 8) | (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 76 | 0x563788 | (unique, 0x24100, 8) = cast((unique, 0x100005e1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005e1, 8) | inferred |
| 77 | 0x56378c | (register, 0x4068, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 78 | 0x563790 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x563790 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 80 | 0x563798 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 81 | 0x56379c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x56379c | (unique, 0x3b500, 8) = phi((unique, 0x100005b9, 8), (unique, 0x100005c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b9, 8), (unique, 0x100005c1, 8) | inferred |
| 83 | 0x56379c | (unique, 0x100005b9, 8) = copy((register, 0x4068, 8)) | (unique, 0x100005b9, 8) | (register, 0x4068, 8) | inferred |
| 84 | 0x56379c | (unique, 0x100005c1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005c1, 8) | (register, 0x4048, 8) | inferred |
| 85 | 0x5637a0 | (unique, 0x100005e9, 8) = ptradd((register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x100005e9, 8) | (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5637a0 | (unique, 0x24100, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x24100, 8) | (unique, 0x100005e9, 8) | inferred |
| 87 | 0x5637a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 88 | 0x5637a4 | if ((unique, 0x31500, 1)) goto (ram, 0x563948, 1) |  | (ram, 0x563948, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x5637b0 | (unique, 0x1000013e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5637b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 91 | 0x5637b4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x5637b8 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 93 | 0x5637bc | (unique, 0x100000a2, 4) = float_mult((register, 0x5040, 4), (const, 0x3c888889, 4)) | (unique, 0x100000a2, 4) | (register, 0x5040, 4), (const, 0x3c888889, 4) | inferred |
| 94 | 0x5637c0 | (unique, 0x10000142, 4) = float_sub((unique, 0x100000a2, 4), (unique, 0x1000013e, 4)) | (unique, 0x10000142, 4) | (unique, 0x100000a2, 4), (unique, 0x1000013e, 4) | inferred |
| 95 | 0x5637c4 | (register, 0x5040, 4) = float_div((unique, 0x10000142, 4), (unique, 0x100000a2, 4)) | (register, 0x5040, 4) | (unique, 0x10000142, 4), (unique, 0x100000a2, 4) | inferred |
| 96 | 0x5637cc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x5637cc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 98 | 0x5637d0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x5637d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 100 | 0x5637d4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x5637d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 102 | 0x5637dc | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x5637dc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 104 | 0x5637e0 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x5637e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 106 | 0x5637e4 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x5637e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 108 | 0x563804 | (unique, 0x100000aa, 4) = int2float((unique, 0x1000003e, 4)) | (unique, 0x100000aa, 4) | (unique, 0x1000003e, 4) | inferred |
| 109 | 0x563804 | (unique, 0x1000003e, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000003e, 4) | (register, 0x5000, 2) | inferred |
| 110 | 0x563808 | (unique, 0x1000014a, 4) = int2float((unique, 0x100000ee, 4)) | (unique, 0x1000014a, 4) | (unique, 0x100000ee, 4) | inferred |
| 111 | 0x563808 | (unique, 0x100000ee, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000ee, 4) | (register, 0x5020, 2) | inferred |
| 112 | 0x56380c | (unique, 0x100001c6, 4) = int2float((unique, 0x1000017e, 4)) | (unique, 0x100001c6, 4) | (unique, 0x1000017e, 4) | inferred |
| 113 | 0x56380c | (unique, 0x1000017e, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000017e, 4) | (register, 0x5060, 2) | inferred |
| 114 | 0x563810 | (unique, 0x1000022a, 4) = int2float((unique, 0x100001f6, 4)) | (unique, 0x1000022a, 4) | (unique, 0x100001f6, 4) | inferred |
| 115 | 0x563810 | (unique, 0x100001f6, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100001f6, 4) | (register, 0x5080, 2) | inferred |
| 116 | 0x563814 | (unique, 0x1000027e, 4) = int2float((unique, 0x1000024a, 4)) | (unique, 0x1000027e, 4) | (unique, 0x1000024a, 4) | inferred |
| 117 | 0x563814 | (unique, 0x1000024a, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x1000024a, 4) | (register, 0x50a0, 2) | inferred |
| 118 | 0x563818 | (unique, 0x100002d2, 4) = int2float((unique, 0x1000029e, 4)) | (unique, 0x100002d2, 4) | (unique, 0x1000029e, 4) | inferred |
| 119 | 0x563818 | (unique, 0x1000029e, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000029e, 4) | (register, 0x50c0, 2) | inferred |
| 120 | 0x56381c | (unique, 0x100000ae, 4) = float_mult((unique, 0x100000aa, 4), (const, 0x3a800000, 4)) | (unique, 0x100000ae, 4) | (unique, 0x100000aa, 4), (const, 0x3a800000, 4) | inferred |
| 121 | 0x563820 | (unique, 0x1000014e, 4) = float_mult((unique, 0x1000014a, 4), (const, 0x3a800000, 4)) | (unique, 0x1000014e, 4) | (unique, 0x1000014a, 4), (const, 0x3a800000, 4) | inferred |
| 122 | 0x563824 | (unique, 0x100001ca, 4) = float_mult((unique, 0x100001c6, 4), (const, 0x3a800000, 4)) | (unique, 0x100001ca, 4) | (unique, 0x100001c6, 4), (const, 0x3a800000, 4) | inferred |
| 123 | 0x563828 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000022a, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000022a, 4), (const, 0x3a800000, 4) | inferred |
| 124 | 0x563828 | (unique, 0x1000022e, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100000ae, 4)) | (unique, 0x1000022e, 4) | (unique, 0x199c00, 4), (unique, 0x100000ae, 4) | inferred |
| 125 | 0x56382c | (unique, 0x199c00, 4) = float_mult((unique, 0x1000027e, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000027e, 4), (const, 0x3a800000, 4) | inferred |
| 126 | 0x56382c | (unique, 0x10000282, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000014e, 4)) | (unique, 0x10000282, 4) | (unique, 0x199c00, 4), (unique, 0x1000014e, 4) | inferred |
| 127 | 0x563830 | (unique, 0x199c00, 4) = float_mult((unique, 0x100002d2, 4), (const, 0x3a800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100002d2, 4), (const, 0x3a800000, 4) | inferred |
| 128 | 0x563830 | (unique, 0x100002d6, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100001ca, 4)) | (unique, 0x100002d6, 4) | (unique, 0x199c00, 4), (unique, 0x100001ca, 4) | inferred |
| 129 | 0x563834 | (unique, 0x176400, 4) = float_mult((unique, 0x1000022e, 4), (unique, 0x1000054b, 4)) | (unique, 0x176400, 4) | (unique, 0x1000022e, 4), (unique, 0x1000054b, 4) | inferred |
| 130 | 0x563834 | (unique, 0x100000b2, 4) = float_add((unique, 0x100000ae, 4), (unique, 0x176400, 4)) | (unique, 0x100000b2, 4) | (unique, 0x100000ae, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x563838 | (unique, 0x176400, 4) = float_mult((unique, 0x10000282, 4), (unique, 0x1000054b, 4)) | (unique, 0x176400, 4) | (unique, 0x10000282, 4), (unique, 0x1000054b, 4) | inferred |
| 132 | 0x563838 | (unique, 0x10000152, 4) = float_add((unique, 0x1000014e, 4), (unique, 0x176400, 4)) | (unique, 0x10000152, 4) | (unique, 0x1000014e, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x56383c | (unique, 0x176400, 4) = float_mult((unique, 0x100002d6, 4), (unique, 0x1000054b, 4)) | (unique, 0x176400, 4) | (unique, 0x100002d6, 4), (unique, 0x1000054b, 4) | inferred |
| 134 | 0x56383c | (unique, 0x100001ce, 4) = float_add((unique, 0x100001ca, 4), (unique, 0x176400, 4)) | (unique, 0x100001ce, 4) | (unique, 0x100001ca, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x563840 | (unique, 0x100000b6, 4) = float_mult((register, 0x5100, 4), (unique, 0x100000b2, 4)) | (unique, 0x100000b6, 4) | (register, 0x5100, 4), (unique, 0x100000b2, 4) | inferred |
| 136 | 0x563844 | (unique, 0x10000156, 4) = float_mult((register, 0x5100, 4), (unique, 0x10000152, 4)) | (unique, 0x10000156, 4) | (register, 0x5100, 4), (unique, 0x10000152, 4) | inferred |
| 137 | 0x563848 | (unique, 0x100001d2, 4) = float_mult((register, 0x5100, 4), (unique, 0x100001ce, 4)) | (unique, 0x100001d2, 4) | (register, 0x5100, 4), (unique, 0x100001ce, 4) | inferred |
| 138 | 0x56384c | *((unique, 0x1000055c, 8)) = (unique, 0x100000b6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055c, 8), (unique, 0x100000b6, 4) | exact |
| 139 | 0x56384c | *((unique, 0x282500, 8)) = (unique, 0x10000156, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000156, 4) | exact |
| 140 | 0x56384c | (unique, 0x1000048b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x56384c | (unique, 0x10000493, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x56384c | (unique, 0x1000055c, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x56384c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000493, 8), (const, 0x4, 8) | inferred |
| 144 | 0x563850 | *((unique, 0xc000, 8)) = (unique, 0x100001d2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001d2, 4) | exact |
| 145 | 0x563850 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x563850 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 147 | 0x563854 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x563854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 149 | 0x563858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x563858 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 151 | 0x56385c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000038e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000038e, 2), (const, 0x0, 2) | inferred |
| 152 | 0x56385c | if ((unique, 0x30c00, 1)) goto (ram, 0x56392c, 1) |  | (ram, 0x56392c, 1), (unique, 0x30c00, 1) | inferred |
| 153 | 0x56385c | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 154 | 0x56385c | (unique, 0x1000038e, 2) = int_and((register, 0x4050, 2), (const, 0x1, 2)) | (unique, 0x1000038e, 2) | (register, 0x4050, 2), (const, 0x1, 2) | inferred |
| 155 | 0x563860 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 156 | 0x563864 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x563864 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 158 | 0x563868 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x563868 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 160 | 0x56386c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x56386c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 162 | 0x563870 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 163 | 0x563874 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x563874 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 165 | 0x563878 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 166 | 0x563878 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 167 | 0x56387c | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x56387c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 169 | 0x5638a8 | (unique, 0x100000be, 4) = int2float((unique, 0x10000056, 4)) | (unique, 0x100000be, 4) | (unique, 0x10000056, 4) | inferred |
| 170 | 0x5638a8 | (unique, 0x10000056, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000056, 4) | (register, 0x5000, 2) | inferred |
| 171 | 0x5638ac | (unique, 0x1000015e, 4) = int2float((unique, 0x10000106, 4)) | (unique, 0x1000015e, 4) | (unique, 0x10000106, 4) | inferred |
| 172 | 0x5638ac | (unique, 0x10000106, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000106, 4) | (register, 0x5020, 2) | inferred |
| 173 | 0x5638b0 | (unique, 0x100001da, 4) = int2float((unique, 0x10000196, 4)) | (unique, 0x100001da, 4) | (unique, 0x10000196, 4) | inferred |
| 174 | 0x5638b0 | (unique, 0x10000196, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000196, 4) | (register, 0x5060, 2) | inferred |
| 175 | 0x5638b4 | (unique, 0x10000236, 4) = int2float((unique, 0x10000202, 4)) | (unique, 0x10000236, 4) | (unique, 0x10000202, 4) | inferred |
| 176 | 0x5638b4 | (unique, 0x10000202, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000202, 4) | (register, 0x5080, 2) | inferred |
| 177 | 0x5638b8 | (unique, 0x1000028a, 4) = int2float((unique, 0x10000256, 4)) | (unique, 0x1000028a, 4) | (unique, 0x10000256, 4) | inferred |
| 178 | 0x5638b8 | (unique, 0x10000256, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000256, 4) | (register, 0x50a0, 2) | inferred |
| 179 | 0x5638bc | (unique, 0x100002de, 4) = int2float((unique, 0x100002aa, 4)) | (unique, 0x100002de, 4) | (unique, 0x100002aa, 4) | inferred |
| 180 | 0x5638bc | (unique, 0x100002aa, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x100002aa, 4) | (register, 0x50c0, 2) | inferred |
| 181 | 0x5638c0 | (unique, 0x1000032a, 4) = int2float((unique, 0x1000030a, 4)) | (unique, 0x1000032a, 4) | (unique, 0x1000030a, 4) | inferred |
| 182 | 0x5638c0 | (unique, 0x1000030a, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000030a, 4) | (register, 0x50e0, 2) | inferred |
| 183 | 0x5638c4 | (unique, 0x10000354, 4) = int2float((unique, 0x10000338, 4)) | (unique, 0x10000354, 4) | (unique, 0x10000338, 4) | inferred |
| 184 | 0x5638c4 | (unique, 0x10000338, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x10000338, 4) | (register, 0x5200, 2) | inferred |
| 185 | 0x5638c8 | (unique, 0x100000c2, 4) = float_mult((unique, 0x100000be, 4), (const, 0x39800000, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000be, 4), (const, 0x39800000, 4) | inferred |
| 186 | 0x5638cc | (unique, 0x10000162, 4) = float_mult((unique, 0x1000015e, 4), (const, 0x39800000, 4)) | (unique, 0x10000162, 4) | (unique, 0x1000015e, 4), (const, 0x39800000, 4) | inferred |
| 187 | 0x5638d0 | (unique, 0x100001de, 4) = float_mult((unique, 0x100001da, 4), (const, 0x39800000, 4)) | (unique, 0x100001de, 4) | (unique, 0x100001da, 4), (const, 0x39800000, 4) | inferred |
| 188 | 0x5638d4 | (unique, 0x1000023a, 4) = float_mult((unique, 0x10000236, 4), (const, 0x39800000, 4)) | (unique, 0x1000023a, 4) | (unique, 0x10000236, 4), (const, 0x39800000, 4) | inferred |
| 189 | 0x5638d8 | (unique, 0x1000028e, 4) = float_mult((unique, 0x1000028a, 4), (const, 0x39800000, 4)) | (unique, 0x1000028e, 4) | (unique, 0x1000028a, 4), (const, 0x39800000, 4) | inferred |
| 190 | 0x5638dc | (unique, 0x100002e2, 4) = float_mult((unique, 0x100002de, 4), (const, 0x39800000, 4)) | (unique, 0x100002e2, 4) | (unique, 0x100002de, 4), (const, 0x39800000, 4) | inferred |
| 191 | 0x5638e0 | (unique, 0x1000032e, 4) = float_mult((unique, 0x1000032a, 4), (const, 0x39800000, 4)) | (unique, 0x1000032e, 4) | (unique, 0x1000032a, 4), (const, 0x39800000, 4) | inferred |
| 192 | 0x5638e4 | (unique, 0x10000358, 4) = float_mult((unique, 0x10000354, 4), (const, 0x39800000, 4)) | (unique, 0x10000358, 4) | (unique, 0x10000354, 4), (const, 0x39800000, 4) | inferred |
| 193 | 0x5638f8 | (unique, 0x100000c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 194 | 0x5638f8 | (unique, 0x10000166, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 195 | 0x5638f8 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5638f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5638fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 198 | 0x563908 | (ram, 0x323ed0, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x100000c6, 4), (unique, 0x10000166, 4), (unique, 0x1000054b, 4)) |  | (ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (r... | inferred |
| 199 | 0x563908 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000028e, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000028e, 4), (const, 0x2a0, 4) | inferred |
| 200 | 0x563908 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100002e2, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100002e2, 4), (const, 0x2a0, 4) | inferred |
| 201 | 0x563908 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000032e, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000032e, 4), (const, 0x2a0, 4) | inferred |
| 202 | 0x563908 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000358, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000358, 4), (const, 0x2a0, 4) | inferred |
| 203 | 0x563908 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000c2, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000c2, 4), (const, 0x2a0, 4) | inferred |
| 204 | 0x563908 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000162, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000162, 4), (const, 0x2a0, 4) | inferred |
| 205 | 0x563908 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001de, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001de, 4), (const, 0x2a0, 4) | inferred |
| 206 | 0x563908 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000023a, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000023a, 4), (const, 0x2a0, 4) | inferred |
| 207 | 0x56390c | (unique, 0x100000ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ca, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 208 | 0x56390c | (unique, 0x1000016a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016a, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x56390c | (unique, 0x1000050b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 210 | 0x56390c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 211 | 0x563910 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 212 | 0x563910 | (unique, 0x100001e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x563910 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 214 | 0x563910 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 215 | 0x563914 | (unique, 0x100000ce, 4) = float_mult((register, 0x5100, 4), (unique, 0x100000ca, 4)) | (unique, 0x100000ce, 4) | (register, 0x5100, 4), (unique, 0x100000ca, 4) | inferred |
| 216 | 0x563918 | (unique, 0x1000016e, 4) = float_mult((register, 0x5100, 4), (unique, 0x1000016a, 4)) | (unique, 0x1000016e, 4) | (register, 0x5100, 4), (unique, 0x1000016a, 4) | inferred |
| 217 | 0x56391c | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x563920 | (unique, 0x100001e6, 4) = float_mult((register, 0x5100, 4), (unique, 0x100001e2, 4)) | (unique, 0x100001e6, 4) | (register, 0x5100, 4), (unique, 0x100001e2, 4) | inferred |
| 219 | 0x563924 | *((unique, 0x1000052b, 8)) = (unique, 0x100000ce, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x100000ce, 4) | exact |
| 220 | 0x563924 | *((unique, 0x282500, 8)) = (unique, 0x1000016e, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000016e, 4) | exact |
| 221 | 0x563924 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 222 | 0x563924 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 223 | 0x563928 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 224 | 0x563928 | *((unique, 0x282500, 8)) = (unique, 0x100001e6, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100001e6, 4) | exact |
| 225 | 0x563928 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 226 | 0x563928 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 227 | 0x563944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x563944 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 229 | 0x563948 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x56394c | (unique, 0x1000054f, 1) = int_notequal((unique, 0x10000550, 2), (const, 0x0, 2)) | (unique, 0x1000054f, 1) | (unique, 0x10000550, 2), (const, 0x0, 2) | inferred |
| 231 | 0x56394c | if ((unique, 0x1000054f, 1)) goto (ram, 0x5637cc, 1) |  | (ram, 0x5637cc, 1), (unique, 0x1000054f, 1) | inferred |
| 232 | 0x56394c | (unique, 0x10000552, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000552, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 233 | 0x56394c | (unique, 0x10000550, 2) = int_and((unique, 0x10000552, 2), (const, 0x1, 2)) | (unique, 0x10000550, 2) | (unique, 0x10000552, 2), (const, 0x1, 2) | inferred |
| 234 | 0x56394c | (unique, 0x1000054b, 4) = phi((unique, 0x300, 4), (register, 0x5040, 4)) | (unique, 0x1000054b, 4) | (unique, 0x300, 4), (register, 0x5040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5636d0\n0x563710"]
    BB1["Block 1\n0x563714\n0x563728"]
    BB2["Block 2\n0x563734\n0x563740"]
    BB3["Block 3\n0x56372c\n0x563730"]
    BB4["Block 4\n0x563744\n0x563754"]
    BB5["Block 5\n0x563754\n0x563754"]
    BB6["Block 6\n0x563758\n0x56375c"]
    BB7["Block 7\n0x563760\n0x563784"]
    BB8["Block 8\n0x563784\n0x563784"]
    BB9["Block 9\n0x563784\n0x56379c"]
    BB10["Block 10\n0x56379c\n0x56379c"]
    BB11["Block 11\n0x56379c\n0x5637a4"]
    BB12["Block 12\n0x563948\n0x56394c"]
    BB13["Block 13\n0x5637a8\n0x5637c8"]
    BB14["Block 14\n0x56394c\n0x56394c"]
    BB15["Block 15\n0x5637cc\n0x563858"]
    BB16["Block 16\n0x56385c\n0x56385c"]
    BB17["Block 17\n0x563860\n0x563928"]
    BB18["Block 18\n0x56392c\n0x563944"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5636d0 | 0x563710 | 0 | 2 |
| 1 | 0x563714 | 0x563728 | 1 | 2 |
| 2 | 0x563734 | 0x563740 | 1 | 1 |
| 3 | 0x56372c | 0x563730 | 1 | 1 |
| 4 | 0x563744 | 0x563754 | 3 | 2 |
| 5 | 0x563754 | 0x563754 | 1 | 1 |
| 6 | 0x563758 | 0x56375c | 2 | 2 |
| 7 | 0x563760 | 0x563784 | 1 | 2 |
| 8 | 0x563784 | 0x563784 | 1 | 1 |
| 9 | 0x563784 | 0x56379c | 2 | 2 |
| 10 | 0x56379c | 0x56379c | 1 | 1 |
| 11 | 0x56379c | 0x5637a4 | 2 | 2 |
| 12 | 0x563948 | 0x56394c | 1 | 1 |
| 13 | 0x5637a8 | 0x5637c8 | 1 | 1 |
| 14 | 0x56394c | 0x56394c | 2 | 2 |
| 15 | 0x5637cc | 0x563858 | 1 | 1 |
| 16 | 0x56385c | 0x56385c | 2 | 2 |
| 17 | 0x563860 | 0x563928 | 1 | 1 |
| 18 | 0x56392c | 0x563944 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5636d0\n0x563713"]
    BB1["Block 1\n0x563714\n0x56372b"]
    BB2["Block 2\n0x56372c\n0x563733"]
    BB3["Block 3\n0x563734\n0x563743"]
    BB4["Block 4\n0x563744\n0x56375f"]
    BB5["Block 5\n0x563760\n0x5637a7"]
    BB6["Block 6\n0x5637a8\n0x5637cb"]
    BB7["Block 7\n0x5637cc\n0x56385b"]
    BB8["Block 8\n0x56385c\n0x56385f"]
    BB9["Block 9\n0x563860\n0x56392b"]
    BB10["Block 10\n0x56392c\n0x563947"]
    BB11["Block 11\n0x563948\n0x56394f"]
    BB12["Block 12\n0x563950\n0x563953"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5636d0 | 0x563713 | 17 |
| 1 | 0x563714 | 0x56372b | 6 |
| 2 | 0x56372c | 0x563733 | 2 |
| 3 | 0x563734 | 0x563743 | 4 |
| 4 | 0x563744 | 0x56375f | 7 |
| 5 | 0x563760 | 0x5637a7 | 18 |
| 6 | 0x5637a8 | 0x5637cb | 9 |
| 7 | 0x5637cc | 0x56385b | 36 |
| 8 | 0x56385c | 0x56385f | 1 |
| 9 | 0x563860 | 0x56392b | 51 |
| 10 | 0x56392c | 0x563947 | 7 |
| 11 | 0x563948 | 0x56394f | 2 |
| 12 | 0x563950 | 0x563953 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |
| parameter | rotation | CQuaternion * |
| parameter | translation | CVector * |
| parameter | partialScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0x1000058d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000595, 8) |
| global_write | addr: (unique, 0x100005a5, 8) |
| global_write | addr: (unique, 0x1000059d, 8) |
| global_write | addr: (unique, 0x100005ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x563954, 8) |
| global_write | addr: (unique, 0x1000055c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323ed0, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateCompressed["UpdateCompressed"]
    UpdateCompressed_caller["UpdateCompressed"]
    UpdateCompressed_caller --> UpdateCompressed
    NextKeyFrameCompressed_callee["NextKeyFrameCompressed"]
    UpdateCompressed -->|"call"| NextKeyFrameCompressed_callee
    Slerp_callee["Slerp"]
    UpdateCompressed -->|"call"| Slerp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCompressed` | `CAnimBlendNode` | `0x31edc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NextKeyFrameCompressed` | `CAnimBlendNode` | `0x563954` | `0x563738` | No | No |  |
| `Slerp` | `CQuaternion` | `0x323ed0` | `0x563908` | No | Yes | Slerp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940790` | — | — | DATA | No | Yes |
| `0x31edcc` | CAnimBlendNode::UpdateCompressed | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875db8` | — | — | INDIRECTION | No | Yes |
| `0x8c5468` | — | — | DATA | No | Yes |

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

