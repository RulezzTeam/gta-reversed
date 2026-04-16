# Function: `FrameUpdateCallBackSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565448` |
| **Signature** | `void FrameUpdateCallBackSkinned(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 360 |
| **Body Range** | `0x565448` .. `0x5659e7` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:603
DWARF DIE: 83c4f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x565448
 * Signature: void FrameUpdateCallBackSkinned(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FrameUpdateCallBackWithVelocityExtractionSkinned @ 0x566280 | (global)
 * CALLEE: Update @ 0x31f5f0 | CAnimBlendNode
 * CALLEE: GetCurrentTranslation @ 0x320d10 | CAnimBlendNode
 * CALLEE: GetEndTranslation @ 0x32f5c0 | CAnimBlendNode
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: undefined8 * | undefined8
 * TYPE: bool | bool
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: byte | byte
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: long * | long
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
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
 */

/* AnimBlendUpdate.cpp:603
   DWARF DIE: 83c4f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameUpdateCallBackSkinned(AnimBlendFrameData *pFrameData,void *pData)

{
  byte bVar1;
  CAnimBlendClumpData *pCVar2;
  bool bVar3;
  CAnimBlendNode *pCVar4;
  undefined8 *puVar5;
  float *pfVar6;
  CAnimBlendNode *pCVar7;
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
  float fVar24;
  RwReal RVar25;
  float fVar26;
  RwReal RVar27;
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
      pCVar7 = pCVar4;
      do {
        if ((pCVar7->m_pSequence != (CAnimBlendSequence *)0x0) &&
           (((byte)pCVar7->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
          fVar11 = fVar11 + pCVar7->m_pAssociation->m_fBlendAmount;
        }
        pCVar7 = (CAnimBlendNode *)*puVar5;
        puVar5 = puVar5 + 1;
      } while (pCVar7 != (CAnimBlendNode *)0x0);
    }
    RVar27 = 0.0;
    RVar25 = 0.0;
    RVar29 = 0.0;
    fVar19 = 0.0;
    fVar22 = 0.0;
    fVar26 = 0.0;
    fVar15 = 0.0;
    fVar17 = 0.0;
    fVar20 = 0.0;
    fVar24 = 0.0;
    do {
      if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
        CAnimBlendNode::Update(pCVar4,&local_a0,&local_b0,1.0 - fVar11);
        pCVar4 = (CAnimBlendNode *)*plVar9;
        if (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar22 = fVar22 + local_a0.super_RwV3d.x;
          fVar19 = fVar19 + local_a0.super_RwV3d.y;
          fVar24 = fVar24 + pCVar4->m_pAssociation->m_fBlendAmount;
          local_b4 = local_b4 + local_a0.super_RwV3d.z;
        }
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
        if (0.0 <= fVar17 * local_b0.y + local_b0.x * fVar20 + local_b0.z * fVar15 +
                   local_b0.w * fVar26) {
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
          RVar29 = fVar20 + local_b0.x;
          RVar25 = fVar17 + local_b0.y;
          RVar27 = fVar15 + local_b0.z;
          fVar26 = fVar26 + local_b0.w;
          fVar15 = RVar27;
          fVar17 = RVar25;
          fVar20 = RVar29;
        }
        else {
                    /* Begin: inline CQuaternion * operator-=(CQuaternion * this, CQuaternion * q)
                        */
          RVar29 = fVar20 - local_b0.x;
          RVar25 = fVar17 - local_b0.y;
          RVar27 = fVar15 - local_b0.z;
          fVar26 = fVar26 - local_b0.w;
          fVar15 = RVar27;
          fVar17 = RVar25;
          fVar20 = RVar29;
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
      fVar11 = fVar20 * fVar20 + fVar17 * fVar17 + fVar15 * fVar15 + fVar26 * fVar26;
      if (fVar11 == 0.0) {
        RVar12 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar11 = 1.0 / SQRT(fVar11);
        RVar29 = fVar20 * fVar11;
        RVar25 = fVar17 * fVar11;
        RVar27 = fVar15 * fVar11;
        RVar12 = fVar26 * fVar11;
      }
      (pRVar8->q).imag.x = RVar29;
      (pRVar8->q).imag.y = RVar25;
      (pRVar8->q).imag.z = RVar27;
      (pRVar8->q).real = RVar12;
      bVar10 = pFrameData->Flags;
    }
    if ((bVar10 >> 2 & 1) != 0) {
      return;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (pRVar8->t).x = fVar22 * fVar24;
    (pRVar8->t).y = fVar19 * fVar24;
    (pRVar8->t).z = local_b4 * fVar24;
    fVar11 = 1.0 - fVar24;
    (pRVar8->t).x = fVar22 * fVar24 + (pFrameData->field_1).posn.x * fVar11;
    (pRVar8->t).y = fVar19 * fVar24 + (pFrameData->field_1).posn.y * fVar11;
    RVar25 = local_b4 * fVar24 + (pFrameData->field_1).posn.z * fVar11;
  }
  else {
    if (((byte)pFrameData->Flags >> 4 & 1) == 0) {
      FrameUpdateCallBackWithVelocityExtractionSkinned(pFrameData,pData);
      return;
    }
                    /* Begin: inline void
                       FrameUpdateCallBackWith3dVelocityExtractionSkinned(AnimBlendFrameData *
                       pFrameData, void * pData)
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
      pCVar7 = pCVar4;
      do {
        if ((pCVar7->m_pSequence != (CAnimBlendSequence *)0x0) &&
           ((pCVar7->m_pAssociation->m_bitsFlag & 0x410) == 0x10)) {
          fVar11 = fVar11 + pCVar7->m_pAssociation->m_fBlendAmount;
        }
        pCVar7 = (CAnimBlendNode *)*puVar5;
        puVar5 = puVar5 + 1;
      } while (pCVar7 != (CAnimBlendNode *)0x0);
    }
    fVar17 = 0.0;
    fVar11 = 1.0 - fVar11;
    fVar20 = 0.0;
    puVar5 = (undefined8 *)((long)pData + 0x10);
    do {
      if (((pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) &&
          (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
         (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0)) {
        CAnimBlendNode::GetCurrentTranslation(pCVar4,&local_a0,fVar11);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar20 = fVar20 + local_a0.super_RwV3d.x;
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
    RVar25 = 0.0;
    RVar27 = 0.0;
    RVar29 = 0.0;
    bVar10 = 0;
    local_c8 = 0.0;
    fVar23 = 0.0;
    fVar16 = 0.0;
    fVar18 = 0.0;
    fVar21 = 0.0;
    fVar19 = 0.0;
    fVar22 = 0.0;
    fVar24 = 0.0;
    fVar26 = 0.0;
    fVar13 = 0.0;
    fVar28 = 0.0;
    fVar14 = 0.0;
    do {
      if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
        bVar3 = CAnimBlendNode::Update(pCVar4,&local_a0,&local_b0,fVar11);
        pCVar4 = (CAnimBlendNode *)*plVar9;
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
        RVar29 = fVar28 + local_b0.x;
        fVar21 = fVar21 + local_b0.w;
        RVar27 = fVar26 + local_b0.y;
        RVar25 = fVar22 + local_b0.z;
        fVar19 = fVar21;
        fVar22 = RVar25;
        fVar24 = RVar25;
        fVar26 = RVar27;
        fVar13 = RVar27;
        fVar28 = RVar29;
        fVar14 = RVar29;
        if (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar18 = fVar18 + local_a0.super_RwV3d.x;
          fVar16 = fVar16 + local_a0.super_RwV3d.y;
          fVar23 = fVar23 + local_a0.super_RwV3d.z;
          if (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            bVar10 = bVar10 | bVar3;
            local_b8 = local_b8 + local_a0.super_RwV3d.x;
            local_b4 = local_b4 + local_a0.super_RwV3d.y;
            local_bc = local_bc + local_a0.super_RwV3d.z;
            if (bVar3) {
              CAnimBlendNode::GetEndTranslation(pCVar4,&local_a0,fVar11);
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
      fVar11 = fVar14 * fVar14 + fVar13 * fVar13 + fVar24 * fVar24 + fVar19 * fVar19;
      if (fVar11 == 0.0) {
        RVar12 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar11 = 1.0 / SQRT(fVar11);
        RVar29 = fVar14 * fVar11;
        RVar27 = fVar13 * fVar11;
        RVar25 = fVar24 * fVar11;
        RVar12 = fVar19 * fVar11;
      }
      (pRVar8->q).imag.x = RVar29;
      (pRVar8->q).imag.y = RVar27;
      (pRVar8->q).imag.z = RVar25;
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
    pfVar6 = gpAnimBlendClump->m_pExtractedVelocity;
    *pfVar6 = local_b8 - fVar20;
    pfVar6[1] = local_b4 - fVar17;
    pfVar6[2] = local_bc - fVar15;
    if (bVar10 != 0) {
      pfVar6 = pCVar2->m_pExtractedVelocity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      *pfVar6 = local_c8 + *pfVar6;
      pfVar6[1] = local_c4 + pfVar6[1];
      pfVar6[2] = local_c0 + pfVar6[2];
    }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    (pRVar8->t).x = fVar18 - local_b8;
    (pRVar8->t).y = fVar16 - local_b4;
    (pRVar8->t).z = fVar23 - local_bc;
    (pRVar8->t).x = (fVar18 - local_b8) + (pFrameData->field_1).posn.x;
    (pRVar8->t).y = (fVar16 - local_b4) + (pFrameData->field_1).posn.y;
    RVar25 = (fVar23 - local_bc) + (pFrameData->field_1).posn.z;
  }
  (pRVar8->t).z = RVar25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 1 | `0x565478` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56547c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x56547c` | **CBRANCH** | `` | `(ram, 0x5654c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56547c` | **INT_RIGHT** | `(unique, 0x100001c4, 1)` | `(unique, 0x100006f8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x56547c` | **INT_AND** | `(unique, 0x100001c5, 1)` | `(unique, 0x100001c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x56547c` | **CAST** | `(unique, 0x100006f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x565488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x565488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56548c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x56548c` | **CBRANCH** | `` | `(ram, 0x5654c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x565490` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x565490` | **CBRANCH** | `` | `(ram, 0x565628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x565490` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x10000769, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x565490` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x565490` | **CAST** | `(unique, 0x10000769, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x5654c0` | **CALL** | `` | `(ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x5654c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x5654c0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5654c0` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 20 | `0x5654c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 21 | `0x5654c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5654c8` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5654cc` | **INT_ADD** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x5654cc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000711, 8)` | Load value from memory address |
| 25 | `0x5654cc` | **CAST** | `(unique, 0x10000701, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x5654cc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000709, 8)` | Type cast without changing bit representation |
| 27 | `0x5654cc` | **CAST** | `(unique, 0x10000711, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x5654d4` | **LOAD** | `(unique, 0x10000719, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 29 | `0x5654d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 30 | `0x5654d8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5654dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5654e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5654e0` | **CBRANCH** | `` | `(ram, 0x565514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5654e4` | **INT_ADD** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (const, 0x10, 8)` | Integer addition |
| 35 | `0x5654e4` | **CAST** | `(unique, 0x10000721, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x5654e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 37 | `0x5654e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x5654ec` | **COPY** | `(unique, 0x10000618, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x5654ec` | **COPY** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x5654f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5654f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000618, 8), (unique, 0x10000620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5654f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000628, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5654f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5654f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5654f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5654f4` | **CBRANCH** | `` | `(ram, 0x56550c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5654f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x5654f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5654fc` | **LOAD** | `(unique, 0x100005f4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x5654fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5654fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005f4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x565500` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x565500` | **CBRANCH** | `` | `(ram, 0x56550c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x565500` | **INT_RIGHT** | `(unique, 0x100001c6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x565500` | **INT_AND** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x565504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x565504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x565508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 59 | `0x56550c` | **LOAD** | `(unique, 0x10000731, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 60 | `0x56550c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x56550c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x56550c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 63 | `0x565510` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x565510` | **CBRANCH** | `` | `(ram, 0x5654f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x565510` | **COPY** | `(unique, 0x10000620, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 66 | `0x565514` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x565518` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x56551c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x565520` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x565524` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x565528` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x56552c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x565530` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x565534` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x565538` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x56553c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x565540` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x565544` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x565544` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x565544` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x565544` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x565544` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x565544` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x565544` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x565544` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x565544` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x565544` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x565544` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x565544` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x565544` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x565544` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x565544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x565544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x565548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x565548` | **CBRANCH** | `` | `(ram, 0x5655f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x565548` | **COPY** | `(unique, 0x10000648, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 104 | `0x565548` | **COPY** | `(unique, 0x10000654, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 105 | `0x565548` | **COPY** | `(unique, 0x10000660, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 106 | `0x56554c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x565550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x565558` | **CALL** | `` | `(ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 109 | `0x565558` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x565558` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x56555c` | **LOAD** | `(unique, 0x10000739, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 118 | `0x56555c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 119 | `0x565560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x565560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x565564` | **LOAD** | `(unique, 0x100005f6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x565564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x565564` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005f6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x565568` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x565568` | **CBRANCH** | `` | `(ram, 0x565594, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x565568` | **INT_RIGHT** | `(unique, 0x100001c8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x565568` | **INT_AND** | `(unique, 0x100001c9, 1)` | `(unique, 0x100001c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x56556c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x56556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x565578` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x565578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x56557c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 133 | `0x565584` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 134 | `0x565588` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 135 | `0x56558c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 136 | `0x565594` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x565594` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x565594` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x565594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x56559c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 141 | `0x5655a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 142 | `0x5655a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x5655a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 144 | `0x5655a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x5655a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 146 | `0x5655a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x5655ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 148 | `0x5655b0` | **CBRANCH** | `` | `(ram, 0x5655d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5655b4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 150 | `0x5655b8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 151 | `0x5655bc` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 152 | `0x5655cc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point subtraction |
| 153 | `0x5655d0` | **BRANCH** | `` | `(ram, 0x5655f0, 1)` | Unconditional jump to target address |
| 154 | `0x5655d0` | **COPY** | `(unique, 0x1000064c, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 155 | `0x5655d0` | **COPY** | `(unique, 0x10000658, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 156 | `0x5655d0` | **COPY** | `(unique, 0x10000664, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 157 | `0x5655d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 158 | `0x5655d8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 159 | `0x5655dc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 160 | `0x5655ec` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 161 | `0x5655ec` | **COPY** | `(unique, 0x10000650, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 162 | `0x5655ec` | **COPY** | `(unique, 0x1000065c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 163 | `0x5655ec` | **COPY** | `(unique, 0x10000668, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 164 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000648, 4), (unique, 0x1000064c, 4), (unique, 0x10000650...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000658, 4), (unique, 0x1000065c...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000660, 4), (unique, 0x10000664, 4), (unique, 0x10000668...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5655f0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5655f0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5655f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5655f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5655f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000741, 8)` | Store value to memory address |
| 186 | `0x5655f4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5655f4` | **CAST** | `(unique, 0x10000741, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x5655f8` | **LOAD** | `(unique, 0x10000749, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 189 | `0x5655f8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5655f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 191 | `0x5655fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x5655fc` | **CBRANCH** | `` | `(ram, 0x565544, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x565600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 194 | `0x565600` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x565604` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x565604` | **CBRANCH** | `` | `(ram, 0x5658a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x565604` | **INT_RIGHT** | `(unique, 0x100001ca, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x565604` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x100001ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x565608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 200 | `0x56560c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 201 | `0x56560c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x565610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 203 | `0x565610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x565614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 205 | `0x565614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x565618` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 207 | `0x56561c` | **CBRANCH** | `` | `(ram, 0x565870, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 208 | `0x565620` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 209 | `0x565624` | **BRANCH** | `` | `(ram, 0x56589c, 1)` | Unconditional jump to target address |
| 210 | `0x56562c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 211 | `0x56562c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x56562c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x565630` | **INT_ADD** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x8, 8)` | Integer addition |
| 214 | `0x565630` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 215 | `0x565630` | **CAST** | `(unique, 0x10000772, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 216 | `0x565630` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000077a, 8)` | Type cast without changing bit representation |
| 217 | `0x565630` | **CAST** | `(unique, 0x10000782, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 218 | `0x565634` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x565638` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x56563c` | **LOAD** | `(unique, 0x1000078a, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 221 | `0x56563c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 222 | `0x565640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x565640` | **CBRANCH** | `` | `(ram, 0x565680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x565644` | **INT_ADD** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x10, 8)` | Integer addition |
| 225 | `0x565644` | **CAST** | `(unique, 0x10000792, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 226 | `0x565644` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 227 | `0x565648` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x565650` | **COPY** | `(unique, 0x10000608, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 229 | `0x565650` | **COPY** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 230 | `0x565654` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x565654` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000608, 8), (unique, 0x10000610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x565654` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000630, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x565654` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x565654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x565658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x565658` | **CBRANCH** | `` | `(ram, 0x565678, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x56565c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x56565c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x565660` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x565660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x565664` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x410, 2)` | Bitwise AND |
| 242 | `0x565668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 243 | `0x56566c` | **CBRANCH** | `` | `(ram, 0x565678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x565670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x565670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x565674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 247 | `0x565678` | **LOAD** | `(unique, 0x100007a2, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 248 | `0x565678` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x565678` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x565678` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 251 | `0x56567c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x56567c` | **CBRANCH** | `` | `(ram, 0x565654, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 253 | `0x56567c` | **COPY** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 254 | `0x565680` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x565684` | **INT_ADD** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x10, 8)` | Integer addition |
| 256 | `0x565684` | **CAST** | `(unique, 0x100007aa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 257 | `0x565684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007b2, 8)` | Type cast without changing bit representation |
| 258 | `0x565688` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x56568c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 260 | `0x565690` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x565690` | **COPY** | `(unique, 0x10000638, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 262 | `0x565694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x565694` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x565694` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000638, 8), (unique, 0x10000640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x565694` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x565694` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x565694` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x565694` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x565694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x565694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x565698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x565698` | **CBRANCH** | `` | `(ram, 0x5656d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x56569c` | **LOAD** | `(unique, 0x100005f8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x56569c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x56569c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x5656a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x5656a0` | **CBRANCH** | `` | `(ram, 0x5656d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5656a0` | **INT_RIGHT** | `(unique, 0x100001d0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x5656a0` | **INT_AND** | `(unique, 0x100001d1, 1)` | `(unique, 0x100001d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 286 | `0x5656a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x5656a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5656a8` | **LOAD** | `(unique, 0x100005fa, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x5656a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5656a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x5656ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x5656ac` | **CBRANCH** | `` | `(ram, 0x5656d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5656ac` | **INT_RIGHT** | `(unique, 0x100001d2, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x5656ac` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 295 | `0x5656b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5656b8` | **CALL** | `` | `(ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 297 | `0x5656b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5656b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5656c4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 306 | `0x5656c8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 307 | `0x5656cc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 308 | `0x5656d0` | **LOAD** | `(unique, 0x100007ba, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 309 | `0x5656d0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5656d0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5656d0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5656d0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5656d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5656d0` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x5656d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 322 | `0x5656d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 323 | `0x5656d4` | **CBRANCH** | `` | `(ram, 0x565694, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5656d4` | **COPY** | `(unique, 0x10000640, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 325 | `0x5656e4` | **LOAD** | `(unique, 0x100007c2, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 326 | `0x5656e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007c2, 8)` | Type cast without changing bit representation |
| 327 | `0x5656e8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x5656f0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x5656f8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x565700` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x565708` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x565710` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x565714` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x565718` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x56571c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x565720` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x565724` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x565728` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x56572c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x565730` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x565734` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x565738` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x56573c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x565740` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 345 | `0x565744` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x565748` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x56574c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x565750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x565750` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x565750` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x565750` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x565750` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x565750` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x565750` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x565750` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x565750` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x565750` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x565750` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x565750` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x565750` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x565750` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x565750` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x565750` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x565750` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x565750` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x565750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x565750` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x565750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x565754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x565754` | **CBRANCH** | `` | `(ram, 0x565834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x565754` | **COPY** | `(unique, 0x1000066c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 384 | `0x565754` | **COPY** | `(unique, 0x10000680, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 385 | `0x565754` | **COPY** | `(unique, 0x10000694, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 386 | `0x565754` | **COPY** | `(unique, 0x100006a8, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 387 | `0x565754` | **COPY** | `(unique, 0x100006bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 388 | `0x565754` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 389 | `0x565754` | **COPY** | `(unique, 0x100006e4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 390 | `0x565758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x56575c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x565764` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 393 | `0x565764` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x565764` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x56576c` | **LOAD** | `(unique, 0x100007ca, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 402 | `0x56576c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 403 | `0x565778` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x565778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x56577c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 406 | `0x565788` | **LOAD** | `(unique, 0x100005fc, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x565788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x565788` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x56578c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 410 | `0x565790` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 411 | `0x565794` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 412 | `0x5657a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 413 | `0x5657a0` | **CBRANCH** | `` | `(ram, 0x565824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5657a0` | **INT_RIGHT** | `(unique, 0x100001d4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x5657a0` | **INT_AND** | `(unique, 0x100001d5, 1)` | `(unique, 0x100001d4, 1), (const, 0x1, 1)` | Bitwise AND |
| 416 | `0x5657a0` | **COPY** | `(unique, 0x10000670, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 417 | `0x5657a0` | **COPY** | `(unique, 0x10000684, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 418 | `0x5657a0` | **COPY** | `(unique, 0x10000698, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 419 | `0x5657a0` | **COPY** | `(unique, 0x100006ac, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 420 | `0x5657a0` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 421 | `0x5657a0` | **COPY** | `(unique, 0x100006d4, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 422 | `0x5657a0` | **COPY** | `(unique, 0x100006e8, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 423 | `0x5657a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x5657a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5657b0` | **LOAD** | `(unique, 0x100005fe, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x5657b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5657b0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005fe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x5657b4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 429 | `0x5657b8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 430 | `0x5657bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 431 | `0x5657c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 432 | `0x5657c0` | **CBRANCH** | `` | `(ram, 0x565824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5657c0` | **INT_RIGHT** | `(unique, 0x100001d6, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 434 | `0x5657c0` | **INT_AND** | `(unique, 0x100001d7, 1)` | `(unique, 0x100001d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 435 | `0x5657c8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40b8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 436 | `0x5657cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 437 | `0x5657d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 438 | `0x5657e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 439 | `0x5657e8` | **CBRANCH** | `` | `(ram, 0x565824, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5657ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5657f4` | **CALL** | `` | `(ram, 0x32f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 442 | `0x5657f4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5657f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x565804` | **LOAD** | `(unique, 0x100007d2, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 451 | `0x565804` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007d2, 8)` | Type cast without changing bit representation |
| 452 | `0x565808` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 453 | `0x565810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 454 | `0x56581c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 455 | `0x565834` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x565834` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x565834` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x565834` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x565834` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x565834` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x565834` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x565834` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x565834` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4), (unique, 0x10000670...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x565834` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000680, 4), (unique, 0x10000684, 4), (unique, 0x10000684...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x565834` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000694, 4), (unique, 0x10000698, 4), (unique, 0x10000698...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x565834` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100006a8, 4), (unique, 0x100006ac, 4), (unique, 0x100006ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x565834` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100006bc, 4), (unique, 0x100006c0, 4), (unique, 0x100006c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x565834` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100006d0, 4), (unique, 0x100006d4, 4), (unique, 0x100006d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x565834` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006e4, 4), (unique, 0x100006e8, 4), (unique, 0x100006e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x565834` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x565834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x565834` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x565834` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x565838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x100007da, 8)` | Store value to memory address |
| 487 | `0x565838` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x565838` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 489 | `0x56583c` | **LOAD** | `(unique, 0x100007e2, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 490 | `0x56583c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x56583c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007e2, 8)` | Type cast without changing bit representation |
| 492 | `0x565840` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 493 | `0x565840` | **CBRANCH** | `` | `(ram, 0x565750, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x565844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 495 | `0x565844` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x56584c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 497 | `0x56584c` | **CBRANCH** | `` | `(ram, 0x565954, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 498 | `0x56584c` | **INT_RIGHT** | `(unique, 0x100001d8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 499 | `0x56584c` | **INT_AND** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 500 | `0x565850` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 501 | `0x565854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 502 | `0x565854` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x565858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 504 | `0x565858` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x56585c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 506 | `0x56585c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x565860` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 508 | `0x565864` | **CBRANCH** | `` | `(ram, 0x56591c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 509 | `0x565868` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 510 | `0x56586c` | **BRANCH** | `` | `(ram, 0x565948, 1)` | Unconditional jump to target address |
| 511 | `0x565870` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 512 | `0x565878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 513 | `0x56587c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 514 | `0x565880` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 515 | `0x565884` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 516 | `0x565888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 517 | `0x56589c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (register, 0x4050, 4)` | Store value to memory address |
| 518 | `0x56589c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 519 | `0x56589c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x56589c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x56589c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x56589c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x56589c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x56589c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x56589c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x56589c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x56589c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x56589c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x56589c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x56589c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000514, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5658a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 532 | `0x5658a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 533 | `0x5658a0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5658a0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5658a0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5658a0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5658a0` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5658a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000364, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5658a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5658a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 541 | `0x5658a4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5658a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x5658a8` | **CBRANCH** | `` | `(ram, 0x5658f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 544 | `0x5658a8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5658a8` | **INT_RIGHT** | `(unique, 0x100001da, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x5658a8` | **INT_AND** | `(unique, 0x100001db, 1)` | `(unique, 0x100001da, 1), (const, 0x1, 1)` | Bitwise AND |
| 547 | `0x5658a8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5658b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 549 | `0x5658b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 550 | `0x5658b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000384, 8), (register, 0x5000, 4)` | Store value to memory address |
| 551 | `0x5658b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 552 | `0x5658b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5658b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5658b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5658b8` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5658b8` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5658b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000038c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5658bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 559 | `0x5658c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 560 | `0x5658c0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5658c0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5658c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5658c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8)` | Load value from memory address |
| 564 | `0x5658c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5658c4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5658c4` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x5658cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 568 | `0x5658d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 569 | `0x5658d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 570 | `0x5658d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 571 | `0x5658d4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5658d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5658d4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5658d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x5658d8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5658d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5658d8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 578 | `0x5658dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 579 | `0x5658dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x5658e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 581 | `0x5658e0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5658e0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5658e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5658e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x5658e4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5658e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000761, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5658e4` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x5658e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 589 | `0x5658e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x5658ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 591 | `0x5658ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5658ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5658ec` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5658ec` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5658ec` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5658ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5658f0` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 598 | `0x565918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 599 | `0x565918` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 600 | `0x565918` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 601 | `0x565918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 602 | `0x565918` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 603 | `0x565918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 604 | `0x56591c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 605 | `0x565924` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 606 | `0x565928` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 607 | `0x56592c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 608 | `0x565930` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 609 | `0x565934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 610 | `0x565948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 611 | `0x565948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 612 | `0x565948` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x565948` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x565948` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x565948` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x565948` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x565948` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x565948` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x565948` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x565948` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x565948` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x565948` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x565948` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000574, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x56594c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 625 | `0x56594c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 626 | `0x56594c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x56594c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x56594c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x56594c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x56594c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x56594c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000434, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x56594c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000584, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x565950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 634 | `0x565950` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x565954` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x565954` | **CBRANCH** | `` | `(ram, 0x5658f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x565954` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x565954` | **INT_RIGHT** | `(unique, 0x100001dc, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x565954` | **INT_AND** | `(unique, 0x100001dd, 1)` | `(unique, 0x100001dc, 1), (const, 0x1, 1)` | Bitwise AND |
| 640 | `0x565954` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x565954` | **COPY** | `(unique, 0x10000600, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 642 | `0x565968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x565968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x56596c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 645 | `0x565970` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 646 | `0x565974` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 647 | `0x565978` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 648 | `0x565978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 649 | `0x565978` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x565978` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x565978` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x56597c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 653 | `0x56597c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x56597c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x565980` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 656 | `0x565980` | **CBRANCH** | `` | `(ram, 0x5659b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 657 | `0x565984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x565984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000600, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x56598c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 660 | `0x56598c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 661 | `0x56598c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x565990` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x565990` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x565994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5000, 4)` | Floating-point addition |
| 665 | `0x56599c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 666 | `0x5659a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 667 | `0x5659a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 668 | `0x5659a4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5659a4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5659a4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x5659a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point addition |
| 672 | `0x5659ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 673 | `0x5659ac` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5659ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x5659b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 676 | `0x5659b0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5659b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 678 | `0x5659b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 679 | `0x5659bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000494, 8), (register, 0x5000, 4)` | Store value to memory address |
| 680 | `0x5659bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 681 | `0x5659bc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5659bc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5659bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5659bc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5659bc` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5659bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000049c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5659c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 688 | `0x5659c0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5659c0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5659c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5659c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 692 | `0x5659c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5659c4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5659c4` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x5659c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 696 | `0x5659cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 697 | `0x5659cc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5659cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5659cc` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5659d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x5659d0` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5659d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5659d0` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x5659d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 705 | `0x5659d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 706 | `0x5659d8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5659d8` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5659d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x5659dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x5659dc` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5659dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5659dc` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x5659e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 714 | `0x5659e4` | **BRANCH** | `` | `(ram, 0x5658ec, 1)` | Unconditional jump to target address |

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
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_OR | Bitwise OR |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar29 | (register, 0x4050, 4) | ? | — | 1447 | 4244 | 2797 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4242 | 4243 | 1 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4241 | 4242 | 1 |
| RVar29 | (register, 0x4050, 4) | ? | — | 4242 | 4244 | 2 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 787 | 4435 | 3648 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4433 | 4434 | 1 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4432 | 4433 | 1 |
| RVar29 | (register, 0x40d0, 4) | ? | — | 4433 | 4435 | 2 |
| RVar29 | (register, 0x5020, 4) | ? | — | 1544 | 4244 | 2700 |
| RVar29 | (register, 0x5060, 4) | ? | — | 1072 | 4435 | 3363 |
| RVar29 | (register, 0x5120, 4) | ? | — | 1366 | 5407 | 4041 |
| RVar29 | (register, 0x5120, 4) | ? | — | 1572 | 5408 | 3836 |
| RVar29 | (register, 0x51e0, 4) | ? | — | 503 | 5440 | 4937 |
| RVar27 | (register, 0x4048, 4) | ? | — | 1453 | 4230 | 2777 |
| RVar27 | (register, 0x4048, 4) | ? | — | 4228 | 4229 | 1 |
| RVar27 | (register, 0x4048, 4) | ? | — | 4227 | 4228 | 1 |
| RVar27 | (register, 0x4048, 4) | ? | — | 4228 | 4230 | 2 |
| RVar27 | (register, 0x40c8, 4) | ? | — | 789 | 4429 | 3640 |
| RVar27 | (register, 0x40c8, 4) | ? | — | 4427 | 4428 | 1 |
| RVar27 | (register, 0x40c8, 4) | ? | — | 4426 | 4427 | 1 |
| RVar27 | (register, 0x40c8, 4) | ? | — | 4427 | 4429 | 2 |
| RVar27 | (register, 0x5040, 4) | ? | — | 1077 | 4429 | 3352 |
| RVar27 | (register, 0x5060, 4) | ? | — | 1554 | 4230 | 2676 |
| RVar27 | (register, 0x51c0, 4) | ? | — | 530 | 5430 | 4900 |
| RVar27 | (register, 0x51e0, 4) | ? | — | 1376 | 5401 | 4025 |
| RVar27 | (register, 0x51e0, 4) | ? | — | 1582 | 5402 | 3820 |
| fVar28 | (unique, 0x100006d0, 4) | ? | — | 4504 | 5434 | 930 |
| fVar28 | (unique, 0x100006d4, 4) | ? | — | 4504 | 5435 | 931 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 503 | 5434 | 4931 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 4145 | 4503 | 358 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 4503 | 4504 | 1 |
| RVar25 | (register, 0x4040, 4) | ? | — | 1449 | 4237 | 2788 |
| RVar25 | (register, 0x4040, 4) | ? | — | 4235 | 4236 | 1 |
| RVar25 | (register, 0x4040, 4) | ? | — | 4234 | 4235 | 1 |
| RVar25 | (register, 0x4040, 4) | ? | — | 4235 | 4237 | 2 |
| RVar25 | (register, 0x40c0, 4) | ? | — | 793 | 4423 | 3630 |
| RVar25 | (register, 0x40c0, 4) | ? | — | 4421 | 4422 | 1 |
| RVar25 | (register, 0x40c0, 4) | ? | — | 4420 | 4421 | 1 |
| RVar25 | (register, 0x40c0, 4) | ? | — | 4421 | 4423 | 2 |
| RVar25 | (register, 0x5000, 4) | ? | — | 977 | 4610 | 3633 |
| RVar25 | (register, 0x5000, 4) | ? | — | 970 | 4610 | 3640 |
| RVar25 | (register, 0x5000, 4) | ? | — | 1528 | 4610 | 3082 |
| RVar25 | (register, 0x5020, 4) | ? | — | 1082 | 4423 | 3341 |
| RVar25 | (register, 0x5040, 4) | ? | — | 1549 | 4237 | 2688 |
| RVar25 | (register, 0x5140, 4) | ? | — | 1371 | 5404 | 4033 |
| RVar25 | (register, 0x5140, 4) | ? | — | 1577 | 5405 | 3828 |
| RVar25 | (register, 0x51a0, 4) | ? | — | 535 | 5420 | 4885 |
| fVar26 | (unique, 0x100006a8, 4) | ? | — | 4492 | 5424 | 932 |
| fVar26 | (unique, 0x100006ac, 4) | ? | — | 4492 | 5425 | 933 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1349 | 4266 | 2917 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 4061 | 4265 | 204 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1423 | 4266 | 2843 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1387 | 4266 | 2879 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1593 | 4266 | 2673 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 530 | 5424 | 4894 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 4067 | 4491 | 424 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 4491 | 4492 | 1 |
| fVar23 | (register, 0x5180, 4) | ? | — | 582 | 4449 | 3867 |
| fVar23 | (register, 0x5180, 4) | ? | — | 3913 | 4446 | 533 |
| fVar23 | (register, 0x5180, 4) | ? | — | 927 | 4449 | 3522 |
| fVar23 | (register, 0x5180, 4) | ? | — | 582 | 4449 | 3867 |
| fVar24 | (unique, 0x10000694, 4) | ? | — | 4483 | 5419 | 936 |
| fVar24 | (unique, 0x10000698, 4) | ? | — | 4483 | 5420 | 937 |
| fVar24 | (register, 0x5020, 4) | ? | — | 4484 | 5419 | 935 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2787 | 4484 | 1697 |
| fVar24 | (register, 0x5020, 4) | ? | — | 761 | 4484 | 3723 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 4297 | 4299 | 2 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 1304 | 4299 | 2995 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 3985 | 4296 | 311 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 1470 | 4299 | 2829 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 1304 | 4297 | 2993 |
| pData | (register, 0x4008, 8) | ? | — | 153 | 5468 | 5315 |
| pFrameData | (register, 0x4000, 8) | ? | — | 153 | 5348 | 5195 |
| puVar5 | (unique, 0x10000608, 8) | ? | — | 2202 | 5392 | 3190 |
| puVar5 | (unique, 0x10000610, 8) | ? | — | 2202 | 5393 | 3191 |
| puVar5 | (unique, 0x10000618, 8) | ? | — | 2206 | 5394 | 3188 |
| puVar5 | (unique, 0x10000620, 8) | ? | — | 2206 | 5395 | 3189 |
| puVar5 | (unique, 0x10000638, 8) | ? | — | 2326 | 5398 | 3072 |
| puVar5 | (unique, 0x10000640, 8) | ? | — | 2326 | 5399 | 3073 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1166 | 5258 | 4092 |
| puVar5 | (register, 0x4040, 8) | ? | — | 229 | 5274 | 5045 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 330 | 5280 | 4950 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 859 | 5333 | 4474 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 831 | 5328 | 4497 |
| bVar3 | (register, 0x4000, 1) | ? | — | 485 | 5246 | 4761 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2125 | 5266 | 3141 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1249 | 5259 | 4010 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2124 | 5449 | 3325 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1404 | 5455 | 4051 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2125 | 5453 | 3328 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 294 | 5277 | 4983 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2123 | 5464 | 3341 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 331 | 5470 | 5139 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2118 | 5289 | 3171 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 485 | 5281 | 4796 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 649 | 5472 | 4823 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2118 | 5473 | 3355 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2119 | 5471 | 3352 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 732 | 5475 | 4743 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 4693 | 4696 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 735 | 4693 | 3958 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 797 | 4693 | 3896 |
| pCVar2 | (unique, 0x10000600, 8) | ? | — | 5329 | 5391 | 62 |
| fVar13 | (unique, 0x100006bc, 4) | ? | — | 4495 | 5429 | 934 |
| fVar13 | (unique, 0x100006c0, 4) | ? | — | 4495 | 5430 | 935 |
| fVar13 | (register, 0x5040, 4) | ? | — | 4496 | 5429 | 933 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2996 | 4496 | 1500 |
| fVar13 | (register, 0x5040, 4) | ? | — | 759 | 4496 | 3737 |
| fVar14 | (unique, 0x100006e4, 4) | ? | — | 4507 | 5439 | 932 |
| fVar14 | (unique, 0x100006e8, 4) | ? | — | 4507 | 5440 | 933 |
| fVar14 | (register, 0x5060, 4) | ? | — | 4508 | 5439 | 931 |
| fVar14 | (register, 0x5060, 4) | ? | — | 3163 | 4508 | 1345 |
| fVar14 | (register, 0x5060, 4) | ? | — | 754 | 4508 | 3754 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1216 | 4216 | 3000 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2450 | 4216 | 1766 |
| fVar11 | (register, 0x5000, 4) | ? | — | 4216 | 4219 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1159 | 4219 | 3060 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1159 | 4217 | 3058 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2452 | 4219 | 1767 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1424 | 4347 | 2923 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1539 | 1559 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 250 | 4363 | 4113 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2472 | 4363 | 1891 |
| fVar11 | (register, 0x5000, 4) | ? | — | 4363 | 4366 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 222 | 4366 | 4144 |
| fVar11 | (register, 0x5000, 4) | ? | — | 222 | 4364 | 4142 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2474 | 4366 | 1892 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1502 | 1527 | 25 |
| fVar11 | (register, 0x5080, 4) | ? | — | 764 | 4567 | 3803 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1067 | 1087 | 20 |
| fVar11 | (register, 0x5100, 4) | ? | — | 250 | 649 | 399 |
| RVar12 | (register, 0x4040, 4) | ? | — | 795 | 4571 | 3776 |
| RVar12 | (register, 0x4040, 4) | ? | — | 4570 | 4571 | 1 |
| RVar12 | (register, 0x4058, 4) | ? | — | 1455 | 4351 | 2896 |
| RVar12 | (register, 0x4058, 4) | ? | — | 4350 | 4351 | 1 |
| RVar12 | (register, 0x5000, 4) | ? | — | 1559 | 4351 | 2792 |
| RVar12 | (register, 0x5000, 4) | ? | — | 1087 | 4571 | 3484 |
| local_bc | (register, 0x5020, 4) | ? | — | 626 | 4834 | 4208 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 348 | 4835 | 4487 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 626 | 4835 | 4209 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 842 | 4835 | 3993 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1251 | 5267 | 4016 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1114 | 5447 | 4333 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 1403 | 5267 | 3864 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 488 | 5290 | 4802 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 175 | 5462 | 5287 |
| plVar9 | (register, 0x40b0, 8) | ? | — | 731 | 5290 | 4559 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 4692 | 4694 | 2 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1407 | 4692 | 3285 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1457 | 4692 | 3235 |
| bVar10 | (unique, 0x5a100, 1) | ? | — | 5246 | 5248 | 2 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 855 | 5249 | 4394 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 5246 | 5249 | 3 |
| bVar10 | (register, 0x40b8, 1) | ? | — | 5249 | 5250 | 1 |
| local_c0 | (register, 0x5000, 4) | ? | — | 702 | 4820 | 4118 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 372 | 4821 | 4449 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 702 | 4821 | 4119 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 910 | 4821 | 3911 |
| local_c4 | (register, 0x5000, 4) | ? | — | 687 | 4806 | 4119 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 380 | 4807 | 4427 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 687 | 4807 | 4120 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 895 | 4807 | 3912 |
| pCVar7 | (unique, 0x10000628, 8) | ? | — | 2241 | 5396 | 3155 |
| pCVar7 | (unique, 0x10000630, 8) | ? | — | 2274 | 5397 | 3123 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 2241 | 5255 | 3014 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1167 | 5452 | 4285 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 2274 | 5271 | 2997 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 230 | 5467 | 5237 |
| local_c8 | (register, 0x5060, 4) | ? | — | 676 | 4792 | 4116 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 396 | 4793 | 4397 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 676 | 4793 | 4117 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 884 | 4793 | 3909 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 2310 | 5316 | 3006 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 157 | 5346 | 5189 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 1102 | 5312 | 4210 |
| fVar21 | (register, 0x5160, 4) | ? | — | 525 | 4468 | 3943 |
| fVar21 | (register, 0x5160, 4) | ? | — | 3835 | 4467 | 632 |
| fVar21 | (register, 0x5160, 4) | ? | — | 4467 | 4468 | 1 |
| fVar21 | (register, 0x5160, 4) | ? | — | 525 | 5410 | 4885 |
| fVar22 | (unique, 0x10000680, 4) | ? | — | 4480 | 5414 | 934 |
| fVar22 | (unique, 0x10000684, 4) | ? | — | 4480 | 5415 | 935 |
| fVar22 | (register, 0x5180, 4) | ? | — | 4259 | 4261 | 2 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1288 | 4261 | 2973 |
| fVar22 | (register, 0x5180, 4) | ? | — | 3909 | 4258 | 349 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1470 | 4261 | 2791 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1288 | 4259 | 2971 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 535 | 5414 | 4879 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 3989 | 4479 | 490 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 4479 | 4480 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4882 | 4884 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4871 | 4884 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1345 | 4883 | 3538 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4883 | 4884 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4872 | 4882 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4872 | 4881 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4878 | 4882 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4873 | 4878 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 503 | 4877 | 4374 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4874 | 4877 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4877 | 4878 | 1 |
| fVar19 | (unique, 0x1000066c, 4) | ? | — | 4471 | 5409 | 938 |
| fVar19 | (unique, 0x10000670, 4) | ? | — | 4471 | 5410 | 939 |
| fVar19 | (register, 0x5000, 4) | ? | — | 4472 | 5409 | 937 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2492 | 4472 | 1980 |
| fVar19 | (register, 0x5000, 4) | ? | — | 763 | 4472 | 3709 |
| fVar19 | (register, 0x5160, 4) | ? | — | 4252 | 4254 | 2 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1299 | 4254 | 2955 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3827 | 4251 | 424 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1475 | 4254 | 2779 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1299 | 4252 | 2953 |
| local_b4 | (register, 0x5000, 4) | ? | — | 1309 | 4868 | 3559 |
| local_b4 | (register, 0x5040, 4) | ? | — | 611 | 4862 | 4251 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1116 | 4870 | 3754 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1309 | 4870 | 3561 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4868 | 4869 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1484 | 4870 | 3386 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 356 | 4863 | 4507 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 611 | 4863 | 4252 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 837 | 4863 | 4026 |
| fVar20 | (unique, 0x10000660, 4) | ? | — | 4287 | 5406 | 1119 |
| fVar20 | (unique, 0x10000664, 4) | ? | — | 4287 | 5407 | 1120 |
| fVar20 | (unique, 0x10000668, 4) | ? | — | 4287 | 5408 | 1121 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1345 | 5406 | 4061 |
| fVar20 | (register, 0x5120, 4) | ? | — | 3652 | 4286 | 634 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1414 | 4287 | 2873 |
| fVar20 | (register, 0x5160, 4) | ? | — | 313 | 4391 | 4078 |
| fVar20 | (register, 0x5160, 4) | ? | — | 3831 | 4390 | 559 |
| fVar20 | (register, 0x5160, 4) | ? | — | 832 | 4391 | 3559 |
| fVar20 | (register, 0x5160, 4) | ? | — | 313 | 4391 | 4078 |
| local_b8 | (register, 0x5060, 4) | ? | — | 600 | 4848 | 4248 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 364 | 4849 | 4485 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 600 | 4849 | 4249 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 832 | 4849 | 4017 |
| fVar17 | (unique, 0x10000654, 4) | ? | — | 4280 | 5403 | 1123 |
| fVar17 | (unique, 0x10000658, 4) | ? | — | 4280 | 5404 | 1124 |
| fVar17 | (unique, 0x1000065c, 4) | ? | — | 4280 | 5405 | 1125 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1340 | 5403 | 4063 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3743 | 4279 | 536 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1419 | 4280 | 2861 |
| fVar17 | (register, 0x5140, 4) | ? | — | 318 | 4380 | 4062 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3749 | 4379 | 630 |
| fVar17 | (register, 0x5140, 4) | ? | — | 837 | 4380 | 3543 |
| fVar17 | (register, 0x5140, 4) | ? | — | 318 | 4380 | 4062 |
| fVar18 | (register, 0x5140, 4) | ? | — | 572 | 4463 | 3891 |
| fVar18 | (register, 0x5140, 4) | ? | — | 3753 | 4460 | 707 |
| fVar18 | (register, 0x5140, 4) | ? | — | 917 | 4463 | 3546 |
| fVar18 | (register, 0x5140, 4) | ? | — | 572 | 4463 | 3891 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4938 | 4940 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4927 | 4940 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1288 | 4939 | 3651 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4939 | 4940 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4928 | 4938 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 313 | 4937 | 4624 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4934 | 4938 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4929 | 4934 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 572 | 4933 | 4361 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 676 | 4933 | 4257 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4933 | 4934 | 1 |
| fVar15 | (unique, 0x10000648, 4) | ? | — | 4273 | 5400 | 1127 |
| fVar15 | (unique, 0x1000064c, 4) | ? | — | 4273 | 5401 | 1128 |
| fVar15 | (unique, 0x10000650, 4) | ? | — | 4273 | 5402 | 1129 |
| fVar15 | (register, 0x5120, 4) | ? | — | 323 | 4358 | 4035 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3658 | 4357 | 699 |
| fVar15 | (register, 0x5120, 4) | ? | — | 842 | 4358 | 3516 |
| fVar15 | (register, 0x5120, 4) | ? | — | 323 | 4358 | 4035 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1347 | 5400 | 4053 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 4139 | 4272 | 133 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1421 | 4273 | 2852 |
| fVar16 | (register, 0x5120, 4) | ? | — | 577 | 4456 | 3879 |
| fVar16 | (register, 0x5120, 4) | ? | — | 3662 | 4453 | 791 |
| fVar16 | (register, 0x5120, 4) | ? | — | 922 | 4456 | 3534 |
| fVar16 | (register, 0x5120, 4) | ? | — | 577 | 4456 | 3879 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar29 | (register, 0x4050, 4) | 0x56589c | STORE@0x56589c |
| RVar29 | (register, 0x4050, 4) | 0x565544 | MULTIEQUAL@0x5655f0 |
| RVar29 | (register, 0x4050, 4) | 0x5655f0 | MULTIEQUAL@0x565544, MULTIEQUAL@0x56589c |
| RVar29 | (register, 0x40d0, 4) | 0x565948 | STORE@0x565948 |
| RVar29 | (register, 0x40d0, 4) | 0x565750 | MULTIEQUAL@0x565834 |
| RVar29 | (register, 0x40d0, 4) | 0x565834 | MULTIEQUAL@0x565750, MULTIEQUAL@0x565948 |
| RVar27 | (register, 0x4048, 4) | 0x56589c | STORE@0x5658a0 |
| RVar27 | (register, 0x4048, 4) | 0x565544 | MULTIEQUAL@0x5655f0 |
| RVar27 | (register, 0x4048, 4) | 0x5655f0 | MULTIEQUAL@0x565544, MULTIEQUAL@0x56589c |
| RVar27 | (register, 0x40c8, 4) | 0x565948 | STORE@0x565948 |
| RVar27 | (register, 0x40c8, 4) | 0x565750 | MULTIEQUAL@0x565834 |
| RVar27 | (register, 0x40c8, 4) | 0x565834 | MULTIEQUAL@0x565750, MULTIEQUAL@0x565948 |
| fVar28 | (register, 0x51e0, 4) | 0x565750 | COPY@0x565754, FLOAT_ADD@0x56577c |
| fVar28 | (register, 0x51e0, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| RVar25 | (register, 0x4040, 4) | 0x56589c | STORE@0x56589c |
| RVar25 | (register, 0x4040, 4) | 0x565544 | MULTIEQUAL@0x5655f0 |
| RVar25 | (register, 0x4040, 4) | 0x5655f0 | MULTIEQUAL@0x565544, MULTIEQUAL@0x56589c |
| RVar25 | (register, 0x40c0, 4) | 0x565948 | STORE@0x56594c |
| RVar25 | (register, 0x40c0, 4) | 0x565750 | MULTIEQUAL@0x565834 |
| RVar25 | (register, 0x40c0, 4) | 0x565834 | MULTIEQUAL@0x565750, MULTIEQUAL@0x565948 |
| RVar25 | (register, 0x5000, 4) | 0x5658ec | STORE@0x5658ec |
| fVar26 | (register, 0x51c0, 4) | 0x565544 | FLOAT_MULT@0x5655a8, FLOAT_ADD@0x5655ec, FLOAT_SUB@0x5655cc, MULTIEQUAL@0x5655f0 |
| fVar26 | (register, 0x51c0, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x565614, FLOAT_MULT@0x565614, FLOAT_MULT@0x565888 |
| fVar26 | (register, 0x51c0, 4) | 0x565750 | COPY@0x565754, FLOAT_ADD@0x565790 |
| fVar26 | (register, 0x51c0, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| fVar23 | (register, 0x5180, 4) | 0x565750 | FLOAT_ADD@0x5657bc, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| fVar23 | (register, 0x5180, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x5659b8 |
| fVar24 | (register, 0x5020, 4) | 0x565750 | COPY@0x565754 |
| fVar24 | (register, 0x5020, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_MULT@0x565858, FLOAT_MULT@0x565858, FLOAT_MULT@0x565930 |
| fVar24 | (register, 0x51a0, 4) | 0x565594 | MULTIEQUAL@0x5655f0, MULTIEQUAL@0x5655f0 |
| fVar24 | (register, 0x51a0, 4) | 0x565544 | FLOAT_ADD@0x565588, MULTIEQUAL@0x565594, MULTIEQUAL@0x5655f0 |
| fVar24 | (register, 0x51a0, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x5658b0, FLOAT_MULT@0x5658b4, FLOAT_MULT@0x5658bc, FLO... |
| puVar5 | (register, 0x4040, 8) | 0x5654f0 | PTRADD@0x56550c, LOAD@0x56550c |
| puVar5 | (register, 0x4040, 8) | 0x565654 | PTRADD@0x565678, LOAD@0x565678 |
| puVar5 | (register, 0x40b8, 8) | 0x565694 | PTRADD@0x5656d0, LOAD@0x5656d0 |
| pCVar4 | (register, 0x4000, 8) | 0x5655f0 | PTRADD@0x5655f0 |
| pCVar4 | (register, 0x4000, 8) | 0x565544 | PTRSUB@0x565544, CALL@0x565558, MULTIEQUAL@0x5655f0 |
| pCVar4 | (register, 0x4000, 8) | 0x565694 | PTRSUB@0x565694, PTRSUB@0x5656a4, CALL@0x5656b8 |
| pCVar4 | (register, 0x4000, 8) | 0x565834 | PTRADD@0x565834 |
| pCVar4 | (register, 0x4000, 8) | 0x565750 | PTRSUB@0x565750, CALL@0x565764, MULTIEQUAL@0x565834 |
| bVar1 | (unique, 0x4a100, 1) | 0x565954 | INT_RIGHT@0x565954 |
| fVar13 | (register, 0x5040, 4) | 0x565750 | COPY@0x565754 |
| fVar13 | (register, 0x5040, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_MULT@0x565854, FLOAT_MULT@0x565854, FLOAT_MULT@0x56592c |
| fVar14 | (register, 0x5060, 4) | 0x565750 | COPY@0x565754 |
| fVar14 | (register, 0x5060, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_MULT@0x565850, FLOAT_MULT@0x565850, FLOAT_MULT@0x565928 |
| fVar11 | (register, 0x5000, 4) | 0x565514 | FLOAT_SUB@0x56553c |
| fVar11 | (register, 0x5000, 4) | 0x56550c | MULTIEQUAL@0x5654f0, MULTIEQUAL@0x565514 |
| fVar11 | (register, 0x5000, 4) | 0x5654f0 | FLOAT_ADD@0x565508, MULTIEQUAL@0x56550c, MULTIEQUAL@0x56550c |
| fVar11 | (register, 0x5000, 4) | 0x565680 | FLOAT_SUB@0x56568c |
| fVar11 | (register, 0x5000, 4) | 0x565678 | MULTIEQUAL@0x565654, MULTIEQUAL@0x565680 |
| fVar11 | (register, 0x5000, 4) | 0x565654 | FLOAT_ADD@0x565674, MULTIEQUAL@0x565678, MULTIEQUAL@0x565678 |
| RVar12 | (register, 0x4040, 4) | 0x565948 | STORE@0x56594c |
| RVar12 | (register, 0x4058, 4) | 0x56589c | STORE@0x5658a0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x565750 | FLOAT_ADD@0x5657e0, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x565974, FLOAT_SUB@0x5659b8 |
| plVar9 | (register, 0x40a8, 8) | 0x565544 | LOAD@0x56555c, STORE@0x5655f4, PTRADD@0x5655f8 |
| plVar9 | (register, 0x40b0, 8) | 0x565750 | LOAD@0x56576c, LOAD@0x565804, STORE@0x565838, PTRADD@0x56583c |
| bVar10 | (unique, 0x4a100, 1) | 0x5658a8 | INT_RIGHT@0x5658a8 |
| bVar10 | (register, 0x40b8, 1) | 0x565834 | MULTIEQUAL@0x565750, INT_NOTEQUAL@0x565980 |
| bVar10 | (register, 0x40b8, 1) | 0x565750 | INT_OR@0x5657c8, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x565750 | FLOAT_ADD@0x56581c, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_ADD@0x5659a8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565750 | FLOAT_ADD@0x565810, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULT... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_ADD@0x56599c |
| pCVar7 | (register, 0x4048, 8) | 0x5654f0 | PTRSUB@0x5654f0, PTRSUB@0x5654f8 |
| pCVar7 | (register, 0x4050, 8) | 0x565654 | PTRSUB@0x565654, PTRSUB@0x56565c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565750 | FLOAT_ADD@0x565808, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULT... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_ADD@0x565994 |
| pRVar8 | (register, 0x40a0, 8) | 0x5658ec | PTRSUB@0x5658ec |
| fVar21 | (register, 0x5160, 4) | 0x565750 | FLOAT_ADD@0x56578c, MULTIEQUAL@0x565834 |
| fVar21 | (register, 0x5160, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| fVar22 | (register, 0x5180, 4) | 0x565594 | MULTIEQUAL@0x5655f0, MULTIEQUAL@0x5655f0 |
| fVar22 | (register, 0x5180, 4) | 0x565544 | FLOAT_ADD@0x56557c, MULTIEQUAL@0x565594, MULTIEQUAL@0x5655f0 |
| fVar22 | (register, 0x5180, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x5658b0 |
| fVar22 | (register, 0x51a0, 4) | 0x565750 | COPY@0x565754, FLOAT_ADD@0x565794 |
| fVar22 | (register, 0x51a0, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565544 | INDIRECT@0x565558, MULTIEQUAL@0x5655f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5655f0 | MULTIEQUAL@0x565544 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565694 | INDIRECT@0x5656b8, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5656d0 | MULTIEQUAL@0x565694, MULTIEQUAL@0x565750 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565750 | INDIRECT@0x565764, MULTIEQUAL@0x565834 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| fVar19 | (register, 0x5000, 4) | 0x565750 | COPY@0x565754 |
| fVar19 | (register, 0x5000, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_MULT@0x56585c, FLOAT_MULT@0x56585c, FLOAT_MULT@0x565934 |
| fVar19 | (register, 0x5160, 4) | 0x565594 | MULTIEQUAL@0x5655f0, MULTIEQUAL@0x5655f0 |
| fVar19 | (register, 0x5160, 4) | 0x565544 | FLOAT_ADD@0x565584, MULTIEQUAL@0x565594, MULTIEQUAL@0x5655f0 |
| fVar19 | (register, 0x5160, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x5658b4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x565544 | FLOAT_ADD@0x56558c, MULTIEQUAL@0x565594, MULTIEQUAL@0x5655f0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x565594 | MULTIEQUAL@0x5655f0, MULTIEQUAL@0x5655f0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x5658bc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x565750 | FLOAT_ADD@0x5657d4, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x565970, FLOAT_SUB@0x5659b4 |
| fVar20 | (register, 0x5120, 4) | 0x565544 | COPY@0x565548, FLOAT_MULT@0x5655a0, FLOAT_ADD@0x5655d4, FLOAT_SUB@0x5655b4 |
| fVar20 | (register, 0x5120, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x565608, FLOAT_MULT@0x565608, FLOAT_MULT@0x56587c |
| fVar20 | (register, 0x5160, 4) | 0x565694 | FLOAT_ADD@0x5656c4, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0 |
| fVar20 | (register, 0x5160, 4) | 0x5656d0 | MULTIEQUAL@0x565694, FLOAT_SUB@0x56596c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x565750 | FLOAT_ADD@0x5657cc, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x56596c, FLOAT_SUB@0x5659b0 |
| fVar17 | (register, 0x5140, 4) | 0x565544 | COPY@0x565548, FLOAT_MULT@0x56559c, FLOAT_ADD@0x5655d8, FLOAT_SUB@0x5655b8 |
| fVar17 | (register, 0x5140, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x56560c, FLOAT_MULT@0x56560c, FLOAT_MULT@0x565880 |
| fVar17 | (register, 0x5140, 4) | 0x565694 | FLOAT_ADD@0x5656c8, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0 |
| fVar17 | (register, 0x5140, 4) | 0x5656d0 | MULTIEQUAL@0x565694, FLOAT_SUB@0x565970 |
| fVar18 | (register, 0x5140, 4) | 0x565750 | FLOAT_ADD@0x5657b4, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| fVar18 | (register, 0x5140, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x5659b0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x565544 | INDIRECT@0x565558, MULTIEQUAL@0x5655f0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5655f0 | MULTIEQUAL@0x565544 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x565694 | INDIRECT@0x5656b8, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5656d0 | MULTIEQUAL@0x565694, MULTIEQUAL@0x565750 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x565750 | INDIRECT@0x565764, MULTIEQUAL@0x565834 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x565834 | MULTIEQUAL@0x565750 |
| fVar15 | (register, 0x5120, 4) | 0x565694 | FLOAT_ADD@0x5656cc, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0, MULTIEQUAL@0x5656d0 |
| fVar15 | (register, 0x5120, 4) | 0x5656d0 | MULTIEQUAL@0x565694, FLOAT_SUB@0x565974 |
| fVar15 | (register, 0x51e0, 4) | 0x565544 | COPY@0x565548, FLOAT_MULT@0x5655a4, FLOAT_ADD@0x5655dc, FLOAT_SUB@0x5655bc |
| fVar15 | (register, 0x51e0, 4) | 0x5655f0 | MULTIEQUAL@0x565544, FLOAT_MULT@0x565610, FLOAT_MULT@0x565610, FLOAT_MULT@0x565884 |
| fVar16 | (register, 0x5120, 4) | 0x565750 | FLOAT_ADD@0x5657b8, MULTIEQUAL@0x565834, MULTIEQUAL@0x565834 |
| fVar16 | (register, 0x5120, 4) | 0x565834 | MULTIEQUAL@0x565750, FLOAT_SUB@0x5659b4 |

### SSA Def-Use Graph

Nodes: 272 | Edges: 849

## Decompiler AST

Nodes: 1487 | Edges: 1486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x565448 | — |
| block_1 | BlockNode | B1 | 0x565480 | — |
| block_2 | BlockNode | B2 | 0x5654c4 | — |
| block_3 | BlockNode | B3 | 0x5654e4 | — |
| block_4 | BlockNode | B4 | 0x5654f0 | — |
| block_5 | BlockNode | B5 | 0x5654f8 | — |
| block_6 | BlockNode | B6 | 0x565504 | — |
| block_7 | BlockNode | B7 | 0x56550c | — |
| block_8 | BlockNode | B8 | 0x565514 | — |
| block_9 | BlockNode | B9 | 0x565544 | — |
| block_10 | BlockNode | B10 | 0x56554c | — |
| block_11 | BlockNode | B11 | 0x56556c | — |
| block_12 | BlockNode | B12 | 0x565594 | — |
| block_13 | BlockNode | B13 | 0x5655d4 | — |
| block_14 | BlockNode | B14 | 0x5655b4 | — |
| block_15 | BlockNode | B15 | 0x5655f0 | — |
| block_16 | BlockNode | B16 | 0x565600 | — |
| block_17 | BlockNode | B17 | 0x565608 | — |
| block_18 | BlockNode | B18 | 0x565870 | — |
| block_19 | BlockNode | B19 | 0x565620 | — |
| block_20 | BlockNode | B20 | 0x56589c | — |
| block_21 | BlockNode | B21 | 0x5658a8 | — |
| block_22 | BlockNode | B22 | 0x5658f0 | — |
| block_23 | BlockNode | B23 | 0x5658ac | — |
| block_24 | BlockNode | B24 | 0x565490 | — |
| block_25 | BlockNode | B25 | 0x565494 | — |
| block_26 | BlockNode | B26 | 0x565628 | — |
| block_27 | BlockNode | B27 | 0x565644 | — |
| block_28 | BlockNode | B28 | 0x565654 | — |
| block_29 | BlockNode | B29 | 0x56565c | — |
| block_30 | BlockNode | B30 | 0x565670 | — |
| block_31 | BlockNode | B31 | 0x565678 | — |
| block_32 | BlockNode | B32 | 0x565680 | — |
| block_33 | BlockNode | B33 | 0x565694 | — |
| block_34 | BlockNode | B34 | 0x56569c | — |
| block_35 | BlockNode | B35 | 0x5656a4 | — |
| block_36 | BlockNode | B36 | 0x5656b0 | — |
| block_37 | BlockNode | B37 | 0x5656d0 | — |
| block_38 | BlockNode | B38 | 0x5656d8 | — |
| block_39 | BlockNode | B39 | 0x565750 | — |
| block_40 | BlockNode | B40 | 0x565758 | — |
| block_41 | BlockNode | B41 | 0x5657a4 | — |
| block_42 | BlockNode | B42 | 0x5657c4 | — |
| block_43 | BlockNode | B43 | 0x5657ec | — |
| block_44 | BlockNode | B44 | 0x565834 | — |
| block_45 | BlockNode | B45 | 0x565844 | — |
| block_46 | BlockNode | B46 | 0x565850 | — |
| block_47 | BlockNode | B47 | 0x56591c | — |
| block_48 | BlockNode | B48 | 0x565868 | — |
| block_49 | BlockNode | B49 | 0x565948 | — |
| block_50 | BlockNode | B50 | 0x565954 | — |
| block_51 | BlockNode | B51 | 0x5658f0 | — |
| block_52 | BlockNode | B52 | 0x565958 | — |
| block_53 | BlockNode | B53 | 0x565984 | — |
| block_54 | BlockNode | B54 | 0x5659b0 | — |
| block_55 | BlockNode | B55 | 0x5658ec | — |
| stmt_0 | StmtNode | load | 0x565478 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x565478 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56547c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c5, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56547c | 3 |
| expr_7 | ExprNode | None (ram, 0x5654c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56547c | 4 |
| expr_9 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x100006f8, 1), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56547c | 5 |
| expr_11 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x100001c4, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56547c | 6 |
| expr_13 | ExprNode | (unique, 0x100006f8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x565488 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x565488 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xc8eb78, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56548c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x56548c | 10 |
| expr_21 | ExprNode | None (ram, 0x5654c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x565490 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x565490 | 12 |
| expr_25 | ExprNode | None (ram, 0x565628, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x565490 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000769, 1), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x565490 | 14 |
| expr_29 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x565490 | 15 |
| expr_31 | ExprNode | (unique, 0x10000769, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5654c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5654c0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5654c0 | 18 |
| expr_37 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x99, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5654c0 | 19 |
| expr_39 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5654c8 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100006f9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5654c8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5654c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100006f9, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5654cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000709, 8) (unique, 0x10000701, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5654cc | 24 |
| expr_49 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000711, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5654cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000701, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5654cc | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000709, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5654cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000711, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5654d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000719, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5654d4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000719, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5654d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5654dc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5654e0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5654e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x565514, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5654e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5654e4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000721, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5654e4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000729, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5654e8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5654ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000618, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5654ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000628, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5654f0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5654f0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000618, 8), (unique, 0x10000620, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5654f0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x10000628, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5654f0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5654f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5654f4 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5654f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x56550c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5654f8 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5654f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5654fc | 49 |
| expr_99 | ExprNode | (unique, 0x100005f4, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5654fc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5654fc | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005f4, 2), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x565500 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c7, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x565500 | 53 |
| expr_107 | ExprNode | None (ram, 0x56550c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x565500 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c6, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x565500 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c7, 1) (unique, 0x100001c6, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x565504 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x565504 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x565508 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | load | 0x56550c | 59 |
| expr_119 | ExprNode | (unique, 0x10000731, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56550c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x56550c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56550c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x10000731, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x565510 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x565510 | 64 |
| expr_129 | ExprNode | None (ram, 0x5654f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x565510 | 65 |
| expr_131 | ExprNode | (unique, 0x10000620, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x565514 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x565518 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56551c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x565520 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x565524 | 70 |
| expr_141 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x565528 | 71 |
| expr_143 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56552c | 72 |
| expr_145 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x565530 | 73 |
| expr_147 | ExprNode | (register, 0x51e0, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x565534 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x565538 | 75 |
| expr_151 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56553c | 76 |
| expr_153 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x565540 | 77 |
| expr_155 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x565544 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x565544 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x565544 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x565544 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x565544 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x565544 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x565544 | 84 |
| expr_169 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x565544 | 85 |
| expr_171 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x565544 | 86 |
| expr_173 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x565544 | 87 |
| expr_175 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x565544 | 88 |
| expr_177 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x565544 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x565544 | 90 |
| expr_181 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x565544 | 91 |
| expr_183 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x565544 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x565544 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x565544 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x565544 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x565544 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x565544 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x565544 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x565544 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x565544 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x565548 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x565548 | 102 |
| expr_205 | ExprNode | None (ram, 0x5655f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x565548 | 103 |
| expr_207 | ExprNode | (unique, 0x10000648, 4) (register, 0x51e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x565548 | 104 |
| expr_209 | ExprNode | (unique, 0x10000654, 4) (register, 0x5140, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x565548 | 105 |
| expr_211 | ExprNode | (unique, 0x10000660, 4) (register, 0x5120, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56554c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x565550 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_216 | StmtNode | call | 0x565558 | 108 |
| expr_217 | ExprNode | None (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_218 | StmtNode | assignment | 0x565558 | 109 |
| expr_219 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x4e1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x565558 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x565558 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x565558 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x565558 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4e1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x565558 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4e1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x565558 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4e1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x565558 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4e1, 4) | — | — |
| stmt_234 | StmtNode | load | 0x56555c | 117 |
| expr_235 | ExprNode | (unique, 0x10000739, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56555c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x10000739, 8) | — | — |
| stmt_238 | StmtNode | load | 0x565560 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x565560 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | load | 0x565564 | 121 |
| expr_243 | ExprNode | (unique, 0x100005f6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x565564 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x565564 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005f6, 2), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x565568 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c9, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x565568 | 125 |
| expr_251 | ExprNode | None (ram, 0x565594, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x565568 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x565568 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x100001c8, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | load | 0x56556c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56556c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x565578 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x565578 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56557c | 132 |
| expr_265 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x565584 | 133 |
| expr_267 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x565588 | 134 |
| expr_269 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x56558c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x565594 | 136 |
| expr_273 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x565594 | 137 |
| expr_275 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x565594 | 138 |
| expr_277 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x565594 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (register, 0x5... | — | — |
| stmt_280 | StmtNode | assignment | 0x56559c | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5655a0 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5120, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5655a0 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5655a4 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5655a4 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5655a8 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5655a8 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5655ac | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5655b0 | 148 |
| expr_297 | ExprNode | None (ram, 0x5655d4, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5655b4 | 149 |
| expr_299 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5655b8 | 150 |
| expr_301 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5655bc | 151 |
| expr_303 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5655cc | 152 |
| expr_305 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5655d0 | 153 |
| expr_307 | ExprNode | None (ram, 0x5655f0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5655d0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000064c, 4) (register, 0x51e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5655d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000658, 4) (register, 0x5140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5655d0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000664, 4) (register, 0x5120, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5655d4 | 157 |
| expr_315 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5655d8 | 158 |
| expr_317 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5655dc | 159 |
| expr_319 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5655ec | 160 |
| expr_321 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5655ec | 161 |
| expr_323 | ExprNode | (unique, 0x10000650, 4) (register, 0x51e0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5655ec | 162 |
| expr_325 | ExprNode | (unique, 0x1000065c, 4) (register, 0x5140, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5655ec | 163 |
| expr_327 | ExprNode | (unique, 0x10000668, 4) (register, 0x5120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5655f0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x5655f0 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x51e0, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x5655f0 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x5655f0 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x5655f0 | 168 |
| expr_337 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x5655f0 | 169 |
| expr_339 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_340 | StmtNode | assignment | 0x5655f0 | 170 |
| expr_341 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x5655f0 | 171 |
| expr_343 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000648, 4), (unique, 0x1000064c, 4), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x5655f0 | 172 |
| expr_345 | ExprNode | (register, 0x5140, 4) (unique, 0x10000654, 4), (unique, 0x10000658, 4), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x5655f0 | 173 |
| expr_347 | ExprNode | (register, 0x5120, 4) (unique, 0x10000660, 4), (unique, 0x10000664, 4), (uniq... | — | — |
| stmt_348 | StmtNode | assignment | 0x5655f0 | 174 |
| expr_349 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x5655f0 | 175 |
| expr_351 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5655f0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5655f0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x5655f0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x5655f0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5655f0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5655f0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5655f0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x5655f0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5655f0 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5655f4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000741, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5655f4 | 186 |
| expr_373 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x579, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5655f4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000741, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | load | 0x5655f8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000749, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5655f8 | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5655f8 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (unique, 0x10000749, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5655fc | 191 |
| expr_383 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x5655fc | 192 |
| expr_385 | ExprNode | None (ram, 0x565544, 1), (unique, 0x31400, 1) | — | — |
| stmt_386 | StmtNode | load | 0x565600 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x565600 | 194 |
| expr_389 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x565604 | 195 |
| expr_391 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001cb, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x565604 | 196 |
| expr_393 | ExprNode | None (ram, 0x5658a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x565604 | 197 |
| expr_395 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x565604 | 198 |
| expr_397 | ExprNode | (unique, 0x100001cb, 1) (unique, 0x100001ca, 1), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x565608 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x56560c | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x56560c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x565610 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x565610 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x565614 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x565614 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x565618 | 206 |
| expr_413 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x56561c | 207 |
| expr_415 | ExprNode | None (ram, 0x565870, 1), (register, 0x101, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x565620 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 4) (const, 0x3f800000, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x565624 | 209 |
| expr_419 | ExprNode | None (ram, 0x56589c, 1) | — | — |
| stmt_420 | StmtNode | load | 0x56562c | 210 |
| expr_421 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000076a, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x56562c | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x56562c | 212 |
| expr_425 | ExprNode | (unique, 0x1000076a, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x565630 | 213 |
| expr_427 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x10000772, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x565630 | 214 |
| expr_429 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000782, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x565630 | 215 |
| expr_431 | ExprNode | (unique, 0x10000772, 8) (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x565630 | 216 |
| expr_433 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000077a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x565630 | 217 |
| expr_435 | ExprNode | (unique, 0x10000782, 8) (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x565634 | 218 |
| expr_437 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x565638 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | load | 0x56563c | 220 |
| expr_441 | ExprNode | (unique, 0x1000078a, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x56563c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x565478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 1 | 0x565478 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56547c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c5, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56547c | if ((unique, 0x30c00, 1)) goto (ram, 0x5654c4, 1) |  | (ram, 0x5654c4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x56547c | (unique, 0x100001c4, 1) = int_right((unique, 0x100006f8, 1), (const, 0x3, 4)) | (unique, 0x100001c4, 1) | (unique, 0x100006f8, 1), (const, 0x3, 4) | inferred |
| 5 | 0x56547c | (unique, 0x100001c5, 1) = int_and((unique, 0x100001c4, 1), (const, 0x1, 1)) | (unique, 0x100001c5, 1) | (unique, 0x100001c4, 1), (const, 0x1, 1) | inferred |
| 6 | 0x56547c | (unique, 0x100006f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006f8, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x565488 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x565488 | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 9 | 0x56548c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56548c | if ((unique, 0x31600, 1)) goto (ram, 0x5654c4, 1) |  | (ram, 0x5654c4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x565490 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 12 | 0x565490 | if ((unique, 0x30c00, 1)) goto (ram, 0x565628, 1) |  | (ram, 0x565628, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x565490 | (unique, 0x10000035, 1) = int_right((unique, 0x10000769, 1), (const, 0x4, 4)) | (unique, 0x10000035, 1) | (unique, 0x10000769, 1), (const, 0x4, 4) | inferred |
| 14 | 0x565490 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 15 | 0x565490 | (unique, 0x10000769, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000769, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x5654c0 | (ram, 0x566280, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x5654c0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x5654c0 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x99, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x99, 4) | inferred |
| 19 | 0x5654c0 | (ram, 0xc8eb78, 8) = copy((ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8) | inferred |
| 20 | 0x5654c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 21 | 0x5654c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x5654c8 | (unique, 0x100006f9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100006f9, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 23 | 0x5654cc | (unique, 0x10000709, 8) = (unique, 0x10000701, 8) + (const, 0x8, 8) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x8, 8) | exact |
| 24 | 0x5654cc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000711, 8) | exact |
| 25 | 0x5654cc | (unique, 0x10000701, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000701, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x5654cc | (register, 0x40a8, 8) = cast((unique, 0x10000709, 8)) | (register, 0x40a8, 8) | (unique, 0x10000709, 8) | inferred |
| 27 | 0x5654cc | (unique, 0x10000711, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000711, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x5654d4 | (unique, 0x10000719, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000719, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 29 | 0x5654d4 | (register, 0x4000, 8) = cast((unique, 0x10000719, 8)) | (register, 0x4000, 8) | (unique, 0x10000719, 8) | inferred |
| 30 | 0x5654d8 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5654dc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x5654e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5654e0 | if ((unique, 0x31500, 1)) goto (ram, 0x565514, 1) |  | (ram, 0x565514, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5654e4 | (unique, 0x10000729, 8) = (unique, 0x10000721, 8) + (const, 0x10, 8) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (const, 0x10, 8) | exact |
| 35 | 0x5654e4 | (unique, 0x10000721, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000721, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x5654e4 | (unique, 0x23700, 8) = cast((unique, 0x10000729, 8)) | (unique, 0x23700, 8) | (unique, 0x10000729, 8) | inferred |
| 37 | 0x5654e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x5654ec | (unique, 0x10000618, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000618, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5654ec | (unique, 0x10000628, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x5654f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5654f0 | (register, 0x4040, 8) = phi((unique, 0x10000618, 8), (unique, 0x10000620, 8)) | (register, 0x4040, 8) | (unique, 0x10000618, 8), (unique, 0x10000620, 8) | inferred |
| 42 | 0x5654f0 | (register, 0x4048, 8) = phi((unique, 0x10000628, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000628, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x5654f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5654f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 45 | 0x5654f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5654f4 | if ((unique, 0x31600, 1)) goto (ram, 0x56550c, 1) |  | (ram, 0x56550c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x5654f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x5654f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5654fc | (unique, 0x100005f4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005f4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x5654fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 51 | 0x5654fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100005f4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005f4, 2), (const, 0x0, 4) | inferred |
| 52 | 0x565500 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c7, 1), (const, 0x0, 1) | inferred |
| 53 | 0x565500 | if ((unique, 0x30c00, 1)) goto (ram, 0x56550c, 1) |  | (ram, 0x56550c, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x565500 | (unique, 0x100001c6, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001c6, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 55 | 0x565500 | (unique, 0x100001c7, 1) = int_and((unique, 0x100001c6, 1), (const, 0x1, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001c6, 1), (const, 0x1, 1) | inferred |
| 56 | 0x565504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x565504 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 58 | 0x565508 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x56550c | (unique, 0x10000731, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000731, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 60 | 0x56550c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x56550c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x56550c | (register, 0x4048, 8) = cast((unique, 0x10000731, 8)) | (register, 0x4048, 8) | (unique, 0x10000731, 8) | inferred |
| 63 | 0x565510 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x565510 | if ((unique, 0x31400, 1)) goto (ram, 0x5654f0, 1) |  | (ram, 0x5654f0, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x565510 | (unique, 0x10000620, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000620, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x565514 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x565518 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x56551c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x565520 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x565524 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x565528 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x56552c | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x565530 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x565534 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x565538 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x56553c | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x565540 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x565544 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x565544 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x565544 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 81 | 0x565544 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 82 | 0x565544 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 83 | 0x565544 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 84 | 0x565544 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 85 | 0x565544 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 86 | 0x565544 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 87 | 0x565544 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 88 | 0x565544 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 89 | 0x565544 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 90 | 0x565544 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 91 | 0x565544 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 92 | 0x565544 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 93 | 0x565544 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 94 | 0x565544 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 95 | 0x565544 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 96 | 0x565544 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 97 | 0x565544 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 98 | 0x565544 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 99 | 0x565544 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 100 | 0x565544 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 101 | 0x565548 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 102 | 0x565548 | if ((unique, 0x31600, 1)) goto (ram, 0x5655f0, 1) |  | (ram, 0x5655f0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x565548 | (unique, 0x10000648, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000648, 4) | (register, 0x51e0, 4) | inferred |
| 104 | 0x565548 | (unique, 0x10000654, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000654, 4) | (register, 0x5140, 4) | inferred |
| 105 | 0x565548 | (unique, 0x10000660, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000660, 4) | (register, 0x5120, 4) | inferred |
| 106 | 0x56554c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 107 | 0x565550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 108 | 0x565558 | (ram, 0x31f5f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 109 | 0x565558 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x4e1, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x4e1, 4) | inferred |
| 110 | 0x565558 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4) | inferred |
| 111 | 0x565558 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4) | inferred |
| 112 | 0x565558 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4) | inferred |
| 113 | 0x565558 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4e1, 4) | inferred |
| 114 | 0x565558 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4e1, 4) | inferred |
| 115 | 0x565558 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4e1, 4) | inferred |
| 116 | 0x565558 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4e1, 4) | inferred |
| 117 | 0x56555c | (unique, 0x10000739, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000739, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 118 | 0x56555c | (register, 0x4000, 8) = cast((unique, 0x10000739, 8)) | (register, 0x4000, 8) | (unique, 0x10000739, 8) | inferred |
| 119 | 0x565560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x565560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x565564 | (unique, 0x100005f6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005f6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x565564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 123 | 0x565564 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005f6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005f6, 2), (const, 0x0, 4) | inferred |
| 124 | 0x565568 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c9, 1), (const, 0x0, 1) | inferred |
| 125 | 0x565568 | if ((unique, 0x30c00, 1)) goto (ram, 0x565594, 1) |  | (ram, 0x565594, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x565568 | (unique, 0x100001c8, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001c8, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 127 | 0x565568 | (unique, 0x100001c9, 1) = int_and((unique, 0x100001c8, 1), (const, 0x1, 1)) | (unique, 0x100001c9, 1) | (unique, 0x100001c8, 1), (const, 0x1, 1) | inferred |
| 128 | 0x56556c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x56556c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x565578 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x565578 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x56557c | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 133 | 0x565584 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 134 | 0x565588 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x56558c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 136 | 0x565594 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 137 | 0x565594 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 138 | 0x565594 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 139 | 0x565594 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x56559c | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 141 | 0x5655a0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5120, 4) | inferred |
| 142 | 0x5655a0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x5655a4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x51e0, 4) | inferred |
| 144 | 0x5655a4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x5655a8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x51c0, 4) | inferred |
| 146 | 0x5655a8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x5655ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 148 | 0x5655b0 | if ((register, 0x100, 1)) goto (ram, 0x5655d4, 1) |  | (ram, 0x5655d4, 1), (register, 0x100, 1) | inferred |
| 149 | 0x5655b4 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 150 | 0x5655b8 | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 151 | 0x5655bc | (register, 0x51e0, 4) = float_sub((register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 152 | 0x5655cc | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 153 | 0x5655d0 | branch((ram, 0x5655f0, 1)) |  | (ram, 0x5655f0, 1) | inferred |
| 154 | 0x5655d0 | (unique, 0x1000064c, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000064c, 4) | (register, 0x51e0, 4) | inferred |
| 155 | 0x5655d0 | (unique, 0x10000658, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000658, 4) | (register, 0x5140, 4) | inferred |
| 156 | 0x5655d0 | (unique, 0x10000664, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000664, 4) | (register, 0x5120, 4) | inferred |
| 157 | 0x5655d4 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 158 | 0x5655d8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 159 | 0x5655dc | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 160 | 0x5655ec | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 161 | 0x5655ec | (unique, 0x10000650, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000650, 4) | (register, 0x51e0, 4) | inferred |
| 162 | 0x5655ec | (unique, 0x1000065c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000065c, 4) | (register, 0x5140, 4) | inferred |
| 163 | 0x5655ec | (unique, 0x10000668, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000668, 4) | (register, 0x5120, 4) | inferred |
| 164 | 0x5655f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x5655f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 166 | 0x5655f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 167 | 0x5655f0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 168 | 0x5655f0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 169 | 0x5655f0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 170 | 0x5655f0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 171 | 0x5655f0 | (register, 0x51e0, 4) = phi((unique, 0x10000648, 4), (unique, 0x1000064c, 4), (unique, 0x10000650, 4)) | (register, 0x51e0, 4) | (unique, 0x10000648, 4), (unique, 0x1000064c, 4), (unique, 0x100006... | inferred |
| 172 | 0x5655f0 | (register, 0x5140, 4) = phi((unique, 0x10000654, 4), (unique, 0x10000658, 4), (unique, 0x1000065c, 4)) | (register, 0x5140, 4) | (unique, 0x10000654, 4), (unique, 0x10000658, 4), (unique, 0x100006... | inferred |
| 173 | 0x5655f0 | (register, 0x5120, 4) = phi((unique, 0x10000660, 4), (unique, 0x10000664, 4), (unique, 0x10000668, 4)) | (register, 0x5120, 4) | (unique, 0x10000660, 4), (unique, 0x10000664, 4), (unique, 0x100006... | inferred |
| 174 | 0x5655f0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 175 | 0x5655f0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 176 | 0x5655f0 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 177 | 0x5655f0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 178 | 0x5655f0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 179 | 0x5655f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 180 | 0x5655f0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 181 | 0x5655f0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 182 | 0x5655f0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 183 | 0x5655f0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 184 | 0x5655f0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 185 | 0x5655f4 | *((register, 0x40a8, 8)) = (unique, 0x10000741, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000741, 8) | exact |
| 186 | 0x5655f4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x579, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x579, 4) | inferred |
| 187 | 0x5655f4 | (unique, 0x10000741, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000741, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x5655f8 | (unique, 0x10000749, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000749, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 189 | 0x5655f8 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5655f8 | (register, 0x4000, 8) = cast((unique, 0x10000749, 8)) | (register, 0x4000, 8) | (unique, 0x10000749, 8) | inferred |
| 191 | 0x5655fc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5655fc | if ((unique, 0x31400, 1)) goto (ram, 0x565544, 1) |  | (ram, 0x565544, 1), (unique, 0x31400, 1) | inferred |
| 193 | 0x565600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 194 | 0x565600 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x565604 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001cb, 1), (const, 0x0, 1) | inferred |
| 196 | 0x565604 | if ((unique, 0x30c00, 1)) goto (ram, 0x5658a8, 1) |  | (ram, 0x5658a8, 1), (unique, 0x30c00, 1) | inferred |
| 197 | 0x565604 | (unique, 0x100001ca, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001ca, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 198 | 0x565604 | (unique, 0x100001cb, 1) = int_and((unique, 0x100001ca, 1), (const, 0x1, 1)) | (unique, 0x100001cb, 1) | (unique, 0x100001ca, 1), (const, 0x1, 1) | inferred |
| 199 | 0x565608 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 200 | 0x56560c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 201 | 0x56560c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x565610 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 203 | 0x565610 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x565614 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 205 | 0x565614 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x565618 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 207 | 0x56561c | if ((register, 0x101, 1)) goto (ram, 0x565870, 1) |  | (ram, 0x565870, 1), (register, 0x101, 1) | inferred |
| 208 | 0x565620 | (register, 0x4058, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4058, 4) | (const, 0x3f800000, 4) | inferred |
| 209 | 0x565624 | branch((ram, 0x56589c, 1)) |  | (ram, 0x56589c, 1) | inferred |
| 210 | 0x56562c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000076a, 8) | exact |
| 211 | 0x56562c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 212 | 0x56562c | (unique, 0x1000076a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000076a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 213 | 0x565630 | (unique, 0x1000077a, 8) = (unique, 0x10000772, 8) + (const, 0x8, 8) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x8, 8) | exact |
| 214 | 0x565630 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 215 | 0x565630 | (unique, 0x10000772, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000772, 8) | (register, 0x4008, 8) | inferred |
| 216 | 0x565630 | (register, 0x40b0, 8) = cast((unique, 0x1000077a, 8)) | (register, 0x40b0, 8) | (unique, 0x1000077a, 8) | inferred |
| 217 | 0x565630 | (unique, 0x10000782, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000782, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x565634 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x565638 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x56563c | (unique, 0x1000078a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000078a, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 221 | 0x56563c | (register, 0x4000, 8) = cast((unique, 0x1000078a, 8)) | (register, 0x4000, 8) | (unique, 0x1000078a, 8) | inferred |
| 222 | 0x565640 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 223 | 0x565640 | if ((unique, 0x31500, 1)) goto (ram, 0x565680, 1) |  | (ram, 0x565680, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x565644 | (unique, 0x1000079a, 8) = (unique, 0x10000792, 8) + (const, 0x10, 8) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x10, 8) | exact |
| 225 | 0x565644 | (unique, 0x10000792, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000792, 8) | (register, 0x4008, 8) | inferred |
| 226 | 0x565644 | (unique, 0x23700, 8) = cast((unique, 0x1000079a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079a, 8) | inferred |
| 227 | 0x565648 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x565650 | (unique, 0x10000608, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000608, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x565650 | (unique, 0x10000630, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000630, 8) | (register, 0x4000, 8) | inferred |
| 230 | 0x565654 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x565654 | (register, 0x4040, 8) = phi((unique, 0x10000608, 8), (unique, 0x10000610, 8)) | (register, 0x4040, 8) | (unique, 0x10000608, 8), (unique, 0x10000610, 8) | inferred |
| 232 | 0x565654 | (register, 0x4050, 8) = phi((unique, 0x10000630, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000630, 8), (register, 0x4050, 8) | inferred |
| 233 | 0x565654 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x565654 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 235 | 0x565658 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 236 | 0x565658 | if ((unique, 0x31600, 1)) goto (ram, 0x565678, 1) |  | (ram, 0x565678, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x56565c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x56565c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 239 | 0x565660 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x565660 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x46, 8) | inferred |
| 241 | 0x565664 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x410, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x410, 2) | inferred |
| 242 | 0x565668 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x10, 2) | inferred |
| 243 | 0x56566c | if ((register, 0x108, 1)) goto (ram, 0x565678, 1) |  | (ram, 0x565678, 1), (register, 0x108, 1) | inferred |
| 244 | 0x565670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x565670 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 246 | 0x565674 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x565678 | (unique, 0x100007a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007a2, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 248 | 0x565678 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x565678 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 250 | 0x565678 | (register, 0x4050, 8) = cast((unique, 0x100007a2, 8)) | (register, 0x4050, 8) | (unique, 0x100007a2, 8) | inferred |
| 251 | 0x56567c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 252 | 0x56567c | if ((unique, 0x31400, 1)) goto (ram, 0x565654, 1) |  | (ram, 0x565654, 1), (unique, 0x31400, 1) | inferred |
| 253 | 0x56567c | (unique, 0x10000610, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8) | inferred |
| 254 | 0x565680 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x565684 | (unique, 0x100007b2, 8) = (unique, 0x100007aa, 8) + (const, 0x10, 8) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x10, 8) | exact |
| 256 | 0x565684 | (unique, 0x100007aa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007aa, 8) | (register, 0x4008, 8) | inferred |
| 257 | 0x565684 | (unique, 0x23700, 8) = cast((unique, 0x100007b2, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b2, 8) | inferred |
| 258 | 0x565688 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x56568c | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x565690 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 261 | 0x565690 | (unique, 0x10000638, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000638, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x565694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x565694 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 264 | 0x565694 | (register, 0x40b8, 8) = phi((unique, 0x10000638, 8), (unique, 0x10000640, 8)) | (register, 0x40b8, 8) | (unique, 0x10000638, 8), (unique, 0x10000640, 8) | inferred |
| 265 | 0x565694 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 266 | 0x565694 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 267 | 0x565694 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 268 | 0x565694 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 269 | 0x565694 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 270 | 0x565694 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 271 | 0x565694 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 272 | 0x565694 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 273 | 0x565694 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 274 | 0x565694 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 275 | 0x565694 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 276 | 0x565694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 277 | 0x565698 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x565698 | if ((unique, 0x31600, 1)) goto (ram, 0x5656d0, 1) |  | (ram, 0x5656d0, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x56569c | (unique, 0x100005f8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005f8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x56569c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 281 | 0x56569c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005f8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005f8, 2), (const, 0x0, 4) | inferred |
| 282 | 0x5656a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d1, 1), (const, 0x0, 1) | inferred |
| 283 | 0x5656a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5656d0, 1) |  | (ram, 0x5656d0, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x5656a0 | (unique, 0x100001d0, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001d0, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 285 | 0x5656a0 | (unique, 0x100001d1, 1) = int_and((unique, 0x100001d0, 1), (const, 0x1, 1)) | (unique, 0x100001d1, 1) | (unique, 0x100001d0, 1), (const, 0x1, 1) | inferred |
| 286 | 0x5656a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x5656a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 288 | 0x5656a8 | (unique, 0x100005fa, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005fa, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x5656a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 290 | 0x5656a8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005fa, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005fa, 2), (const, 0x0, 4) | inferred |
| 291 | 0x5656ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d3, 1), (const, 0x0, 1) | inferred |
| 292 | 0x5656ac | if ((unique, 0x30c00, 1)) goto (ram, 0x5656d0, 1) |  | (ram, 0x5656d0, 1), (unique, 0x30c00, 1) | inferred |
| 293 | 0x5656ac | (unique, 0x100001d2, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001d2, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 294 | 0x5656ac | (unique, 0x100001d3, 1) = int_and((unique, 0x100001d2, 1), (const, 0x1, 1)) | (unique, 0x100001d3, 1) | (unique, 0x100001d2, 1), (const, 0x1, 1) | inferred |
| 295 | 0x5656b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 296 | 0x5656b8 | (ram, 0x320d10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 297 | 0x5656b8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x126, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x126, 4) | inferred |
| 298 | 0x5656b8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x126, 4) | inferred |
| 299 | 0x5656b8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x126, 4) | inferred |
| 300 | 0x5656b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | inferred |
| 301 | 0x5656b8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x126, 4) | inferred |
| 302 | 0x5656b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x126, 4) | inferred |
| 303 | 0x5656b8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x126, 4) | inferred |
| 304 | 0x5656b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x126, 4) | inferred |
| 305 | 0x5656c4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 306 | 0x5656c8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 307 | 0x5656cc | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 308 | 0x5656d0 | (unique, 0x100007ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ba, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 309 | 0x5656d0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 310 | 0x5656d0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 311 | 0x5656d0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 312 | 0x5656d0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 313 | 0x5656d0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 314 | 0x5656d0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 315 | 0x5656d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 316 | 0x5656d0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 317 | 0x5656d0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 318 | 0x5656d0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 319 | 0x5656d0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 320 | 0x5656d0 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 321 | 0x5656d0 | (register, 0x4000, 8) = cast((unique, 0x100007ba, 8)) | (register, 0x4000, 8) | (unique, 0x100007ba, 8) | inferred |
| 322 | 0x5656d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5656d4 | if ((unique, 0x31400, 1)) goto (ram, 0x565694, 1) |  | (ram, 0x565694, 1), (unique, 0x31400, 1) | inferred |
| 324 | 0x5656d4 | (unique, 0x10000640, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000640, 8) | (register, 0x40b8, 8) | inferred |
| 325 | 0x5656e4 | (unique, 0x100007c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007c2, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 326 | 0x5656e4 | (register, 0x4000, 8) = cast((unique, 0x100007c2, 8)) | (register, 0x4000, 8) | (unique, 0x100007c2, 8) | inferred |
| 327 | 0x5656e8 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x5656f0 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x5656f8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x565700 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x565708 | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x565710 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 333 | 0x565714 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 334 | 0x565718 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 335 | 0x56571c | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x565720 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 337 | 0x565724 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 338 | 0x565728 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 339 | 0x56572c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x565730 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 341 | 0x565734 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 342 | 0x565738 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x56573c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 344 | 0x565740 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 345 | 0x565744 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x565748 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x56574c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x565750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x565750 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x565750 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 351 | 0x565750 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 352 | 0x565750 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 353 | 0x565750 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 354 | 0x565750 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 355 | 0x565750 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 356 | 0x565750 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 357 | 0x565750 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 358 | 0x565750 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x565750 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 360 | 0x565750 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 361 | 0x565750 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 362 | 0x565750 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 363 | 0x565750 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 364 | 0x565750 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 365 | 0x565750 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 366 | 0x565750 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 367 | 0x565750 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 368 | 0x565750 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 369 | 0x565750 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 370 | 0x565750 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 371 | 0x565750 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 372 | 0x565750 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 373 | 0x565750 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 374 | 0x565750 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 375 | 0x565750 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 376 | 0x565750 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 377 | 0x565750 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 378 | 0x565750 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 379 | 0x565750 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 380 | 0x565750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 381 | 0x565754 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 382 | 0x565754 | if ((unique, 0x31600, 1)) goto (ram, 0x565834, 1) |  | (ram, 0x565834, 1), (unique, 0x31600, 1) | inferred |
| 383 | 0x565754 | (unique, 0x1000066c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000066c, 4) | (register, 0x5000, 4) | inferred |
| 384 | 0x565754 | (unique, 0x10000680, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000680, 4) | (register, 0x51a0, 4) | inferred |
| 385 | 0x565754 | (unique, 0x10000694, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000694, 4) | (register, 0x5020, 4) | inferred |
| 386 | 0x565754 | (unique, 0x100006a8, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006a8, 4) | (register, 0x51c0, 4) | inferred |
| 387 | 0x565754 | (unique, 0x100006bc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006bc, 4) | (register, 0x5040, 4) | inferred |
| 388 | 0x565754 | (unique, 0x100006d0, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006d0, 4) | (register, 0x51e0, 4) | inferred |
| 389 | 0x565754 | (unique, 0x100006e4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006e4, 4) | (register, 0x5060, 4) | inferred |
| 390 | 0x565758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 391 | 0x56575c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 392 | 0x565764 | (register, 0x4000, 1) = (ram, 0x31f5f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 393 | 0x565764 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1e5, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1e5, 4) | inferred |
| 394 | 0x565764 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e5, 4) | inferred |
| 395 | 0x565764 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e5, 4) | inferred |
| 396 | 0x565764 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e5, 4) | inferred |
| 397 | 0x565764 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1e5, 4) | inferred |
| 398 | 0x565764 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1e5, 4) | inferred |
| 399 | 0x565764 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1e5, 4) | inferred |
| 400 | 0x565764 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e5, 4) | inferred |
| 401 | 0x56576c | (unique, 0x100007ca, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ca, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 402 | 0x56576c | (register, 0x4000, 8) = cast((unique, 0x100007ca, 8)) | (register, 0x4000, 8) | (unique, 0x100007ca, 8) | inferred |
| 403 | 0x565778 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x565778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 405 | 0x56577c | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 406 | 0x565788 | (unique, 0x100005fc, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005fc, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x565788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 408 | 0x565788 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005fc, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005fc, 2), (const, 0x0, 4) | inferred |
| 409 | 0x56578c | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 410 | 0x565790 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 411 | 0x565794 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 412 | 0x5657a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d5, 1), (const, 0x0, 1) | inferred |
| 413 | 0x5657a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x565824, 1) |  | (ram, 0x565824, 1), (unique, 0x30c00, 1) | inferred |
| 414 | 0x5657a0 | (unique, 0x100001d4, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001d4, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 415 | 0x5657a0 | (unique, 0x100001d5, 1) = int_and((unique, 0x100001d4, 1), (const, 0x1, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100001d4, 1), (const, 0x1, 1) | inferred |
| 416 | 0x5657a0 | (unique, 0x10000670, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000670, 4) | (register, 0x5160, 4) | inferred |
| 417 | 0x5657a0 | (unique, 0x10000684, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000684, 4) | (register, 0x51a0, 4) | inferred |
| 418 | 0x5657a0 | (unique, 0x10000698, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000698, 4) | (register, 0x51a0, 4) | inferred |
| 419 | 0x5657a0 | (unique, 0x100006ac, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006ac, 4) | (register, 0x51c0, 4) | inferred |
| 420 | 0x5657a0 | (unique, 0x100006c0, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006c0, 4) | (register, 0x51c0, 4) | inferred |
| 421 | 0x5657a0 | (unique, 0x100006d4, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006d4, 4) | (register, 0x51e0, 4) | inferred |
| 422 | 0x5657a0 | (unique, 0x100006e8, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100006e8, 4) | (register, 0x51e0, 4) | inferred |
| 423 | 0x5657a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x5657a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 425 | 0x5657b0 | (unique, 0x100005fe, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005fe, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x5657b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 427 | 0x5657b0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005fe, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005fe, 2), (const, 0x0, 4) | inferred |
| 428 | 0x5657b4 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 429 | 0x5657b8 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 430 | 0x5657bc | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 431 | 0x5657c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d7, 1), (const, 0x0, 1) | inferred |
| 432 | 0x5657c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x565824, 1) |  | (ram, 0x565824, 1), (unique, 0x30c00, 1) | inferred |
| 433 | 0x5657c0 | (unique, 0x100001d6, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001d6, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 434 | 0x5657c0 | (unique, 0x100001d7, 1) = int_and((unique, 0x100001d6, 1), (const, 0x1, 1)) | (unique, 0x100001d7, 1) | (unique, 0x100001d6, 1), (const, 0x1, 1) | inferred |
| 435 | 0x5657c8 | (unique, 0x5a100, 1) = int_or((register, 0x40b8, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40b8, 1), (register, 0x4000, 1) | inferred |
| 436 | 0x5657cc | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 437 | 0x5657d4 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 438 | 0x5657e0 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 439 | 0x5657e8 | if ((register, 0x4000, 1)) goto (ram, 0x565824, 1) |  | (ram, 0x565824, 1), (register, 0x4000, 1) | inferred |
| 440 | 0x5657ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 441 | 0x5657f4 | (ram, 0x32f5c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x32f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 442 | 0x5657f4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x289, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x289, 4) | inferred |
| 443 | 0x5657f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x289, 4) | inferred |
| 444 | 0x5657f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x289, 4) | inferred |
| 445 | 0x5657f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x289, 4) | inferred |
| 446 | 0x5657f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x289, 4) | inferred |
| 447 | 0x5657f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x289, 4) | inferred |
| 448 | 0x5657f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x289, 4) | inferred |
| 449 | 0x5657f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x289, 4) | inferred |
| 450 | 0x565804 | (unique, 0x100007d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007d2, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 451 | 0x565804 | (register, 0x4000, 8) = cast((unique, 0x100007d2, 8)) | (register, 0x4000, 8) | (unique, 0x100007d2, 8) | inferred |
| 452 | 0x565808 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 453 | 0x565810 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 454 | 0x56581c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 455 | 0x565834 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 456 | 0x565834 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 457 | 0x565834 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 458 | 0x565834 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 459 | 0x565834 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 460 | 0x565834 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 461 | 0x565834 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 462 | 0x565834 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 463 | 0x565834 | (register, 0x5000, 4) = phi((unique, 0x1000066c, 4), (unique, 0x10000670, 4), (unique, 0x10000670, 4), (unique, 0x10000670, 4), (unique, 0x10000670, 4)) | (register, 0x5000, 4) | (unique, 0x1000066c, 4), (unique, 0x10000670, 4), (unique, 0x100006... | inferred |
| 464 | 0x565834 | (register, 0x51a0, 4) = phi((unique, 0x10000680, 4), (unique, 0x10000684, 4), (unique, 0x10000684, 4), (unique, 0x10000684, 4), (unique, 0x10000684, 4)) | (register, 0x51a0, 4) | (unique, 0x10000680, 4), (unique, 0x10000684, 4), (unique, 0x100006... | inferred |
| 465 | 0x565834 | (register, 0x5020, 4) = phi((unique, 0x10000694, 4), (unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x10000698, 4)) | (register, 0x5020, 4) | (unique, 0x10000694, 4), (unique, 0x10000698, 4), (unique, 0x100006... | inferred |
| 466 | 0x565834 | (register, 0x51c0, 4) = phi((unique, 0x100006a8, 4), (unique, 0x100006ac, 4), (unique, 0x100006ac, 4), (unique, 0x100006ac, 4), (unique, 0x100006ac, 4)) | (register, 0x51c0, 4) | (unique, 0x100006a8, 4), (unique, 0x100006ac, 4), (unique, 0x100006... | inferred |
| 467 | 0x565834 | (register, 0x5040, 4) = phi((unique, 0x100006bc, 4), (unique, 0x100006c0, 4), (unique, 0x100006c0, 4), (unique, 0x100006c0, 4), (unique, 0x100006c0, 4)) | (register, 0x5040, 4) | (unique, 0x100006bc, 4), (unique, 0x100006c0, 4), (unique, 0x100006... | inferred |
| 468 | 0x565834 | (register, 0x51e0, 4) = phi((unique, 0x100006d0, 4), (unique, 0x100006d4, 4), (unique, 0x100006d4, 4), (unique, 0x100006d4, 4), (unique, 0x100006d4, 4)) | (register, 0x51e0, 4) | (unique, 0x100006d0, 4), (unique, 0x100006d4, 4), (unique, 0x100006... | inferred |
| 469 | 0x565834 | (register, 0x5060, 4) = phi((unique, 0x100006e4, 4), (unique, 0x100006e8, 4), (unique, 0x100006e8, 4), (unique, 0x100006e8, 4), (unique, 0x100006e8, 4)) | (register, 0x5060, 4) | (unique, 0x100006e4, 4), (unique, 0x100006e8, 4), (unique, 0x100006... | inferred |
| 470 | 0x565834 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 471 | 0x565834 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 472 | 0x565834 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 473 | 0x565834 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 474 | 0x565834 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 475 | 0x565834 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 476 | 0x565834 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 477 | 0x565834 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 478 | 0x565834 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 479 | 0x565834 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 480 | 0x565834 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 481 | 0x565834 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 482 | 0x565834 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 483 | 0x565834 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 484 | 0x565834 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)... | inferred |
| 485 | 0x565834 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 486 | 0x565838 | *((register, 0x40b0, 8)) = (unique, 0x100007da, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x100007da, 8) | exact |
| 487 | 0x565838 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2d9, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2d9, 4) | inferred |
| 488 | 0x565838 | (unique, 0x100007da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007da, 8) | (unique, 0x23700, 8) | inferred |
| 489 | 0x56583c | (unique, 0x100007e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007e2, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 490 | 0x56583c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 491 | 0x56583c | (register, 0x4000, 8) = cast((unique, 0x100007e2, 8)) | (register, 0x4000, 8) | (unique, 0x100007e2, 8) | inferred |
| 492 | 0x565840 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x565840 | if ((unique, 0x31400, 1)) goto (ram, 0x565750, 1) |  | (ram, 0x565750, 1), (unique, 0x31400, 1) | inferred |
| 494 | 0x565844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 495 | 0x565844 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x56584c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 1), (const, 0x0, 1) | inferred |
| 497 | 0x56584c | if ((unique, 0x30c00, 1)) goto (ram, 0x565954, 1) |  | (ram, 0x565954, 1), (unique, 0x30c00, 1) | inferred |
| 498 | 0x56584c | (unique, 0x100001d8, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001d8, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 499 | 0x56584c | (unique, 0x100001d9, 1) = int_and((unique, 0x100001d8, 1), (const, 0x1, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001d8, 1), (const, 0x1, 1) | inferred |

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

**Basic Blocks:** 56 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x565448\n0x56547c"]
    BB1["Block 1\n0x565480\n0x56548c"]
    BB2["Block 2\n0x5654c4\n0x5654e0"]
    BB3["Block 3\n0x5654e4\n0x5654ec"]
    BB4["Block 4\n0x5654f0\n0x5654f4"]
    BB5["Block 5\n0x5654f8\n0x565500"]
    BB6["Block 6\n0x565504\n0x565508"]
    BB7["Block 7\n0x56550c\n0x565510"]
    BB8["Block 8\n0x565514\n0x565540"]
    BB9["Block 9\n0x565544\n0x565548"]
    BB10["Block 10\n0x56554c\n0x565568"]
    BB11["Block 11\n0x56556c\n0x565590"]
    BB12["Block 12\n0x565594\n0x5655b0"]
    BB13["Block 13\n0x5655d4\n0x5655ec"]
    BB14["Block 14\n0x5655b4\n0x5655d0"]
    BB15["Block 15\n0x5655f0\n0x5655fc"]
    BB16["Block 16\n0x565600\n0x565604"]
    BB17["Block 17\n0x565608\n0x56561c"]
    BB18["Block 18\n0x565870\n0x565898"]
    BB19["Block 19\n0x565620\n0x565624"]
    BB20["Block 20\n0x56589c\n0x5658a4"]
    BB21["Block 21\n0x5658a8\n0x5658a8"]
    BB22["Block 22\n0x5658f0\n0x565918"]
    BB23["Block 23\n0x5658ac\n0x5658e8"]
    BB24["Block 24\n0x565490\n0x565490"]
    BB25["Block 25\n0x565494\n0x5654c0"]
    BB26["Block 26\n0x565628\n0x565640"]
    BB27["Block 27\n0x565644\n0x565650"]
    BB28["Block 28\n0x565654\n0x565658"]
    BB29["Block 29\n0x56565c\n0x56566c"]
    BB30["Block 30\n0x565670\n0x565674"]
    BB31["Block 31\n0x565678\n0x56567c"]
    BB32["Block 32\n0x565680\n0x565690"]
    BB33["Block 33\n0x565694\n0x565698"]
    BB34["Block 34\n0x56569c\n0x5656a0"]
    BB35["Block 35\n0x5656a4\n0x5656ac"]
    BB36["Block 36\n0x5656b0\n0x5656cc"]
    BB37["Block 37\n0x5656d0\n0x5656d4"]
    BB38["Block 38\n0x5656d8\n0x56574c"]
    BB39["Block 39\n0x565750\n0x565754"]
    BB40["Block 40\n0x565758\n0x5657a0"]
    BB41["Block 41\n0x5657a4\n0x5657c0"]
    BB42["Block 42\n0x5657c4\n0x5657e8"]
    BB43["Block 43\n0x5657ec\n0x565820"]
    BB44["Block 44\n0x565834\n0x565840"]
    BB45["Block 45\n0x565844\n0x56584c"]
    BB46["Block 46\n0x565850\n0x565864"]
    BB47["Block 47\n0x56591c\n0x565944"]
    BB48["Block 48\n0x565868\n0x56586c"]
    BB49["Block 49\n0x565948\n0x565950"]
    BB50["Block 50\n0x565954\n0x565954"]
    BB51["Block 51\n0x5658f0\n0x565918"]
    BB52["Block 52\n0x565958\n0x565980"]
    BB53["Block 53\n0x565984\n0x5659ac"]
    BB54["Block 54\n0x5659b0\n0x5659e4"]
    BB55["Block 55\n0x5658ec\n0x565918"]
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
    BB21 -->|"branch true"| BB51
    BB23 -->|"fallthrough"| BB55
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB28
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB39
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565448 | 0x56547c | 0 | 2 |
| 1 | 0x565480 | 0x56548c | 1 | 2 |
| 2 | 0x5654c4 | 0x5654e0 | 2 | 2 |
| 3 | 0x5654e4 | 0x5654ec | 1 | 1 |
| 4 | 0x5654f0 | 0x5654f4 | 2 | 2 |
| 5 | 0x5654f8 | 0x565500 | 1 | 2 |
| 6 | 0x565504 | 0x565508 | 1 | 1 |
| 7 | 0x56550c | 0x565510 | 3 | 2 |
| 8 | 0x565514 | 0x565540 | 2 | 1 |
| 9 | 0x565544 | 0x565548 | 2 | 2 |
| 10 | 0x56554c | 0x565568 | 1 | 2 |
| 11 | 0x56556c | 0x565590 | 1 | 1 |
| 12 | 0x565594 | 0x5655b0 | 2 | 2 |
| 13 | 0x5655d4 | 0x5655ec | 1 | 1 |
| 14 | 0x5655b4 | 0x5655d0 | 1 | 1 |
| 15 | 0x5655f0 | 0x5655fc | 3 | 2 |
| 16 | 0x565600 | 0x565604 | 1 | 2 |
| 17 | 0x565608 | 0x56561c | 1 | 2 |
| 18 | 0x565870 | 0x565898 | 1 | 1 |
| 19 | 0x565620 | 0x565624 | 1 | 1 |
| 20 | 0x56589c | 0x5658a4 | 2 | 1 |
| 21 | 0x5658a8 | 0x5658a8 | 2 | 2 |
| 22 | 0x5658f0 | 0x565918 | 1 | 0 |
| 23 | 0x5658ac | 0x5658e8 | 1 | 1 |
| 24 | 0x565490 | 0x565490 | 1 | 2 |
| 25 | 0x565494 | 0x5654c0 | 1 | 0 |
| 26 | 0x565628 | 0x565640 | 1 | 2 |
| 27 | 0x565644 | 0x565650 | 1 | 1 |
| 28 | 0x565654 | 0x565658 | 2 | 2 |
| 29 | 0x56565c | 0x56566c | 1 | 2 |
| 30 | 0x565670 | 0x565674 | 1 | 1 |
| 31 | 0x565678 | 0x56567c | 3 | 2 |
| 32 | 0x565680 | 0x565690 | 2 | 1 |
| 33 | 0x565694 | 0x565698 | 2 | 2 |
| 34 | 0x56569c | 0x5656a0 | 1 | 2 |
| 35 | 0x5656a4 | 0x5656ac | 1 | 2 |
| 36 | 0x5656b0 | 0x5656cc | 1 | 1 |
| 37 | 0x5656d0 | 0x5656d4 | 4 | 2 |
| 38 | 0x5656d8 | 0x56574c | 1 | 1 |
| 39 | 0x565750 | 0x565754 | 2 | 2 |
| 40 | 0x565758 | 0x5657a0 | 1 | 2 |
| 41 | 0x5657a4 | 0x5657c0 | 1 | 2 |
| 42 | 0x5657c4 | 0x5657e8 | 1 | 2 |
| 43 | 0x5657ec | 0x565820 | 1 | 1 |
| 44 | 0x565834 | 0x565840 | 5 | 2 |
| 45 | 0x565844 | 0x56584c | 1 | 2 |
| 46 | 0x565850 | 0x565864 | 1 | 2 |
| 47 | 0x56591c | 0x565944 | 1 | 1 |
| 48 | 0x565868 | 0x56586c | 1 | 1 |
| 49 | 0x565948 | 0x565950 | 2 | 1 |
| 50 | 0x565954 | 0x565954 | 2 | 2 |
| 51 | 0x5658f0 | 0x565918 | 1 | 0 |
| 52 | 0x565958 | 0x565980 | 1 | 2 |
| 53 | 0x565984 | 0x5659ac | 1 | 1 |
| 54 | 0x5659b0 | 0x5659e4 | 2 | 1 |
| 55 | 0x5658ec | 0x565918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x565448\n0x56547f"]
    BB1["Block 1\n0x565480\n0x56548f"]
    BB2["Block 2\n0x565490\n0x565493"]
    BB3["Block 3\n0x565494\n0x5654c3"]
    BB4["Block 4\n0x5654c4\n0x5654e3"]
    BB5["Block 5\n0x5654e4\n0x5654ef"]
    BB6["Block 6\n0x5654f0\n0x5654f7"]
    BB7["Block 7\n0x5654f8\n0x565503"]
    BB8["Block 8\n0x565504\n0x56550b"]
    BB9["Block 9\n0x56550c\n0x565513"]
    BB10["Block 10\n0x565514\n0x565543"]
    BB11["Block 11\n0x565544\n0x56554b"]
    BB12["Block 12\n0x56554c\n0x56556b"]
    BB13["Block 13\n0x56556c\n0x565593"]
    BB14["Block 14\n0x565594\n0x5655b3"]
    BB15["Block 15\n0x5655b4\n0x5655d3"]
    BB16["Block 16\n0x5655d4\n0x5655ef"]
    BB17["Block 17\n0x5655f0\n0x5655ff"]
    BB18["Block 18\n0x565600\n0x565607"]
    BB19["Block 19\n0x565608\n0x56561f"]
    BB20["Block 20\n0x565620\n0x565627"]
    BB21["Block 21\n0x565628\n0x565643"]
    BB22["Block 22\n0x565644\n0x565653"]
    BB23["Block 23\n0x565654\n0x56565b"]
    BB24["Block 24\n0x56565c\n0x56566f"]
    BB25["Block 25\n0x565670\n0x565677"]
    BB26["Block 26\n0x565678\n0x56567f"]
    BB27["Block 27\n0x565680\n0x565693"]
    BB28["Block 28\n0x565694\n0x56569b"]
    BB29["Block 29\n0x56569c\n0x5656a3"]
    BB30["Block 30\n0x5656a4\n0x5656af"]
    BB31["Block 31\n0x5656b0\n0x5656cf"]
    BB32["Block 32\n0x5656d0\n0x5656d7"]
    BB33["Block 33\n0x5656d8\n0x56574f"]
    BB34["Block 34\n0x565750\n0x565757"]
    BB35["Block 35\n0x565758\n0x5657a3"]
    BB36["Block 36\n0x5657a4\n0x5657c3"]
    BB37["Block 37\n0x5657c4\n0x5657eb"]
    BB38["Block 38\n0x5657ec\n0x565823"]
    BB39["Block 39\n0x565824\n0x565833"]
    BB40["Block 40\n0x565834\n0x565843"]
    BB41["Block 41\n0x565844\n0x56584f"]
    BB42["Block 42\n0x565850\n0x565867"]
    BB43["Block 43\n0x565868\n0x56586f"]
    BB44["Block 44\n0x565870\n0x56589b"]
    BB45["Block 45\n0x56589c\n0x5658a7"]
    BB46["Block 46\n0x5658a8\n0x5658ab"]
    BB47["Block 47\n0x5658ac\n0x5658eb"]
    BB48["Block 48\n0x5658ec\n0x5658ef"]
    BB49["Block 49\n0x5658f0\n0x56591b"]
    BB50["Block 50\n0x56591c\n0x565947"]
    BB51["Block 51\n0x565948\n0x565953"]
    BB52["Block 52\n0x565954\n0x565957"]
    BB53["Block 53\n0x565958\n0x565983"]
    BB54["Block 54\n0x565984\n0x5659af"]
    BB55["Block 55\n0x5659b0\n0x5659e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB46
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB45
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB28
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB34
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB52
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB49
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x565448 | 0x56547f | 14 |
| 1 | 0x565480 | 0x56548f | 4 |
| 2 | 0x565490 | 0x565493 | 1 |
| 3 | 0x565494 | 0x5654c3 | 12 |
| 4 | 0x5654c4 | 0x5654e3 | 8 |
| 5 | 0x5654e4 | 0x5654ef | 3 |
| 6 | 0x5654f0 | 0x5654f7 | 2 |
| 7 | 0x5654f8 | 0x565503 | 3 |
| 8 | 0x565504 | 0x56550b | 2 |
| 9 | 0x56550c | 0x565513 | 2 |
| 10 | 0x565514 | 0x565543 | 12 |
| 11 | 0x565544 | 0x56554b | 2 |
| 12 | 0x56554c | 0x56556b | 8 |
| 13 | 0x56556c | 0x565593 | 10 |
| 14 | 0x565594 | 0x5655b3 | 8 |
| 15 | 0x5655b4 | 0x5655d3 | 8 |
| 16 | 0x5655d4 | 0x5655ef | 7 |
| 17 | 0x5655f0 | 0x5655ff | 4 |
| 18 | 0x565600 | 0x565607 | 2 |
| 19 | 0x565608 | 0x56561f | 6 |
| 20 | 0x565620 | 0x565627 | 2 |
| 21 | 0x565628 | 0x565643 | 7 |
| 22 | 0x565644 | 0x565653 | 4 |
| 23 | 0x565654 | 0x56565b | 2 |
| 24 | 0x56565c | 0x56566f | 5 |
| 25 | 0x565670 | 0x565677 | 2 |
| 26 | 0x565678 | 0x56567f | 2 |
| 27 | 0x565680 | 0x565693 | 5 |
| 28 | 0x565694 | 0x56569b | 2 |
| 29 | 0x56569c | 0x5656a3 | 2 |
| 30 | 0x5656a4 | 0x5656af | 3 |
| 31 | 0x5656b0 | 0x5656cf | 8 |
| 32 | 0x5656d0 | 0x5656d7 | 2 |
| 33 | 0x5656d8 | 0x56574f | 30 |
| 34 | 0x565750 | 0x565757 | 2 |
| 35 | 0x565758 | 0x5657a3 | 19 |
| 36 | 0x5657a4 | 0x5657c3 | 8 |
| 37 | 0x5657c4 | 0x5657eb | 10 |
| 38 | 0x5657ec | 0x565823 | 14 |
| 39 | 0x565824 | 0x565833 | 4 |
| 40 | 0x565834 | 0x565843 | 4 |
| 41 | 0x565844 | 0x56584f | 3 |
| 42 | 0x565850 | 0x565867 | 6 |
| 43 | 0x565868 | 0x56586f | 2 |
| 44 | 0x565870 | 0x56589b | 11 |
| 45 | 0x56589c | 0x5658a7 | 3 |
| 46 | 0x5658a8 | 0x5658ab | 1 |
| 47 | 0x5658ac | 0x5658eb | 16 |
| 48 | 0x5658ec | 0x5658ef | 1 |
| 49 | 0x5658f0 | 0x56591b | 11 |
| 50 | 0x56591c | 0x565947 | 11 |
| 51 | 0x565948 | 0x565953 | 3 |
| 52 | 0x565954 | 0x565957 | 1 |
| 53 | 0x565958 | 0x565983 | 11 |
| 54 | 0x565984 | 0x5659af | 11 |
| 55 | 0x5659b0 | 0x5659e7 | 14 |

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
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 39 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 45 | 50 |
| 0 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 0 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x320d10, 8) |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| call_arg | callee: (ram, 0x32f5c0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100005c4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000384, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100005dc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackSkinned["FrameUpdateCallBackSkinned"]
    FrameUpdateCallBackWithVelocityExtractionSkinned_callee["FrameUpdateCallBackWithVelocityExtractionSkinned"]
    FrameUpdateCallBackSkinned -->|"call"| FrameUpdateCallBackWithVelocityExtractionSkinned_callee
    Update_callee["Update"]
    FrameUpdateCallBackSkinned -->|"call"| Update_callee
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    FrameUpdateCallBackSkinned -->|"call"| GetCurrentTranslation_callee
    Update_callee["Update"]
    FrameUpdateCallBackSkinned -->|"call"| Update_callee
    GetEndTranslation_callee["GetEndTranslation"]
    FrameUpdateCallBackSkinned -->|"call"| GetEndTranslation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FrameUpdateCallBackWithVelocityExtractionSkinned` | `—` | `0x566280` | `0x5654c0` | No | No |  |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x565558` | No | Yes | Update |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` | `0x5656b8` | No | Yes | GetCurrentTranslation |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x565764` | No | Yes | Update |
| `GetEndTranslation` | `CAnimBlendNode` | `0x32f5c0` | `0x5657f4` | No | Yes | GetEndTranslation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e78` | — | — | INDIRECTION | No | Yes |
| `0x8c5798` | — | — | DATA | No | Yes |
| `0x56482c` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |
