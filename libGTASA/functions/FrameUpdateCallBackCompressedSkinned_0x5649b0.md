# Function: `FrameUpdateCallBackCompressedSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5649b0` |
| **Signature** | `void FrameUpdateCallBackCompressedSkinned(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 344 |
| **Body Range** | `0x5649b0` .. `0x564f0f` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:1011
DWARF DIE: 83b5b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5649b0
 * Signature: void FrameUpdateCallBackCompressedSkinned(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslationCompressed @ 0x32e9c0 | CAnimBlendNode
 * CALLEE: UpdateCompressed @ 0x31edc0 | CAnimBlendNode
 * CALLEE: GetEndTranslationCompressed @ 0x331180 | CAnimBlendNode
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: undefined8 * | undefined8
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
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
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: long * | long
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
 */

/* AnimBlendUpdate.cpp:1011
   DWARF DIE: 83b5b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameUpdateCallBackCompressedSkinned(AnimBlendFrameData *pFrameData,void *pData)

{
  byte bVar1;
  CAnimBlendClumpData *pCVar2;
  bool bVar3;
  CAnimBlendNode *pCVar4;
  undefined8 *puVar5;
  CAnimBlendNode *pCVar6;
  float *pfVar7;
  RpHAnimBlendInterpFrame *pRVar8;
  long *plVar9;
  byte bVar10;
  float fVar11;
  RwReal RVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  RwReal RVar26;
  float fVar27;
  float fVar28;
  RwReal RVar29;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  CQuaternion local_b0;
  CVector local_a0;
  
                    /* Unresolved local var: AnimBlendUpdateData * pAnimBlendUpdateData@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: float blendWithTrans@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * pStdKeyFrame@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: CQuaternion quat@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector tempTrans@[???]
                       Unresolved local var: CQuaternion tempQuat@[???] */
  if ((((byte)pFrameData->Flags >> 3 & 1) == 0) ||
     (gpAnimBlendClump->m_pExtractedVelocity == (float *)0x0)) {
    pRVar8 = (pFrameData->field_2).pStdKeyFrame;
    plVar9 = (long *)((long)pData + 8);
    pCVar4 = (CAnimBlendNode *)*plVar9;
    local_b4 = 0.0;
    fVar11 = 0.0;
    if (*(int *)pData != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
      fVar11 = 0.0;
      puVar5 = (undefined8 *)((long)pData + 0x10);
      pCVar6 = pCVar4;
      do {
        if ((pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) &&
           (((byte)pCVar6->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
          fVar11 = fVar11 + pCVar6->m_pAssociation->m_fBlendAmount;
        }
        pCVar6 = (CAnimBlendNode *)*puVar5;
        puVar5 = puVar5 + 1;
      } while (pCVar6 != (CAnimBlendNode *)0x0);
    }
    RVar26 = 0.0;
    RVar24 = 0.0;
    RVar29 = 0.0;
    fVar21 = 0.0;
    fVar23 = 0.0;
    fVar27 = 0.0;
    fVar15 = 0.0;
    fVar17 = 0.0;
    fVar19 = 0.0;
    fVar25 = 0.0;
    do {
      if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
        CAnimBlendNode::UpdateCompressed(pCVar4,&local_a0,&local_b0,1.0 - fVar11);
        pCVar4 = (CAnimBlendNode *)*plVar9;
        if (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar23 = fVar23 + local_a0.super_RwV3d.x;
          fVar21 = fVar21 + local_a0.super_RwV3d.y;
          fVar25 = fVar25 + pCVar4->m_pAssociation->m_fBlendAmount;
          local_b4 = local_b4 + local_a0.super_RwV3d.z;
        }
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
        if (0.0 <= fVar17 * local_b0.y + local_b0.x * fVar19 + local_b0.z * fVar15 +
                   local_b0.w * fVar27) {
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
          RVar29 = fVar19 + local_b0.x;
          RVar24 = fVar17 + local_b0.y;
          RVar26 = fVar15 + local_b0.z;
          fVar27 = fVar27 + local_b0.w;
          fVar15 = RVar26;
          fVar17 = RVar24;
          fVar19 = RVar29;
        }
        else {
                    /* Begin: inline CQuaternion * operator-=(CQuaternion * this, CQuaternion * q)
                        */
          RVar29 = fVar19 - local_b0.x;
          RVar24 = fVar17 - local_b0.y;
          RVar26 = fVar15 - local_b0.z;
          fVar27 = fVar27 - local_b0.w;
          fVar15 = RVar26;
          fVar17 = RVar24;
          fVar19 = RVar29;
        }
      }
      *plVar9 = (long)(pCVar4 + 1);
      plVar9 = plVar9 + 1;
      pCVar4 = (CAnimBlendNode *)*plVar9;
    } while (pCVar4 != (CAnimBlendNode *)0x0);
    bVar10 = pFrameData->Flags;
    if ((bVar10 >> 1 & 1) == 0) {
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
      fVar11 = fVar19 * fVar19 + fVar17 * fVar17 + fVar15 * fVar15 + fVar27 * fVar27;
      if (fVar11 == 0.0) {
        RVar12 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar11 = 1.0 / SQRT(fVar11);
        RVar29 = fVar19 * fVar11;
        RVar24 = fVar17 * fVar11;
        RVar26 = fVar15 * fVar11;
        RVar12 = fVar27 * fVar11;
      }
      (pRVar8->q).imag.x = RVar29;
      (pRVar8->q).imag.y = RVar24;
      (pRVar8->q).imag.z = RVar26;
      (pRVar8->q).real = RVar12;
      bVar10 = pFrameData->Flags;
    }
    if ((bVar10 >> 2 & 1) != 0) {
      return;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (pRVar8->t).x = fVar23 * fVar25;
    (pRVar8->t).y = fVar21 * fVar25;
    (pRVar8->t).z = local_b4 * fVar25;
    fVar11 = 1.0 - fVar25;
    (pRVar8->t).x = fVar23 * fVar25 + (pFrameData->field_1).posn.x * fVar11;
    (pRVar8->t).y = fVar21 * fVar25 + (pFrameData->field_1).posn.y * fVar11;
    RVar24 = local_b4 * fVar25 + (pFrameData->field_1).posn.z * fVar11;
  }
  else {
                    /* Begin: inline void
                       FrameUpdateCallBackWithVelocityExtractionCompressedSkinned(AnimBlendFrameData
                       * pFrameData, void * pData)
                       Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool partial@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * pStdKeyFrame@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: AnimBlendUpdateData * pAnimBlendUpdateData@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CQuaternion quat@[???] */
    pRVar8 = (pFrameData->field_2).pStdKeyFrame;
    plVar9 = (long *)((long)pData + 8);
    fVar15 = 0.0;
    fVar11 = 0.0;
    pCVar4 = (CAnimBlendNode *)*plVar9;
    if (*(int *)pData != 0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
      fVar11 = 0.0;
      puVar5 = (undefined8 *)((long)pData + 0x10);
      pCVar6 = pCVar4;
      do {
        if ((pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) &&
           (((byte)pCVar6->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
          fVar11 = fVar11 + pCVar6->m_pAssociation->m_fBlendAmount;
        }
        pCVar6 = (CAnimBlendNode *)*puVar5;
        puVar5 = puVar5 + 1;
      } while (pCVar6 != (CAnimBlendNode *)0x0);
    }
    fVar17 = 0.0;
    fVar11 = 1.0 - fVar11;
    fVar19 = 0.0;
    puVar5 = (undefined8 *)((long)pData + 0x10);
    do {
      if (((pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) &&
          (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
         (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0)) {
        CAnimBlendNode::GetCurrentTranslationCompressed(pCVar4,&local_a0,fVar11);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar19 = fVar19 + local_a0.super_RwV3d.x;
        fVar17 = fVar17 + local_a0.super_RwV3d.y;
        fVar15 = fVar15 + local_a0.super_RwV3d.z;
      }
      pCVar4 = (CAnimBlendNode *)*puVar5;
      puVar5 = puVar5 + 1;
    } while (pCVar4 != (CAnimBlendNode *)0x0);
    pCVar4 = (CAnimBlendNode *)*plVar9;
    local_bc = 0.0;
    local_b4 = 0.0;
    local_b8 = 0.0;
    local_c0 = 0.0;
    local_c4 = 0.0;
    RVar24 = 0.0;
    RVar26 = 0.0;
    RVar29 = 0.0;
    bVar10 = 0;
    local_c8 = 0.0;
    fVar22 = 0.0;
    fVar16 = 0.0;
    fVar18 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar23 = 0.0;
    fVar25 = 0.0;
    fVar27 = 0.0;
    fVar13 = 0.0;
    fVar28 = 0.0;
    fVar14 = 0.0;
    do {
      if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
        bVar3 = CAnimBlendNode::UpdateCompressed(pCVar4,&local_a0,&local_b0,fVar11);
        pCVar4 = (CAnimBlendNode *)*plVar9;
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
        RVar29 = fVar28 + local_b0.x;
        fVar20 = fVar20 + local_b0.w;
        RVar26 = fVar27 + local_b0.y;
        RVar24 = fVar23 + local_b0.z;
        fVar21 = fVar20;
        fVar23 = RVar24;
        fVar25 = RVar24;
        fVar27 = RVar26;
        fVar13 = RVar26;
        fVar28 = RVar29;
        fVar14 = RVar29;
        if (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar18 = fVar18 + local_a0.super_RwV3d.x;
          fVar16 = fVar16 + local_a0.super_RwV3d.y;
          fVar22 = fVar22 + local_a0.super_RwV3d.z;
          if (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            bVar10 = bVar10 | bVar3;
            local_b8 = local_b8 + local_a0.super_RwV3d.x;
            local_b4 = local_b4 + local_a0.super_RwV3d.y;
            local_bc = local_bc + local_a0.super_RwV3d.z;
            if (bVar3) {
              CAnimBlendNode::GetEndTranslationCompressed(pCVar4,&local_a0,fVar11);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              pCVar4 = (CAnimBlendNode *)*plVar9;
              local_c8 = local_c8 + local_a0.super_RwV3d.x;
              local_c4 = local_c4 + local_a0.super_RwV3d.y;
              local_c0 = local_c0 + local_a0.super_RwV3d.z;
            }
          }
        }
      }
      *plVar9 = (long)(pCVar4 + 1);
      plVar9 = plVar9 + 1;
      pCVar4 = (CAnimBlendNode *)*plVar9;
    } while (pCVar4 != (CAnimBlendNode *)0x0);
    bVar1 = pFrameData->Flags;
    if ((bVar1 >> 1 & 1) == 0) {
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
      fVar11 = fVar14 * fVar14 + fVar13 * fVar13 + fVar25 * fVar25 + fVar21 * fVar21;
      if (fVar11 == 0.0) {
        RVar12 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar11 = 1.0 / SQRT(fVar11);
        RVar29 = fVar14 * fVar11;
        RVar26 = fVar13 * fVar11;
        RVar24 = fVar25 * fVar11;
        RVar12 = fVar21 * fVar11;
      }
      (pRVar8->q).imag.x = RVar29;
      (pRVar8->q).imag.y = RVar26;
      (pRVar8->q).imag.z = RVar24;
      (pRVar8->q).real = RVar12;
      bVar1 = pFrameData->Flags;
    }
    pCVar2 = gpAnimBlendClump;
    if ((bVar1 >> 2 & 1) != 0) {
      return;
    }
                    /* Begin: lexical_block_1_19
                       Unresolved local var: RwV3d * OutPosition@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pfVar7 = gpAnimBlendClump->m_pExtractedVelocity;
    *pfVar7 = local_b8 - fVar19;
    pfVar7[1] = local_b4 - fVar17;
    pfVar7[2] = local_bc - fVar15;
    if (bVar10 != 0) {
      pfVar7 = pCVar2->m_pExtractedVelocity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      *pfVar7 = local_c8 + *pfVar7;
      pfVar7[1] = local_c4 + pfVar7[1];
      pfVar7[2] = local_c0 + pfVar7[2];
    }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    (pRVar8->t).x = fVar18 - local_b8;
    (pRVar8->t).y = fVar16 - local_b4;
    (pRVar8->t).z = fVar22 - local_bc;
    (pRVar8->t).x = (fVar18 - local_b8) + (pFrameData->field_1).posn.x;
    (pRVar8->t).y = (fVar16 - local_b4) + (pFrameData->field_1).posn.y;
    RVar24 = (fVar22 - local_bc) + (pFrameData->field_1).posn.z;
  }
  (pRVar8->t).z = RVar24;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5649e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 1 | `0x5649e0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5649e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5649e4` | **CBRANCH** | `` | `(ram, 0x564c34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5649e4` | **INT_RIGHT** | `(unique, 0x100001b5, 1)` | `(unique, 0x100006ec, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5649e4` | **INT_AND** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001b5, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x5649e4` | **CAST** | `(unique, 0x100006ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x5649f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5649f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5649f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5649f4` | **CBRANCH** | `` | `(ram, 0x564c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5649fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8)` | Load value from memory address |
| 12 | `0x5649fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5649fc` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x564a00` | **INT_ADD** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000765, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x564a00` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 16 | `0x564a00` | **CAST** | `(unique, 0x10000765, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x564a00` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000076d, 8)` | Type cast without changing bit representation |
| 18 | `0x564a00` | **CAST** | `(unique, 0x10000775, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x564a04` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x564a08` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x564a0c` | **LOAD** | `(unique, 0x1000077d, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 22 | `0x564a0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000077d, 8)` | Type cast without changing bit representation |
| 23 | `0x564a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x564a10` | **CBRANCH** | `` | `(ram, 0x564a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x564a14` | **INT_ADD** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000785, 8), (const, 0x10, 8)` | Integer addition |
| 26 | `0x564a14` | **CAST** | `(unique, 0x10000785, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x564a14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000078d, 8)` | Type cast without changing bit representation |
| 28 | `0x564a18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x564a1c` | **COPY** | `(unique, 0x100005fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x564a1c` | **COPY** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x564a20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x564a20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005fc, 8), (unique, 0x10000604, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x564a20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000061c, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x564a20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x564a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x564a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x564a24` | **CBRANCH** | `` | `(ram, 0x564a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x564a28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x564a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x564a2c` | **LOAD** | `(unique, 0x100005e6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x564a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x564a2c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005e6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x564a30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x564a30` | **CBRANCH** | `` | `(ram, 0x564a3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x564a30` | **INT_RIGHT** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x564a30` | **INT_AND** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x564a34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x564a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x564a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 50 | `0x564a3c` | **LOAD** | `(unique, 0x10000795, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 51 | `0x564a3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x564a3c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x564a3c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000795, 8)` | Type cast without changing bit representation |
| 54 | `0x564a40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x564a40` | **CBRANCH** | `` | `(ram, 0x564a20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x564a40` | **COPY** | `(unique, 0x10000604, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 57 | `0x564a44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x564a48` | **INT_ADD** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000079d, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x564a48` | **CAST** | `(unique, 0x1000079d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x564a48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007a5, 8)` | Type cast without changing bit representation |
| 61 | `0x564a4c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x564a50` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 63 | `0x564a54` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x564a54` | **COPY** | `(unique, 0x1000062c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x564a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x564a58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x564a58` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000062c, 8), (unique, 0x10000634, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x564a58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x564a58` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x564a58` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x564a58` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x564a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x564a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x564a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x564a5c` | **CBRANCH** | `` | `(ram, 0x564a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x564a60` | **LOAD** | `(unique, 0x100005e8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x564a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x564a60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005e8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x564a64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x564a64` | **CBRANCH** | `` | `(ram, 0x564a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x564a64` | **INT_RIGHT** | `(unique, 0x100001b9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x564a64` | **INT_AND** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x564a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x564a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x564a6c` | **LOAD** | `(unique, 0x100005ea, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x564a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x564a6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ea, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x564a70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x564a70` | **CBRANCH** | `` | `(ram, 0x564a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x564a70` | **INT_RIGHT** | `(unique, 0x100001bb, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x564a70` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x564a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x564a7c` | **CALL** | `` | `(ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 100 | `0x564a7c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x564a7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x564a88` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 109 | `0x564a8c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 110 | `0x564a90` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 111 | `0x564a94` | **LOAD** | `(unique, 0x100007ad, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 112 | `0x564a94` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x564a94` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x564a94` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x564a94` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x564a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x564a94` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x564a94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007ad, 8)` | Type cast without changing bit representation |
| 125 | `0x564a98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x564a98` | **CBRANCH** | `` | `(ram, 0x564a58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x564a98` | **COPY** | `(unique, 0x10000634, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 128 | `0x564aa8` | **LOAD** | `(unique, 0x100007b5, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 129 | `0x564aa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007b5, 8)` | Type cast without changing bit representation |
| 130 | `0x564aac` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x564ab4` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x564abc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x564ac4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x564acc` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x564ad4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x564ad8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x564adc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x564ae0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x564ae4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x564ae8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x564aec` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x564af0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x564af4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x564af8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x564afc` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x564b00` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x564b04` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x564b08` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x564b0c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x564b10` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x564b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x564b14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x564b14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x564b14` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x564b14` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x564b14` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x564b14` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x564b14` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x564b14` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x564b14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x564b14` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x564b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x564b14` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x564b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x564b18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x564b18` | **CBRANCH** | `` | `(ram, 0x564bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x564b18` | **COPY** | `(unique, 0x1000063c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 187 | `0x564b18` | **COPY** | `(unique, 0x10000650, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 188 | `0x564b18` | **COPY** | `(unique, 0x10000664, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 189 | `0x564b18` | **COPY** | `(unique, 0x10000678, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 190 | `0x564b18` | **COPY** | `(unique, 0x1000068c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 191 | `0x564b18` | **COPY** | `(unique, 0x100006a0, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 192 | `0x564b18` | **COPY** | `(unique, 0x100006b4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 193 | `0x564b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x564b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x564b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 196 | `0x564b28` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x564b28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x564b30` | **LOAD** | `(unique, 0x100007bd, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 205 | `0x564b30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007bd, 8)` | Type cast without changing bit representation |
| 206 | `0x564b3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x564b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x564b40` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 209 | `0x564b4c` | **LOAD** | `(unique, 0x100005ec, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x564b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x564b4c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ec, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x564b50` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 213 | `0x564b54` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 214 | `0x564b58` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 215 | `0x564b64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001be, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x564b64` | **CBRANCH** | `` | `(ram, 0x564be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x564b64` | **INT_RIGHT** | `(unique, 0x100001bd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x564b64` | **INT_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x100001bd, 1), (const, 0x1, 1)` | Bitwise AND |
| 219 | `0x564b64` | **COPY** | `(unique, 0x10000640, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 220 | `0x564b64` | **COPY** | `(unique, 0x10000654, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 221 | `0x564b64` | **COPY** | `(unique, 0x10000668, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 222 | `0x564b64` | **COPY** | `(unique, 0x1000067c, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 223 | `0x564b64` | **COPY** | `(unique, 0x10000690, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 224 | `0x564b64` | **COPY** | `(unique, 0x100006a4, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 225 | `0x564b64` | **COPY** | `(unique, 0x100006b8, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 226 | `0x564b68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x564b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x564b74` | **LOAD** | `(unique, 0x100005ee, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x564b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x564b74` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ee, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x564b78` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 232 | `0x564b7c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 233 | `0x564b80` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 234 | `0x564b84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x564b84` | **CBRANCH** | `` | `(ram, 0x564be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x564b84` | **INT_RIGHT** | `(unique, 0x100001bf, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x564b84` | **INT_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001bf, 1), (const, 0x1, 1)` | Bitwise AND |
| 238 | `0x564b8c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40b8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 239 | `0x564b90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 240 | `0x564b98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 241 | `0x564ba4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 242 | `0x564bac` | **CBRANCH** | `` | `(ram, 0x564be8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 243 | `0x564bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x564bb8` | **CALL** | `` | `(ram, 0x331180, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 245 | `0x564bb8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x564bb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x564bc8` | **LOAD** | `(unique, 0x100007c5, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 254 | `0x564bc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007c5, 8)` | Type cast without changing bit representation |
| 255 | `0x564bcc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 256 | `0x564bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 257 | `0x564be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 258 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000063c, 4), (unique, 0x10000640, 4), (unique, 0x10000640...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000654, 4), (unique, 0x10000654...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000664, 4), (unique, 0x10000668, 4), (unique, 0x10000668...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000678, 4), (unique, 0x1000067c, 4), (unique, 0x1000067c...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000690, 4), (unique, 0x10000690...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100006a0, 4), (unique, 0x100006a4, 4), (unique, 0x100006a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006b4, 4), (unique, 0x100006b8, 4), (unique, 0x100006b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x564bf8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x564bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x564bf8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x564bf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x564bfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x100007cd, 8)` | Store value to memory address |
| 290 | `0x564bfc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x564bfc` | **CAST** | `(unique, 0x100007cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x564c00` | **LOAD** | `(unique, 0x100007d5, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 293 | `0x564c00` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x564c00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007d5, 8)` | Type cast without changing bit representation |
| 295 | `0x564c04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x564c04` | **CBRANCH** | `` | `(ram, 0x564b14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x564c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 298 | `0x564c08` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x564c10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 300 | `0x564c10` | **CBRANCH** | `` | `(ram, 0x564e50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x564c10` | **INT_RIGHT** | `(unique, 0x100001c1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x564c10` | **INT_AND** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 303 | `0x564c14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 304 | `0x564c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 305 | `0x564c18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x564c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 307 | `0x564c1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x564c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 309 | `0x564c20` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 310 | `0x564c24` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 311 | `0x564c28` | **CBRANCH** | `` | `(ram, 0x564e18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 312 | `0x564c2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 313 | `0x564c30` | **BRANCH** | `` | `(ram, 0x564e44, 1)` | Unconditional jump to target address |
| 314 | `0x564c38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8)` | Load value from memory address |
| 315 | `0x564c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x564c38` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x564c3c` | **INT_ADD** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x8, 8)` | Integer addition |
| 318 | `0x564c3c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000705, 8)` | Load value from memory address |
| 319 | `0x564c3c` | **CAST** | `(unique, 0x100006f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 320 | `0x564c3c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100006fd, 8)` | Type cast without changing bit representation |
| 321 | `0x564c3c` | **CAST** | `(unique, 0x10000705, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 322 | `0x564c44` | **LOAD** | `(unique, 0x1000070d, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 323 | `0x564c44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000070d, 8)` | Type cast without changing bit representation |
| 324 | `0x564c48` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x564c4c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x564c50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x564c50` | **CBRANCH** | `` | `(ram, 0x564c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x564c54` | **INT_ADD** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0x10, 8)` | Integer addition |
| 329 | `0x564c54` | **CAST** | `(unique, 0x10000715, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 330 | `0x564c54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000071d, 8)` | Type cast without changing bit representation |
| 331 | `0x564c58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x564c5c` | **COPY** | `(unique, 0x1000060c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 333 | `0x564c5c` | **COPY** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 334 | `0x564c60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x564c60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000060c, 8), (unique, 0x10000614, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x564c60` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000624, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x564c60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x564c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x564c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x564c64` | **CBRANCH** | `` | `(ram, 0x564c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 341 | `0x564c68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x564c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x564c6c` | **LOAD** | `(unique, 0x100005f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x564c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x564c6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x564c70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 347 | `0x564c70` | **CBRANCH** | `` | `(ram, 0x564c7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x564c70` | **INT_RIGHT** | `(unique, 0x100001c3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x564c70` | **INT_AND** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 350 | `0x564c74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x564c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x564c78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 353 | `0x564c7c` | **LOAD** | `(unique, 0x10000725, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 354 | `0x564c7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x564c7c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x564c7c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000725, 8)` | Type cast without changing bit representation |
| 357 | `0x564c80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 358 | `0x564c80` | **CBRANCH** | `` | `(ram, 0x564c60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x564c80` | **COPY** | `(unique, 0x10000614, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 360 | `0x564c84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x564c88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x564c8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x564c90` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x564c94` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x564c98` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x564c9c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x564ca0` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x564ca4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x564ca8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x564cac` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 371 | `0x564cb0` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x564cb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x564cb4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x564cb4` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x564cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x564cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x564cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x564cb8` | **CBRANCH** | `` | `(ram, 0x564d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x564cb8` | **COPY** | `(unique, 0x100006c8, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 398 | `0x564cb8` | **COPY** | `(unique, 0x100006d4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 399 | `0x564cb8` | **COPY** | `(unique, 0x100006e0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 400 | `0x564cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x564cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x564cc8` | **CALL** | `` | `(ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 403 | `0x564cc8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x564cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x564ccc` | **LOAD** | `(unique, 0x1000072d, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 412 | `0x564ccc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000072d, 8)` | Type cast without changing bit representation |
| 413 | `0x564cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x564cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x564cd4` | **LOAD** | `(unique, 0x100005f2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 416 | `0x564cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x564cd4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005f2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x564cd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 419 | `0x564cd8` | **CBRANCH** | `` | `(ram, 0x564d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x564cd8` | **INT_RIGHT** | `(unique, 0x100001c5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x564cd8` | **INT_AND** | `(unique, 0x100001c6, 1)` | `(unique, 0x100001c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 422 | `0x564cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x564cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x564ce8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x564ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x564cec` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 427 | `0x564cf4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 428 | `0x564cf8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 429 | `0x564cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 430 | `0x564d04` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x564d04` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x564d04` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x564d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x564d0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 435 | `0x564d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 436 | `0x564d10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 437 | `0x564d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 438 | `0x564d14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 439 | `0x564d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 440 | `0x564d18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x564d1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 442 | `0x564d20` | **CBRANCH** | `` | `(ram, 0x564d44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 443 | `0x564d24` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 444 | `0x564d28` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 445 | `0x564d2c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 446 | `0x564d3c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point subtraction |
| 447 | `0x564d40` | **BRANCH** | `` | `(ram, 0x564d60, 1)` | Unconditional jump to target address |
| 448 | `0x564d40` | **COPY** | `(unique, 0x100006cc, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 449 | `0x564d40` | **COPY** | `(unique, 0x100006d8, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 450 | `0x564d40` | **COPY** | `(unique, 0x100006e4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 451 | `0x564d44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 452 | `0x564d48` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 453 | `0x564d4c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 454 | `0x564d5c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 455 | `0x564d5c` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 456 | `0x564d5c` | **COPY** | `(unique, 0x100006dc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 457 | `0x564d5c` | **COPY** | `(unique, 0x100006e8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 458 | `0x564d60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x564d60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x564d60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x564d60` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x564d60` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x564d60` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x564d60` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x564d60` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100006c8, 4), (unique, 0x100006cc, 4), (unique, 0x100006d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x564d60` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100006d4, 4), (unique, 0x100006d8, 4), (unique, 0x100006dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x564d60` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100006e0, 4), (unique, 0x100006e4, 4), (unique, 0x100006e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x564d60` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x564d60` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x564d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x564d60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x564d64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000735, 8)` | Store value to memory address |
| 480 | `0x564d64` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x564d64` | **CAST** | `(unique, 0x10000735, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 482 | `0x564d68` | **LOAD** | `(unique, 0x1000073d, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 483 | `0x564d68` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x564d68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000073d, 8)` | Type cast without changing bit representation |
| 485 | `0x564d6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 486 | `0x564d6c` | **CBRANCH** | `` | `(ram, 0x564cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x564d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 488 | `0x564d70` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x564d74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x564d74` | **CBRANCH** | `` | `(ram, 0x564dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x564d74` | **INT_RIGHT** | `(unique, 0x100001c7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 492 | `0x564d74` | **INT_AND** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 493 | `0x564d78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 494 | `0x564d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 495 | `0x564d7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x564d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 497 | `0x564d80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x564d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 499 | `0x564d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x564d88` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 501 | `0x564d8c` | **CBRANCH** | `` | `(ram, 0x564d98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 502 | `0x564d90` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 503 | `0x564d94` | **BRANCH** | `` | `(ram, 0x564dc4, 1)` | Unconditional jump to target address |
| 504 | `0x564d98` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 505 | `0x564da0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 506 | `0x564da4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 507 | `0x564da8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 508 | `0x564dac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 509 | `0x564db0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 510 | `0x564dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x4050, 4)` | Store value to memory address |
| 511 | `0x564dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 512 | `0x564dc4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x564dc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x564dc4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x564dc4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x564dc4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x564dc4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x564dc4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x564dc4` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x564dc4` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x564dc4` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x564dc4` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x564dc4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000506, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x564dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 525 | `0x564dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 526 | `0x564dc8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x564dc8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x564dc8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x564dc8` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x564dc8` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x564dc8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000356, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x564dc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000516, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x564dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 534 | `0x564dcc` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x564dd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 536 | `0x564dd0` | **CBRANCH** | `` | `(ram, 0x564ee4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x564dd0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x564dd0` | **INT_RIGHT** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x564dd0` | **INT_AND** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 540 | `0x564dd0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x564dd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 542 | `0x564ddc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 543 | `0x564de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x564de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 545 | `0x564de0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x564de0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x564de0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x564de0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x564de0` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x564de0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x564de4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 552 | `0x564de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 553 | `0x564de8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x564de8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x564de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x564dec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 557 | `0x564dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x564dec` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x564dec` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x564df4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 561 | `0x564df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 562 | `0x564df8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x564dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 564 | `0x564dfc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x564dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x564dfc` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x564e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 568 | `0x564e00` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x564e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x564e00` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x564e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 572 | `0x564e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 573 | `0x564e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 574 | `0x564e08` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x564e08` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x564e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x564e0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x564e0c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x564e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000755, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x564e0c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x564e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 582 | `0x564e10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 583 | `0x564e14` | **BRANCH** | `` | `(ram, 0x564ee0, 1)` | Unconditional jump to target address |
| 584 | `0x564e18` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 585 | `0x564e20` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 586 | `0x564e24` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 587 | `0x564e28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 588 | `0x564e2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 589 | `0x564e30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 590 | `0x564e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 591 | `0x564e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 592 | `0x564e44` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x564e44` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x564e44` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x564e44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x564e44` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x564e44` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x564e44` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x564e44` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x564e44` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x564e44` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x564e44` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x564e44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000055e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x564e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 605 | `0x564e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 606 | `0x564e48` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x564e48` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x564e48` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x564e48` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x564e48` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x564e48` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000416, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x564e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000056e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x564e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 614 | `0x564e4c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x564e50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 616 | `0x564e50` | **CBRANCH** | `` | `(ram, 0x564ee4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 617 | `0x564e50` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x564e50` | **INT_RIGHT** | `(unique, 0x100001cf, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 619 | `0x564e50` | **INT_AND** | `(unique, 0x100001d0, 1)` | `(unique, 0x100001cf, 1), (const, 0x1, 1)` | Bitwise AND |
| 620 | `0x564e50` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x564e50` | **COPY** | `(unique, 0x100005f4, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 622 | `0x564e64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x564e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x564e68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 625 | `0x564e6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 626 | `0x564e70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 627 | `0x564e74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 628 | `0x564e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 629 | `0x564e74` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x564e74` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x564e74` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x564e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 633 | `0x564e78` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x564e78` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x564e7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x564e7c` | **CBRANCH** | `` | `(ram, 0x564eac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x564e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x564e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x564e88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 640 | `0x564e88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 641 | `0x564e88` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x564e8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x564e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x564e90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5000, 4)` | Floating-point addition |
| 645 | `0x564e98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 646 | `0x564ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 647 | `0x564ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 648 | `0x564ea0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x564ea0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x564ea0` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x564ea4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point addition |
| 652 | `0x564ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 653 | `0x564ea8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x564ea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x564eac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 656 | `0x564eac` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x564eb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 658 | `0x564eb4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 659 | `0x564eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000476, 8), (register, 0x5000, 4)` | Store value to memory address |
| 660 | `0x564eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 661 | `0x564eb8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x564eb8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x564eb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x564eb8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x564eb8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x564eb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x564ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 668 | `0x564ebc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x564ebc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x564ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x564ec0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8)` | Load value from memory address |
| 672 | `0x564ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x564ec0` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x564ec0` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x564ec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 676 | `0x564ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 677 | `0x564ec8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x564ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x564ec8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x564ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 681 | `0x564ecc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x564ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x564ecc` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x564ed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 685 | `0x564ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 686 | `0x564ed4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x564ed4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x564ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x564ed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x564ed8` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x564ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x564ed8` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x564edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 694 | `0x564ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 695 | `0x564ee0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x564ee0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x564ee0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x564ee0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x564ee0` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x564ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x564ee4` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 702 | `0x564f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 703 | `0x564f0c` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 704 | `0x564f0c` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 705 | `0x564f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 706 | `0x564f0c` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 707 | `0x564f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar29 | (register, 0x4050, 4) | ? | — | 1351 | 4251 | 2900 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4249 | 4250 | 1 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4248 | 4249 | 1 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4249 | 4251 | 2 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 692 | 4078 | 3386 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4076 | 4077 | 1 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4075 | 4076 | 1 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4076 | 4078 | 2 |
| RVar29 | (register, 0x5020, 4) | ? | — | 1449 | 4251 | 2802 |
| RVar29 | (register, 0x5060, 4) | ? | — | 976 | 4078 | 3102 |
| RVar29 | (register, 0x5120, 4) | ? | — | 1270 | 5193 | 3923 |
| RVar29 | (register, 0x5120, 4) | ? | — | 1477 | 5194 | 3717 |
| RVar29 | (register, 0x51e0, 4) | ? | — | 408 | 5182 | 4774 |
| fVar27 | (unique, 0x10000678, 4) | ? | — | 4135 | 5166 | 1031 |
| fVar27 | (unique, 0x1000067c, 4) | ? | — | 4135 | 5167 | 1032 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 1253 | 4273 | 3020 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 3862 | 4272 | 410 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 1327 | 4273 | 2946 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 1291 | 4273 | 2982 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 1498 | 4273 | 2775 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 435 | 5166 | 4731 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 3858 | 4134 | 276 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 4134 | 4135 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 5197 | 5218 | 21 |
| fVar28 | (unique, 0x100006a0, 4) | ? | — | 4147 | 5176 | 1029 |
| fVar28 | (unique, 0x100006a4, 4) | ? | — | 4147 | 5177 | 1030 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 408 | 5176 | 4768 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 3933 | 4146 | 213 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 4146 | 4147 | 1 |
| pFrameData | (register, 0x4000, 8) | ? | — | 5001 | 5096 | 95 |
| fVar25 | (unique, 0x10000664, 4) | ? | — | 4126 | 5161 | 1035 |
| fVar25 | (unique, 0x10000668, 4) | ? | — | 4126 | 5162 | 1036 |
| fVar25 | (register, 0x5020, 4) | ? | — | 4127 | 5161 | 1034 |
| fVar25 | (register, 0x5020, 4) | ? | — | 2626 | 4127 | 1501 |
| fVar25 | (register, 0x5020, 4) | ? | — | 666 | 4127 | 3461 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 4304 | 4306 | 2 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 1208 | 4306 | 3098 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 3789 | 4303 | 514 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 1374 | 4306 | 2932 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 1208 | 4304 | 3096 |
| RVar26 | (register, 0x4048, 4) | ? | — | 1357 | 4237 | 2880 |
| RVar26 | (register, 0x4048, 4) | ? | — | 4235 | 4236 | 1 |
| RVar26 | (register, 0x4048, 4) | ? | — | 4234 | 4235 | 1 |
| RVar26 | (register, 0x4048, 4) | ? | — | 4235 | 4237 | 2 |
| RVar26 | (register, 0x40c8, 4) | ? | — | 694 | 4072 | 3378 |
| RVar26 | (register, 0x40c8, 4) | ? | — | 4070 | 4071 | 1 |
| RVar26 | (register, 0x40c8, 4) | ? | — | 4069 | 4070 | 1 |
| RVar26 | (register, 0x40c8, 4) | ? | — | 4070 | 4072 | 2 |
| RVar26 | (register, 0x5040, 4) | ? | — | 981 | 4072 | 3091 |
| RVar26 | (register, 0x5060, 4) | ? | — | 1459 | 4237 | 2778 |
| RVar26 | (register, 0x51c0, 4) | ? | — | 435 | 5172 | 4737 |
| RVar26 | (register, 0x51e0, 4) | ? | — | 1280 | 5187 | 3907 |
| RVar26 | (register, 0x51e0, 4) | ? | — | 1487 | 5188 | 3701 |
| fVar23 | (unique, 0x10000650, 4) | ? | — | 4123 | 5156 | 1033 |
| fVar23 | (unique, 0x10000654, 4) | ? | — | 4123 | 5157 | 1034 |
| fVar23 | (register, 0x5180, 4) | ? | — | 4266 | 4268 | 2 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1192 | 4268 | 3076 |
| fVar23 | (register, 0x5180, 4) | ? | — | 3716 | 4265 | 549 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1374 | 4268 | 2894 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1192 | 4266 | 3074 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 440 | 5156 | 4716 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 3785 | 4122 | 337 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 4122 | 4123 | 1 |
| RVar24 | (register, 0x4040, 4) | ? | — | 1353 | 4244 | 2891 |
| RVar24 | (register, 0x4040, 4) | ? | — | 4242 | 4243 | 1 |
| RVar24 | (register, 0x4040, 4) | ? | — | 4241 | 4242 | 1 |
| RVar24 | (register, 0x4040, 4) | ? | — | 4242 | 4244 | 2 |
| RVar24 | (register, 0x40c0, 4) | ? | — | 698 | 4066 | 3368 |
| RVar24 | (register, 0x40c0, 4) | ? | — | 4064 | 4065 | 1 |
| RVar24 | (register, 0x40c0, 4) | ? | — | 4063 | 4064 | 1 |
| RVar24 | (register, 0x40c0, 4) | ? | — | 4064 | 4066 | 2 |
| RVar24 | (register, 0x5000, 4) | ? | — | 881 | 4397 | 3516 |
| RVar24 | (register, 0x5000, 4) | ? | — | 875 | 4397 | 3522 |
| RVar24 | (register, 0x5000, 4) | ? | — | 1432 | 4397 | 2965 |
| RVar24 | (register, 0x5020, 4) | ? | — | 986 | 4066 | 3080 |
| RVar24 | (register, 0x5040, 4) | ? | — | 1454 | 4244 | 2790 |
| RVar24 | (register, 0x5140, 4) | ? | — | 1275 | 5190 | 3915 |
| RVar24 | (register, 0x5140, 4) | ? | — | 1482 | 5191 | 3709 |
| RVar24 | (register, 0x51a0, 4) | ? | — | 440 | 5162 | 4722 |
| local_c8 | (register, 0x5060, 4) | ? | — | 581 | 4575 | 3994 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 301 | 4576 | 4275 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 581 | 4576 | 3995 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 789 | 4576 | 3787 |
| local_b8 | (register, 0x5060, 4) | ? | — | 505 | 4627 | 4122 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 269 | 4628 | 4359 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 505 | 4628 | 4123 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 737 | 4628 | 3891 |
| puVar5 | (unique, 0x100005fc, 8) | ? | — | 2062 | 5143 | 3081 |
| puVar5 | (unique, 0x10000604, 8) | ? | — | 2062 | 5144 | 3082 |
| puVar5 | (unique, 0x1000060c, 8) | ? | — | 2065 | 5145 | 3080 |
| puVar5 | (unique, 0x10000614, 8) | ? | — | 2065 | 5146 | 3081 |
| puVar5 | (unique, 0x1000062c, 8) | ? | — | 2177 | 5149 | 2972 |
| puVar5 | (unique, 0x10000634, 8) | ? | — | 2177 | 5150 | 2973 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1070 | 5031 | 3961 |
| puVar5 | (register, 0x4040, 8) | ? | — | 134 | 5008 | 4874 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 235 | 5014 | 4779 |
| local_bc | (register, 0x5020, 4) | ? | — | 531 | 4614 | 4083 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 253 | 4615 | 4362 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 531 | 4615 | 4084 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 747 | 4615 | 3868 |
| pCVar6 | (unique, 0x1000061c, 8) | ? | — | 2097 | 5147 | 3050 |
| pCVar6 | (unique, 0x10000624, 8) | ? | — | 2101 | 5148 | 3047 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2101 | 5028 | 2927 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 1071 | 5203 | 4132 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2097 | 5005 | 2908 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 135 | 5217 | 5082 |
| bVar3 | (register, 0x4000, 1) | ? | — | 390 | 4996 | 4606 |
| local_c0 | (register, 0x5000, 4) | ? | — | 607 | 4601 | 3994 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 277 | 4602 | 4325 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 607 | 4602 | 3995 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 815 | 4602 | 3787 |
| local_c4 | (register, 0x5000, 4) | ? | — | 592 | 4588 | 3996 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 285 | 4589 | 4304 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 592 | 4589 | 3997 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 800 | 4589 | 3789 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1988 | 5039 | 3051 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1153 | 5032 | 3879 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1987 | 5200 | 3213 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1308 | 5206 | 3898 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1988 | 5204 | 3216 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 199 | 5011 | 4812 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1986 | 5214 | 3228 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 236 | 5220 | 4984 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1981 | 5023 | 3042 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 390 | 5015 | 4625 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 554 | 5222 | 4668 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1981 | 5223 | 3242 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1982 | 5221 | 3239 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 637 | 5225 | 4588 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 4482 | 4485 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 640 | 4482 | 3842 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 702 | 4482 | 3780 |
| pCVar2 | (unique, 0x100005f4, 8) | ? | — | 5077 | 5142 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4659 | 4661 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4650 | 4659 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4650 | 4658 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4655 | 4659 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4651 | 4655 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 408 | 4654 | 4246 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4652 | 4654 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4654 | 4655 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4649 | 4661 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1249 | 4660 | 3411 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4660 | 4661 | 1 |
| local_b4 | (register, 0x5000, 4) | ? | — | 1213 | 4646 | 3433 |
| local_b4 | (register, 0x5040, 4) | ? | — | 516 | 4640 | 4124 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 261 | 4641 | 4380 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 516 | 4641 | 4125 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 742 | 4641 | 3899 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1020 | 4648 | 3628 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1213 | 4648 | 3435 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4646 | 4647 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1388 | 4648 | 3260 |
| fVar13 | (unique, 0x1000068c, 4) | ? | — | 4138 | 5171 | 1033 |
| fVar13 | (unique, 0x10000690, 4) | ? | — | 4138 | 5172 | 1034 |
| fVar13 | (register, 0x5040, 4) | ? | — | 4139 | 5171 | 1032 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2835 | 4139 | 1304 |
| fVar13 | (register, 0x5040, 4) | ? | — | 664 | 4139 | 3475 |
| fVar14 | (unique, 0x100006b4, 4) | ? | — | 4150 | 5181 | 1031 |
| fVar14 | (unique, 0x100006b8, 4) | ? | — | 4150 | 5182 | 1032 |
| fVar14 | (register, 0x5060, 4) | ? | — | 4151 | 5181 | 1030 |
| fVar14 | (register, 0x5060, 4) | ? | — | 2998 | 4151 | 1153 |
| fVar14 | (register, 0x5060, 4) | ? | — | 659 | 4151 | 3492 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1120 | 4223 | 3103 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2339 | 4223 | 1884 |
| fVar11 | (register, 0x5000, 4) | ? | — | 4223 | 4226 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1063 | 4226 | 3163 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1063 | 4224 | 3161 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2341 | 4226 | 1885 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1328 | 4354 | 3026 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1444 | 1464 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 155 | 4008 | 3853 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2299 | 4008 | 1709 |
| fVar11 | (register, 0x5000, 4) | ? | — | 4008 | 4011 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 127 | 4011 | 3884 |
| fVar11 | (register, 0x5000, 4) | ? | — | 127 | 4009 | 3882 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2301 | 4011 | 1710 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1406 | 1431 | 25 |
| fVar11 | (register, 0x5080, 4) | ? | — | 669 | 4210 | 3541 |
| fVar11 | (register, 0x5080, 4) | ? | — | 971 | 991 | 20 |
| fVar11 | (register, 0x5100, 4) | ? | — | 155 | 554 | 399 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4711 | 4713 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4702 | 4711 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 218 | 4710 | 4492 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4707 | 4711 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4703 | 4707 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 477 | 4706 | 4229 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 581 | 4706 | 4125 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4706 | 4707 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4701 | 4713 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1192 | 4712 | 3520 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4712 | 4713 | 1 |
| RVar12 | (register, 0x4040, 4) | ? | — | 700 | 4214 | 3514 |
| RVar12 | (register, 0x4040, 4) | ? | — | 4213 | 4214 | 1 |
| RVar12 | (register, 0x4058, 4) | ? | — | 1359 | 4358 | 2999 |
| RVar12 | (register, 0x4058, 4) | ? | — | 4357 | 4358 | 1 |
| RVar12 | (register, 0x5000, 4) | ? | — | 1464 | 4358 | 2894 |
| RVar12 | (register, 0x5000, 4) | ? | — | 991 | 4214 | 3223 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1155 | 5040 | 3885 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1018 | 5198 | 4180 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1307 | 5040 | 3733 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 393 | 5024 | 4631 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 90 | 5212 | 5122 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 636 | 5024 | 4388 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 4481 | 4483 | 2 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1311 | 4481 | 3170 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1361 | 4481 | 3120 |
| bVar10 | (unique, 0x5a100, 1) | ? | — | 4996 | 4998 | 2 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 760 | 4999 | 4239 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 4996 | 4999 | 3 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 4999 | 5000 | 1 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 764 | 5081 | 4317 |
| pfVar7 | (register, 0x4048, 8) | ? | — | 736 | 5076 | 4340 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 2161 | 5098 | 2937 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 72 | 5094 | 5022 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 1006 | 5062 | 4056 |
| fVar21 | (unique, 0x1000063c, 4) | ? | — | 4114 | 5151 | 1037 |
| fVar21 | (unique, 0x10000640, 4) | ? | — | 4114 | 5152 | 1038 |
| fVar21 | (register, 0x5000, 4) | ? | — | 4115 | 5151 | 1036 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2319 | 4115 | 1796 |
| fVar21 | (register, 0x5000, 4) | ? | — | 668 | 4115 | 3447 |
| fVar21 | (register, 0x5160, 4) | ? | — | 4259 | 4261 | 2 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1203 | 4261 | 3058 |
| fVar21 | (register, 0x5160, 4) | ? | — | 3641 | 4258 | 617 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1379 | 4261 | 2882 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1203 | 4259 | 3056 |
| fVar22 | (register, 0x5180, 4) | ? | — | 487 | 4092 | 3605 |
| fVar22 | (register, 0x5180, 4) | ? | — | 3712 | 4089 | 377 |
| fVar22 | (register, 0x5180, 4) | ? | — | 832 | 4092 | 3260 |
| fVar22 | (register, 0x5180, 4) | ? | — | 487 | 4092 | 3605 |
| fVar19 | (unique, 0x100006e0, 4) | ? | — | 4294 | 5192 | 898 |
| fVar19 | (unique, 0x100006e4, 4) | ? | — | 4294 | 5193 | 899 |
| fVar19 | (unique, 0x100006e8, 4) | ? | — | 4294 | 5194 | 900 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1249 | 5192 | 3943 |
| fVar19 | (register, 0x5120, 4) | ? | — | 3472 | 4293 | 821 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1318 | 4294 | 2976 |
| fVar19 | (register, 0x5160, 4) | ? | — | 218 | 4034 | 3816 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3633 | 4033 | 400 |
| fVar19 | (register, 0x5160, 4) | ? | — | 737 | 4034 | 3297 |
| fVar19 | (register, 0x5160, 4) | ? | — | 218 | 4034 | 3816 |
| fVar20 | (register, 0x5160, 4) | ? | — | 430 | 4111 | 3681 |
| fVar20 | (register, 0x5160, 4) | ? | — | 3637 | 4110 | 473 |
| fVar20 | (register, 0x5160, 4) | ? | — | 4110 | 4111 | 1 |
| fVar20 | (register, 0x5160, 4) | ? | — | 430 | 5152 | 4722 |
| fVar17 | (unique, 0x100006d4, 4) | ? | — | 4287 | 5189 | 902 |
| fVar17 | (unique, 0x100006d8, 4) | ? | — | 4287 | 5190 | 903 |
| fVar17 | (unique, 0x100006dc, 4) | ? | — | 4287 | 5191 | 904 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1244 | 5189 | 3945 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3560 | 4286 | 726 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1323 | 4287 | 2964 |
| fVar17 | (register, 0x5140, 4) | ? | — | 223 | 4023 | 3800 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3552 | 4022 | 470 |
| fVar17 | (register, 0x5140, 4) | ? | — | 742 | 4023 | 3281 |
| fVar17 | (register, 0x5140, 4) | ? | — | 223 | 4023 | 3800 |
| fVar18 | (register, 0x5140, 4) | ? | — | 477 | 4106 | 3629 |
| fVar18 | (register, 0x5140, 4) | ? | — | 3556 | 4103 | 547 |
| fVar18 | (register, 0x5140, 4) | ? | — | 822 | 4106 | 3284 |
| fVar18 | (register, 0x5140, 4) | ? | — | 477 | 4106 | 3629 |
| fVar15 | (unique, 0x100006c8, 4) | ? | — | 4280 | 5186 | 906 |
| fVar15 | (unique, 0x100006cc, 4) | ? | — | 4280 | 5187 | 907 |
| fVar15 | (unique, 0x100006d0, 4) | ? | — | 4280 | 5188 | 908 |
| fVar15 | (register, 0x5120, 4) | ? | — | 228 | 4003 | 3775 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3464 | 4002 | 538 |
| fVar15 | (register, 0x5120, 4) | ? | — | 747 | 4003 | 3256 |
| fVar15 | (register, 0x5120, 4) | ? | — | 228 | 4003 | 3775 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1251 | 5186 | 3935 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 3937 | 4279 | 342 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1325 | 4280 | 2955 |
| fVar16 | (register, 0x5120, 4) | ? | — | 482 | 4099 | 3617 |
| fVar16 | (register, 0x5120, 4) | ? | — | 3468 | 4096 | 628 |
| fVar16 | (register, 0x5120, 4) | ? | — | 827 | 4099 | 3272 |
| fVar16 | (register, 0x5120, 4) | ? | — | 482 | 4099 | 3617 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar29 | (register, 0x4050, 4) | 0x564dc4 | STORE@0x564dc4 |
| RVar29 | (register, 0x4050, 4) | 0x564cb4 | MULTIEQUAL@0x564d60 |
| RVar29 | (register, 0x4050, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, MULTIEQUAL@0x564dc4 |
| RVar29 | (register, 0x40d0, 4) | 0x564e44 | STORE@0x564e44 |
| RVar29 | (register, 0x40d0, 4) | 0x564b14 | MULTIEQUAL@0x564bf8 |
| RVar29 | (register, 0x40d0, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, MULTIEQUAL@0x564e44 |
| fVar27 | (register, 0x51c0, 4) | 0x564cb4 | FLOAT_MULT@0x564d18, FLOAT_ADD@0x564d5c, FLOAT_SUB@0x564d3c, MULTIEQUAL@0x564d60 |
| fVar27 | (register, 0x51c0, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564d84, FLOAT_MULT@0x564d84, FLOAT_MULT@0x564db0 |
| fVar27 | (register, 0x51c0, 4) | 0x564b14 | COPY@0x564b18, FLOAT_ADD@0x564b54 |
| fVar27 | (register, 0x51c0, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| fVar28 | (register, 0x51e0, 4) | 0x564b14 | COPY@0x564b18, FLOAT_ADD@0x564b40 |
| fVar28 | (register, 0x51e0, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| fVar25 | (register, 0x5020, 4) | 0x564b14 | COPY@0x564b18 |
| fVar25 | (register, 0x5020, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_MULT@0x564c1c, FLOAT_MULT@0x564c1c, FLOAT_MULT@0x564e2c |
| fVar25 | (register, 0x51a0, 4) | 0x564d04 | MULTIEQUAL@0x564d60, MULTIEQUAL@0x564d60 |
| fVar25 | (register, 0x51a0, 4) | 0x564cb4 | FLOAT_ADD@0x564cf8, MULTIEQUAL@0x564d04, MULTIEQUAL@0x564d60 |
| fVar25 | (register, 0x51a0, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564dd8, FLOAT_MULT@0x564ddc, FLOAT_MULT@0x564de4, FLO... |
| RVar26 | (register, 0x4048, 4) | 0x564dc4 | STORE@0x564dc8 |
| RVar26 | (register, 0x4048, 4) | 0x564cb4 | MULTIEQUAL@0x564d60 |
| RVar26 | (register, 0x4048, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, MULTIEQUAL@0x564dc4 |
| RVar26 | (register, 0x40c8, 4) | 0x564e44 | STORE@0x564e44 |
| RVar26 | (register, 0x40c8, 4) | 0x564b14 | MULTIEQUAL@0x564bf8 |
| RVar26 | (register, 0x40c8, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, MULTIEQUAL@0x564e44 |
| fVar23 | (register, 0x5180, 4) | 0x564d04 | MULTIEQUAL@0x564d60, MULTIEQUAL@0x564d60 |
| fVar23 | (register, 0x5180, 4) | 0x564cb4 | FLOAT_ADD@0x564cec, MULTIEQUAL@0x564d04, MULTIEQUAL@0x564d60 |
| fVar23 | (register, 0x5180, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564dd8 |
| fVar23 | (register, 0x51a0, 4) | 0x564b14 | COPY@0x564b18, FLOAT_ADD@0x564b58 |
| fVar23 | (register, 0x51a0, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| RVar24 | (register, 0x4040, 4) | 0x564dc4 | STORE@0x564dc4 |
| RVar24 | (register, 0x4040, 4) | 0x564cb4 | MULTIEQUAL@0x564d60 |
| RVar24 | (register, 0x4040, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, MULTIEQUAL@0x564dc4 |
| RVar24 | (register, 0x40c0, 4) | 0x564e44 | STORE@0x564e48 |
| RVar24 | (register, 0x40c0, 4) | 0x564b14 | MULTIEQUAL@0x564bf8 |
| RVar24 | (register, 0x40c0, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, MULTIEQUAL@0x564e44 |
| RVar24 | (register, 0x5000, 4) | 0x564ee0 | STORE@0x564ee0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x564b14 | FLOAT_ADD@0x564bcc, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULT... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_ADD@0x564e90 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x564b14 | FLOAT_ADD@0x564b90, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564e68, FLOAT_SUB@0x564eac |
| puVar5 | (register, 0x4040, 8) | 0x564c60 | PTRADD@0x564c7c, LOAD@0x564c7c |
| puVar5 | (register, 0x4040, 8) | 0x564a20 | PTRADD@0x564a3c, LOAD@0x564a3c |
| puVar5 | (register, 0x40b8, 8) | 0x564a58 | PTRADD@0x564a94, LOAD@0x564a94 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x564b14 | FLOAT_ADD@0x564ba4, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564e70, FLOAT_SUB@0x564eb4 |
| pCVar6 | (register, 0x4048, 8) | 0x564c60 | PTRSUB@0x564c60, PTRSUB@0x564c68 |
| pCVar6 | (register, 0x4048, 8) | 0x564a20 | PTRSUB@0x564a20, PTRSUB@0x564a28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x564b14 | FLOAT_ADD@0x564be0, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_ADD@0x564ea4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x564b14 | FLOAT_ADD@0x564bd4, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULT... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_ADD@0x564e98 |
| pCVar4 | (register, 0x4000, 8) | 0x564d60 | PTRADD@0x564d60 |
| pCVar4 | (register, 0x4000, 8) | 0x564cb4 | PTRSUB@0x564cb4, CALL@0x564cc8, MULTIEQUAL@0x564d60 |
| pCVar4 | (register, 0x4000, 8) | 0x564a58 | PTRSUB@0x564a58, PTRSUB@0x564a68, CALL@0x564a7c |
| pCVar4 | (register, 0x4000, 8) | 0x564bf8 | PTRADD@0x564bf8 |
| pCVar4 | (register, 0x4000, 8) | 0x564b14 | PTRSUB@0x564b14, CALL@0x564b28, MULTIEQUAL@0x564bf8 |
| bVar1 | (unique, 0x4a100, 1) | 0x564e50 | INT_RIGHT@0x564e50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564a58 | INDIRECT@0x564a7c, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564a94 | MULTIEQUAL@0x564a58, MULTIEQUAL@0x564b14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564b14 | INDIRECT@0x564b28, MULTIEQUAL@0x564bf8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564cb4 | INDIRECT@0x564cc8, MULTIEQUAL@0x564d60 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564d60 | MULTIEQUAL@0x564cb4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x564b14 | FLOAT_ADD@0x564b98, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564e6c, FLOAT_SUB@0x564eb0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x564cb4 | FLOAT_ADD@0x564cfc, MULTIEQUAL@0x564d04, MULTIEQUAL@0x564d60 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x564d04 | MULTIEQUAL@0x564d60, MULTIEQUAL@0x564d60 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564de4 |
| fVar13 | (register, 0x5040, 4) | 0x564b14 | COPY@0x564b18 |
| fVar13 | (register, 0x5040, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_MULT@0x564c18, FLOAT_MULT@0x564c18, FLOAT_MULT@0x564e28 |
| fVar14 | (register, 0x5060, 4) | 0x564b14 | COPY@0x564b18 |
| fVar14 | (register, 0x5060, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_MULT@0x564c14, FLOAT_MULT@0x564c14, FLOAT_MULT@0x564e24 |
| fVar11 | (register, 0x5000, 4) | 0x564c84 | FLOAT_SUB@0x564cac |
| fVar11 | (register, 0x5000, 4) | 0x564c7c | MULTIEQUAL@0x564c60, MULTIEQUAL@0x564c84 |
| fVar11 | (register, 0x5000, 4) | 0x564c60 | FLOAT_ADD@0x564c78, MULTIEQUAL@0x564c7c, MULTIEQUAL@0x564c7c |
| fVar11 | (register, 0x5000, 4) | 0x564a44 | FLOAT_SUB@0x564a50 |
| fVar11 | (register, 0x5000, 4) | 0x564a3c | MULTIEQUAL@0x564a20, MULTIEQUAL@0x564a44 |
| fVar11 | (register, 0x5000, 4) | 0x564a20 | FLOAT_ADD@0x564a38, MULTIEQUAL@0x564a3c, MULTIEQUAL@0x564a3c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564a58 | INDIRECT@0x564a7c, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564a94 | MULTIEQUAL@0x564a58, MULTIEQUAL@0x564b14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564b14 | INDIRECT@0x564b28, MULTIEQUAL@0x564bf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564cb4 | INDIRECT@0x564cc8, MULTIEQUAL@0x564d60 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x564d60 | MULTIEQUAL@0x564cb4 |
| RVar12 | (register, 0x4040, 4) | 0x564e44 | STORE@0x564e48 |
| RVar12 | (register, 0x4058, 4) | 0x564dc4 | STORE@0x564dc8 |
| plVar9 | (register, 0x40a8, 8) | 0x564cb4 | LOAD@0x564ccc, STORE@0x564d64, PTRADD@0x564d68 |
| plVar9 | (register, 0x40b0, 8) | 0x564b14 | LOAD@0x564b30, LOAD@0x564bc8, STORE@0x564bfc, PTRADD@0x564c00 |
| bVar10 | (unique, 0x4a100, 1) | 0x564dd0 | INT_RIGHT@0x564dd0 |
| bVar10 | (register, 0x40b8, 1) | 0x564bf8 | MULTIEQUAL@0x564b14, INT_NOTEQUAL@0x564e7c |
| bVar10 | (register, 0x40b8, 1) | 0x564b14 | INT_OR@0x564b8c, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| pRVar8 | (register, 0x40a0, 8) | 0x564ee0 | PTRSUB@0x564ee0 |
| fVar21 | (register, 0x5000, 4) | 0x564b14 | COPY@0x564b18 |
| fVar21 | (register, 0x5000, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_MULT@0x564c20, FLOAT_MULT@0x564c20, FLOAT_MULT@0x564e30 |
| fVar21 | (register, 0x5160, 4) | 0x564d04 | MULTIEQUAL@0x564d60, MULTIEQUAL@0x564d60 |
| fVar21 | (register, 0x5160, 4) | 0x564cb4 | FLOAT_ADD@0x564cf4, MULTIEQUAL@0x564d04, MULTIEQUAL@0x564d60 |
| fVar21 | (register, 0x5160, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564ddc |
| fVar22 | (register, 0x5180, 4) | 0x564b14 | FLOAT_ADD@0x564b80, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| fVar22 | (register, 0x5180, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564eb4 |
| fVar19 | (register, 0x5120, 4) | 0x564cb4 | COPY@0x564cb8, FLOAT_MULT@0x564d10, FLOAT_ADD@0x564d44, FLOAT_SUB@0x564d24 |
| fVar19 | (register, 0x5120, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564d78, FLOAT_MULT@0x564d78, FLOAT_MULT@0x564da4 |
| fVar19 | (register, 0x5160, 4) | 0x564a58 | FLOAT_ADD@0x564a88, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94 |
| fVar19 | (register, 0x5160, 4) | 0x564a94 | MULTIEQUAL@0x564a58, FLOAT_SUB@0x564e68 |
| fVar20 | (register, 0x5160, 4) | 0x564b14 | FLOAT_ADD@0x564b50, MULTIEQUAL@0x564bf8 |
| fVar20 | (register, 0x5160, 4) | 0x564bf8 | MULTIEQUAL@0x564b14 |
| fVar17 | (register, 0x5140, 4) | 0x564cb4 | COPY@0x564cb8, FLOAT_MULT@0x564d0c, FLOAT_ADD@0x564d48, FLOAT_SUB@0x564d28 |
| fVar17 | (register, 0x5140, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564d7c, FLOAT_MULT@0x564d7c, FLOAT_MULT@0x564da8 |
| fVar17 | (register, 0x5140, 4) | 0x564a58 | FLOAT_ADD@0x564a8c, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94 |
| fVar17 | (register, 0x5140, 4) | 0x564a94 | MULTIEQUAL@0x564a58, FLOAT_SUB@0x564e6c |
| fVar18 | (register, 0x5140, 4) | 0x564b14 | FLOAT_ADD@0x564b78, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| fVar18 | (register, 0x5140, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564eac |
| fVar15 | (register, 0x5120, 4) | 0x564a58 | FLOAT_ADD@0x564a90, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94, MULTIEQUAL@0x564a94 |
| fVar15 | (register, 0x5120, 4) | 0x564a94 | MULTIEQUAL@0x564a58, FLOAT_SUB@0x564e70 |
| fVar15 | (register, 0x51e0, 4) | 0x564cb4 | COPY@0x564cb8, FLOAT_MULT@0x564d14, FLOAT_ADD@0x564d4c, FLOAT_SUB@0x564d2c |
| fVar15 | (register, 0x51e0, 4) | 0x564d60 | MULTIEQUAL@0x564cb4, FLOAT_MULT@0x564d80, FLOAT_MULT@0x564d80, FLOAT_MULT@0x564dac |
| fVar16 | (register, 0x5120, 4) | 0x564b14 | FLOAT_ADD@0x564b7c, MULTIEQUAL@0x564bf8, MULTIEQUAL@0x564bf8 |
| fVar16 | (register, 0x5120, 4) | 0x564bf8 | MULTIEQUAL@0x564b14, FLOAT_SUB@0x564eb0 |

### SSA Def-Use Graph

Nodes: 272 | Edges: 847

## Decompiler AST

Nodes: 1471 | Edges: 1470

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5649b0 | — |
| block_1 | BlockNode | B1 | 0x5649e8 | — |
| block_2 | BlockNode | B2 | 0x564c34 | — |
| block_3 | BlockNode | B3 | 0x564c54 | — |
| block_4 | BlockNode | B4 | 0x564c60 | — |
| block_5 | BlockNode | B5 | 0x564c68 | — |
| block_6 | BlockNode | B6 | 0x564c74 | — |
| block_7 | BlockNode | B7 | 0x564c7c | — |
| block_8 | BlockNode | B8 | 0x564c84 | — |
| block_9 | BlockNode | B9 | 0x564cb4 | — |
| block_10 | BlockNode | B10 | 0x564cbc | — |
| block_11 | BlockNode | B11 | 0x564cdc | — |
| block_12 | BlockNode | B12 | 0x564d04 | — |
| block_13 | BlockNode | B13 | 0x564d44 | — |
| block_14 | BlockNode | B14 | 0x564d24 | — |
| block_15 | BlockNode | B15 | 0x564d60 | — |
| block_16 | BlockNode | B16 | 0x564d70 | — |
| block_17 | BlockNode | B17 | 0x564d78 | — |
| block_18 | BlockNode | B18 | 0x564d98 | — |
| block_19 | BlockNode | B19 | 0x564d90 | — |
| block_20 | BlockNode | B20 | 0x564dc4 | — |
| block_21 | BlockNode | B21 | 0x564dd0 | — |
| block_22 | BlockNode | B22 | 0x564ee4 | — |
| block_23 | BlockNode | B23 | 0x564dd4 | — |
| block_24 | BlockNode | B24 | 0x5649f8 | — |
| block_25 | BlockNode | B25 | 0x564a14 | — |
| block_26 | BlockNode | B26 | 0x564a20 | — |
| block_27 | BlockNode | B27 | 0x564a28 | — |
| block_28 | BlockNode | B28 | 0x564a34 | — |
| block_29 | BlockNode | B29 | 0x564a3c | — |
| block_30 | BlockNode | B30 | 0x564a44 | — |
| block_31 | BlockNode | B31 | 0x564a58 | — |
| block_32 | BlockNode | B32 | 0x564a60 | — |
| block_33 | BlockNode | B33 | 0x564a68 | — |
| block_34 | BlockNode | B34 | 0x564a74 | — |
| block_35 | BlockNode | B35 | 0x564a94 | — |
| block_36 | BlockNode | B36 | 0x564a9c | — |
| block_37 | BlockNode | B37 | 0x564b14 | — |
| block_38 | BlockNode | B38 | 0x564b1c | — |
| block_39 | BlockNode | B39 | 0x564b68 | — |
| block_40 | BlockNode | B40 | 0x564b88 | — |
| block_41 | BlockNode | B41 | 0x564bb0 | — |
| block_42 | BlockNode | B42 | 0x564bf8 | — |
| block_43 | BlockNode | B43 | 0x564c08 | — |
| block_44 | BlockNode | B44 | 0x564c14 | — |
| block_45 | BlockNode | B45 | 0x564e18 | — |
| block_46 | BlockNode | B46 | 0x564c2c | — |
| block_47 | BlockNode | B47 | 0x564e44 | — |
| block_48 | BlockNode | B48 | 0x564e50 | — |
| block_49 | BlockNode | B49 | 0x564ee4 | — |
| block_50 | BlockNode | B50 | 0x564e54 | — |
| block_51 | BlockNode | B51 | 0x564e80 | — |
| block_52 | BlockNode | B52 | 0x564eac | — |
| block_53 | BlockNode | B53 | 0x564ee0 | — |
| stmt_0 | StmtNode | load | 0x5649e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5649e0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5649e4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b6, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5649e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x564c34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5649e4 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b5, 1) (unique, 0x100006ec, 1), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5649e4 | 5 |
| expr_11 | ExprNode | (unique, 0x100001b6, 1) (unique, 0x100001b5, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5649e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100006ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5649f0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5649f0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xc8eb78, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5649f4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5649f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x564c34, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5649fc | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000075d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5649fc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5649fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000075d, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x564a00 | 14 |
| expr_29 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x10000765, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x564a00 | 15 |
| expr_31 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000775, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x564a00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000765, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x564a00 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000076d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x564a00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000775, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x564a04 | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x564a08 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x564a0c | 21 |
| expr_43 | ExprNode | (unique, 0x1000077d, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x564a0c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000077d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x564a10 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x564a10 | 24 |
| expr_49 | ExprNode | None (ram, 0x564a44, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x564a14 | 25 |
| expr_51 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x10000785, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x564a14 | 26 |
| expr_53 | ExprNode | (unique, 0x10000785, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x564a14 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000078d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x564a18 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x564a1c | 29 |
| expr_59 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x564a1c | 30 |
| expr_61 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x564a20 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x564a20 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x100005fc, 8), (unique, 0x10000604, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x564a20 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x1000061c, 8), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x564a20 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x564a20 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x564a24 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x564a24 | 37 |
| expr_75 | ExprNode | None (ram, 0x564a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x564a28 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x564a28 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x564a2c | 40 |
| expr_81 | ExprNode | (unique, 0x100005e6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x564a2c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x564a2c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005e6, 2), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x564a30 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b8, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x564a30 | 44 |
| expr_89 | ExprNode | None (ram, 0x564a3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x564a30 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b7, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x564a30 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b8, 1) (unique, 0x100001b7, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | load | 0x564a34 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x564a34 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x564a38 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | load | 0x564a3c | 50 |
| expr_101 | ExprNode | (unique, 0x10000795, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x564a3c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x564a3c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x564a3c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (unique, 0x10000795, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x564a40 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x564a40 | 55 |
| expr_111 | ExprNode | None (ram, 0x564a20, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x564a40 | 56 |
| expr_113 | ExprNode | (unique, 0x10000604, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x564a44 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x564a48 | 58 |
| expr_117 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x1000079d, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x564a48 | 59 |
| expr_119 | ExprNode | (unique, 0x1000079d, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x564a48 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007a5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x564a4c | 61 |
| expr_123 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x564a50 | 62 |
| expr_125 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x564a54 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x564a54 | 64 |
| expr_129 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x564a58 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x564a58 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x564a58 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000062c, 8), (unique, 0x10000634, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x564a58 | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x564a58 | 69 |
| expr_139 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x564a58 | 70 |
| expr_141 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x564a58 | 71 |
| expr_143 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x564a58 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x564a58 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x564a58 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x564a58 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x564a58 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x564a58 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x564a58 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x564a58 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x564a5c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x564a5c | 81 |
| expr_163 | ExprNode | None (ram, 0x564a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x564a60 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x564a60 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x564a60 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005e8, 2), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x564a64 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ba, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x564a64 | 86 |
| expr_173 | ExprNode | None (ram, 0x564a94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x564a64 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b9, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x564a64 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ba, 1) (unique, 0x100001b9, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | load | 0x564a68 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x564a68 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x564a6c | 91 |
| expr_183 | ExprNode | (unique, 0x100005ea, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x564a6c | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x564a6c | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005ea, 2), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x564a70 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001bc, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x564a70 | 95 |
| expr_191 | ExprNode | None (ram, 0x564a94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x564a70 | 96 |
| expr_193 | ExprNode | (unique, 0x100001bb, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x564a70 | 97 |
| expr_195 | ExprNode | (unique, 0x100001bc, 1) (unique, 0x100001bb, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x564a74 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_198 | StmtNode | call | 0x564a7c | 99 |
| expr_199 | ExprNode | None (ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_200 | StmtNode | assignment | 0x564a7c | 100 |
| expr_201 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xc7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x564a7c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x564a7c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x564a7c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x564a7c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x564a7c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x564a7c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x564a7c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x564a88 | 108 |
| expr_217 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x564a8c | 109 |
| expr_219 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x564a90 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_222 | StmtNode | load | 0x564a94 | 111 |
| expr_223 | ExprNode | (unique, 0x100007ad, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x564a94 | 112 |
| expr_225 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x564a94 | 113 |
| expr_227 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x564a94 | 114 |
| expr_229 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x564a94 | 115 |
| expr_231 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x564a94 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x564a94 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x564a94 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x564a94 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x564a94 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x564a94 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x564a94 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x564a94 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x564a94 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x100007ad, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x564a98 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x564a98 | 126 |
| expr_253 | ExprNode | None (ram, 0x564a58, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x564a98 | 127 |
| expr_255 | ExprNode | (unique, 0x10000634, 8) (register, 0x40b8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x564aa8 | 128 |
| expr_257 | ExprNode | (unique, 0x100007b5, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x564aa8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x100007b5, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x564aac | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x564ab4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x564abc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x564ac4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x564acc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff3c, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x564ad4 | 135 |
| expr_271 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x564ad8 | 136 |
| expr_273 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x564adc | 137 |
| expr_275 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x564ae0 | 138 |
| expr_277 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x564ae4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x564ae8 | 140 |
| expr_281 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x564aec | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x564af0 | 142 |
| expr_285 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x564af4 | 143 |
| expr_287 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x564af8 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x564afc | 145 |
| expr_291 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x564b00 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x564b04 | 147 |
| expr_295 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x564b08 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x564b0c | 149 |
| expr_299 | ExprNode | (register, 0x51e0, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x564b10 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x564b14 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x564b14 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x564b14 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x564b14 | 154 |
| expr_309 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x564b14 | 155 |
| expr_311 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x564b14 | 156 |
| expr_313 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x564b14 | 157 |
| expr_315 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x564b14 | 158 |
| expr_317 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x564b14 | 159 |
| expr_319 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x564b14 | 160 |
| expr_321 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x564b14 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x564b14 | 162 |
| expr_325 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x564b14 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x564b14 | 164 |
| expr_329 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x564b14 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x564b14 | 166 |
| expr_333 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x564b14 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x564b14 | 168 |
| expr_337 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x564b14 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x564b14 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x564b14 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x564b14 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x564b14 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x564b14 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x564b14 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x564b14 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x564b14 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x564b14 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x564b14 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x564b14 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x564b14 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x564b14 | 182 |
| expr_365 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x564b14 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x564b18 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x564b18 | 185 |
| expr_371 | ExprNode | None (ram, 0x564bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x564b18 | 186 |
| expr_373 | ExprNode | (unique, 0x1000063c, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x564b18 | 187 |
| expr_375 | ExprNode | (unique, 0x10000650, 4) (register, 0x51a0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x564b18 | 188 |
| expr_377 | ExprNode | (unique, 0x10000664, 4) (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x564b18 | 189 |
| expr_379 | ExprNode | (unique, 0x10000678, 4) (register, 0x51c0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x564b18 | 190 |
| expr_381 | ExprNode | (unique, 0x1000068c, 4) (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x564b18 | 191 |
| expr_383 | ExprNode | (unique, 0x100006a0, 4) (register, 0x51e0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x564b18 | 192 |
| expr_385 | ExprNode | (unique, 0x100006b4, 4) (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x564b1c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x564b20 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_390 | StmtNode | call | 0x564b28 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_392 | StmtNode | assignment | 0x564b28 | 196 |
| expr_393 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x186, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x564b28 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x186, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x564b28 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x186, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x564b28 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x186, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x564b28 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x186, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x564b28 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x186, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x564b28 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x186, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x564b28 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x186, 4) | — | — |
| stmt_408 | StmtNode | load | 0x564b30 | 204 |
| expr_409 | ExprNode | (unique, 0x100007bd, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x564b30 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (unique, 0x100007bd, 8) | — | — |
| stmt_412 | StmtNode | load | 0x564b3c | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x564b3c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x564b40 | 208 |
| expr_417 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_418 | StmtNode | load | 0x564b4c | 209 |
| expr_419 | ExprNode | (unique, 0x100005ec, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x564b4c | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x564b4c | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005ec, 2), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x564b50 | 212 |
| expr_425 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x564b54 | 213 |
| expr_427 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x564b58 | 214 |
| expr_429 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x564b64 | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001be, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x564b64 | 216 |
| expr_433 | ExprNode | None (ram, 0x564be8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x564b64 | 217 |
| expr_435 | ExprNode | (unique, 0x100001bd, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x564b64 | 218 |
| expr_437 | ExprNode | (unique, 0x100001be, 1) (unique, 0x100001bd, 1), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x564b64 | 219 |
| expr_439 | ExprNode | (unique, 0x10000640, 4) (register, 0x5160, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x564b64 | 220 |
| expr_441 | ExprNode | (unique, 0x10000654, 4) (register, 0x51a0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x564b64 | 221 |
| expr_443 | ExprNode | (unique, 0x10000668, 4) (register, 0x51a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x564b64 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5649e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 1 | 0x5649e0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5649e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b6, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5649e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x564c34, 1) |  | (ram, 0x564c34, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x5649e4 | (unique, 0x100001b5, 1) = int_right((unique, 0x100006ec, 1), (const, 0x3, 4)) | (unique, 0x100001b5, 1) | (unique, 0x100006ec, 1), (const, 0x3, 4) | inferred |
| 5 | 0x5649e4 | (unique, 0x100001b6, 1) = int_and((unique, 0x100001b5, 1), (const, 0x1, 1)) | (unique, 0x100001b6, 1) | (unique, 0x100001b5, 1), (const, 0x1, 1) | inferred |
| 6 | 0x5649e4 | (unique, 0x100006ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006ec, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5649f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5649f0 | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5649f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5649f4 | if ((unique, 0x31600, 1)) goto (ram, 0x564c34, 1) |  | (ram, 0x564c34, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5649fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000075d, 8) | exact |
| 12 | 0x5649fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5649fc | (unique, 0x1000075d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000075d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 14 | 0x564a00 | (unique, 0x1000076d, 8) = (unique, 0x10000765, 8) + (const, 0x8, 8) | (unique, 0x1000076d, 8) | (unique, 0x10000765, 8), (const, 0x8, 8) | exact |
| 15 | 0x564a00 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 16 | 0x564a00 | (unique, 0x10000765, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000765, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x564a00 | (register, 0x40b0, 8) = cast((unique, 0x1000076d, 8)) | (register, 0x40b0, 8) | (unique, 0x1000076d, 8) | inferred |
| 18 | 0x564a00 | (unique, 0x10000775, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000775, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x564a04 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x564a08 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x564a0c | (unique, 0x1000077d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000077d, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 22 | 0x564a0c | (register, 0x4000, 8) = cast((unique, 0x1000077d, 8)) | (register, 0x4000, 8) | (unique, 0x1000077d, 8) | inferred |
| 23 | 0x564a10 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 24 | 0x564a10 | if ((unique, 0x31500, 1)) goto (ram, 0x564a44, 1) |  | (ram, 0x564a44, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x564a14 | (unique, 0x1000078d, 8) = (unique, 0x10000785, 8) + (const, 0x10, 8) | (unique, 0x1000078d, 8) | (unique, 0x10000785, 8), (const, 0x10, 8) | exact |
| 26 | 0x564a14 | (unique, 0x10000785, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000785, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x564a14 | (unique, 0x23700, 8) = cast((unique, 0x1000078d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000078d, 8) | inferred |
| 28 | 0x564a18 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x564a1c | (unique, 0x100005fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005fc, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x564a1c | (unique, 0x1000061c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000061c, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x564a20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x564a20 | (register, 0x4040, 8) = phi((unique, 0x100005fc, 8), (unique, 0x10000604, 8)) | (register, 0x4040, 8) | (unique, 0x100005fc, 8), (unique, 0x10000604, 8) | inferred |
| 33 | 0x564a20 | (register, 0x4048, 8) = phi((unique, 0x1000061c, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000061c, 8), (register, 0x4048, 8) | inferred |
| 34 | 0x564a20 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x564a20 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 36 | 0x564a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x564a24 | if ((unique, 0x31600, 1)) goto (ram, 0x564a3c, 1) |  | (ram, 0x564a3c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x564a28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x564a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 40 | 0x564a2c | (unique, 0x100005e6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005e6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x564a2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 42 | 0x564a2c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005e6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005e6, 2), (const, 0x0, 4) | inferred |
| 43 | 0x564a30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b8, 1), (const, 0x0, 1) | inferred |
| 44 | 0x564a30 | if ((unique, 0x30c00, 1)) goto (ram, 0x564a3c, 1) |  | (ram, 0x564a3c, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x564a30 | (unique, 0x100001b7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001b7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 46 | 0x564a30 | (unique, 0x100001b8, 1) = int_and((unique, 0x100001b7, 1), (const, 0x1, 1)) | (unique, 0x100001b8, 1) | (unique, 0x100001b7, 1), (const, 0x1, 1) | inferred |
| 47 | 0x564a34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x564a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 49 | 0x564a38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x564a3c | (unique, 0x10000795, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000795, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 51 | 0x564a3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x564a3c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x564a3c | (register, 0x4048, 8) = cast((unique, 0x10000795, 8)) | (register, 0x4048, 8) | (unique, 0x10000795, 8) | inferred |
| 54 | 0x564a40 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x564a40 | if ((unique, 0x31400, 1)) goto (ram, 0x564a20, 1) |  | (ram, 0x564a20, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x564a40 | (unique, 0x10000604, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000604, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x564a44 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x564a48 | (unique, 0x100007a5, 8) = (unique, 0x1000079d, 8) + (const, 0x10, 8) | (unique, 0x100007a5, 8) | (unique, 0x1000079d, 8), (const, 0x10, 8) | exact |
| 59 | 0x564a48 | (unique, 0x1000079d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000079d, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x564a48 | (unique, 0x23700, 8) = cast((unique, 0x100007a5, 8)) | (unique, 0x23700, 8) | (unique, 0x100007a5, 8) | inferred |
| 61 | 0x564a4c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x564a50 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x564a54 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x564a54 | (unique, 0x1000062c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000062c, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x564a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x564a58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x564a58 | (register, 0x40b8, 8) = phi((unique, 0x1000062c, 8), (unique, 0x10000634, 8)) | (register, 0x40b8, 8) | (unique, 0x1000062c, 8), (unique, 0x10000634, 8) | inferred |
| 68 | 0x564a58 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 69 | 0x564a58 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 70 | 0x564a58 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 71 | 0x564a58 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 72 | 0x564a58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 73 | 0x564a58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 74 | 0x564a58 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 75 | 0x564a58 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 76 | 0x564a58 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 77 | 0x564a58 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 78 | 0x564a58 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 79 | 0x564a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x564a5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x564a5c | if ((unique, 0x31600, 1)) goto (ram, 0x564a94, 1) |  | (ram, 0x564a94, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x564a60 | (unique, 0x100005e8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005e8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x564a60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 84 | 0x564a60 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005e8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005e8, 2), (const, 0x0, 4) | inferred |
| 85 | 0x564a64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ba, 1), (const, 0x0, 1) | inferred |
| 86 | 0x564a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x564a94, 1) |  | (ram, 0x564a94, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x564a64 | (unique, 0x100001b9, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001b9, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 88 | 0x564a64 | (unique, 0x100001ba, 1) = int_and((unique, 0x100001b9, 1), (const, 0x1, 1)) | (unique, 0x100001ba, 1) | (unique, 0x100001b9, 1), (const, 0x1, 1) | inferred |
| 89 | 0x564a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x564a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x564a6c | (unique, 0x100005ea, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005ea, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x564a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 93 | 0x564a6c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005ea, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005ea, 2), (const, 0x0, 4) | inferred |
| 94 | 0x564a70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bc, 1), (const, 0x0, 1) | inferred |
| 95 | 0x564a70 | if ((unique, 0x30c00, 1)) goto (ram, 0x564a94, 1) |  | (ram, 0x564a94, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x564a70 | (unique, 0x100001bb, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001bb, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 97 | 0x564a70 | (unique, 0x100001bc, 1) = int_and((unique, 0x100001bb, 1), (const, 0x1, 1)) | (unique, 0x100001bc, 1) | (unique, 0x100001bb, 1), (const, 0x1, 1) | inferred |
| 98 | 0x564a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 99 | 0x564a7c | (ram, 0x32e9c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 100 | 0x564a7c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xc7, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xc7, 4) | inferred |
| 101 | 0x564a7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc7, 4) | inferred |
| 102 | 0x564a7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc7, 4) | inferred |
| 103 | 0x564a7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | inferred |
| 104 | 0x564a7c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4) | inferred |
| 105 | 0x564a7c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | inferred |
| 106 | 0x564a7c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | inferred |
| 107 | 0x564a7c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | inferred |
| 108 | 0x564a88 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 109 | 0x564a8c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 110 | 0x564a90 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 111 | 0x564a94 | (unique, 0x100007ad, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ad, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 112 | 0x564a94 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 113 | 0x564a94 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 114 | 0x564a94 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 115 | 0x564a94 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 116 | 0x564a94 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 117 | 0x564a94 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 118 | 0x564a94 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 119 | 0x564a94 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 120 | 0x564a94 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 121 | 0x564a94 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 122 | 0x564a94 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 123 | 0x564a94 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 124 | 0x564a94 | (register, 0x4000, 8) = cast((unique, 0x100007ad, 8)) | (register, 0x4000, 8) | (unique, 0x100007ad, 8) | inferred |
| 125 | 0x564a98 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x564a98 | if ((unique, 0x31400, 1)) goto (ram, 0x564a58, 1) |  | (ram, 0x564a58, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x564a98 | (unique, 0x10000634, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000634, 8) | (register, 0x40b8, 8) | inferred |
| 128 | 0x564aa8 | (unique, 0x100007b5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007b5, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 129 | 0x564aa8 | (register, 0x4000, 8) = cast((unique, 0x100007b5, 8)) | (register, 0x4000, 8) | (unique, 0x100007b5, 8) | inferred |
| 130 | 0x564aac | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x564ab4 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x564abc | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x564ac4 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x564acc | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x564ad4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x564ad8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x564adc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x564ae0 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x564ae4 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x564ae8 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x564aec | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x564af0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x564af4 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x564af8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x564afc | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x564b00 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x564b04 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x564b08 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x564b0c | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x564b10 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x564b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x564b14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x564b14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 154 | 0x564b14 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 155 | 0x564b14 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 156 | 0x564b14 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 157 | 0x564b14 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 158 | 0x564b14 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 159 | 0x564b14 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 160 | 0x564b14 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 161 | 0x564b14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x564b14 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 163 | 0x564b14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x564b14 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 165 | 0x564b14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x564b14 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 167 | 0x564b14 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 168 | 0x564b14 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 169 | 0x564b14 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 170 | 0x564b14 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 171 | 0x564b14 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 172 | 0x564b14 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 173 | 0x564b14 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 174 | 0x564b14 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 175 | 0x564b14 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 176 | 0x564b14 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 177 | 0x564b14 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 178 | 0x564b14 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 179 | 0x564b14 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 180 | 0x564b14 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 181 | 0x564b14 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 182 | 0x564b14 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 183 | 0x564b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 184 | 0x564b18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x564b18 | if ((unique, 0x31600, 1)) goto (ram, 0x564bf8, 1) |  | (ram, 0x564bf8, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x564b18 | (unique, 0x1000063c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000063c, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x564b18 | (unique, 0x10000650, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000650, 4) | (register, 0x51a0, 4) | inferred |
| 188 | 0x564b18 | (unique, 0x10000664, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000664, 4) | (register, 0x5020, 4) | inferred |
| 189 | 0x564b18 | (unique, 0x10000678, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000678, 4) | (register, 0x51c0, 4) | inferred |
| 190 | 0x564b18 | (unique, 0x1000068c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000068c, 4) | (register, 0x5040, 4) | inferred |
| 191 | 0x564b18 | (unique, 0x100006a0, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006a0, 4) | (register, 0x51e0, 4) | inferred |
| 192 | 0x564b18 | (unique, 0x100006b4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006b4, 4) | (register, 0x5060, 4) | inferred |
| 193 | 0x564b1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 194 | 0x564b20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 195 | 0x564b28 | (register, 0x4000, 1) = (ram, 0x31edc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 196 | 0x564b28 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x186, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x186, 4) | inferred |
| 197 | 0x564b28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x186, 4) | inferred |
| 198 | 0x564b28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x186, 4) | inferred |
| 199 | 0x564b28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x186, 4) | inferred |
| 200 | 0x564b28 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x186, 4) | inferred |
| 201 | 0x564b28 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x186, 4) | inferred |
| 202 | 0x564b28 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x186, 4) | inferred |
| 203 | 0x564b28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x186, 4) | inferred |
| 204 | 0x564b30 | (unique, 0x100007bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007bd, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 205 | 0x564b30 | (register, 0x4000, 8) = cast((unique, 0x100007bd, 8)) | (register, 0x4000, 8) | (unique, 0x100007bd, 8) | inferred |
| 206 | 0x564b3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x564b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 208 | 0x564b40 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 209 | 0x564b4c | (unique, 0x100005ec, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005ec, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x564b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 211 | 0x564b4c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005ec, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005ec, 2), (const, 0x0, 4) | inferred |
| 212 | 0x564b50 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 213 | 0x564b54 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 214 | 0x564b58 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 215 | 0x564b64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001be, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001be, 1), (const, 0x0, 1) | inferred |
| 216 | 0x564b64 | if ((unique, 0x30c00, 1)) goto (ram, 0x564be8, 1) |  | (ram, 0x564be8, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x564b64 | (unique, 0x100001bd, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001bd, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 218 | 0x564b64 | (unique, 0x100001be, 1) = int_and((unique, 0x100001bd, 1), (const, 0x1, 1)) | (unique, 0x100001be, 1) | (unique, 0x100001bd, 1), (const, 0x1, 1) | inferred |
| 219 | 0x564b64 | (unique, 0x10000640, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000640, 4) | (register, 0x5160, 4) | inferred |
| 220 | 0x564b64 | (unique, 0x10000654, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000654, 4) | (register, 0x51a0, 4) | inferred |
| 221 | 0x564b64 | (unique, 0x10000668, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000668, 4) | (register, 0x51a0, 4) | inferred |
| 222 | 0x564b64 | (unique, 0x1000067c, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000067c, 4) | (register, 0x51c0, 4) | inferred |
| 223 | 0x564b64 | (unique, 0x10000690, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000690, 4) | (register, 0x51c0, 4) | inferred |
| 224 | 0x564b64 | (unique, 0x100006a4, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006a4, 4) | (register, 0x51e0, 4) | inferred |
| 225 | 0x564b64 | (unique, 0x100006b8, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006b8, 4) | (register, 0x51e0, 4) | inferred |
| 226 | 0x564b68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x564b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 228 | 0x564b74 | (unique, 0x100005ee, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005ee, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x564b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 230 | 0x564b74 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005ee, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005ee, 2), (const, 0x0, 4) | inferred |
| 231 | 0x564b78 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 232 | 0x564b7c | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 233 | 0x564b80 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 234 | 0x564b84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c0, 1), (const, 0x0, 1) | inferred |
| 235 | 0x564b84 | if ((unique, 0x30c00, 1)) goto (ram, 0x564be8, 1) |  | (ram, 0x564be8, 1), (unique, 0x30c00, 1) | inferred |
| 236 | 0x564b84 | (unique, 0x100001bf, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001bf, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 237 | 0x564b84 | (unique, 0x100001c0, 1) = int_and((unique, 0x100001bf, 1), (const, 0x1, 1)) | (unique, 0x100001c0, 1) | (unique, 0x100001bf, 1), (const, 0x1, 1) | inferred |
| 238 | 0x564b8c | (unique, 0x5a100, 1) = int_or((register, 0x40b8, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40b8, 1), (register, 0x4000, 1) | inferred |
| 239 | 0x564b90 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 240 | 0x564b98 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 241 | 0x564ba4 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 242 | 0x564bac | if ((register, 0x4000, 1)) goto (ram, 0x564be8, 1) |  | (ram, 0x564be8, 1), (register, 0x4000, 1) | inferred |
| 243 | 0x564bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 244 | 0x564bb8 | (ram, 0x331180, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x331180, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 245 | 0x564bb8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x22a, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x22a, 4) | inferred |
| 246 | 0x564bb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x22a, 4) | inferred |
| 247 | 0x564bb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x22a, 4) | inferred |
| 248 | 0x564bb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x22a, 4) | inferred |
| 249 | 0x564bb8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x22a, 4) | inferred |
| 250 | 0x564bb8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x22a, 4) | inferred |
| 251 | 0x564bb8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x22a, 4) | inferred |
| 252 | 0x564bb8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x22a, 4) | inferred |
| 253 | 0x564bc8 | (unique, 0x100007c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007c5, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 254 | 0x564bc8 | (register, 0x4000, 8) = cast((unique, 0x100007c5, 8)) | (register, 0x4000, 8) | (unique, 0x100007c5, 8) | inferred |
| 255 | 0x564bcc | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 256 | 0x564bd4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 257 | 0x564be0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 258 | 0x564bf8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 259 | 0x564bf8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 260 | 0x564bf8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 261 | 0x564bf8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 262 | 0x564bf8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 263 | 0x564bf8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 264 | 0x564bf8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 265 | 0x564bf8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 266 | 0x564bf8 | (register, 0x5000, 4) = phi((unique, 0x1000063c, 4), (unique, 0x10000640, 4), (unique, 0x10000640, 4), (unique, 0x10000640, 4), (unique, 0x10000640, 4)) | (register, 0x5000, 4) | (unique, 0x1000063c, 4), (unique, 0x10000640, 4), (unique, 0x100006... | inferred |
| 267 | 0x564bf8 | (register, 0x51a0, 4) = phi((unique, 0x10000650, 4), (unique, 0x10000654, 4), (unique, 0x10000654, 4), (unique, 0x10000654, 4), (unique, 0x10000654, 4)) | (register, 0x51a0, 4) | (unique, 0x10000650, 4), (unique, 0x10000654, 4), (unique, 0x100006... | inferred |
| 268 | 0x564bf8 | (register, 0x5020, 4) = phi((unique, 0x10000664, 4), (unique, 0x10000668, 4), (unique, 0x10000668, 4), (unique, 0x10000668, 4), (unique, 0x10000668, 4)) | (register, 0x5020, 4) | (unique, 0x10000664, 4), (unique, 0x10000668, 4), (unique, 0x100006... | inferred |
| 269 | 0x564bf8 | (register, 0x51c0, 4) = phi((unique, 0x10000678, 4), (unique, 0x1000067c, 4), (unique, 0x1000067c, 4), (unique, 0x1000067c, 4), (unique, 0x1000067c, 4)) | (register, 0x51c0, 4) | (unique, 0x10000678, 4), (unique, 0x1000067c, 4), (unique, 0x100006... | inferred |
| 270 | 0x564bf8 | (register, 0x5040, 4) = phi((unique, 0x1000068c, 4), (unique, 0x10000690, 4), (unique, 0x10000690, 4), (unique, 0x10000690, 4), (unique, 0x10000690, 4)) | (register, 0x5040, 4) | (unique, 0x1000068c, 4), (unique, 0x10000690, 4), (unique, 0x100006... | inferred |
| 271 | 0x564bf8 | (register, 0x51e0, 4) = phi((unique, 0x100006a0, 4), (unique, 0x100006a4, 4), (unique, 0x100006a4, 4), (unique, 0x100006a4, 4), (unique, 0x100006a4, 4)) | (register, 0x51e0, 4) | (unique, 0x100006a0, 4), (unique, 0x100006a4, 4), (unique, 0x100006... | inferred |
| 272 | 0x564bf8 | (register, 0x5060, 4) = phi((unique, 0x100006b4, 4), (unique, 0x100006b8, 4), (unique, 0x100006b8, 4), (unique, 0x100006b8, 4), (unique, 0x100006b8, 4)) | (register, 0x5060, 4) | (unique, 0x100006b4, 4), (unique, 0x100006b8, 4), (unique, 0x100006... | inferred |
| 273 | 0x564bf8 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 274 | 0x564bf8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 275 | 0x564bf8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 276 | 0x564bf8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 277 | 0x564bf8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 278 | 0x564bf8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 279 | 0x564bf8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 280 | 0x564bf8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 281 | 0x564bf8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 282 | 0x564bf8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 283 | 0x564bf8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 284 | 0x564bf8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 285 | 0x564bf8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 286 | 0x564bf8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 287 | 0x564bf8 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)... | inferred |
| 288 | 0x564bf8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 289 | 0x564bfc | *((register, 0x40b0, 8)) = (unique, 0x100007cd, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x100007cd, 8) | exact |
| 290 | 0x564bfc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x27a, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x27a, 4) | inferred |
| 291 | 0x564bfc | (unique, 0x100007cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cd, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x564c00 | (unique, 0x100007d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007d5, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 293 | 0x564c00 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 294 | 0x564c00 | (register, 0x4000, 8) = cast((unique, 0x100007d5, 8)) | (register, 0x4000, 8) | (unique, 0x100007d5, 8) | inferred |
| 295 | 0x564c04 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x564c04 | if ((unique, 0x31400, 1)) goto (ram, 0x564b14, 1) |  | (ram, 0x564b14, 1), (unique, 0x31400, 1) | inferred |
| 297 | 0x564c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 298 | 0x564c08 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x564c10 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c2, 1), (const, 0x0, 1) | inferred |
| 300 | 0x564c10 | if ((unique, 0x30c00, 1)) goto (ram, 0x564e50, 1) |  | (ram, 0x564e50, 1), (unique, 0x30c00, 1) | inferred |
| 301 | 0x564c10 | (unique, 0x100001c1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001c1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 302 | 0x564c10 | (unique, 0x100001c2, 1) = int_and((unique, 0x100001c1, 1), (const, 0x1, 1)) | (unique, 0x100001c2, 1) | (unique, 0x100001c1, 1), (const, 0x1, 1) | inferred |
| 303 | 0x564c14 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 304 | 0x564c18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x564c18 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x564c1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 307 | 0x564c1c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x564c20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x564c20 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 310 | 0x564c24 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 311 | 0x564c28 | if ((register, 0x101, 1)) goto (ram, 0x564e18, 1) |  | (ram, 0x564e18, 1), (register, 0x101, 1) | inferred |
| 312 | 0x564c2c | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 313 | 0x564c30 | branch((ram, 0x564e44, 1)) |  | (ram, 0x564e44, 1) | inferred |
| 314 | 0x564c38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100006ed, 8) | exact |
| 315 | 0x564c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 316 | 0x564c38 | (unique, 0x100006ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100006ed, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 317 | 0x564c3c | (unique, 0x100006fd, 8) = (unique, 0x100006f5, 8) + (const, 0x8, 8) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0x8, 8) | exact |
| 318 | 0x564c3c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000705, 8) | exact |
| 319 | 0x564c3c | (unique, 0x100006f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006f5, 8) | (register, 0x4008, 8) | inferred |
| 320 | 0x564c3c | (register, 0x40a8, 8) = cast((unique, 0x100006fd, 8)) | (register, 0x40a8, 8) | (unique, 0x100006fd, 8) | inferred |
| 321 | 0x564c3c | (unique, 0x10000705, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000705, 8) | (register, 0x4008, 8) | inferred |
| 322 | 0x564c44 | (unique, 0x1000070d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000070d, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 323 | 0x564c44 | (register, 0x4000, 8) = cast((unique, 0x1000070d, 8)) | (register, 0x4000, 8) | (unique, 0x1000070d, 8) | inferred |
| 324 | 0x564c48 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 325 | 0x564c4c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 326 | 0x564c50 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 327 | 0x564c50 | if ((unique, 0x31500, 1)) goto (ram, 0x564c84, 1) |  | (ram, 0x564c84, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x564c54 | (unique, 0x1000071d, 8) = (unique, 0x10000715, 8) + (const, 0x10, 8) | (unique, 0x1000071d, 8) | (unique, 0x10000715, 8), (const, 0x10, 8) | exact |
| 329 | 0x564c54 | (unique, 0x10000715, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000715, 8) | (register, 0x4008, 8) | inferred |
| 330 | 0x564c54 | (unique, 0x23700, 8) = cast((unique, 0x1000071d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071d, 8) | inferred |
| 331 | 0x564c58 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x564c5c | (unique, 0x1000060c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060c, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x564c5c | (unique, 0x10000624, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000624, 8) | (register, 0x4000, 8) | inferred |
| 334 | 0x564c60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x564c60 | (register, 0x4040, 8) = phi((unique, 0x1000060c, 8), (unique, 0x10000614, 8)) | (register, 0x4040, 8) | (unique, 0x1000060c, 8), (unique, 0x10000614, 8) | inferred |
| 336 | 0x564c60 | (register, 0x4048, 8) = phi((unique, 0x10000624, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000624, 8), (register, 0x4048, 8) | inferred |
| 337 | 0x564c60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x564c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 339 | 0x564c64 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 340 | 0x564c64 | if ((unique, 0x31600, 1)) goto (ram, 0x564c7c, 1) |  | (ram, 0x564c7c, 1), (unique, 0x31600, 1) | inferred |
| 341 | 0x564c68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x564c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 343 | 0x564c6c | (unique, 0x100005f0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005f0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x564c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 345 | 0x564c6c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005f0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005f0, 2), (const, 0x0, 4) | inferred |
| 346 | 0x564c70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c4, 1), (const, 0x0, 1) | inferred |
| 347 | 0x564c70 | if ((unique, 0x30c00, 1)) goto (ram, 0x564c7c, 1) |  | (ram, 0x564c7c, 1), (unique, 0x30c00, 1) | inferred |
| 348 | 0x564c70 | (unique, 0x100001c3, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001c3, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 349 | 0x564c70 | (unique, 0x100001c4, 1) = int_and((unique, 0x100001c3, 1), (const, 0x1, 1)) | (unique, 0x100001c4, 1) | (unique, 0x100001c3, 1), (const, 0x1, 1) | inferred |
| 350 | 0x564c74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x564c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 352 | 0x564c78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x564c7c | (unique, 0x10000725, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000725, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 354 | 0x564c7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x564c7c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 356 | 0x564c7c | (register, 0x4048, 8) = cast((unique, 0x10000725, 8)) | (register, 0x4048, 8) | (unique, 0x10000725, 8) | inferred |
| 357 | 0x564c80 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 358 | 0x564c80 | if ((unique, 0x31400, 1)) goto (ram, 0x564c60, 1) |  | (ram, 0x564c60, 1), (unique, 0x31400, 1) | inferred |
| 359 | 0x564c80 | (unique, 0x10000614, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000614, 8) | (register, 0x4040, 8) | inferred |
| 360 | 0x564c84 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 361 | 0x564c88 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 362 | 0x564c8c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 363 | 0x564c90 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x564c94 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x564c98 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x564c9c | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 367 | 0x564ca0 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 368 | 0x564ca4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x564ca8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x564cac | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x564cb0 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x564cb4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x564cb4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x564cb4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 375 | 0x564cb4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 376 | 0x564cb4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 377 | 0x564cb4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 378 | 0x564cb4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 379 | 0x564cb4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 380 | 0x564cb4 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 381 | 0x564cb4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 382 | 0x564cb4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 383 | 0x564cb4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 384 | 0x564cb4 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 385 | 0x564cb4 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 386 | 0x564cb4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 387 | 0x564cb4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 388 | 0x564cb4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 389 | 0x564cb4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 390 | 0x564cb4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 391 | 0x564cb4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 392 | 0x564cb4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 393 | 0x564cb4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 394 | 0x564cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 395 | 0x564cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 396 | 0x564cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x564d60, 1) |  | (ram, 0x564d60, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x564cb8 | (unique, 0x100006c8, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006c8, 4) | (register, 0x51e0, 4) | inferred |
| 398 | 0x564cb8 | (unique, 0x100006d4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006d4, 4) | (register, 0x5140, 4) | inferred |
| 399 | 0x564cb8 | (unique, 0x100006e0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100006e0, 4) | (register, 0x5120, 4) | inferred |
| 400 | 0x564cbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 401 | 0x564cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 402 | 0x564cc8 | (ram, 0x31edc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 403 | 0x564cc8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x481, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x481, 4) | inferred |
| 404 | 0x564cc8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x481, 4) | inferred |
| 405 | 0x564cc8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x481, 4) | inferred |
| 406 | 0x564cc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x481, 4) | inferred |
| 407 | 0x564cc8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x481, 4) | inferred |
| 408 | 0x564cc8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x481, 4) | inferred |
| 409 | 0x564cc8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x481, 4) | inferred |
| 410 | 0x564cc8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x481, 4) | inferred |
| 411 | 0x564ccc | (unique, 0x1000072d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000072d, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 412 | 0x564ccc | (register, 0x4000, 8) = cast((unique, 0x1000072d, 8)) | (register, 0x4000, 8) | (unique, 0x1000072d, 8) | inferred |
| 413 | 0x564cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x564cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 415 | 0x564cd4 | (unique, 0x100005f2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005f2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 416 | 0x564cd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 417 | 0x564cd4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005f2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005f2, 2), (const, 0x0, 4) | inferred |
| 418 | 0x564cd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c6, 1), (const, 0x0, 1) | inferred |
| 419 | 0x564cd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x564d04, 1) |  | (ram, 0x564d04, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x564cd8 | (unique, 0x100001c5, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001c5, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 421 | 0x564cd8 | (unique, 0x100001c6, 1) = int_and((unique, 0x100001c5, 1), (const, 0x1, 1)) | (unique, 0x100001c6, 1) | (unique, 0x100001c5, 1), (const, 0x1, 1) | inferred |
| 422 | 0x564cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x564cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 424 | 0x564ce8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x564ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 426 | 0x564cec | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 427 | 0x564cf4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 428 | 0x564cf8 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5060, 4) | inferred |
| 429 | 0x564cfc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 430 | 0x564d04 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 431 | 0x564d04 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 432 | 0x564d04 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 433 | 0x564d04 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x564d0c | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 435 | 0x564d10 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5120, 4) | inferred |
| 436 | 0x564d10 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 437 | 0x564d14 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4) | inferred |
| 438 | 0x564d14 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 439 | 0x564d18 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4) | inferred |
| 440 | 0x564d18 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x564d1c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x564d20 | if ((register, 0x100, 1)) goto (ram, 0x564d44, 1) |  | (ram, 0x564d44, 1), (register, 0x100, 1) | inferred |
| 443 | 0x564d24 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 444 | 0x564d28 | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 445 | 0x564d2c | (register, 0x51e0, 4) = float_sub((register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 446 | 0x564d3c | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 447 | 0x564d40 | branch((ram, 0x564d60, 1)) |  | (ram, 0x564d60, 1) | inferred |
| 448 | 0x564d40 | (unique, 0x100006cc, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006cc, 4) | (register, 0x51e0, 4) | inferred |
| 449 | 0x564d40 | (unique, 0x100006d8, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006d8, 4) | (register, 0x5140, 4) | inferred |
| 450 | 0x564d40 | (unique, 0x100006e4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100006e4, 4) | (register, 0x5120, 4) | inferred |
| 451 | 0x564d44 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 452 | 0x564d48 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 453 | 0x564d4c | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 454 | 0x564d5c | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 455 | 0x564d5c | (unique, 0x100006d0, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006d0, 4) | (register, 0x51e0, 4) | inferred |
| 456 | 0x564d5c | (unique, 0x100006dc, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006dc, 4) | (register, 0x5140, 4) | inferred |
| 457 | 0x564d5c | (unique, 0x100006e8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100006e8, 4) | (register, 0x5120, 4) | inferred |
| 458 | 0x564d60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x564d60 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 460 | 0x564d60 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 461 | 0x564d60 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 462 | 0x564d60 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 463 | 0x564d60 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 464 | 0x564d60 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 465 | 0x564d60 | (register, 0x51e0, 4) = phi((unique, 0x100006c8, 4), (unique, 0x100006cc, 4), (unique, 0x100006d0, 4)) | (register, 0x51e0, 4) | (unique, 0x100006c8, 4), (unique, 0x100006cc, 4), (unique, 0x100006... | inferred |
| 466 | 0x564d60 | (register, 0x5140, 4) = phi((unique, 0x100006d4, 4), (unique, 0x100006d8, 4), (unique, 0x100006dc, 4)) | (register, 0x5140, 4) | (unique, 0x100006d4, 4), (unique, 0x100006d8, 4), (unique, 0x100006... | inferred |
| 467 | 0x564d60 | (register, 0x5120, 4) = phi((unique, 0x100006e0, 4), (unique, 0x100006e4, 4), (unique, 0x100006e8, 4)) | (register, 0x5120, 4) | (unique, 0x100006e0, 4), (unique, 0x100006e4, 4), (unique, 0x100006... | inferred |
| 468 | 0x564d60 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 469 | 0x564d60 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 470 | 0x564d60 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 471 | 0x564d60 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 472 | 0x564d60 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 473 | 0x564d60 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 474 | 0x564d60 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 475 | 0x564d60 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 476 | 0x564d60 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 477 | 0x564d60 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 478 | 0x564d60 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 479 | 0x564d64 | *((register, 0x40a8, 8)) = (unique, 0x10000735, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000735, 8) | exact |
| 480 | 0x564d64 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x519, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x519, 4) | inferred |
| 481 | 0x564d64 | (unique, 0x10000735, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000735, 8) | (unique, 0x23700, 8) | inferred |
| 482 | 0x564d68 | (unique, 0x1000073d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000073d, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 483 | 0x564d68 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 484 | 0x564d68 | (register, 0x4000, 8) = cast((unique, 0x1000073d, 8)) | (register, 0x4000, 8) | (unique, 0x1000073d, 8) | inferred |
| 485 | 0x564d6c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x564d6c | if ((unique, 0x31400, 1)) goto (ram, 0x564cb4, 1) |  | (ram, 0x564cb4, 1), (unique, 0x31400, 1) | inferred |
| 487 | 0x564d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 488 | 0x564d70 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x564d74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c8, 1), (const, 0x0, 1) | inferred |
| 490 | 0x564d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x564dd0, 1) |  | (ram, 0x564dd0, 1), (unique, 0x30c00, 1) | inferred |
| 491 | 0x564d74 | (unique, 0x100001c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001c7, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 492 | 0x564d74 | (unique, 0x100001c8, 1) = int_and((unique, 0x100001c7, 1), (const, 0x1, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001c7, 1), (const, 0x1, 1) | inferred |
| 493 | 0x564d78 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 494 | 0x564d7c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 495 | 0x564d7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x564d80 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 497 | 0x564d80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 498 | 0x564d84 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 499 | 0x564d84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x5649b0\n0x5649e4"]
    BB1["Block 1\n0x5649e8\n0x5649f4"]
    BB2["Block 2\n0x564c34\n0x564c50"]
    BB3["Block 3\n0x564c54\n0x564c5c"]
    BB4["Block 4\n0x564c60\n0x564c64"]
    BB5["Block 5\n0x564c68\n0x564c70"]
    BB6["Block 6\n0x564c74\n0x564c78"]
    BB7["Block 7\n0x564c7c\n0x564c80"]
    BB8["Block 8\n0x564c84\n0x564cb0"]
    BB9["Block 9\n0x564cb4\n0x564cb8"]
    BB10["Block 10\n0x564cbc\n0x564cd8"]
    BB11["Block 11\n0x564cdc\n0x564d00"]
    BB12["Block 12\n0x564d04\n0x564d20"]
    BB13["Block 13\n0x564d44\n0x564d5c"]
    BB14["Block 14\n0x564d24\n0x564d40"]
    BB15["Block 15\n0x564d60\n0x564d6c"]
    BB16["Block 16\n0x564d70\n0x564d74"]
    BB17["Block 17\n0x564d78\n0x564d8c"]
    BB18["Block 18\n0x564d98\n0x564dc0"]
    BB19["Block 19\n0x564d90\n0x564d94"]
    BB20["Block 20\n0x564dc4\n0x564dcc"]
    BB21["Block 21\n0x564dd0\n0x564dd0"]
    BB22["Block 22\n0x564ee4\n0x564f0c"]
    BB23["Block 23\n0x564dd4\n0x564e14"]
    BB24["Block 24\n0x5649f8\n0x564a10"]
    BB25["Block 25\n0x564a14\n0x564a1c"]
    BB26["Block 26\n0x564a20\n0x564a24"]
    BB27["Block 27\n0x564a28\n0x564a30"]
    BB28["Block 28\n0x564a34\n0x564a38"]
    BB29["Block 29\n0x564a3c\n0x564a40"]
    BB30["Block 30\n0x564a44\n0x564a54"]
    BB31["Block 31\n0x564a58\n0x564a5c"]
    BB32["Block 32\n0x564a60\n0x564a64"]
    BB33["Block 33\n0x564a68\n0x564a70"]
    BB34["Block 34\n0x564a74\n0x564a90"]
    BB35["Block 35\n0x564a94\n0x564a98"]
    BB36["Block 36\n0x564a9c\n0x564b10"]
    BB37["Block 37\n0x564b14\n0x564b18"]
    BB38["Block 38\n0x564b1c\n0x564b64"]
    BB39["Block 39\n0x564b68\n0x564b84"]
    BB40["Block 40\n0x564b88\n0x564bac"]
    BB41["Block 41\n0x564bb0\n0x564be4"]
    BB42["Block 42\n0x564bf8\n0x564c04"]
    BB43["Block 43\n0x564c08\n0x564c10"]
    BB44["Block 44\n0x564c14\n0x564c28"]
    BB45["Block 45\n0x564e18\n0x564e40"]
    BB46["Block 46\n0x564c2c\n0x564c30"]
    BB47["Block 47\n0x564e44\n0x564e4c"]
    BB48["Block 48\n0x564e50\n0x564e50"]
    BB49["Block 49\n0x564ee4\n0x564f0c"]
    BB50["Block 50\n0x564e54\n0x564e7c"]
    BB51["Block 51\n0x564e80\n0x564ea8"]
    BB52["Block 52\n0x564eac\n0x564edc"]
    BB53["Block 53\n0x564ee0\n0x564f0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB49
    BB23 -->|"fallthrough"| BB53
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB31
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB37
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5649b0 | 0x5649e4 | 0 | 2 |
| 1 | 0x5649e8 | 0x5649f4 | 1 | 2 |
| 2 | 0x564c34 | 0x564c50 | 2 | 2 |
| 3 | 0x564c54 | 0x564c5c | 1 | 1 |
| 4 | 0x564c60 | 0x564c64 | 2 | 2 |
| 5 | 0x564c68 | 0x564c70 | 1 | 2 |
| 6 | 0x564c74 | 0x564c78 | 1 | 1 |
| 7 | 0x564c7c | 0x564c80 | 3 | 2 |
| 8 | 0x564c84 | 0x564cb0 | 2 | 1 |
| 9 | 0x564cb4 | 0x564cb8 | 2 | 2 |
| 10 | 0x564cbc | 0x564cd8 | 1 | 2 |
| 11 | 0x564cdc | 0x564d00 | 1 | 1 |
| 12 | 0x564d04 | 0x564d20 | 2 | 2 |
| 13 | 0x564d44 | 0x564d5c | 1 | 1 |
| 14 | 0x564d24 | 0x564d40 | 1 | 1 |
| 15 | 0x564d60 | 0x564d6c | 3 | 2 |
| 16 | 0x564d70 | 0x564d74 | 1 | 2 |
| 17 | 0x564d78 | 0x564d8c | 1 | 2 |
| 18 | 0x564d98 | 0x564dc0 | 1 | 1 |
| 19 | 0x564d90 | 0x564d94 | 1 | 1 |
| 20 | 0x564dc4 | 0x564dcc | 2 | 1 |
| 21 | 0x564dd0 | 0x564dd0 | 2 | 2 |
| 22 | 0x564ee4 | 0x564f0c | 1 | 0 |
| 23 | 0x564dd4 | 0x564e14 | 1 | 1 |
| 24 | 0x5649f8 | 0x564a10 | 1 | 2 |
| 25 | 0x564a14 | 0x564a1c | 1 | 1 |
| 26 | 0x564a20 | 0x564a24 | 2 | 2 |
| 27 | 0x564a28 | 0x564a30 | 1 | 2 |
| 28 | 0x564a34 | 0x564a38 | 1 | 1 |
| 29 | 0x564a3c | 0x564a40 | 3 | 2 |
| 30 | 0x564a44 | 0x564a54 | 2 | 1 |
| 31 | 0x564a58 | 0x564a5c | 2 | 2 |
| 32 | 0x564a60 | 0x564a64 | 1 | 2 |
| 33 | 0x564a68 | 0x564a70 | 1 | 2 |
| 34 | 0x564a74 | 0x564a90 | 1 | 1 |
| 35 | 0x564a94 | 0x564a98 | 4 | 2 |
| 36 | 0x564a9c | 0x564b10 | 1 | 1 |
| 37 | 0x564b14 | 0x564b18 | 2 | 2 |
| 38 | 0x564b1c | 0x564b64 | 1 | 2 |
| 39 | 0x564b68 | 0x564b84 | 1 | 2 |
| 40 | 0x564b88 | 0x564bac | 1 | 2 |
| 41 | 0x564bb0 | 0x564be4 | 1 | 1 |
| 42 | 0x564bf8 | 0x564c04 | 5 | 2 |
| 43 | 0x564c08 | 0x564c10 | 1 | 2 |
| 44 | 0x564c14 | 0x564c28 | 1 | 2 |
| 45 | 0x564e18 | 0x564e40 | 1 | 1 |
| 46 | 0x564c2c | 0x564c30 | 1 | 1 |
| 47 | 0x564e44 | 0x564e4c | 2 | 1 |
| 48 | 0x564e50 | 0x564e50 | 2 | 2 |
| 49 | 0x564ee4 | 0x564f0c | 1 | 0 |
| 50 | 0x564e54 | 0x564e7c | 1 | 2 |
| 51 | 0x564e80 | 0x564ea8 | 1 | 1 |
| 52 | 0x564eac | 0x564edc | 2 | 1 |
| 53 | 0x564ee0 | 0x564f0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5649b0\n0x5649e7"]
    BB1["Block 1\n0x5649e8\n0x5649f7"]
    BB2["Block 2\n0x5649f8\n0x564a13"]
    BB3["Block 3\n0x564a14\n0x564a1f"]
    BB4["Block 4\n0x564a20\n0x564a27"]
    BB5["Block 5\n0x564a28\n0x564a33"]
    BB6["Block 6\n0x564a34\n0x564a3b"]
    BB7["Block 7\n0x564a3c\n0x564a43"]
    BB8["Block 8\n0x564a44\n0x564a57"]
    BB9["Block 9\n0x564a58\n0x564a5f"]
    BB10["Block 10\n0x564a60\n0x564a67"]
    BB11["Block 11\n0x564a68\n0x564a73"]
    BB12["Block 12\n0x564a74\n0x564a93"]
    BB13["Block 13\n0x564a94\n0x564a9b"]
    BB14["Block 14\n0x564a9c\n0x564b13"]
    BB15["Block 15\n0x564b14\n0x564b1b"]
    BB16["Block 16\n0x564b1c\n0x564b67"]
    BB17["Block 17\n0x564b68\n0x564b87"]
    BB18["Block 18\n0x564b88\n0x564baf"]
    BB19["Block 19\n0x564bb0\n0x564be7"]
    BB20["Block 20\n0x564be8\n0x564bf7"]
    BB21["Block 21\n0x564bf8\n0x564c07"]
    BB22["Block 22\n0x564c08\n0x564c13"]
    BB23["Block 23\n0x564c14\n0x564c2b"]
    BB24["Block 24\n0x564c2c\n0x564c33"]
    BB25["Block 25\n0x564c34\n0x564c53"]
    BB26["Block 26\n0x564c54\n0x564c5f"]
    BB27["Block 27\n0x564c60\n0x564c67"]
    BB28["Block 28\n0x564c68\n0x564c73"]
    BB29["Block 29\n0x564c74\n0x564c7b"]
    BB30["Block 30\n0x564c7c\n0x564c83"]
    BB31["Block 31\n0x564c84\n0x564cb3"]
    BB32["Block 32\n0x564cb4\n0x564cbb"]
    BB33["Block 33\n0x564cbc\n0x564cdb"]
    BB34["Block 34\n0x564cdc\n0x564d03"]
    BB35["Block 35\n0x564d04\n0x564d23"]
    BB36["Block 36\n0x564d24\n0x564d43"]
    BB37["Block 37\n0x564d44\n0x564d5f"]
    BB38["Block 38\n0x564d60\n0x564d6f"]
    BB39["Block 39\n0x564d70\n0x564d77"]
    BB40["Block 40\n0x564d78\n0x564d8f"]
    BB41["Block 41\n0x564d90\n0x564d97"]
    BB42["Block 42\n0x564d98\n0x564dc3"]
    BB43["Block 43\n0x564dc4\n0x564dcf"]
    BB44["Block 44\n0x564dd0\n0x564dd3"]
    BB45["Block 45\n0x564dd4\n0x564e17"]
    BB46["Block 46\n0x564e18\n0x564e43"]
    BB47["Block 47\n0x564e44\n0x564e4f"]
    BB48["Block 48\n0x564e50\n0x564e53"]
    BB49["Block 49\n0x564e54\n0x564e7f"]
    BB50["Block 50\n0x564e80\n0x564eab"]
    BB51["Block 51\n0x564eac\n0x564edf"]
    BB52["Block 52\n0x564ee0\n0x564ee3"]
    BB53["Block 53\n0x564ee4\n0x564f0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB48
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB46
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB47
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB32
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB53
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5649b0 | 0x5649e7 | 14 |
| 1 | 0x5649e8 | 0x5649f7 | 4 |
| 2 | 0x5649f8 | 0x564a13 | 7 |
| 3 | 0x564a14 | 0x564a1f | 3 |
| 4 | 0x564a20 | 0x564a27 | 2 |
| 5 | 0x564a28 | 0x564a33 | 3 |
| 6 | 0x564a34 | 0x564a3b | 2 |
| 7 | 0x564a3c | 0x564a43 | 2 |
| 8 | 0x564a44 | 0x564a57 | 5 |
| 9 | 0x564a58 | 0x564a5f | 2 |
| 10 | 0x564a60 | 0x564a67 | 2 |
| 11 | 0x564a68 | 0x564a73 | 3 |
| 12 | 0x564a74 | 0x564a93 | 8 |
| 13 | 0x564a94 | 0x564a9b | 2 |
| 14 | 0x564a9c | 0x564b13 | 30 |
| 15 | 0x564b14 | 0x564b1b | 2 |
| 16 | 0x564b1c | 0x564b67 | 19 |
| 17 | 0x564b68 | 0x564b87 | 8 |
| 18 | 0x564b88 | 0x564baf | 10 |
| 19 | 0x564bb0 | 0x564be7 | 14 |
| 20 | 0x564be8 | 0x564bf7 | 4 |
| 21 | 0x564bf8 | 0x564c07 | 4 |
| 22 | 0x564c08 | 0x564c13 | 3 |
| 23 | 0x564c14 | 0x564c2b | 6 |
| 24 | 0x564c2c | 0x564c33 | 2 |
| 25 | 0x564c34 | 0x564c53 | 8 |
| 26 | 0x564c54 | 0x564c5f | 3 |
| 27 | 0x564c60 | 0x564c67 | 2 |
| 28 | 0x564c68 | 0x564c73 | 3 |
| 29 | 0x564c74 | 0x564c7b | 2 |
| 30 | 0x564c7c | 0x564c83 | 2 |
| 31 | 0x564c84 | 0x564cb3 | 12 |
| 32 | 0x564cb4 | 0x564cbb | 2 |
| 33 | 0x564cbc | 0x564cdb | 8 |
| 34 | 0x564cdc | 0x564d03 | 10 |
| 35 | 0x564d04 | 0x564d23 | 8 |
| 36 | 0x564d24 | 0x564d43 | 8 |
| 37 | 0x564d44 | 0x564d5f | 7 |
| 38 | 0x564d60 | 0x564d6f | 4 |
| 39 | 0x564d70 | 0x564d77 | 2 |
| 40 | 0x564d78 | 0x564d8f | 6 |
| 41 | 0x564d90 | 0x564d97 | 2 |
| 42 | 0x564d98 | 0x564dc3 | 11 |
| 43 | 0x564dc4 | 0x564dcf | 3 |
| 44 | 0x564dd0 | 0x564dd3 | 1 |
| 45 | 0x564dd4 | 0x564e17 | 17 |
| 46 | 0x564e18 | 0x564e43 | 11 |
| 47 | 0x564e44 | 0x564e4f | 3 |
| 48 | 0x564e50 | 0x564e53 | 1 |
| 49 | 0x564e54 | 0x564e7f | 11 |
| 50 | 0x564e80 | 0x564eab | 11 |
| 51 | 0x564eac | 0x564edf | 13 |
| 52 | 0x564ee0 | 0x564ee3 | 1 |
| 53 | 0x564ee4 | 0x564f0f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 16 | 21 |
| 21 | 23 |
| 1 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 43 | 48 |
| 0 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 0 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e9c0, 8) |
| call_arg | callee: (ram, 0x31edc0, 8) |
| call_arg | callee: (ram, 0x331180, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31edc0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100005b6, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005ce, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000476, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackCompressedSkinned["FrameUpdateCallBackCompressedSkinned"]
    GetCurrentTranslationCompressed_callee["GetCurrentTranslationCompressed"]
    FrameUpdateCallBackCompressedSkinned -->|"call"| GetCurrentTranslationCompressed_callee
    UpdateCompressed_callee["UpdateCompressed"]
    FrameUpdateCallBackCompressedSkinned -->|"call"| UpdateCompressed_callee
    GetEndTranslationCompressed_callee["GetEndTranslationCompressed"]
    FrameUpdateCallBackCompressedSkinned -->|"call"| GetEndTranslationCompressed_callee
    UpdateCompressed_callee["UpdateCompressed"]
    FrameUpdateCallBackCompressedSkinned -->|"call"| UpdateCompressed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslationCompressed` | `CAnimBlendNode` | `0x32e9c0` | `0x564a7c` | No | Yes | GetCurrentTranslationCompressed |
| `UpdateCompressed` | `CAnimBlendNode` | `0x31edc0` | `0x564b28` | No | Yes | UpdateCompressed |
| `GetEndTranslationCompressed` | `CAnimBlendNode` | `0x331180` | `0x564bb8` | No | Yes | GetEndTranslationCompressed |
| `UpdateCompressed` | `CAnimBlendNode` | `0x31edc0` | `0x564cc8` | No | Yes | UpdateCompressed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e68` | — | — | INDIRECTION | No | Yes |
| `0x8c5710` | — | — | DATA | No | Yes |
| `0x564850` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |
