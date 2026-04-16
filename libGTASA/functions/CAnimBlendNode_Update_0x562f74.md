# Function: `Update`

> **Qualified Name:** `CAnimBlendNode::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562f74` |
| **Signature** | `bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x562f74` .. `0x563113` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:90
DWARF DIE: 831e63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562f74
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NextKeyFrame @ 0x563114 | CAnimBlendNode
 * CALLEE: Slerp @ 0x323ed0 | CQuaternion
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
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
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* AnimBlendNode.cpp:90
   DWARF DIE: 831e63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion *
   rotation, float partialScale) */

bool __thiscall
CAnimBlendNode::Update
          (CAnimBlendNode *this,CVector *translation,CQuaternion *rotation,float partialScale)

{
  uint8 *puVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  CAnimBlendAssociation *pCVar5;
  ushort uVar6;
  uint8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  pCVar5 = this->m_pAssociation;
  bVar4 = false;
  if ((pCVar5->m_bitsFlag & 1) != 0) {
    fVar8 = this->m_fTimeRemaining - pCVar5->m_fTimeStep;
    this->m_fTimeRemaining = fVar8;
    if (fVar8 <= 0.0) {
      bVar4 = NextKeyFrame(this);
      pCVar5 = this->m_pAssociation;
    }
    else {
      bVar4 = false;
    }
  }
  fVar8 = pCVar5->m_fBlendAmount;
  if ((pCVar5->m_bitsFlag & 0x10) == 0) {
    fVar8 = pCVar5->m_fBlendAmount * partialScale;
  }
  if (0.0 < fVar8) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame1@[???]
                       Unresolved local var: float fAlpha@[???] */
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    uVar6 = this->m_pSequence->m_bitsFlag;
    puVar7 = this->m_pSequence->m_pKeyFrames;
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    bVar3 = (uVar6 & 2) == 0;
    lVar2 = (long)this->m_iCurrentFrame << 5;
    if (bVar3) {
      lVar2 = (long)this->m_iCurrentFrame * 0x14;
    }
    puVar1 = puVar7 + lVar2;
    fVar9 = *(float *)(puVar1 + 0x10);
    lVar2 = (long)this->m_iPreviousFrame << 5;
    if (bVar3) {
      lVar2 = (long)this->m_iPreviousFrame * 0x14;
    }
    puVar7 = puVar7 + lVar2;
    if (fVar9 == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (fVar9 - this->m_fTimeRemaining) / fVar9;
    }
    if ((uVar6 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CVector vecTransDelta@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = *(float *)(puVar1 + 0x18);
      fVar11 = *(float *)(puVar7 + 0x18);
      fVar12 = *(float *)(puVar1 + 0x1c);
      fVar13 = *(float *)(puVar7 + 0x1c);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (translation->super_RwV3d).x =
           fVar8 * (*(float *)(puVar7 + 0x14) +
                   (*(float *)(puVar1 + 0x14) - *(float *)(puVar7 + 0x14)) * fVar9);
      (translation->super_RwV3d).y = fVar8 * (fVar11 + (fVar10 - fVar11) * fVar9);
      (translation->super_RwV3d).z = fVar8 * (fVar13 + (fVar12 - fVar13) * fVar9);
      uVar6 = this->m_pSequence->m_bitsFlag;
    }
    if ((uVar6 & 1) != 0) {
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q) */
      local_50._8_8_ = *(undefined8 *)(puVar7 + 8);
      local_50._0_8_ = *(undefined8 *)puVar7;
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q) */
      local_60._8_8_ = *(undefined8 *)(puVar1 + 8);
      local_60._0_8_ = *(undefined8 *)puVar1;
      CQuaternion::Slerp(rotation,&local_50,&local_60,this->m_fTheta,this->m_fOOSinTheta,fVar9);
                    /* Begin: inline void Scale(CQuaternion * this, float f) */
      rotation->x = fVar8 * rotation->x;
      rotation->y = fVar8 * rotation->y;
      rotation->z = fVar8 * rotation->z;
      rotation->w = fVar8 * rotation->w;
    }
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562f74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x562f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x562f98` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x562f98` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562f98` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x562f98` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x562f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x562f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x562f9c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x562f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x562fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x562fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x562fa0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562fa0` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x562fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x562fa0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x562fa0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x562fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x562fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x562fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x562fac` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x562fb0` | **LOAD** | `(unique, 0x10000221, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x562fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x562fb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006d, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x562fb4` | **CBRANCH** | `` | `(ram, 0x562fe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x562fb4` | **INT_AND** | `(unique, 0x1000006d, 1)` | `(unique, 0x10000221, 2), (const, 0x1, 2)` | Bitwise AND |
| 26 | `0x562fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x562fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x562fbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x562fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x562fc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x562fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x562fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x562fcc` | **CBRANCH** | `` | `(ram, 0x562fd8, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 34 | `0x562fcc` | **FLOAT_LESSEQUAL** | `(unique, 0x10000085, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 35 | `0x562fd0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x562fd4` | **BRANCH** | `` | `(ram, 0x562fe8, 1)` | Unconditional jump to target address |
| 37 | `0x562fdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x563114, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x562fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x562fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x562fe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x562fe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x562fe8` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x562fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x562fec` | **LOAD** | `(unique, 0x10000223, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x562fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x562ff0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x562ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x562ff4` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000223, 2), (const, 0x10, 2)` | Bitwise AND |
| 49 | `0x562ff8` | **CBRANCH** | `` | `(ram, 0x562ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x562ff8` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x562ff8` | **COPY** | `(unique, 0x10000249, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 52 | `0x562ffc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x563000` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 54 | `0x563000` | **CBRANCH** | `` | `(ram, 0x5630ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x563004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x563004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x563008` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x563008` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x563008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56300c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x56300c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x56300c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x563010` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x563010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x563014` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x563014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x563018` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 68 | `0x563020` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 69 | `0x563024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000077, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 70 | `0x563024` | **INT_AND** | `(unique, 0x10000077, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 71 | `0x563028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x563028` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000235, 8), (unique, 0x1000023d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x563028` | **COPY** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 74 | `0x563028` | **COPY** | `(unique, 0x1000023d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 75 | `0x56302c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x563030` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x563030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 78 | `0x563030` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x563034` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0x5, 8)` | Left bit shift |
| 80 | `0x56303c` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer multiplication |
| 81 | `0x563040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x563040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x563040` | **COPY** | `(unique, 0x10000225, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 84 | `0x563040` | **COPY** | `(unique, 0x1000022d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 85 | `0x563044` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 86 | `0x563048` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x56304c` | **CBRANCH** | `` | `(ram, 0x563108, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 88 | `0x563050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x563050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x563054` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 91 | `0x563058` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 92 | `0x563060` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x563060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 94 | `0x563060` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x563060` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 96 | `0x563060` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 97 | `0x563060` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 98 | `0x563064` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x563064` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 100 | `0x563064` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x563064` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 102 | `0x563064` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 103 | `0x563064` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 104 | `0x563068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x563068` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 106 | `0x563068` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 107 | `0x56306c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x56306c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 109 | `0x56306c` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x563070` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 111 | `0x563074` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 112 | `0x563078` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 113 | `0x56307c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100001b7, 4)` | Floating-point multiplication |
| 114 | `0x56307c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x563080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x100001b7, 4)` | Floating-point multiplication |
| 116 | `0x563080` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x563084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x100001b7, 4)` | Floating-point multiplication |
| 118 | `0x563084` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x563088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x56308c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x563090` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 122 | `0x563094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x563094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 124 | `0x563094` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x563094` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x563094` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x563094` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x563098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 129 | `0x563098` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x563098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x56309c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x56309c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5630a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x5630a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5630a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 136 | `0x5630a4` | **CBRANCH** | `` | `(ram, 0x5630ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5630a4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5630a4` | **INT_AND** | `(unique, 0x10000061, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Bitwise AND |
| 139 | `0x5630a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 140 | `0x5630a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 141 | `0x5630a8` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5630a8` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 143 | `0x5630a8` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 144 | `0x5630ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5630bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 146 | `0x5630bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 147 | `0x5630bc` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5630bc` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 149 | `0x5630bc` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 150 | `0x5630c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 151 | `0x5630c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x5630c4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5630c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5630c8` | **CALL** | `` | `(ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 155 | `0x5630c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5630c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5630c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5630c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5630cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 160 | `0x5630cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x5630cc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5630cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5630d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 164 | `0x5630d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x5630d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5630d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5630d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 168 | `0x5630d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 169 | `0x5630dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 170 | `0x5630e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 171 | `0x5630e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x5630e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 173 | `0x5630e4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5630e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5630e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 176 | `0x5630e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 177 | `0x5630e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5630e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x563104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x563104` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 181 | `0x563108` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x56310c` | **INT_NOTEQUAL** | `(unique, 0x100001bb, 1)` | `(unique, 0x100001bc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 183 | `0x56310c` | **CBRANCH** | `` | `(ram, 0x563060, 1), (unique, 0x100001bb, 1)` | Conditional branch based on boolean condition |
| 184 | `0x56310c` | **INT_RIGHT** | `(unique, 0x100001be, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x56310c` | **INT_AND** | `(unique, 0x100001bc, 2)` | `(unique, 0x100001be, 2), (const, 0x1, 2)` | Bitwise AND |
| 186 | `0x56310c` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(unique, 0x300, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 628 | 1073 | 445 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 46 | 1068 | 1022 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 478 | 628 | 150 |
| local_60 | (register, 0x5000, 8) | ? | — | 489 | 1001 | 512 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1001 | 1001 | 0 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 157 | 1058 | 901 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 334 | 1058 | 724 |
| uVar6 | (register, 0x4050, 2) | ? | — | 1058 | 1059 | 1 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 227 | 1132 | 905 |
| puVar7 | (register, 0x4060, 8) | ? | — | 160 | 227 | 67 |
| rotation | (register, 0x4010, 8) | ? | — | 375 | 1116 | 741 |
| fVar8 | (unique, 0x10000245, 4) | ? | — | 959 | 1122 | 163 |
| fVar8 | (unique, 0x10000249, 4) | ? | — | 959 | 1123 | 164 |
| fVar8 | (register, 0x5000, 4) | ? | — | 72 | 999 | 927 |
| fVar8 | (register, 0x5100, 4) | ? | — | 146 | 959 | 813 |
| translation | (register, 0x4008, 8) | ? | — | 1063 | 1109 | 46 |
| fVar9 | (unique, 0x300, 4) | ? | — | 462 | 1098 | 636 |
| fVar9 | (unique, 0x100001b7, 4) | ? | — | 304 | 1098 | 794 |
| fVar9 | (register, 0x5000, 4) | ? | — | 191 | 973 | 782 |
| fVar9 | (register, 0x5040, 4) | ? | — | 243 | 1098 | 855 |
| fVar10 | (register, 0x5020, 4) | ? | — | 260 | 294 | 34 |
| partialScale | (register, 0x5000, 4) | ? | — | 107 | 107 | 0 |
| fVar11 | (register, 0x5080, 4) | ? | — | 272 | 307 | 35 |
| local_50 | (register, 0x5000, 8) | ? | — | 486 | 1009 | 523 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1009 | 1009 | 0 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 278 | 299 | 21 |
| this | (register, 0x4000, 8) | ? | — | 476 | 1089 | 613 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 186 | 1134 | 948 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 186 | 545 | 359 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 227 | 543 | 316 |
| lVar2 | (unique, 0x10000225, 8) | ? | — | 543 | 1118 | 575 |
| lVar2 | (unique, 0x1000022d, 8) | ? | — | 543 | 1119 | 576 |
| lVar2 | (unique, 0x10000235, 8) | ? | — | 545 | 1120 | 575 |
| lVar2 | (unique, 0x1000023d, 8) | ? | — | 545 | 1121 | 576 |
| bVar3 | (register, 0x108, 1) | ? | — | 173 | 208 | 35 |
| bVar4 | (register, 0x4000, 1) | ? | — | 476 | 1047 | 571 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 607 | 1047 | 440 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 1047 | 1049 | 2 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 1047 | 1048 | 1 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 284 | 309 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rotation | CQuaternion * | 1 |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x562fe8 | PTRSUB@0x562fe8, PTRSUB@0x562fec |
| uVar6 | (register, 0x4050, 2) | 0x5630a4 | INT_AND@0x5630a4 |
| fVar8 | (register, 0x5100, 4) | 0x562ffc | FLOAT_LESS@0x563000, FLOAT_MULT@0x563088, FLOAT_MULT@0x56308c, FLOAT_MULT@0x563090, FLO... |
| fVar9 | (unique, 0x100001b7, 4) | 0x56310c | FLOAT_MULT@0x56307c, FLOAT_MULT@0x563080, FLOAT_MULT@0x563084, CALL@0x5630c8 |
| lVar2 | (unique, 0x3b500, 8) | 0x563028 | PTRADD@0x56302c |
| lVar2 | (unique, 0x3b500, 8) | 0x563040 | PTRADD@0x563048 |
| bVar4 | (register, 0x40a8, 1) | 0x562fe8 | COPY@0x563104 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 134

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562f74 | — |
| block_1 | BlockNode | B1 | 0x562fb8 | — |
| block_2 | BlockNode | B2 | 0x562fd8 | — |
| block_3 | BlockNode | B3 | 0x562fd0 | — |
| block_4 | BlockNode | B4 | 0x562fe8 | — |
| block_5 | BlockNode | B5 | 0x562ff8 | — |
| block_6 | BlockNode | B6 | 0x562ffc | — |
| block_7 | BlockNode | B7 | 0x563004 | — |
| block_8 | BlockNode | B8 | 0x563028 | — |
| block_9 | BlockNode | B9 | 0x563028 | — |
| block_10 | BlockNode | B10 | 0x563040 | — |
| block_11 | BlockNode | B11 | 0x563040 | — |
| block_12 | BlockNode | B12 | 0x563108 | — |
| block_13 | BlockNode | B13 | 0x563050 | — |
| block_14 | BlockNode | B14 | 0x56310c | — |
| block_15 | BlockNode | B15 | 0x563060 | — |
| block_16 | BlockNode | B16 | 0x5630a4 | — |
| block_17 | BlockNode | B17 | 0x5630a8 | — |
| block_18 | BlockNode | B18 | 0x5630ec | — |
| stmt_0 | StmtNode | assignment | 0x562f74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x562f98 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x562f98 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562f98 | 3 |
| expr_7 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562f98 | 4 |
| expr_9 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562f98 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x562f98 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x562f9c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x562f9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562f9c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x562fa0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x562fa0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x562fa0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000201, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562fa0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000209, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x562fa0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x562fa0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000211, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x562fa0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000219, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x562fa0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x562fa4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x562fa4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x562fac | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x562fb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000221, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x562fb0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562fb4 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006d, 1), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x562fb4 | 24 |
| expr_49 | ExprNode | None (ram, 0x562fe8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x562fb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x10000221, 2), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | load | 0x562fb8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x562fb8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x562fbc | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562fbc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x562fc0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x562fc8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x562fc8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x562fcc | 33 |
| expr_67 | ExprNode | None (ram, 0x562fd8, 1), (unique, 0x10000085, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x562fcc | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x562fd0 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x562fd4 | 36 |
| expr_73 | ExprNode | None (ram, 0x562fe8, 1) | — | — |
| stmt_74 | StmtNode | call | 0x562fdc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x563114, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x562fe0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x562fe0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x562fe8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x562fe8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x562fe8 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x562fe8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x562fec | 44 |
| expr_89 | ExprNode | (unique, 0x10000223, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562fec | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562ff0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x562ff4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x1000006e, 1), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x562ff4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000223, 2), (const, 0x10, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x562ff8 | 49 |
| expr_99 | ExprNode | None (ram, 0x562ffc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x562ff8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000245, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x562ff8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000249, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x562ffc | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (unique, 0x10000245, 4), (unique, 0x10000249, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x563000 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x563000 | 54 |
| expr_109 | ExprNode | None (ram, 0x5630ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x563004 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x563004 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x563008 | 57 |
| expr_115 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x563008 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x563008 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x56300c | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56300c | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x56300c | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_126 | StmtNode | load | 0x563010 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x563010 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x563014 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x563014 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x563018 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x563020 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x563024 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x10000077, 2), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x563024 | 70 |
| expr_141 | ExprNode | (unique, 0x10000077, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x563028 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x563028 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x563028 | 73 |
| expr_147 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x563028 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56302c | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x563030 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x563030 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x563030 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x563034 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (const, 0x5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56303c | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x563040 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x563040 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x563040 | 83 |
| expr_167 | ExprNode | (unique, 0x10000225, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x563040 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4058, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x563044 | 85 |
| expr_171 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x563048 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | branch | 0x56304c | 87 |
| expr_175 | ExprNode | None (ram, 0x563108, 1), (register, 0x101, 1) | — | — |
| stmt_176 | StmtNode | load | 0x563050 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x563050 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x563054 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x563058 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x563060 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x563060 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x563060 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x563060 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x563060 | 96 |
| expr_193 | ExprNode | (unique, 0x10000255, 8) (unique, 0xef00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x563060 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x563064 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x563064 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x563064 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x563064 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x563064 | 102 |
| expr_205 | ExprNode | (unique, 0x10000265, 8) (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x563064 | 103 |
| expr_207 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x563068 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | load | 0x563068 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x563068 | 106 |
| expr_213 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x56306c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x56306c | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56306c | 109 |
| expr_219 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x563070 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x563074 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x563078 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x56307c | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x56307c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x563080 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x563080 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x563084 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x563084 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x563088 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56308c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x563090 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | store | 0x563094 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | store | 0x563094 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x563094 | 124 |
| expr_249 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x563094 | 125 |
| expr_251 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x563094 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x563094 | 127 |
| expr_255 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x563098 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x563098 | 129 |
| expr_259 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x563098 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x56309c | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56309c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5630a0 | 133 |
| expr_267 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5630a0 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5630a4 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 2), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x5630a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x5630ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5630a4 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x5630a4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000061, 2) (register, 0x4050, 2), (const, 0x1, 2) | — | — |
| stmt_278 | StmtNode | load | 0x5630a8 | 139 |
| expr_279 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5630a8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5630a8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000012, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5630a8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000012, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5630a8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5630ac | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5630bc | 145 |
| expr_291 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5630bc | 146 |
| expr_293 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5630bc | 147 |
| expr_295 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5630bc | 148 |
| expr_297 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5630bc | 149 |
| expr_299 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x24100, 8) | — | — |
| stmt_300 | StmtNode | load | 0x5630c4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5630c4 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5630c4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5630c4 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | call | 0x5630c8 | 154 |
| expr_309 | ExprNode | None (ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_310 | StmtNode | assignment | 0x5630c8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x177, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5630c8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5008, 8), (const, 0x177, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5630c8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0x177, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5630c8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0x177, 4) | — | — |
| stmt_318 | StmtNode | load | 0x5630cc | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5630cc | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5630cc | 161 |
| expr_323 | ExprNode | (unique, 0x10000177, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5630cc | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5630d0 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5630d0 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5630d0 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5630d0 | 166 |
| expr_333 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5630d4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5630d8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5630dc | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5630e0 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | store | 0x5630e4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | store | 0x5630e4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5630e4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000197, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5630e4 | 174 |
| expr_349 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x5630e8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_352 | StmtNode | store | 0x5630e8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5630e8 | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5630e8 | 178 |
| expr_357 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | return | 0x563104 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x563104 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x563108 | 181 |
| expr_363 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x56310c | 182 |
| expr_365 | ExprNode | (unique, 0x100001bb, 1) (unique, 0x100001bc, 2), (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x56310c | 183 |
| expr_367 | ExprNode | None (ram, 0x563060, 1), (unique, 0x100001bb, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x56310c | 184 |
| expr_369 | ExprNode | (unique, 0x100001be, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56310c | 185 |
| expr_371 | ExprNode | (unique, 0x100001bc, 2) (unique, 0x100001be, 2), (const, 0x1, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x56310c | 186 |
| expr_373 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x300, 4), (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562f74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x562f98 | *((unique, 0x100001e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | exact |
| 2 | 0x562f98 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x562f98 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x562f98 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x562f98 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x562f98 | *((unique, 0x100001f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4) | exact |
| 7 | 0x562f9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x562f9c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x562f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 10 | 0x562fa0 | *((unique, 0x10000201, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4) | exact |
| 11 | 0x562fa0 | *((unique, 0x10000211, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 4) | exact |
| 12 | 0x562fa0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x562fa0 | (unique, 0x10000209, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000209, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 14 | 0x562fa0 | *((unique, 0x10000209, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4) | exact |
| 15 | 0x562fa0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000211, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 16 | 0x562fa0 | (unique, 0x10000219, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000219, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 17 | 0x562fa0 | *((unique, 0x10000219, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 4) | exact |
| 18 | 0x562fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x562fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x562fac | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x562fb0 | (unique, 0x10000221, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000221, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x562fb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 23 | 0x562fb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006d, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006d, 1), (const, 0x0, 2) | inferred |
| 24 | 0x562fb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x562fe8, 1) |  | (ram, 0x562fe8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x562fb4 | (unique, 0x1000006d, 1) = int_and((unique, 0x10000221, 2), (const, 0x1, 2)) | (unique, 0x1000006d, 1) | (unique, 0x10000221, 2), (const, 0x1, 2) | inferred |
| 26 | 0x562fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x562fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 28 | 0x562fbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x562fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x562fc0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x562fc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x562fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x562fcc | if ((unique, 0x10000085, 1)) goto (ram, 0x562fd8, 1) |  | (ram, 0x562fd8, 1), (unique, 0x10000085, 1) | inferred |
| 34 | 0x562fcc | (unique, 0x10000085, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000085, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x562fd0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x562fd4 | branch((ram, 0x562fe8, 1)) |  | (ram, 0x562fe8, 1) | inferred |
| 37 | 0x562fdc | (register, 0x4000, 1) = (ram, 0x563114, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x563114, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x562fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x562fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x562fe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x562fe8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x562fe8 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x562fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 44 | 0x562fec | (unique, 0x10000223, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000223, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x562fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 46 | 0x562ff0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x562ff4 | (register, 0x108, 1) = int_equal((unique, 0x1000006e, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000006e, 1), (const, 0x0, 2) | inferred |
| 48 | 0x562ff4 | (unique, 0x1000006e, 1) = int_and((unique, 0x10000223, 2), (const, 0x10, 2)) | (unique, 0x1000006e, 1) | (unique, 0x10000223, 2), (const, 0x10, 2) | inferred |
| 49 | 0x562ff8 | if ((register, 0x108, 1)) goto (ram, 0x562ffc, 1) |  | (ram, 0x562ffc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x562ff8 | (unique, 0x10000245, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000245, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x562ff8 | (unique, 0x10000249, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000249, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x562ffc | (register, 0x5100, 4) = phi((unique, 0x10000245, 4), (unique, 0x10000249, 4)) | (register, 0x5100, 4) | (unique, 0x10000245, 4), (unique, 0x10000249, 4) | inferred |
| 53 | 0x563000 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x563000 | if ((unique, 0x2b00, 1)) goto (ram, 0x5630ec, 1) |  | (ram, 0x5630ec, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x563004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x563004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x563008 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x563008 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 59 | 0x563008 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x56300c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x56300c | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x56300c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 63 | 0x563010 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x563010 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x563014 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x563014 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 67 | 0x563018 | (register, 0x4040, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 68 | 0x563020 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 69 | 0x563024 | (register, 0x108, 1) = int_equal((unique, 0x10000077, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000077, 2), (const, 0x0, 2) | inferred |
| 70 | 0x563024 | (unique, 0x10000077, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000077, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 71 | 0x563028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x563028 | (unique, 0x3b500, 8) = phi((unique, 0x10000235, 8), (unique, 0x1000023d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | inferred |
| 73 | 0x563028 | (unique, 0x10000235, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000235, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x563028 | (unique, 0x1000023d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000023d, 8) | (register, 0x4048, 8) | inferred |
| 75 | 0x56302c | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 76 | 0x563030 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 77 | 0x563030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 78 | 0x563030 | (unique, 0x1000024d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000024d, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x563034 | (register, 0x4048, 8) = int_left((register, 0x4058, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4058, 8), (const, 0x5, 8) | inferred |
| 80 | 0x56303c | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x14, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 81 | 0x563040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x563040 | (unique, 0x3b500, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 83 | 0x563040 | (unique, 0x10000225, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000225, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x563040 | (unique, 0x1000022d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000022d, 8) | (register, 0x4058, 8) | inferred |
| 85 | 0x563044 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x563048 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 87 | 0x56304c | if ((register, 0x101, 1)) goto (ram, 0x563108, 1) |  | (ram, 0x563108, 1), (register, 0x101, 1) | inferred |
| 88 | 0x563050 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x563050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 90 | 0x563054 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x563058 | (register, 0x5040, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x563060 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 93 | 0x563060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 94 | 0x563060 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 95 | 0x563060 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 96 | 0x563060 | (unique, 0x10000255, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000255, 8) | (unique, 0xef00, 8) | inferred |
| 97 | 0x563060 | (unique, 0x1000025d, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1a2300, 8) | inferred |
| 98 | 0x563064 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 99 | 0x563064 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 100 | 0x563064 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 101 | 0x563064 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 102 | 0x563064 | (unique, 0x10000265, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8) | inferred |
| 103 | 0x563064 | (unique, 0x1000026d, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1a2300, 8) | inferred |
| 104 | 0x563068 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 105 | 0x563068 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 106 | 0x563068 | (unique, 0x10000275, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000275, 8) | (unique, 0xc000, 8) | inferred |
| 107 | 0x56306c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 108 | 0x56306c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 109 | 0x56306c | (unique, 0x1000027d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x563070 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x563074 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x563078 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 113 | 0x56307c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001b7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100001b7, 4) | inferred |
| 114 | 0x56307c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x563080 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (unique, 0x100001b7, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (unique, 0x100001b7, 4) | inferred |
| 116 | 0x563080 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x563084 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x100001b7, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x100001b7, 4) | inferred |
| 118 | 0x563084 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x563088 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x56308c | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x563090 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 122 | 0x563094 | *((unique, 0x100001c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x5000, 4) | exact |
| 123 | 0x563094 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 124 | 0x563094 | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x563094 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x563094 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 127 | 0x563094 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 128 | 0x563098 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 129 | 0x563098 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x563098 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 131 | 0x56309c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x56309c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x5630a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x5630a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 135 | 0x5630a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000061, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 2), (const, 0x0, 2) | inferred |
| 136 | 0x5630a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5630ec, 1) |  | (ram, 0x5630ec, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x5630a4 | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 138 | 0x5630a4 | (unique, 0x10000061, 2) = int_and((register, 0x4050, 2), (const, 0x1, 2)) | (unique, 0x10000061, 2) | (register, 0x4050, 2), (const, 0x1, 2) | inferred |
| 139 | 0x5630a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 140 | 0x5630a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 141 | 0x5630a8 | (unique, 0x10000012, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000012, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 142 | 0x5630a8 | (unique, 0x10000285, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000012, 8) | inferred |
| 143 | 0x5630a8 | (unique, 0x1000028d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000028d, 8) | (unique, 0x24100, 8) | inferred |
| 144 | 0x5630ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 145 | 0x5630bc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 146 | 0x5630bc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 147 | 0x5630bc | (unique, 0x1000001a, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000001a, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 148 | 0x5630bc | (unique, 0x10000295, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000001a, 8) | inferred |
| 149 | 0x5630bc | (unique, 0x1000029d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000029d, 8) | (unique, 0x24100, 8) | inferred |
| 150 | 0x5630c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 151 | 0x5630c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x5630c4 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5630c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 154 | 0x5630c8 | (ram, 0x323ed0, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100001b7, 4)) |  | (ram, 0x323ed0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (r... | inferred |
| 155 | 0x5630c8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x177, 4) | inferred |
| 156 | 0x5630c8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x177, 4) | inferred |
| 157 | 0x5630c8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0x177, 4) | inferred |
| 158 | 0x5630c8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0x177, 4) | inferred |
| 159 | 0x5630cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 160 | 0x5630cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x5630cc | (unique, 0x10000177, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5630cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5630d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 164 | 0x5630d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x5630d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 166 | 0x5630d0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 167 | 0x5630d4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x5630d8 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x5630dc | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5630e0 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x5630e4 | *((unique, 0x10000197, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5000, 4) | exact |
| 172 | 0x5630e4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 173 | 0x5630e4 | (unique, 0x10000197, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5630e4 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 175 | 0x5630e8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 176 | 0x5630e8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 177 | 0x5630e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 178 | 0x5630e8 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 179 | 0x563104 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x563104 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 181 | 0x563108 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x56310c | (unique, 0x100001bb, 1) = int_notequal((unique, 0x100001bc, 2), (const, 0x0, 2)) | (unique, 0x100001bb, 1) | (unique, 0x100001bc, 2), (const, 0x0, 2) | inferred |
| 183 | 0x56310c | if ((unique, 0x100001bb, 1)) goto (ram, 0x563060, 1) |  | (ram, 0x563060, 1), (unique, 0x100001bb, 1) | inferred |
| 184 | 0x56310c | (unique, 0x100001be, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100001be, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 185 | 0x56310c | (unique, 0x100001bc, 2) = int_and((unique, 0x100001be, 2), (const, 0x1, 2)) | (unique, 0x100001bc, 2) | (unique, 0x100001be, 2), (const, 0x1, 2) | inferred |
| 186 | 0x56310c | (unique, 0x100001b7, 4) = phi((unique, 0x300, 4), (register, 0x5040, 4)) | (unique, 0x100001b7, 4) | (unique, 0x300, 4), (register, 0x5040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x562f74\n0x562fb4"]
    BB1["Block 1\n0x562fb8\n0x562fcc"]
    BB2["Block 2\n0x562fd8\n0x562fe4"]
    BB3["Block 3\n0x562fd0\n0x562fd4"]
    BB4["Block 4\n0x562fe8\n0x562ff8"]
    BB5["Block 5\n0x562ff8\n0x562ff8"]
    BB6["Block 6\n0x562ffc\n0x563000"]
    BB7["Block 7\n0x563004\n0x563028"]
    BB8["Block 8\n0x563028\n0x563028"]
    BB9["Block 9\n0x563028\n0x563040"]
    BB10["Block 10\n0x563040\n0x563040"]
    BB11["Block 11\n0x563040\n0x56304c"]
    BB12["Block 12\n0x563108\n0x56310c"]
    BB13["Block 13\n0x563050\n0x56305c"]
    BB14["Block 14\n0x56310c\n0x56310c"]
    BB15["Block 15\n0x563060\n0x5630a0"]
    BB16["Block 16\n0x5630a4\n0x5630a4"]
    BB17["Block 17\n0x5630a8\n0x5630e8"]
    BB18["Block 18\n0x5630ec\n0x563104"]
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
| 0 | 0x562f74 | 0x562fb4 | 0 | 2 |
| 1 | 0x562fb8 | 0x562fcc | 1 | 2 |
| 2 | 0x562fd8 | 0x562fe4 | 1 | 1 |
| 3 | 0x562fd0 | 0x562fd4 | 1 | 1 |
| 4 | 0x562fe8 | 0x562ff8 | 3 | 2 |
| 5 | 0x562ff8 | 0x562ff8 | 1 | 1 |
| 6 | 0x562ffc | 0x563000 | 2 | 2 |
| 7 | 0x563004 | 0x563028 | 1 | 2 |
| 8 | 0x563028 | 0x563028 | 1 | 1 |
| 9 | 0x563028 | 0x563040 | 2 | 2 |
| 10 | 0x563040 | 0x563040 | 1 | 1 |
| 11 | 0x563040 | 0x56304c | 2 | 2 |
| 12 | 0x563108 | 0x56310c | 1 | 1 |
| 13 | 0x563050 | 0x56305c | 1 | 1 |
| 14 | 0x56310c | 0x56310c | 2 | 2 |
| 15 | 0x563060 | 0x5630a0 | 1 | 1 |
| 16 | 0x5630a4 | 0x5630a4 | 2 | 2 |
| 17 | 0x5630a8 | 0x5630e8 | 1 | 1 |
| 18 | 0x5630ec | 0x563104 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x562f74\n0x562fb7"]
    BB1["Block 1\n0x562fb8\n0x562fcf"]
    BB2["Block 2\n0x562fd0\n0x562fd7"]
    BB3["Block 3\n0x562fd8\n0x562fe7"]
    BB4["Block 4\n0x562fe8\n0x563003"]
    BB5["Block 5\n0x563004\n0x56304f"]
    BB6["Block 6\n0x563050\n0x56305f"]
    BB7["Block 7\n0x563060\n0x5630a3"]
    BB8["Block 8\n0x5630a4\n0x5630a7"]
    BB9["Block 9\n0x5630a8\n0x5630eb"]
    BB10["Block 10\n0x5630ec\n0x563107"]
    BB11["Block 11\n0x563108\n0x56310f"]
    BB12["Block 12\n0x563110\n0x563113"]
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
| 0 | 0x562f74 | 0x562fb7 | 17 |
| 1 | 0x562fb8 | 0x562fcf | 6 |
| 2 | 0x562fd0 | 0x562fd7 | 2 |
| 3 | 0x562fd8 | 0x562fe7 | 4 |
| 4 | 0x562fe8 | 0x563003 | 7 |
| 5 | 0x563004 | 0x56304f | 19 |
| 6 | 0x563050 | 0x56305f | 4 |
| 7 | 0x563060 | 0x5630a3 | 17 |
| 8 | 0x5630a4 | 0x5630a7 | 1 |
| 9 | 0x5630a8 | 0x5630eb | 17 |
| 10 | 0x5630ec | 0x563107 | 7 |
| 11 | 0x563108 | 0x56310f | 2 |
| 12 | 0x563110 | 0x563113 | 1 |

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
| parameter | rotation | CQuaternion * |
| parameter | translation | CVector * |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x563114, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323ed0, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    NextKeyFrame_callee["NextKeyFrame"]
    Update -->|"call"| NextKeyFrame_callee
    Slerp_callee["Slerp"]
    Update -->|"call"| Slerp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAnimBlendNode` | `0x31f5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NextKeyFrame` | `CAnimBlendNode` | `0x563114` | `0x562fdc` | No | No |  |
| `Slerp` | `CQuaternion` | `0x323ed0` | `0x5630c8` | No | Yes | Slerp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ba8` | — | — | DATA | No | Yes |
| `0x31f5fc` | CAnimBlendNode::Update | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875d88` | — | — | INDIRECTION | No | Yes |
| `0x8c53b0` | — | — | DATA | No | Yes |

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

