# Function: `FrameUpdateCallBackCompressedNonSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564f10` |
| **Signature** | `void FrameUpdateCallBackCompressedNonSkinned(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 334 |
| **Body Range** | `0x564f10` .. `0x565447` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:1628
DWARF DIE: 83bd41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564f10
 * Signature: void FrameUpdateCallBackCompressedNonSkinned(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslationCompressed @ 0x32e9c0 | CAnimBlendNode
 * CALLEE: UpdateCompressed @ 0x31edc0 | CAnimBlendNode
 * CALLEE: GetEndTranslationCompressed @ 0x331180 | CAnimBlendNode
 * CALLEE: Get @ 0x31ba00 | CQuaternion
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: bool | bool
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: byte | byte
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: void * | void
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: long * | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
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

/* AnimBlendUpdate.cpp:1628
   DWARF DIE: 83bd41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameUpdateCallBackCompressedNonSkinned(AnimBlendFrameData *pFrameData,void *pData)

{
  byte bVar1;
  CAnimBlendClumpData *pCVar2;
  bool bVar3;
  CAnimBlendNode *pCVar4;
  uint uVar5;
  undefined8 *puVar6;
  CAnimBlendNode *pCVar7;
  float *pfVar8;
  RwMatrix *pmat;
  RwFrame *pRVar9;
  long *plVar10;
  byte bVar11;
  float fVar12;
  RwReal RVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_c4;
  CQuaternion local_c0;
  CVector local_b0;
  CQuaternion local_a0;
  float local_48;
  float local_44;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: float blendWithTrans@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool partial@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CQuaternion quat@[???]
                       Unresolved local var: CVector tempTrans@[???]
                       Unresolved local var: CQuaternion tempQuat@[???] */
  bVar11 = pFrameData->Flags;
  uVar5 = (uint)bVar11;
  if (((bVar11 >> 3 & 1) == 0) || (gpAnimBlendClump->m_pExtractedVelocity == (float *)0x0)) {
    pRVar9 = (pFrameData->field_2).pFrame;
    local_c0.x = 0.0;
    local_c0.y = 0.0;
                    /* Begin: inline void CQuaternion(CQuaternion * this, float ax, float ay, float
                       az, float aw)
                       Begin: inline void Set(CQuaternion * this, float ax, float ay, float az,
                       float aw) */
    local_c0.z = 0.0;
    local_c0.w = 0.0;
    plVar10 = (long *)((long)pData + 8);
    pCVar4 = (CAnimBlendNode *)*plVar10;
    pmat = &pRVar9->modelling;
    fVar12 = 0.0;
    fVar17 = 0.0;
    if (*(int *)pData == 0) {
LAB_00565280:
      fVar19 = 0.0;
      fVar18 = 0.0;
      fVar20 = 0.0;
      fVar22 = 0.0;
      fVar21 = 0.0;
      if (pCVar4 != (CAnimBlendNode *)0x0) {
        fVar12 = 0.0;
        uVar15._0_4_ = 0.0;
        uVar15._4_4_ = 0.0;
        fVar21 = 0.0;
        fVar22 = 0.0;
        fVar20 = 0.0;
        fVar18 = 0.0;
        do {
          if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
            CAnimBlendNode::UpdateCompressed(pCVar4,&local_b0,&local_a0,1.0 - fVar17);
            if ((*(byte *)(*(long *)(*plVar10 + 0x10) + 4) >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              fVar22 = fVar22 + local_b0.super_RwV3d.x;
              fVar20 = fVar20 + local_b0.super_RwV3d.y;
              fVar18 = fVar18 + local_b0.super_RwV3d.z;
              fVar21 = fVar21 + *(float *)(*(long *)(*plVar10 + 0x18) + 0x30);
            }
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
            uVar15._0_4_ = local_a0.x + local_c0.x;
            uVar15._4_4_ = local_a0.y + local_c0.y;
            local_c0._8_8_ = CONCAT44(local_a0.w + local_c0.w,local_a0.z + local_c0.z);
            pCVar4 = (CAnimBlendNode *)*plVar10;
            fVar12 = uVar15._4_4_;
            local_c0._0_8_ = uVar15;
          }
          fVar19 = (float)uVar15;
          *plVar10 = (long)(pCVar4 + 1);
          plVar10 = plVar10 + 1;
          pCVar4 = (CAnimBlendNode *)*plVar10;
        } while (pCVar4 != (CAnimBlendNode *)0x0);
        uVar5 = (uint)(byte)pFrameData->Flags;
      }
      if ((uVar5 >> 1 & 1) == 0) {
LAB_00565330:
        (pRVar9->modelling).at.z = 1.0;
        (pRVar9->modelling).up.x = 0.0;
        (pRVar9->modelling).up.y = 1.0;
        (pRVar9->modelling).right.x = 1.0;
        uVar5 = (pRVar9->modelling).flags;
        (pRVar9->modelling).right.y = 0.0;
        (pRVar9->modelling).right.z = 0.0;
        (pRVar9->modelling).at.x = 0.0;
        (pRVar9->modelling).at.y = 0.0;
        (pRVar9->modelling).up.z = 0.0;
        (pRVar9->modelling).pos.y = 0.0;
        (pRVar9->modelling).pos.z = 0.0;
        (pRVar9->modelling).pos.x = 0.0;
        (pRVar9->modelling).flags = uVar5 | 0x20003;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
        fVar17 = fVar12 * fVar12 + fVar19 * fVar19 + local_c0.z * local_c0.z +
                 local_c0.w * local_c0.w;
        if (fVar17 == 0.0) {
          fVar12 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar17 = 1.0 / SQRT(fVar17);
          local_c0.y = fVar12 * fVar17;
          local_c0.x = fVar19 * fVar17;
          fVar12 = local_c0.w * fVar17;
          local_c0.w = 0.0;
          local_c0.z = local_c0.z * fVar17;
        }
        local_c0.w = fVar12;
        CQuaternion::Get(&local_c0,pmat);
        uVar5 = (uint)(byte)pFrameData->Flags;
      }
    }
    else {
      if (pCVar4 != (CAnimBlendNode *)0x0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
        fVar17 = 0.0;
        puVar6 = (undefined8 *)((long)pData + 0x10);
        pCVar7 = pCVar4;
        do {
          if ((pCVar7->m_pSequence != (CAnimBlendSequence *)0x0) &&
             (((byte)pCVar7->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
            fVar17 = fVar17 + pCVar7->m_pAssociation->m_fBlendAmount;
          }
          pCVar7 = (CAnimBlendNode *)*puVar6;
          puVar6 = puVar6 + 1;
        } while (pCVar7 != (CAnimBlendNode *)0x0);
        goto LAB_00565280;
      }
      fVar12 = 0.0;
      fVar19 = 0.0;
      fVar18 = 0.0;
      fVar20 = 0.0;
      fVar22 = 0.0;
      fVar21 = 0.0;
      if ((bVar11 >> 1 & 1) == 0) goto LAB_00565330;
    }
    if ((uVar5 >> 2 & 1) != 0) goto LAB_00565414;
    (pRVar9->modelling).pos.x = fVar22;
    (pRVar9->modelling).pos.y = fVar20;
    (pRVar9->modelling).pos.z = fVar18;
    fVar21 = 1.0 - fVar21;
    (pRVar9->modelling).pos.x = fVar22 + (pFrameData->field_1).posn.x * fVar21;
    (pRVar9->modelling).pos.y = fVar20 + (pFrameData->field_1).posn.y * fVar21;
    RVar13 = fVar18 + (pFrameData->field_1).posn.z * fVar21;
  }
  else {
                    /* Begin: inline void
                       FrameUpdateCallBackWithVelocityExtractionCompressedNonSkinned(AnimBlendFrameData
                       * pFrameData, void * pData)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool partial@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: CVector vec@[???] */
    pRVar9 = (pFrameData->field_2).pFrame;
    local_a0.x = 0.0;
    local_a0.y = 0.0;
    local_a0.z = 0.0;
    local_a0.w = 0.0;
    plVar10 = (long *)((long)pData + 8);
    pmat = &pRVar9->modelling;
    fVar17 = 0.0;
    fVar12 = 0.0;
    pCVar4 = (CAnimBlendNode *)*plVar10;
    if (*(int *)pData != 0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
      fVar12 = 0.0;
      puVar6 = (undefined8 *)((long)pData + 0x10);
      pCVar7 = pCVar4;
      do {
        if ((pCVar7->m_pSequence != (CAnimBlendSequence *)0x0) &&
           (((byte)pCVar7->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
          fVar12 = fVar12 + pCVar7->m_pAssociation->m_fBlendAmount;
        }
        pCVar7 = (CAnimBlendNode *)*puVar6;
        puVar6 = puVar6 + 1;
      } while (pCVar7 != (CAnimBlendNode *)0x0);
    }
    fVar19 = 0.0;
    fVar12 = 1.0 - fVar12;
    fVar21 = 0.0;
    puVar6 = (undefined8 *)((long)pData + 0x10);
    do {
      if (((pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) &&
          (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
         (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0)) {
        CAnimBlendNode::GetCurrentTranslationCompressed(pCVar4,&local_b0,fVar12);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar21 = fVar21 + local_b0.super_RwV3d.x;
        fVar19 = fVar19 + local_b0.super_RwV3d.y;
        fVar17 = fVar17 + local_b0.super_RwV3d.z;
      }
      pCVar4 = (CAnimBlendNode *)*puVar6;
      puVar6 = puVar6 + 1;
    } while (pCVar4 != (CAnimBlendNode *)0x0);
    pCVar4 = (CAnimBlendNode *)*plVar10;
    local_44 = 0.0;
    bVar11 = 0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
    local_48 = 0.0;
    fVar22 = 0.0;
    fVar18 = 0.0;
    fVar20 = 0.0;
    local_c4 = 0.0;
    do {
      if (pCVar4->m_pSequence != (CAnimBlendSequence *)0x0) {
        bVar3 = CAnimBlendNode::UpdateCompressed(pCVar4,&local_b0,&local_c0,fVar12);
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
        uVar14._0_4_ = local_c0.x + local_a0.x;
        uVar14._4_4_ = local_c0.y + local_a0.y;
        local_a0._8_8_ = CONCAT44(local_c0.w + local_a0.w,local_c0.z + local_a0.z);
        pCVar4 = (CAnimBlendNode *)*plVar10;
        local_a0._0_8_ = uVar14;
        if (((byte)pCVar4->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar20 = fVar20 + local_b0.super_RwV3d.x;
          fVar18 = fVar18 + local_b0.super_RwV3d.y;
          fVar22 = fVar22 + local_b0.super_RwV3d.z;
          if (((byte)pCVar4->m_pAssociation->m_bitsFlag >> 6 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar25 = fVar25 + local_b0.super_RwV3d.x;
            fVar24 = fVar24 + local_b0.super_RwV3d.y;
            fVar23 = fVar23 + local_b0.super_RwV3d.z;
            bVar11 = bVar11 | bVar3;
            if (bVar3) {
              CAnimBlendNode::GetEndTranslationCompressed(pCVar4,&local_b0,fVar12);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              pCVar4 = (CAnimBlendNode *)*plVar10;
              local_c4 = local_c4 + local_b0.super_RwV3d.x;
              local_48 = local_48 + local_b0.super_RwV3d.y;
              local_44 = local_44 + local_b0.super_RwV3d.z;
            }
          }
        }
      }
      *plVar10 = (long)(pCVar4 + 1);
      plVar10 = plVar10 + 1;
      pCVar4 = (CAnimBlendNode *)*plVar10;
    } while (pCVar4 != (CAnimBlendNode *)0x0);
    bVar1 = pFrameData->Flags;
    if ((bVar1 >> 1 & 1) == 0) {
      (pRVar9->modelling).at.z = 1.0;
      (pRVar9->modelling).up.x = 0.0;
      (pRVar9->modelling).up.y = 1.0;
      (pRVar9->modelling).right.x = 1.0;
      uVar5 = (pRVar9->modelling).flags;
      (pRVar9->modelling).right.y = 0.0;
      (pRVar9->modelling).right.z = 0.0;
      (pRVar9->modelling).at.x = 0.0;
      (pRVar9->modelling).at.y = 0.0;
      (pRVar9->modelling).up.z = 0.0;
      (pRVar9->modelling).pos.y = 0.0;
      (pRVar9->modelling).pos.z = 0.0;
      (pRVar9->modelling).pos.x = 0.0;
      (pRVar9->modelling).flags = uVar5 | 0x20003;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
      fVar16 = 1.0;
      fVar12 = local_a0.y * local_a0.y + local_a0.x * local_a0.x + local_a0.z * local_a0.z +
               local_a0.w * local_a0.w;
      if (fVar12 != 0.0) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar12 = 1.0 / SQRT(fVar12);
        fVar16 = local_a0.w * fVar12;
        local_a0.y = local_a0.y * fVar12;
        local_a0.x = local_a0.x * fVar12;
        local_a0.w = 0.0;
        local_a0.z = local_a0.z * fVar12;
      }
      local_a0.w = fVar16;
      CQuaternion::Get(&local_a0,pmat);
      bVar1 = pFrameData->Flags;
    }
    pCVar2 = gpAnimBlendClump;
    if ((bVar1 >> 2 & 1) != 0) goto LAB_00565414;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pfVar8 = gpAnimBlendClump->m_pExtractedVelocity;
    *pfVar8 = fVar25 - fVar21;
    pfVar8[1] = fVar24 - fVar19;
    pfVar8[2] = fVar23 - fVar17;
    if (bVar11 != 0) {
      pfVar8 = pCVar2->m_pExtractedVelocity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      *pfVar8 = local_c4 + *pfVar8;
      pfVar8[1] = local_48 + pfVar8[1];
      pfVar8[2] = local_44 + pfVar8[2];
    }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    (pRVar9->modelling).pos.x = fVar20 - fVar25;
    (pRVar9->modelling).pos.y = fVar18 - fVar24;
    (pRVar9->modelling).pos.z = fVar22 - fVar23;
    (pRVar9->modelling).pos.x = (fVar20 - fVar25) + (pFrameData->field_1).posn.x;
    (pRVar9->modelling).pos.y = (fVar18 - fVar24) + (pFrameData->field_1).posn.y;
    RVar13 = (fVar22 - fVar23) + (pFrameData->field_1).posn.z;
  }
  (pRVar9->modelling).pos.z = RVar13;
LAB_00565414:
  RwMatrixUpdate(pmat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 1 | `0x564f40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x564f40` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x564f4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x564f4c` | **CBRANCH** | `` | `(ram, 0x565228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x564f4c` | **INT_RIGHT** | `(unique, 0x100001ff, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x564f4c` | **INT_AND** | `(unique, 0x10000200, 1)` | `(unique, 0x100001ff, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x564f58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x564f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x564f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x564f5c` | **CBRANCH** | `` | `(ram, 0x565228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x564f60` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8)` | Load value from memory address |
| 12 | `0x564f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x564f60` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x564f64` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 15 | `0x564f64` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x564f64` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x564f64` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 18 | `0x564f64` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x564f64` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x564f6c` | **INT_ADD** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000aff, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x564f6c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8)` | Load value from memory address |
| 22 | `0x564f6c` | **CAST** | `(unique, 0x10000aff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x564f6c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000b07, 8)` | Type cast without changing bit representation |
| 24 | `0x564f6c` | **CAST** | `(unique, 0x10000b0f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x564f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x564f74` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x564f78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x564f7c` | **LOAD** | `(unique, 0x10000b17, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 29 | `0x564f7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b17, 8)` | Type cast without changing bit representation |
| 30 | `0x564f80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x564f80` | **CBRANCH** | `` | `(ram, 0x564fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x564f84` | **INT_ADD** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000b1f, 8), (const, 0x10, 8)` | Integer addition |
| 33 | `0x564f84` | **CAST** | `(unique, 0x10000b1f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x564f84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b27, 8)` | Type cast without changing bit representation |
| 35 | `0x564f88` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x564f8c` | **COPY** | `(unique, 0x100009e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x564f8c` | **COPY** | `(unique, 0x10000a05, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x564f90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x564f90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009e5, 8), (unique, 0x100009ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x564f90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a05, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x564f90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x564f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x564f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x564f94` | **CBRANCH** | `` | `(ram, 0x564fac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x564f98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x564f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x564f9c` | **LOAD** | `(unique, 0x100008b1, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x564f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x564f9c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x564fa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x564fa0` | **CBRANCH** | `` | `(ram, 0x564fac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x564fa0` | **INT_RIGHT** | `(unique, 0x10000201, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x564fa0` | **INT_AND** | `(unique, 0x10000202, 1)` | `(unique, 0x10000201, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x564fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x564fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x564fa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 57 | `0x564fac` | **LOAD** | `(unique, 0x10000b2f, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x564fac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x564fac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x564fac` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000b2f, 8)` | Type cast without changing bit representation |
| 61 | `0x564fb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x564fb0` | **CBRANCH** | `` | `(ram, 0x564f90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x564fb0` | **COPY** | `(unique, 0x100009ed, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 64 | `0x564fb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x564fb8` | **INT_ADD** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000b37, 8), (const, 0x10, 8)` | Integer addition |
| 66 | `0x564fb8` | **CAST** | `(unique, 0x10000b37, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 67 | `0x564fb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b3f, 8)` | Type cast without changing bit representation |
| 68 | `0x564fbc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x564fc0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x564fc4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x564fc4` | **COPY** | `(unique, 0x10000a15, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x564fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x564fc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x564fc8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x564fc8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x564fc8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x564fc8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x564fc8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x564fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x564fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x564fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x564fcc` | **CBRANCH** | `` | `(ram, 0x565004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x564fd0` | **LOAD** | `(unique, 0x100008b3, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x564fd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x564fd0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x564fd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000204, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x564fd4` | **CBRANCH** | `` | `(ram, 0x565004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x564fd4` | **INT_RIGHT** | `(unique, 0x10000203, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x564fd4` | **INT_AND** | `(unique, 0x10000204, 1)` | `(unique, 0x10000203, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x564fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x564fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x564fdc` | **LOAD** | `(unique, 0x100008b5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x564fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x564fdc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x564fe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000206, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x564fe0` | **CBRANCH** | `` | `(ram, 0x565004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x564fe0` | **INT_RIGHT** | `(unique, 0x10000205, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x564fe0` | **INT_AND** | `(unique, 0x10000206, 1)` | `(unique, 0x10000205, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x564fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x564fec` | **CALL** | `` | `(ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 107 | `0x564fec` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x564fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x564ff8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 116 | `0x564ffc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 117 | `0x565000` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 118 | `0x565004` | **LOAD** | `(unique, 0x10000b47, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 119 | `0x565004` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x565004` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x565004` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x565004` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x565004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x565004` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x565004` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b47, 8)` | Type cast without changing bit representation |
| 132 | `0x565008` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x565008` | **CBRANCH** | `` | `(ram, 0x564fc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x565008` | **COPY** | `(unique, 0x10000a1d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 135 | `0x565010` | **LOAD** | `(unique, 0x10000b4f, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 136 | `0x565010` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b4f, 8)` | Type cast without changing bit representation |
| 137 | `0x565018` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x565020` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x565024` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x565028` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x56502c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x565030` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x565038` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x56503c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x565040` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x565044` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x565048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x565048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x565048` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x565048` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x565048` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x565048` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x565048` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x565048` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x565048` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x565048` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x565048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x565048` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x565048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x56504c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x56504c` | **CBRANCH** | `` | `(ram, 0x5650f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x56504c` | **COPY** | `(unique, 0x10000a45, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 172 | `0x565050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x565054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x565060` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31edc0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 175 | `0x565060` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x565060` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x56506c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 184 | `0x56506c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 185 | `0x56506c` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5028, 4)` | Floating-point addition |
| 186 | `0x56506c` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x502c, 4)` | Floating-point addition |
| 187 | `0x56506c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x56506c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x56506c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 190 | `0x56506c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x56506c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x56506c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 193 | `0x56506c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x56506c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x56506c` | **SUBPIECE** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x56506c` | **SUBPIECE** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x565074` | **LOAD** | `(unique, 0x10000b57, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 198 | `0x565074` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b57, 8)` | Type cast without changing bit representation |
| 199 | `0x565078` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x565078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x56507c` | **LOAD** | `(unique, 0x100008b7, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x56507c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x56507c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x565080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000208, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x565080` | **CBRANCH** | `` | `(ram, 0x5650f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x565080` | **INT_RIGHT** | `(unique, 0x10000207, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x565080` | **INT_AND** | `(unique, 0x10000208, 1)` | `(unique, 0x10000207, 1), (const, 0x1, 1)` | Bitwise AND |
| 208 | `0x565080` | **COPY** | `(unique, 0x10000a4d, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 209 | `0x565084` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x565084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x565090` | **LOAD** | `(unique, 0x100008b9, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x565090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x565090` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x565094` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 215 | `0x565098` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 216 | `0x56509c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 217 | `0x5650a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x5650a0` | **CBRANCH** | `` | `(ram, 0x5650f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5650a0` | **INT_RIGHT** | `(unique, 0x10000209, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x5650a0` | **INT_AND** | `(unique, 0x1000020a, 1)` | `(unique, 0x10000209, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x5650a4` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 222 | `0x5650a8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 223 | `0x5650ac` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 224 | `0x5650b0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40c8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 225 | `0x5650b4` | **CBRANCH** | `` | `(ram, 0x5650f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5650b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5650c4` | **CALL** | `` | `(ram, 0x331180, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 228 | `0x5650c4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000a4d, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5650c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5650d4` | **LOAD** | `(unique, 0x10000b5f, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 237 | `0x5650d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b5f, 8)` | Type cast without changing bit representation |
| 238 | `0x5650d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 239 | `0x5650e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 240 | `0x5650f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 241 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5650f8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000a45, 8), (unique, 0x10000a4d, 8), (unique, 0x10000a4d...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5650f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5650f8` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5650f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x5650fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000b67, 8)` | Store value to memory address |
| 262 | `0x5650fc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5650fc` | **CAST** | `(unique, 0x10000b67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 264 | `0x565100` | **LOAD** | `(unique, 0x10000b6f, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 265 | `0x565100` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x565100` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b6f, 8)` | Type cast without changing bit representation |
| 267 | `0x565104` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x565104` | **CBRANCH** | `` | `(ram, 0x565048, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x565108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 270 | `0x565108` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x56510c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x56510c` | **CBRANCH** | `` | `(ram, 0x56519c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x56510c` | **INT_RIGHT** | `(unique, 0x1000020b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x56510c` | **INT_AND** | `(unique, 0x1000020c, 1)` | `(unique, 0x1000020b, 1), (const, 0x1, 1)` | Bitwise AND |
| 275 | `0x565114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 276 | `0x565114` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x565114` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x565114` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000301, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x565114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x565118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x565118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 282 | `0x565118` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x565118` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x565118` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x565118` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x565118` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x565118` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000311, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x565118` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000329, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x565118` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000691, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x56511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 291 | `0x56511c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x56511c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x56511c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x56511c` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x565120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x565120` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x565120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000349, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x565124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x565124` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x565124` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x565124` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x565124` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x565124` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x565124` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x565124` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x565124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 307 | `0x565128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x565128` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x565128` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x565128` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x565128` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x565128` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x565128` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000903, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x565128` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x565128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000913, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x56512c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x56512c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x56512c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x56512c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000379, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x56512c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x565130` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 322 | `0x565134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x565134` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x565134` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x565134` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x565134` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000923, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x565134` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x565134` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000933, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x565134` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x565134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000943, 8), (const, 0x0, 4)` | Store value to memory address |
| 331 | `0x565138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x565138` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x565138` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x565138` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x565138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000399, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x56513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 337 | `0x56513c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x56513c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x56513c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x565140` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x565140` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x565144` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x565144` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x565148` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 345 | `0x56514c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 346 | `0x565150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 347 | `0x565150` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x565154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 349 | `0x565154` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 350 | `0x565158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 351 | `0x565158` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 352 | `0x56515c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 353 | `0x565160` | **CBRANCH** | `` | `(ram, 0x565188, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 354 | `0x565164` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 355 | `0x56516c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 356 | `0x565170` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 357 | `0x565174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 358 | `0x565178` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 359 | `0x56517c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 360 | `0x565180` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 361 | `0x565180` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 362 | `0x565180` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 363 | `0x565184` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 364 | `0x565184` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x565184` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 366 | `0x565188` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x565188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x565188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x565188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x565190` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x565190` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 372 | `0x565190` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 373 | `0x565194` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 374 | `0x565194` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x565194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x565194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x565194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x565194` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x565198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 380 | `0x565198` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x56519c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000212, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 382 | `0x56519c` | **CBRANCH** | `` | `(ram, 0x565414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x56519c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x56519c` | **INT_RIGHT** | `(unique, 0x10000211, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x56519c` | **INT_AND** | `(unique, 0x10000212, 1)` | `(unique, 0x10000211, 1), (const, 0x1, 1)` | Bitwise AND |
| 386 | `0x56519c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x56519c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x56519c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x56519c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x56519c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x56519c` | **COPY** | `(unique, 0x100009dd, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 392 | `0x5651a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 393 | `0x5651ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5651ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5651b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 396 | `0x5651b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 397 | `0x5651b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 398 | `0x5651b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 399 | `0x5651b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5651b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5651b8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x5651bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 403 | `0x5651bc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5651bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x5651c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x5651c0` | **CBRANCH** | `` | `(ram, 0x5651f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x5651c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x5651c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5651cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 410 | `0x5651cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 411 | `0x5651cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5651d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x5651d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5651d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 415 | `0x5651dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)` | Floating-point addition |
| 416 | `0x5651e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 417 | `0x5651e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 418 | `0x5651e4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5651e4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5651e4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5651e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)` | Floating-point addition |
| 422 | `0x5651ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 423 | `0x5651ec` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5651ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x5651f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 426 | `0x5651f0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5651f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 428 | `0x5651f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 429 | `0x5651fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (register, 0x5000, 4)` | Store value to memory address |
| 430 | `0x5651fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 431 | `0x5651fc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5651fc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5651fc` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5651fc` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5651fc` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5651fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000411, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5651fc` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000429, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5651fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x565200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 440 | `0x565200` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x565200` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x565200` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000439, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x565200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x565204` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 445 | `0x565204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x565204` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000b77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x565204` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x565208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 449 | `0x56520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x5000, 4)` | Store value to memory address |
| 450 | `0x56520c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x56520c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x56520c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x56520c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000459, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x565210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x565210` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x565210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x565210` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x565214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 459 | `0x565218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 460 | `0x565218` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x565218` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x565218` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000481, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x565218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x56521c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x56521c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x56521c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x56521c` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x565220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 469 | `0x565224` | **BRANCH** | `` | `(ram, 0x565410, 1)` | Unconditional jump to target address |
| 470 | `0x565228` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8)` | Load value from memory address |
| 471 | `0x565228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x565228` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x56522c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 474 | `0x56522c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 475 | `0x56522c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x56522c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 477 | `0x56522c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 478 | `0x56522c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 479 | `0x565234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8)` | Load value from memory address |
| 480 | `0x565234` | **CAST** | `(unique, 0x10000a6d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 481 | `0x565238` | **INT_ADD** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a75, 8), (const, 0x8, 8)` | Integer addition |
| 482 | `0x565238` | **LOAD** | `(unique, 0x10000a85, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 483 | `0x565238` | **CAST** | `(unique, 0x10000a75, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 484 | `0x565238` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000a7d, 8)` | Type cast without changing bit representation |
| 485 | `0x565238` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a85, 8)` | Type cast without changing bit representation |
| 486 | `0x56523c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x565240` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x565244` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x565248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x565248` | **CBRANCH** | `` | `(ram, 0x565280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 491 | `0x56524c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 492 | `0x56524c` | **CBRANCH** | `` | `(ram, 0x565384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 493 | `0x565250` | **INT_ADD** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a8d, 8), (const, 0x10, 8)` | Integer addition |
| 494 | `0x565250` | **CAST** | `(unique, 0x10000a8d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 495 | `0x565250` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a95, 8)` | Type cast without changing bit representation |
| 496 | `0x565254` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 497 | `0x565258` | **COPY** | `(unique, 0x100009f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 498 | `0x565258` | **COPY** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 499 | `0x56525c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x56525c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100009f5, 8), (unique, 0x100009fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x56525c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a0d, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x56525c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x56525c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x565260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 505 | `0x565260` | **CBRANCH** | `` | `(ram, 0x565278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 506 | `0x565264` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x565264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x565268` | **LOAD** | `(unique, 0x1000094b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 509 | `0x565268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x565268` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000094b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x56526c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 512 | `0x56526c` | **CBRANCH** | `` | `(ram, 0x565278, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 513 | `0x56526c` | **INT_RIGHT** | `(unique, 0x1000020d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x56526c` | **INT_AND** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000020d, 1), (const, 0x1, 1)` | Bitwise AND |
| 515 | `0x565270` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x565270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x565274` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 518 | `0x565278` | **LOAD** | `(unique, 0x10000a9d, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 519 | `0x565278` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x565278` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x565278` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000a9d, 8)` | Type cast without changing bit representation |
| 522 | `0x56527c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x56527c` | **CBRANCH** | `` | `(ram, 0x56525c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x56527c` | **COPY** | `(unique, 0x100009fd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 525 | `0x565280` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x565280` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x565284` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x565288` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 529 | `0x56528c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 530 | `0x565290` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 531 | `0x565294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 532 | `0x565294` | **CBRANCH** | `` | `(ram, 0x56532c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 533 | `0x56529c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 534 | `0x5652a0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 535 | `0x5652a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x5652a0` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x5652a4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 538 | `0x5652a8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 539 | `0x5652ac` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 540 | `0x5652b0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 541 | `0x5652b4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x5652b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5652b8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5652b8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5652b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5652b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5652bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x5652bc` | **CBRANCH** | `` | `(ram, 0x565318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5652bc` | **COPY** | `(unique, 0x10000a25, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 563 | `0x5652bc` | **COPY** | `(unique, 0x10000a2d, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 564 | `0x5652c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5652c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5652cc` | **CALL** | `` | `(ram, 0x31edc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 567 | `0x5652cc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5652cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5652d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 576 | `0x5652d4` | **INT_ADD** | `(unique, 0x10000aa5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 577 | `0x5652d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x5652d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa5, 8)` | Type cast without changing bit representation |
| 579 | `0x5652d8` | **INT_ADD** | `(unique, 0x10000aad, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 580 | `0x5652d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 581 | `0x5652d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aad, 8)` | Type cast without changing bit representation |
| 582 | `0x5652dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000210, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 583 | `0x5652dc` | **CBRANCH** | `` | `(ram, 0x565300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 584 | `0x5652dc` | **INT_RIGHT** | `(unique, 0x1000020f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 585 | `0x5652dc` | **INT_AND** | `(unique, 0x10000210, 1)` | `(unique, 0x1000020f, 1), (const, 0x1, 1)` | Bitwise AND |
| 586 | `0x5652e0` | **INT_ADD** | `(unique, 0x10000ab5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 587 | `0x5652e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x5652e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8)` | Type cast without changing bit representation |
| 589 | `0x5652ec` | **INT_ADD** | `(unique, 0x10000abd, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 590 | `0x5652ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 591 | `0x5652ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000abd, 8)` | Type cast without changing bit representation |
| 592 | `0x5652f0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 593 | `0x5652f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 594 | `0x5652f8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 595 | `0x5652fc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point addition |
| 596 | `0x565300` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x565300` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x565300` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x565300` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x565308` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 601 | `0x565308` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 602 | `0x565308` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5008, 4), (register, 0x5028, 4)` | Floating-point addition |
| 603 | `0x565308` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x500c, 4), (register, 0x502c, 4)` | Floating-point addition |
| 604 | `0x565308` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x565308` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x565308` | **SUBPIECE** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x565308` | **SUBPIECE** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x565308` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x565308` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x565308` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 611 | `0x565308` | **SUBPIECE** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x565308` | **SUBPIECE** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 613 | `0x565308` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 614 | `0x565310` | **LOAD** | `(unique, 0x10000ac5, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 615 | `0x565310` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ac5, 8)` | Type cast without changing bit representation |
| 616 | `0x565314` | **COPY** | `(unique, 0x10000a29, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 617 | `0x565314` | **COPY** | `(unique, 0x10000a35, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 618 | `0x565318` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x565318` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x565318` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a25, 4), (unique, 0x10000a29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x565318` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x565318` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x565318` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x565318` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x565318` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x565318` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000a2d, 8), (unique, 0x10000a35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x565318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x565318` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x56531c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x10000acd, 8)` | Store value to memory address |
| 636 | `0x56531c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x56531c` | **CAST** | `(unique, 0x10000acd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 638 | `0x565320` | **LOAD** | `(unique, 0x10000ad5, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 639 | `0x565320` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x565320` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 641 | `0x565324` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 642 | `0x565324` | **CBRANCH** | `` | `(ram, 0x5652b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 643 | `0x565328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 644 | `0x565328` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000add, 1)` | Zero-extend integer to a larger bit-width |
| 645 | `0x565328` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x565328` | **CAST** | `(unique, 0x10000add, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 647 | `0x56532c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 648 | `0x56532c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 649 | `0x56532c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 650 | `0x56532c` | **CBRANCH** | `` | `(ram, 0x5653dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 651 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x56532c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x56532c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x56532c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x56532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x56532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x56532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x56532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x565330` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x565330` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x565330` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x565330` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x565330` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x565330` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x565330` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x565330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x565330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x565330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x565330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x565334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 675 | `0x565334` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x565334` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x565334` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000509, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x565334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x565338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 4)` | Store value to memory address |
| 680 | `0x565338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 681 | `0x565338` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x565338` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x565338` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x565338` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x565338` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x565338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000519, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x565338` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000531, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x565338` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000761, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x56533c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 690 | `0x56533c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x56533c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x56533c` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x56533c` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x565340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 695 | `0x565340` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x565340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000551, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x565344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095d, 8), (const, 0x0, 4)` | Store value to memory address |
| 698 | `0x565344` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x565344` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x565344` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x565344` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x565344` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x565344` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x565344` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000096d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x565344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000975, 8), (const, 0x0, 4)` | Store value to memory address |
| 706 | `0x565348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098d, 8), (const, 0x0, 4)` | Store value to memory address |
| 707 | `0x565348` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x565348` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x565348` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x1000097d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x565348` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x565348` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x565348` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000995, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x565348` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000099d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x565348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 715 | `0x56534c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 716 | `0x56534c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x56534c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x56534c` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000581, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x56534c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000799, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x565350` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 721 | `0x565354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 722 | `0x565354` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x565354` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x565354` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100009ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x565354` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x565354` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x565354` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100009c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x565354` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x565354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 730 | `0x565358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 731 | `0x565358` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x565358` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x565358` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x565358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x56535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 736 | `0x56535c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x56535c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x56535c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x565360` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x565360` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x565364` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 742 | `0x565368` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 743 | `0x565368` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 744 | `0x56536c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 745 | `0x56536c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 746 | `0x565370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 747 | `0x565370` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 748 | `0x565374` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 749 | `0x565378` | **CBRANCH** | `` | `(ram, 0x5653a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 750 | `0x56537c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 751 | `0x565380` | **BRANCH** | `` | `(ram, 0x5653c8, 1)` | Unconditional jump to target address |
| 752 | `0x565384` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 753 | `0x565388` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 754 | `0x56538c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 755 | `0x565390` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 756 | `0x565394` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 757 | `0x565398` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x56539c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 759 | `0x56539c` | **CBRANCH** | `` | `(ram, 0x565330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 760 | `0x56539c` | **INT_RIGHT** | `(unique, 0x100001fd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 761 | `0x56539c` | **INT_AND** | `(unique, 0x100001fe, 1)` | `(unique, 0x100001fd, 1), (const, 0x1, 1)` | Bitwise AND |
| 762 | `0x5653a4` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 763 | `0x5653ac` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 764 | `0x5653b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 765 | `0x5653b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 766 | `0x5653b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 767 | `0x5653bc` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 768 | `0x5653bc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 769 | `0x5653bc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 770 | `0x5653c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 771 | `0x5653c4` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 772 | `0x5653c4` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 773 | `0x5653c4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 774 | `0x5653c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5653c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5653c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5653c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5653d0` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x5653d0` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 780 | `0x5653d0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 781 | `0x5653d4` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 782 | `0x5653d4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5653d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5653d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5653d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5653d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5653d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 788 | `0x5653d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000ade, 1)` | Zero-extend integer to a larger bit-width |
| 789 | `0x5653d8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5653d8` | **CAST** | `(unique, 0x10000ade, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 791 | `0x5653dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 792 | `0x5653dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 793 | `0x5653dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 794 | `0x5653dc` | **CBRANCH** | `` | `(ram, 0x565414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 795 | `0x5653dc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5653dc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5653dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5653dc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5653dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5653dc` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5653dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5653dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5653dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5653dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5653e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5160, 4)` | Store value to memory address |
| 806 | `0x5653e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 807 | `0x5653e0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5653e0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5653e0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5653e0` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5653e0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5653e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5653e0` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100005f1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5653e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5653e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 816 | `0x5653e4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5653e4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5653e4` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000601, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5653e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5653e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000619, 8)` | Load value from memory address |
| 821 | `0x5653e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5653e8` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5653e8` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 824 | `0x5653f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 825 | `0x5653f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 826 | `0x5653f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 827 | `0x5653f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000631, 8), (register, 0x5000, 4)` | Store value to memory address |
| 828 | `0x5653f8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5653f8` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5653f8` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5653f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5653fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 833 | `0x5653fc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5653fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5653fc` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 836 | `0x565400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 837 | `0x565400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 838 | `0x565404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 839 | `0x565404` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x565404` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x565404` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000649, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x565404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x565408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x565408` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x565408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x565408` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 847 | `0x56540c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 848 | `0x56540c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 849 | `0x565410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 850 | `0x565410` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x565410` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x565410` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x565410` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x565410` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x565410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x565410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x565410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x565410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x565410` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x565410` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000669, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x565410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000819, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x565414` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x565414` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x565414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x565414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x565414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x565414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x565418` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x40a0, 8)` | Direct function call |
| 869 | `0x565418` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x565418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x565418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x565418` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x565418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x565444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 875 | `0x565444` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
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
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 344 | 4935 | 4591 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2051 | 5027 | 2976 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1107 | 5024 | 3917 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2051 | 5250 | 3199 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 961 | 5242 | 4281 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1200 | 5252 | 4052 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 214 | 4950 | 4736 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2054 | 5262 | 3208 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 251 | 5268 | 5017 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2124 | 4962 | 2838 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 344 | 4954 | 4610 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 450 | 5270 | 4820 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2124 | 5271 | 3147 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2126 | 5269 | 3143 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 521 | 5273 | 4752 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 4263 | 4268 | 5 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 524 | 4263 | 3739 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 677 | 4263 | 3586 |
| pCVar2 | (unique, 0x100009dd, 8) | ? | — | 4994 | 5220 | 226 |
| pData | (register, 0x4008, 8) | ? | — | 5239 | 5266 | 27 |
| pFrameData | (register, 0x4000, 8) | ? | — | 4939 | 5072 | 133 |
| plVar10 | (register, 0x40b8, 8) | ? | — | 1109 | 5028 | 3919 |
| plVar10 | (register, 0x40b8, 8) | ? | — | 939 | 5241 | 4302 |
| plVar10 | (register, 0x40b8, 8) | ? | — | 1199 | 5028 | 3829 |
| plVar10 | (register, 0x40c0, 8) | ? | — | 362 | 4963 | 4601 |
| plVar10 | (register, 0x40c0, 8) | ? | — | 105 | 5260 | 5155 |
| plVar10 | (register, 0x40c0, 8) | ? | — | 520 | 4963 | 4443 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 52 | 4249 | 4197 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 4935 | 4936 | 1 |
| bVar11 | (register, 0x40c8, 1) | ? | — | 723 | 4937 | 4214 |
| bVar11 | (register, 0x40c8, 1) | ? | — | 4935 | 4937 | 2 |
| bVar11 | (register, 0x40c8, 1) | ? | — | 4937 | 4938 | 1 |
| pmat | (unique, 0x23700, 8) | ? | — | 675 | 4942 | 4267 |
| pmat | (unique, 0x23700, 8) | ? | — | 1303 | 5018 | 3715 |
| pmat | (register, 0x40a0, 8) | ? | — | 848 | 2216 | 1368 |
| pmat | (register, 0x40a0, 8) | ? | — | 2215 | 2216 | 1 |
| pRVar9 | (register, 0x40b0, 8) | ? | — | 2220 | 5074 | 2854 |
| pRVar9 | (register, 0x40b0, 8) | ? | — | 71 | 5175 | 5104 |
| pRVar9 | (register, 0x40b0, 8) | ? | — | 925 | 5211 | 4286 |
| pCVar7 | (unique, 0x10000a05, 8) | ? | — | 2161 | 5225 | 3064 |
| pCVar7 | (unique, 0x10000a0d, 8) | ? | — | 2185 | 5226 | 3041 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 2161 | 4944 | 2783 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 150 | 5265 | 5115 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 2185 | 5020 | 2835 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 1005 | 5245 | 4240 |
| pfVar8 | (register, 0x4040, 8) | ? | — | 727 | 4998 | 4271 |
| pfVar8 | (register, 0x4048, 8) | ? | — | 704 | 4993 | 4289 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1225 | 1237 | 12 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 546 | 558 | 12 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1307 | 4205 | 2898 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1205 | 4205 | 3000 |
| uVar5 | (register, 0x4040, 4) | ? | — | 53 | 4205 | 4152 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1204 | 4204 | 3000 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1306 | 4205 | 2899 |
| puVar6 | (unique, 0x100009e5, 8) | ? | — | 2134 | 5221 | 3087 |
| puVar6 | (unique, 0x100009ed, 8) | ? | — | 2134 | 5222 | 3088 |
| puVar6 | (unique, 0x100009f5, 8) | ? | — | 2159 | 5223 | 3064 |
| puVar6 | (unique, 0x100009fd, 8) | ? | — | 2159 | 5224 | 3065 |
| puVar6 | (unique, 0x10000a15, 8) | ? | — | 2238 | 5227 | 2989 |
| puVar6 | (unique, 0x10000a1d, 8) | ? | — | 2238 | 5228 | 2990 |
| puVar6 | (register, 0x4040, 8) | ? | — | 149 | 4947 | 4798 |
| puVar6 | (register, 0x4048, 8) | ? | — | 1004 | 5023 | 4019 |
| puVar6 | (register, 0x40c8, 8) | ? | — | 250 | 4953 | 4703 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1317 | 4134 | 2817 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4133 | 4134 | 1 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4132 | 4134 | 2 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3329 | 4132 | 803 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4132 | 4139 | 7 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3335 | 4134 | 799 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1156 | 4139 | 2983 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4136 | 4137 | 1 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1156 | 4137 | 2981 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3331 | 4139 | 808 |
| fVar18 | (register, 0x5120, 4) | ? | — | 401 | 4036 | 3635 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3325 | 4035 | 710 |
| fVar18 | (register, 0x5120, 4) | ? | — | 790 | 4036 | 3246 |
| fVar18 | (register, 0x5120, 4) | ? | — | 401 | 4036 | 3635 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1265 | 4211 | 2946 |
| fVar19 | (register, 0x5020, 4) | ? | — | 4211 | 4272 | 61 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2625 | 4211 | 1586 |
| fVar19 | (register, 0x5020, 4) | ? | — | 4270 | 4272 | 2 |
| fVar19 | (register, 0x5020, 4) | ? | — | 4271 | 4272 | 1 |
| fVar19 | (register, 0x5140, 4) | ? | — | 238 | 3975 | 3737 |
| fVar19 | (register, 0x5140, 4) | ? | — | 3432 | 3974 | 542 |
| fVar19 | (register, 0x5140, 4) | ? | — | 705 | 3975 | 3270 |
| fVar19 | (register, 0x5140, 4) | ? | — | 238 | 3975 | 3737 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 3146 | 5183 | 2037 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 593 | 3146 | 2553 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 653 | 3146 | 2493 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1074 | 2815 | 1741 |
| fVar17 | (register, 0x5040, 4) | ? | — | 954 | 2815 | 1861 |
| fVar17 | (register, 0x5040, 4) | ? | — | 2814 | 2816 | 2 |
| fVar17 | (register, 0x5040, 4) | ? | — | 997 | 2816 | 1819 |
| fVar17 | (register, 0x5040, 4) | ? | — | 997 | 2814 | 1817 |
| fVar17 | (register, 0x5040, 4) | ? | — | 971 | 2816 | 1845 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1270 | 4213 | 2943 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1366 | 1390 | 24 |
| fVar17 | (register, 0x5120, 4) | ? | — | 243 | 3955 | 3712 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3321 | 3954 | 633 |
| fVar17 | (register, 0x5120, 4) | ? | — | 710 | 3955 | 3245 |
| fVar17 | (register, 0x5120, 4) | ? | — | 243 | 3955 | 3712 |
| RVar13 | (register, 0x5000, 4) | ? | — | 845 | 4112 | 3267 |
| RVar13 | (register, 0x5000, 4) | ? | — | 838 | 4112 | 3274 |
| RVar13 | (register, 0x5000, 4) | ? | — | 1355 | 4112 | 2757 |
| uVar15 | (register, 0x5020, 8) | ? | — | 2689 | 4271 | 1582 |
| uVar15 | (register, 0x5020, 8) | ? | — | 2689 | 2697 | 8 |
| uVar15 | (register, 0x5020, 8) | ? | — | 2665 | 5232 | 2567 |
| uVar15 | (register, 0x5020, 8) | ? | — | 2697 | 5191 | 2494 |
| fVar12 | (unique, 0x10000a25, 4) | ? | — | 4121 | 5229 | 1108 |
| fVar12 | (unique, 0x10000a29, 4) | ? | — | 4121 | 5230 | 1109 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4123 | 5229 | 1106 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2350 | 4123 | 1773 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1260 | 4119 | 2859 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4118 | 4119 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2348 | 4118 | 1770 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4118 | 4123 | 5 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2358 | 4119 | 1761 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4217 | 5219 | 1002 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2433 | 4217 | 1784 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1390 | 4217 | 2827 |
| fVar12 | (register, 0x5000, 4) | ? | — | 170 | 3960 | 3790 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2298 | 3960 | 1662 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3960 | 3963 | 3 |
| fVar12 | (register, 0x5000, 4) | ? | — | 142 | 3963 | 3821 |
| fVar12 | (register, 0x5000, 4) | ? | — | 142 | 3961 | 3819 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2300 | 3963 | 1663 |
| fVar12 | (register, 0x5080, 4) | ? | — | 608 | 4074 | 3466 |
| fVar12 | (register, 0x5080, 4) | ? | — | 633 | 653 | 20 |
| fVar12 | (register, 0x5100, 4) | ? | — | 170 | 450 | 280 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2390 | 5235 | 2845 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 421 | 4015 | 3594 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 3808 | 4014 | 206 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 705 | 4015 | 3310 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 421 | 4015 | 3594 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 416 | 4021 | 3605 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 3880 | 4020 | 140 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 698 | 4021 | 3323 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 416 | 4021 | 3605 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1313 | 4158 | 2845 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4157 | 4158 | 1 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4156 | 4158 | 2 |
| fVar22 | (register, 0x5160, 4) | ? | — | 3545 | 4156 | 611 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4156 | 4163 | 7 |
| fVar22 | (register, 0x5160, 4) | ? | — | 3551 | 4158 | 607 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1146 | 4163 | 3017 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4160 | 4161 | 1 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1146 | 4161 | 3015 |
| fVar22 | (register, 0x5160, 4) | ? | — | 3547 | 4163 | 616 |
| fVar22 | (register, 0x5180, 4) | ? | — | 406 | 4030 | 3624 |
| fVar22 | (register, 0x5180, 4) | ? | — | 3639 | 4029 | 390 |
| fVar22 | (register, 0x5180, 4) | ? | — | 795 | 4030 | 3235 |
| fVar22 | (register, 0x5180, 4) | ? | — | 406 | 4030 | 3624 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 426 | 4009 | 3583 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 3736 | 4008 | 272 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 710 | 4009 | 3299 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 426 | 4009 | 3583 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1315 | 4146 | 2831 |
| fVar20 | (register, 0x5140, 4) | ? | — | 4145 | 4146 | 1 |
| fVar20 | (register, 0x5140, 4) | ? | — | 4144 | 4146 | 2 |
| fVar20 | (register, 0x5140, 4) | ? | — | 3440 | 4144 | 704 |
| fVar20 | (register, 0x5140, 4) | ? | — | 4144 | 4151 | 7 |
| fVar20 | (register, 0x5140, 4) | ? | — | 3446 | 4146 | 700 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1151 | 4151 | 3000 |
| fVar20 | (register, 0x5140, 4) | ? | — | 4148 | 4149 | 1 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1151 | 4149 | 2998 |
| fVar20 | (register, 0x5140, 4) | ? | — | 3442 | 4151 | 709 |
| fVar20 | (register, 0x5140, 4) | ? | — | 396 | 4042 | 3646 |
| fVar20 | (register, 0x5140, 4) | ? | — | 3436 | 4041 | 605 |
| fVar20 | (register, 0x5140, 4) | ? | — | 785 | 4042 | 3257 |
| fVar20 | (register, 0x5140, 4) | ? | — | 396 | 4042 | 3646 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1329 | 1354 | 25 |
| fVar21 | (register, 0x5160, 4) | ? | — | 233 | 3986 | 3753 |
| fVar21 | (register, 0x5160, 4) | ? | — | 3541 | 3985 | 444 |
| fVar21 | (register, 0x5160, 4) | ? | — | 698 | 3986 | 3288 |
| fVar21 | (register, 0x5160, 4) | ? | — | 233 | 3986 | 3753 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1329 | 4170 | 2841 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4169 | 4170 | 1 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4168 | 4170 | 2 |
| fVar21 | (register, 0x5180, 4) | ? | — | 3643 | 4168 | 525 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4168 | 4175 | 7 |
| fVar21 | (register, 0x5180, 4) | ? | — | 3649 | 4170 | 521 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1161 | 4175 | 3014 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4172 | 4173 | 1 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1161 | 4173 | 3012 |
| fVar21 | (register, 0x5180, 4) | ? | — | 3645 | 4175 | 530 |
| local_c4 | (register, 0x5060, 4) | ? | — | 477 | 4379 | 3902 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 320 | 4382 | 4062 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 477 | 4382 | 3905 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 752 | 4382 | 3630 |
| local_a0 | (unique, 0x10000a45, 8) | ? | — | 4512 | 5234 | 722 |
| local_a0 | (unique, 0x10000a4d, 8) | ? | — | 4507 | 5235 | 728 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4519 | 4522 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4517 | 5147 | 630 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4505 | 4517 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4505 | 4516 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4515 | 4517 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4506 | 5234 | 728 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2562 | 4506 | 1944 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4507 | 4512 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4497 | 4515 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4502 | 4511 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4508 | 4511 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4508 | 4510 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4510 | 4514 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4503 | 4519 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2280 | 4518 | 2238 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4518 | 4520 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4520 | 4522 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4504 | 4522 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4504 | 4521 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4513 | 4521 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4513 | 4514 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4509 | 4513 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4509 | 4509 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4453 | 4455 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4442 | 4453 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 233 | 4452 | 4219 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4451 | 4453 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4443 | 4451 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 396 | 4448 | 4052 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 477 | 4448 | 3971 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4448 | 4451 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4440 | 4455 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1146 | 4454 | 3308 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4454 | 4455 | 1 |
| local_c0 | (unique, 0x10000a2d, 8) | ? | — | 4407 | 5231 | 824 |
| local_c0 | (unique, 0x10000a35, 8) | ? | — | 4407 | 5232 | 825 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4410 | 4410 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4396 | 4410 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4396 | 4406 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4405 | 4410 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4397 | 4405 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2257 | 4402 | 2145 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4398 | 4402 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4399 | 4405 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4399 | 4401 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4401 | 4404 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4408 | 5184 | 776 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4394 | 5231 | 837 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2578 | 4394 | 1816 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4407 | 4409 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4409 | 4413 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4412 | 4413 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4393 | 4412 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4395 | 4412 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4395 | 4411 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4403 | 4411 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4403 | 4404 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4400 | 4403 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4400 | 4400 | 0 |
| local_44 | (register, 0x5000, 4) | ? | — | 503 | 4747 | 4244 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 266 | 4750 | 4484 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 503 | 4750 | 4247 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 778 | 4750 | 3972 |
| local_48 | (register, 0x5000, 4) | ? | — | 490 | 4728 | 4238 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 294 | 4731 | 4437 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 490 | 4731 | 4241 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 763 | 4731 | 3968 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | 0x565318 | PTRADD@0x565318 |
| pCVar4 | (register, 0x4000, 8) | 0x5652b8 | PTRSUB@0x5652b8, CALL@0x5652cc, MULTIEQUAL@0x565318 |
| pCVar4 | (register, 0x4000, 8) | 0x564fc8 | PTRSUB@0x564fc8, PTRSUB@0x564fd8, CALL@0x564fec |
| pCVar4 | (register, 0x4040, 8) | 0x5650f8 | PTRADD@0x5650f8 |
| pCVar4 | (register, 0x4040, 8) | 0x565048 | PTRSUB@0x565048, CALL@0x565060, MULTIEQUAL@0x5650f8 |
| bVar1 | (unique, 0x4a100, 1) | 0x56519c | INT_RIGHT@0x56519c |
| plVar10 | (register, 0x40b8, 8) | 0x5652b8 | LOAD@0x5652d0, LOAD@0x565310, STORE@0x56531c, PTRADD@0x565320 |
| plVar10 | (register, 0x40c0, 8) | 0x565048 | LOAD@0x565074, LOAD@0x5650d4, STORE@0x5650fc, PTRADD@0x565100 |
| bVar11 | (register, 0x40c8, 1) | 0x5650f8 | MULTIEQUAL@0x565048, INT_NOTEQUAL@0x5651c0 |
| bVar11 | (register, 0x40c8, 1) | 0x565048 | INT_OR@0x5650b0, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| pmat | (register, 0x40a0, 8) | 0x565414 | CALL@0x565418 |
| pmat | (register, 0x40a0, 8) | 0x565410 | MULTIEQUAL@0x565414 |
| pRVar9 | (register, 0x40b0, 8) | 0x565410 | PTRSUB@0x565410 |
| pCVar7 | (register, 0x4048, 8) | 0x564f90 | PTRSUB@0x564f90, PTRSUB@0x564f98 |
| pCVar7 | (register, 0x4050, 8) | 0x56525c | PTRSUB@0x56525c, PTRSUB@0x565264 |
| uVar5 | (register, 0x4040, 4) | 0x5653dc | INT_RIGHT@0x5653dc |
| uVar5 | (register, 0x4040, 4) | 0x56532c | INT_RIGHT@0x56532c, MULTIEQUAL@0x5653dc |
| puVar6 | (register, 0x4040, 8) | 0x564f90 | PTRADD@0x564fac, LOAD@0x564fac |
| puVar6 | (register, 0x4048, 8) | 0x56525c | PTRADD@0x565278, LOAD@0x565278 |
| puVar6 | (register, 0x40c8, 8) | 0x564fc8 | PTRADD@0x565004, LOAD@0x565004 |
| fVar18 | (register, 0x5120, 4) | 0x5653dc | STORE@0x5653e4, FLOAT_ADD@0x56540c |
| fVar18 | (register, 0x5120, 4) | 0x565330 | MULTIEQUAL@0x5653dc |
| fVar18 | (register, 0x5120, 4) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| fVar18 | (register, 0x5120, 4) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| fVar18 | (register, 0x5120, 4) | 0x5652b8 | FLOAT_ADD@0x5652f8, MULTIEQUAL@0x565300, MULTIEQUAL@0x565318 |
| fVar18 | (register, 0x5120, 4) | 0x565300 | MULTIEQUAL@0x565318 |
| fVar18 | (register, 0x5120, 4) | 0x565048 | FLOAT_ADD@0x565098, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar18 | (register, 0x5120, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651f4 |
| fVar19 | (register, 0x5020, 4) | 0x565330 | FLOAT_MULT@0x565368, FLOAT_MULT@0x565368, FLOAT_MULT@0x5653b0 |
| fVar19 | (register, 0x5020, 4) | 0x56532c | MULTIEQUAL@0x565330 |
| fVar19 | (register, 0x5140, 4) | 0x564fc8 | FLOAT_ADD@0x564ffc, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| fVar19 | (register, 0x5140, 4) | 0x565004 | MULTIEQUAL@0x564fc8, FLOAT_SUB@0x5651b0 |
| fVar16 | (register, 0x50a0, 4) | 0x565188 | COPY@0x565190 |
| fVar17 | (register, 0x5040, 4) | 0x565280 | FLOAT_SUB@0x5652b0 |
| fVar17 | (register, 0x5040, 4) | 0x565278 | MULTIEQUAL@0x56525c, MULTIEQUAL@0x565280 |
| fVar17 | (register, 0x5040, 4) | 0x56525c | FLOAT_ADD@0x565274, MULTIEQUAL@0x565278, MULTIEQUAL@0x565278 |
| fVar17 | (register, 0x5120, 4) | 0x564fc8 | FLOAT_ADD@0x565000, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| fVar17 | (register, 0x5120, 4) | 0x565004 | MULTIEQUAL@0x564fc8, FLOAT_SUB@0x5651b4 |
| RVar13 | (register, 0x5000, 4) | 0x565410 | STORE@0x565410 |
| uVar15 | (register, 0x5020, 8) | 0x565318 | MULTIEQUAL@0x5652b8, SUBPIECE@0x565318 |
| uVar15 | (register, 0x5020, 8) | 0x5652b8 | MULTIEQUAL@0x565318 |
| fVar12 | (register, 0x5000, 4) | 0x5652b8 | COPY@0x5652bc |
| fVar12 | (register, 0x5000, 4) | 0x565330 | FLOAT_MULT@0x565364, FLOAT_MULT@0x565364, FLOAT_MULT@0x5653b4 |
| fVar12 | (register, 0x5000, 4) | 0x56532c | MULTIEQUAL@0x565330 |
| fVar12 | (register, 0x5000, 4) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| fVar12 | (register, 0x5000, 4) | 0x5653c8 | COPY@0x5653d0 |
| fVar12 | (register, 0x5000, 4) | 0x564fb4 | FLOAT_SUB@0x564fc0 |
| fVar12 | (register, 0x5000, 4) | 0x564fac | MULTIEQUAL@0x564f90, MULTIEQUAL@0x564fb4 |
| fVar12 | (register, 0x5000, 4) | 0x564f90 | FLOAT_ADD@0x564fa8, MULTIEQUAL@0x564fac, MULTIEQUAL@0x564fac |
| fVar24 | (register, 0x51c0, 4) | 0x565048 | FLOAT_ADD@0x5650a8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar24 | (register, 0x51c0, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651b0, FLOAT_SUB@0x5651f4 |
| fVar25 | (register, 0x51e0, 4) | 0x565048 | FLOAT_ADD@0x5650a4, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar25 | (register, 0x51e0, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651a8, FLOAT_SUB@0x5651f0 |
| fVar22 | (register, 0x5160, 4) | 0x5653dc | STORE@0x5653e0, FLOAT_ADD@0x5653f4 |
| fVar22 | (register, 0x5160, 4) | 0x565330 | MULTIEQUAL@0x5653dc |
| fVar22 | (register, 0x5160, 4) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| fVar22 | (register, 0x5160, 4) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| fVar22 | (register, 0x5160, 4) | 0x5652b8 | FLOAT_ADD@0x5652f0, MULTIEQUAL@0x565300, MULTIEQUAL@0x565318 |
| fVar22 | (register, 0x5160, 4) | 0x565300 | MULTIEQUAL@0x565318 |
| fVar22 | (register, 0x5180, 4) | 0x565048 | FLOAT_ADD@0x56509c, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar22 | (register, 0x5180, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651f8 |
| fVar23 | (register, 0x51a0, 4) | 0x565048 | FLOAT_ADD@0x5650ac, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar23 | (register, 0x51a0, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651b4, FLOAT_SUB@0x5651f8 |
| fVar20 | (register, 0x5140, 4) | 0x5653dc | STORE@0x5653e0, FLOAT_ADD@0x565400 |
| fVar20 | (register, 0x5140, 4) | 0x565330 | MULTIEQUAL@0x5653dc |
| fVar20 | (register, 0x5140, 4) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| fVar20 | (register, 0x5140, 4) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| fVar20 | (register, 0x5140, 4) | 0x5652b8 | FLOAT_ADD@0x5652f4, MULTIEQUAL@0x565300, MULTIEQUAL@0x565318 |
| fVar20 | (register, 0x5140, 4) | 0x565300 | MULTIEQUAL@0x565318 |
| fVar20 | (register, 0x5140, 4) | 0x565048 | FLOAT_ADD@0x565094, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8 |
| fVar20 | (register, 0x5140, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_SUB@0x5651f0 |
| fVar21 | (register, 0x5160, 4) | 0x564fc8 | FLOAT_ADD@0x564ff8, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| fVar21 | (register, 0x5160, 4) | 0x565004 | MULTIEQUAL@0x564fc8, FLOAT_SUB@0x5651a8 |
| fVar21 | (register, 0x5180, 4) | 0x5653dc | FLOAT_SUB@0x5653f0 |
| fVar21 | (register, 0x5180, 4) | 0x565330 | MULTIEQUAL@0x5653dc |
| fVar21 | (register, 0x5180, 4) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| fVar21 | (register, 0x5180, 4) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| fVar21 | (register, 0x5180, 4) | 0x5652b8 | FLOAT_ADD@0x5652fc, MULTIEQUAL@0x565300, MULTIEQUAL@0x565318 |
| fVar21 | (register, 0x5180, 4) | 0x565300 | MULTIEQUAL@0x565318 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565048 | FLOAT_ADD@0x5650d8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULT... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_ADD@0x5651d4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x564fc8 | INDIRECT@0x564fec, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565004 | MULTIEQUAL@0x564fc8, MULTIEQUAL@0x565048 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565048 | COPY@0x56504c, INDIRECT@0x565060 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5650f8 | MULTIEQUAL@0x565048, SUBPIECE@0x565140, SUBPIECE@0x565140, MULTIEQUAL@0x565188, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565188 | INDIRECT@0x565194 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x56519c | MULTIEQUAL@0x565410, MULTIEQUAL@0x565414 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5652b8 | INDIRECT@0x5652cc, MULTIEQUAL@0x565318 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565330 | INDIRECT@0x5653d4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5653dc | MULTIEQUAL@0x565410, MULTIEQUAL@0x565414 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565410 | MULTIEQUAL@0x565414 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565414 | INDIRECT@0x565418 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x564fc8 | INDIRECT@0x564fec, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565004 | MULTIEQUAL@0x564fc8, MULTIEQUAL@0x565048 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565048 | INDIRECT@0x565060, MULTIEQUAL@0x5650f8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5650f8 | MULTIEQUAL@0x565048 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5652b8 | INDIRECT@0x5652cc, MULTIEQUAL@0x565318 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565318 | MULTIEQUAL@0x5652b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x564fc8 | INDIRECT@0x564fec, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004, MULTIEQUAL@0x565004 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565004 | MULTIEQUAL@0x564fc8, MULTIEQUAL@0x565048 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565048 | INDIRECT@0x565060, MULTIEQUAL@0x5650f8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5650f8 | MULTIEQUAL@0x565048, INDIRECT@0x565194, MULTIEQUAL@0x56519c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x56519c | MULTIEQUAL@0x565410, MULTIEQUAL@0x565414 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5652b8 | COPY@0x5652bc, INDIRECT@0x5652cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565318 | MULTIEQUAL@0x5652b8, MULTIEQUAL@0x56532c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x56532c | MULTIEQUAL@0x565330, MULTIEQUAL@0x5653dc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565330 | MULTIEQUAL@0x5653c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5653c8 | INDIRECT@0x5653d4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5653dc | MULTIEQUAL@0x565410, MULTIEQUAL@0x565414 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565410 | MULTIEQUAL@0x565414 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565414 | INDIRECT@0x565418 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x565048 | FLOAT_ADD@0x5650f0, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULT... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_ADD@0x5651e8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x565048 | FLOAT_ADD@0x5650e4, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULTIEQUAL@0x5650f8, MULT... |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5650f8 | MULTIEQUAL@0x565048, FLOAT_ADD@0x5651dc |

### SSA Def-Use Graph

Nodes: 258 | Edges: 792

## Decompiler AST

Nodes: 1807 | Edges: 1806

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564f10 | — |
| block_1 | BlockNode | B1 | 0x564f50 | — |
| block_2 | BlockNode | B2 | 0x565228 | — |
| block_3 | BlockNode | B3 | 0x56524c | — |
| block_4 | BlockNode | B4 | 0x565250 | — |
| block_5 | BlockNode | B5 | 0x56525c | — |
| block_6 | BlockNode | B6 | 0x565264 | — |
| block_7 | BlockNode | B7 | 0x565270 | — |
| block_8 | BlockNode | B8 | 0x565278 | — |
| block_9 | BlockNode | B9 | 0x565280 | — |
| block_10 | BlockNode | B10 | 0x565298 | — |
| block_11 | BlockNode | B11 | 0x5652b8 | — |
| block_12 | BlockNode | B12 | 0x5652c0 | — |
| block_13 | BlockNode | B13 | 0x5652e0 | — |
| block_14 | BlockNode | B14 | 0x565300 | — |
| block_15 | BlockNode | B15 | 0x565318 | — |
| block_16 | BlockNode | B16 | 0x565328 | — |
| block_17 | BlockNode | B17 | 0x56532c | — |
| block_18 | BlockNode | B18 | 0x565384 | — |
| block_19 | BlockNode | B19 | 0x565330 | — |
| block_20 | BlockNode | B20 | 0x5653a4 | — |
| block_21 | BlockNode | B21 | 0x56537c | — |
| block_22 | BlockNode | B22 | 0x5653c8 | — |
| block_23 | BlockNode | B23 | 0x5653dc | — |
| block_24 | BlockNode | B24 | 0x5653e0 | — |
| block_25 | BlockNode | B25 | 0x564f60 | — |
| block_26 | BlockNode | B26 | 0x564f84 | — |
| block_27 | BlockNode | B27 | 0x564f90 | — |
| block_28 | BlockNode | B28 | 0x564f98 | — |
| block_29 | BlockNode | B29 | 0x564fa4 | — |
| block_30 | BlockNode | B30 | 0x564fac | — |
| block_31 | BlockNode | B31 | 0x564fb4 | — |
| block_32 | BlockNode | B32 | 0x564fc8 | — |
| block_33 | BlockNode | B33 | 0x564fd0 | — |
| block_34 | BlockNode | B34 | 0x564fd8 | — |
| block_35 | BlockNode | B35 | 0x564fe4 | — |
| block_36 | BlockNode | B36 | 0x565004 | — |
| block_37 | BlockNode | B37 | 0x56500c | — |
| block_38 | BlockNode | B38 | 0x565048 | — |
| block_39 | BlockNode | B39 | 0x565050 | — |
| block_40 | BlockNode | B40 | 0x565084 | — |
| block_41 | BlockNode | B41 | 0x5650a4 | — |
| block_42 | BlockNode | B42 | 0x5650b8 | — |
| block_43 | BlockNode | B43 | 0x5650f8 | — |
| block_44 | BlockNode | B44 | 0x565108 | — |
| block_45 | BlockNode | B45 | 0x565110 | — |
| block_46 | BlockNode | B46 | 0x565164 | — |
| block_47 | BlockNode | B47 | 0x565188 | — |
| block_48 | BlockNode | B48 | 0x56519c | — |
| block_49 | BlockNode | B49 | 0x5651a0 | — |
| block_50 | BlockNode | B50 | 0x5651c4 | — |
| block_51 | BlockNode | B51 | 0x5651f0 | — |
| block_52 | BlockNode | B52 | 0x565410 | — |
| block_53 | BlockNode | B53 | 0x565414 | — |
| stmt_0 | StmtNode | load | 0x564f40 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564f40 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x564f40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x564f4c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000200, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x564f4c | 4 |
| expr_9 | ExprNode | None (ram, 0x565228, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x564f4c | 5 |
| expr_11 | ExprNode | (unique, 0x100001ff, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x564f4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000200, 1) (unique, 0x100001ff, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x564f58 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x564f58 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xc8eb78, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x564f5c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x564f5c | 10 |
| expr_21 | ExprNode | None (ram, 0x565228, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x564f60 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000af7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x564f60 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x564f60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000af7, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x564f64 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x564f64 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x564f64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x564f64 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x564f64 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x564f64 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x564f6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000b07, 8) (unique, 0x10000aff, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x564f6c | 21 |
| expr_43 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000b0f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x564f6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000aff, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x564f6c | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000b07, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x564f6c | 24 |
| expr_49 | ExprNode | (unique, 0x10000b0f, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x564f70 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x564f74 | 26 |
| expr_53 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x564f78 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x564f7c | 28 |
| expr_57 | ExprNode | (unique, 0x10000b17, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x564f7c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b17, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x564f80 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x564f80 | 31 |
| expr_63 | ExprNode | None (ram, 0x564fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x564f84 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b27, 8) (unique, 0x10000b1f, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x564f84 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b1f, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x564f84 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b27, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x564f88 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x564f8c | 36 |
| expr_73 | ExprNode | (unique, 0x100009e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x564f8c | 37 |
| expr_75 | ExprNode | (unique, 0x10000a05, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x564f90 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x564f90 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x100009e5, 8), (unique, 0x100009ed, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x564f90 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a05, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x564f90 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x564f90 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x564f94 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x564f94 | 44 |
| expr_89 | ExprNode | None (ram, 0x564fac, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x564f98 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x564f98 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x564f9c | 47 |
| expr_95 | ExprNode | (unique, 0x100008b1, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x564f9c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x564f9c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b1, 2), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x564fa0 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000202, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x564fa0 | 51 |
| expr_103 | ExprNode | None (ram, 0x564fac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x564fa0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000201, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x564fa0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000202, 1) (unique, 0x10000201, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | load | 0x564fa4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x564fa4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x564fa8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | load | 0x564fac | 57 |
| expr_115 | ExprNode | (unique, 0x10000b2f, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x564fac | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x564fac | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x564fac | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b2f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x564fb0 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x564fb0 | 62 |
| expr_125 | ExprNode | None (ram, 0x564f90, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x564fb0 | 63 |
| expr_127 | ExprNode | (unique, 0x100009ed, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x564fb4 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x564fb8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000b3f, 8) (unique, 0x10000b37, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x564fb8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b37, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x564fb8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b3f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x564fbc | 68 |
| expr_137 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x564fc0 | 69 |
| expr_139 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x564fc4 | 70 |
| expr_141 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x564fc4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x564fc8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x564fc8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x564fc8 | 74 |
| expr_149 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x564fc8 | 75 |
| expr_151 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x564fc8 | 76 |
| expr_153 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x564fc8 | 77 |
| expr_155 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x564fc8 | 78 |
| expr_157 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x564fc8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x564fc8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x564fc8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x564fc8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x564fc8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x564fc8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x564fc8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x564fc8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x564fcc | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x564fcc | 88 |
| expr_177 | ExprNode | None (ram, 0x565004, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x564fd0 | 89 |
| expr_179 | ExprNode | (unique, 0x100008b3, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x564fd0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x564fd0 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b3, 2), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x564fd4 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000204, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x564fd4 | 93 |
| expr_187 | ExprNode | None (ram, 0x565004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x564fd4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000203, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x564fd4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000204, 1) (unique, 0x10000203, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | load | 0x564fd8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x564fd8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x564fdc | 98 |
| expr_197 | ExprNode | (unique, 0x100008b5, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x564fdc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x564fdc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b5, 2), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x564fe0 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000206, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x564fe0 | 102 |
| expr_205 | ExprNode | None (ram, 0x565004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x564fe0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x564fe0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000206, 1) (unique, 0x10000205, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x564fe4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_212 | StmtNode | call | 0x564fec | 106 |
| expr_213 | ExprNode | None (ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_214 | StmtNode | assignment | 0x564fec | 107 |
| expr_215 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xd6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x564fec | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x564fec | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x564fec | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x564fec | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xd6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x564fec | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x564fec | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x564fec | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x564ff8 | 115 |
| expr_231 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x564ffc | 116 |
| expr_233 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x565000 | 117 |
| expr_235 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_236 | StmtNode | load | 0x565004 | 118 |
| expr_237 | ExprNode | (unique, 0x10000b47, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x565004 | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x565004 | 120 |
| expr_241 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x565004 | 121 |
| expr_243 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x565004 | 122 |
| expr_245 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x565004 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x565004 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x565004 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x565004 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x565004 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x565004 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x565004 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x565004 | 130 |
| expr_261 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x565004 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b47, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x565008 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x565008 | 133 |
| expr_267 | ExprNode | None (ram, 0x564fc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x565008 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a1d, 8) (register, 0x40c8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x565010 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b4f, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x565010 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b4f, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x565018 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x565020 | 138 |
| expr_277 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x565024 | 139 |
| expr_279 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x565028 | 140 |
| expr_281 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56502c | 141 |
| expr_283 | ExprNode | (register, 0x51e0, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x565030 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x565038 | 143 |
| expr_287 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56503c | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x565040 | 145 |
| expr_291 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x565044 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff3c, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | load | 0x565048 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x565048 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x565048 | 149 |
| expr_299 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x565048 | 150 |
| expr_301 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x565048 | 151 |
| expr_303 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x565048 | 152 |
| expr_305 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x565048 | 153 |
| expr_307 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x565048 | 154 |
| expr_309 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x565048 | 155 |
| expr_311 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x565048 | 156 |
| expr_313 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x565048 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x565048 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x565048 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x565048 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x565048 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x565048 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x565048 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x565048 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x565048 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x565048 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x565048 | 167 |
| expr_335 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x565048 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x56504c | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x56504c | 170 |
| expr_341 | ExprNode | None (ram, 0x5650f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x56504c | 171 |
| expr_343 | ExprNode | (unique, 0x10000a45, 8) (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x565050 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x565054 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_348 | StmtNode | call | 0x565060 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (ram, 0x31edc0, 8), (register, 0x4040, 8), (unique, 0x2... | — | — |
| stmt_350 | StmtNode | assignment | 0x565060 | 175 |
| expr_351 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x158, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x565060 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x158, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x565060 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x565060 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x158, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x565060 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x158, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x565060 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x565060 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x158, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x565060 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x158, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56506c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56506c | 184 |
| expr_369 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56506c | 185 |
| expr_371 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5028, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56506c | 186 |
| expr_373 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x502c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x56506c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x56506c | 188 |
| expr_377 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x56506c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x56506c | 190 |
| expr_381 | ExprNode | (register, 0x5008, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x56506c | 191 |
| expr_383 | ExprNode | (register, 0x500c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56506c | 192 |
| expr_385 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x56506c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56506c | 194 |
| expr_389 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56506c | 195 |
| expr_391 | ExprNode | (register, 0x5028, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56506c | 196 |
| expr_393 | ExprNode | (register, 0x502c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | load | 0x565074 | 197 |
| expr_395 | ExprNode | (unique, 0x10000b57, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x565074 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b57, 8) | — | — |
| stmt_398 | StmtNode | load | 0x565078 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x565078 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | load | 0x56507c | 201 |
| expr_403 | ExprNode | (unique, 0x100008b7, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x56507c | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56507c | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b7, 2), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x565080 | 204 |
| expr_409 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000208, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x565080 | 205 |
| expr_411 | ExprNode | None (ram, 0x5650f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x565080 | 206 |
| expr_413 | ExprNode | (unique, 0x10000207, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x565080 | 207 |
| expr_415 | ExprNode | (unique, 0x10000208, 1) (unique, 0x10000207, 1), (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x565080 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a4d, 8) (register, 0x5000, 8) | — | — |
| stmt_418 | StmtNode | load | 0x565084 | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x565084 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | load | 0x565090 | 211 |
| expr_423 | ExprNode | (unique, 0x100008b9, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x565090 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x565090 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b9, 2), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x565094 | 214 |
| expr_429 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x565098 | 215 |
| expr_431 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x56509c | 216 |
| expr_433 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5650a0 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000020a, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x5650a0 | 218 |
| expr_437 | ExprNode | None (ram, 0x5650f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5650a0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000209, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5650a0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000020a, 1) (unique, 0x10000209, 1), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5650a4 | 221 |
| expr_443 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5650a8 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564f40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 1 | 0x564f40 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x564f40 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x564f4c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000200, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000200, 1), (const, 0x0, 1) | inferred |
| 4 | 0x564f4c | if ((unique, 0x30c00, 1)) goto (ram, 0x565228, 1) |  | (ram, 0x565228, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x564f4c | (unique, 0x100001ff, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001ff, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 6 | 0x564f4c | (unique, 0x10000200, 1) = int_and((unique, 0x100001ff, 1), (const, 0x1, 1)) | (unique, 0x10000200, 1) | (unique, 0x100001ff, 1), (const, 0x1, 1) | inferred |
| 7 | 0x564f58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x564f58 | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 9 | 0x564f5c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x564f5c | if ((unique, 0x31600, 1)) goto (ram, 0x565228, 1) |  | (ram, 0x565228, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x564f60 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000af7, 8) | exact |
| 12 | 0x564f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x564f60 | (unique, 0x10000af7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000af7, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 14 | 0x564f64 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 15 | 0x564f64 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x564f64 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x564f64 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 18 | 0x564f64 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x564f64 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x564f6c | (unique, 0x10000b07, 8) = (unique, 0x10000aff, 8) + (const, 0x8, 8) | (unique, 0x10000b07, 8) | (unique, 0x10000aff, 8), (const, 0x8, 8) | exact |
| 21 | 0x564f6c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000b0f, 8) | exact |
| 22 | 0x564f6c | (unique, 0x10000aff, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000aff, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x564f6c | (register, 0x40c0, 8) = cast((unique, 0x10000b07, 8)) | (register, 0x40c0, 8) | (unique, 0x10000b07, 8) | inferred |
| 24 | 0x564f6c | (unique, 0x10000b0f, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b0f, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x564f70 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 26 | 0x564f74 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x564f78 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x564f7c | (unique, 0x10000b17, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b17, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 29 | 0x564f7c | (register, 0x4000, 8) = cast((unique, 0x10000b17, 8)) | (register, 0x4000, 8) | (unique, 0x10000b17, 8) | inferred |
| 30 | 0x564f80 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 31 | 0x564f80 | if ((unique, 0x31500, 1)) goto (ram, 0x564fb4, 1) |  | (ram, 0x564fb4, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x564f84 | (unique, 0x10000b27, 8) = (unique, 0x10000b1f, 8) + (const, 0x10, 8) | (unique, 0x10000b27, 8) | (unique, 0x10000b1f, 8), (const, 0x10, 8) | exact |
| 33 | 0x564f84 | (unique, 0x10000b1f, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b1f, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x564f84 | (unique, 0x23700, 8) = cast((unique, 0x10000b27, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b27, 8) | inferred |
| 35 | 0x564f88 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x564f8c | (unique, 0x100009e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009e5, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x564f8c | (unique, 0x10000a05, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a05, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x564f90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x564f90 | (register, 0x4040, 8) = phi((unique, 0x100009e5, 8), (unique, 0x100009ed, 8)) | (register, 0x4040, 8) | (unique, 0x100009e5, 8), (unique, 0x100009ed, 8) | inferred |
| 40 | 0x564f90 | (register, 0x4048, 8) = phi((unique, 0x10000a05, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000a05, 8), (register, 0x4048, 8) | inferred |
| 41 | 0x564f90 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x564f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 43 | 0x564f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x564f94 | if ((unique, 0x31600, 1)) goto (ram, 0x564fac, 1) |  | (ram, 0x564fac, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x564f98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x564f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 47 | 0x564f9c | (unique, 0x100008b1, 2) = *((const, 0x1b1, 4)) | (unique, 0x100008b1, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x564f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 49 | 0x564f9c | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b1, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b1, 2), (const, 0x0, 4) | inferred |
| 50 | 0x564fa0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000202, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000202, 1), (const, 0x0, 1) | inferred |
| 51 | 0x564fa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x564fac, 1) |  | (ram, 0x564fac, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x564fa0 | (unique, 0x10000201, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000201, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 53 | 0x564fa0 | (unique, 0x10000202, 1) = int_and((unique, 0x10000201, 1), (const, 0x1, 1)) | (unique, 0x10000202, 1) | (unique, 0x10000201, 1), (const, 0x1, 1) | inferred |
| 54 | 0x564fa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x564fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 56 | 0x564fa8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x564fac | (unique, 0x10000b2f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b2f, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x564fac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x564fac | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x564fac | (register, 0x4048, 8) = cast((unique, 0x10000b2f, 8)) | (register, 0x4048, 8) | (unique, 0x10000b2f, 8) | inferred |
| 61 | 0x564fb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x564fb0 | if ((unique, 0x31400, 1)) goto (ram, 0x564f90, 1) |  | (ram, 0x564f90, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x564fb0 | (unique, 0x100009ed, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009ed, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x564fb4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x564fb8 | (unique, 0x10000b3f, 8) = (unique, 0x10000b37, 8) + (const, 0x10, 8) | (unique, 0x10000b3f, 8) | (unique, 0x10000b37, 8), (const, 0x10, 8) | exact |
| 66 | 0x564fb8 | (unique, 0x10000b37, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b37, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x564fb8 | (unique, 0x23700, 8) = cast((unique, 0x10000b3f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b3f, 8) | inferred |
| 68 | 0x564fbc | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x564fc0 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x564fc4 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x564fc4 | (unique, 0x10000a15, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a15, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x564fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x564fc8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x564fc8 | (register, 0x40c8, 8) = phi((unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)) | (register, 0x40c8, 8) | (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | inferred |
| 75 | 0x564fc8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 76 | 0x564fc8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 77 | 0x564fc8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 78 | 0x564fc8 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 79 | 0x564fc8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 80 | 0x564fc8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 81 | 0x564fc8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 82 | 0x564fc8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 83 | 0x564fc8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 84 | 0x564fc8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 85 | 0x564fc8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 86 | 0x564fc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x564fcc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x564fcc | if ((unique, 0x31600, 1)) goto (ram, 0x565004, 1) |  | (ram, 0x565004, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x564fd0 | (unique, 0x100008b3, 2) = *((const, 0x1b1, 4)) | (unique, 0x100008b3, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x564fd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 91 | 0x564fd0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b3, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b3, 2), (const, 0x0, 4) | inferred |
| 92 | 0x564fd4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000204, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000204, 1), (const, 0x0, 1) | inferred |
| 93 | 0x564fd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x565004, 1) |  | (ram, 0x565004, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x564fd4 | (unique, 0x10000203, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000203, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 95 | 0x564fd4 | (unique, 0x10000204, 1) = int_and((unique, 0x10000203, 1), (const, 0x1, 1)) | (unique, 0x10000204, 1) | (unique, 0x10000203, 1), (const, 0x1, 1) | inferred |
| 96 | 0x564fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x564fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x564fdc | (unique, 0x100008b5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100008b5, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x564fdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 100 | 0x564fdc | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b5, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b5, 2), (const, 0x0, 4) | inferred |
| 101 | 0x564fe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000206, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000206, 1), (const, 0x0, 1) | inferred |
| 102 | 0x564fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x565004, 1) |  | (ram, 0x565004, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x564fe0 | (unique, 0x10000205, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000205, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 104 | 0x564fe0 | (unique, 0x10000206, 1) = int_and((unique, 0x10000205, 1), (const, 0x1, 1)) | (unique, 0x10000206, 1) | (unique, 0x10000205, 1), (const, 0x1, 1) | inferred |
| 105 | 0x564fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 106 | 0x564fec | (ram, 0x32e9c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x32e9c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 107 | 0x564fec | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xd6, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xd6, 4) | inferred |
| 108 | 0x564fec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd6, 4) | inferred |
| 109 | 0x564fec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd6, 4) | inferred |
| 110 | 0x564fec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd6, 4) | inferred |
| 111 | 0x564fec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xd6, 4) | inferred |
| 112 | 0x564fec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd6, 4) | inferred |
| 113 | 0x564fec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd6, 4) | inferred |
| 114 | 0x564fec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd6, 4) | inferred |
| 115 | 0x564ff8 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 116 | 0x564ffc | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 117 | 0x565000 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 118 | 0x565004 | (unique, 0x10000b47, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b47, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 119 | 0x565004 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 120 | 0x565004 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 121 | 0x565004 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 122 | 0x565004 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 123 | 0x565004 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 124 | 0x565004 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 125 | 0x565004 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 126 | 0x565004 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 127 | 0x565004 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 128 | 0x565004 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 129 | 0x565004 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 130 | 0x565004 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x565004 | (register, 0x4000, 8) = cast((unique, 0x10000b47, 8)) | (register, 0x4000, 8) | (unique, 0x10000b47, 8) | inferred |
| 132 | 0x565008 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x565008 | if ((unique, 0x31400, 1)) goto (ram, 0x564fc8, 1) |  | (ram, 0x564fc8, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x565008 | (unique, 0x10000a1d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000a1d, 8) | (register, 0x40c8, 8) | inferred |
| 135 | 0x565010 | (unique, 0x10000b4f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b4f, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 136 | 0x565010 | (register, 0x4040, 8) = cast((unique, 0x10000b4f, 8)) | (register, 0x4040, 8) | (unique, 0x10000b4f, 8) | inferred |
| 137 | 0x565018 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x565020 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x565024 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x565028 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x56502c | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x565030 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x565038 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x56503c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x565040 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x565044 | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x565048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x565048 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x565048 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 150 | 0x565048 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 151 | 0x565048 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 152 | 0x565048 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 153 | 0x565048 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 154 | 0x565048 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 155 | 0x565048 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 156 | 0x565048 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 157 | 0x565048 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 158 | 0x565048 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 159 | 0x565048 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 160 | 0x565048 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 161 | 0x565048 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 162 | 0x565048 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 163 | 0x565048 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 164 | 0x565048 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 165 | 0x565048 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 166 | 0x565048 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 167 | 0x565048 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 168 | 0x565048 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 169 | 0x56504c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 170 | 0x56504c | if ((unique, 0x31600, 1)) goto (ram, 0x5650f8, 1) |  | (ram, 0x5650f8, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x56504c | (unique, 0x10000a45, 8) = copy((stack, 0xffffffffffffff60, 8)) | (unique, 0x10000a45, 8) | (stack, 0xffffffffffffff60, 8) | inferred |
| 172 | 0x565050 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 173 | 0x565054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 174 | 0x565060 | (register, 0x4000, 1) = (ram, 0x31edc0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31edc0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 175 | 0x565060 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x158, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x158, 4) | inferred |
| 176 | 0x565060 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x158, 4) | inferred |
| 177 | 0x565060 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | inferred |
| 178 | 0x565060 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x158, 4) | inferred |
| 179 | 0x565060 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x158, 4) | inferred |
| 180 | 0x565060 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | inferred |
| 181 | 0x565060 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x158, 4) | inferred |
| 182 | 0x565060 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x158, 4) | inferred |
| 183 | 0x56506c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x56506c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 185 | 0x56506c | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (register, 0x5028, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5028, 4) | inferred |
| 186 | 0x56506c | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (register, 0x502c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x502c, 4) | inferred |
| 187 | 0x56506c | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 188 | 0x56506c | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 189 | 0x56506c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x56506c | (register, 0x5008, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 191 | 0x56506c | (register, 0x500c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 192 | 0x56506c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 193 | 0x56506c | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 194 | 0x56506c | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 195 | 0x56506c | (register, 0x5028, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 196 | 0x56506c | (register, 0x502c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 197 | 0x565074 | (unique, 0x10000b57, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b57, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 198 | 0x565074 | (register, 0x4040, 8) = cast((unique, 0x10000b57, 8)) | (register, 0x4040, 8) | (unique, 0x10000b57, 8) | inferred |
| 199 | 0x565078 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x565078 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 201 | 0x56507c | (unique, 0x100008b7, 2) = *((const, 0x1b1, 4)) | (unique, 0x100008b7, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x56507c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 203 | 0x56507c | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b7, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b7, 2), (const, 0x0, 4) | inferred |
| 204 | 0x565080 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000208, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000208, 1), (const, 0x0, 1) | inferred |
| 205 | 0x565080 | if ((unique, 0x30c00, 1)) goto (ram, 0x5650f8, 1) |  | (ram, 0x5650f8, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x565080 | (unique, 0x10000207, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000207, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 207 | 0x565080 | (unique, 0x10000208, 1) = int_and((unique, 0x10000207, 1), (const, 0x1, 1)) | (unique, 0x10000208, 1) | (unique, 0x10000207, 1), (const, 0x1, 1) | inferred |
| 208 | 0x565080 | (unique, 0x10000a4d, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000a4d, 8) | (register, 0x5000, 8) | inferred |
| 209 | 0x565084 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x565084 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 211 | 0x565090 | (unique, 0x100008b9, 2) = *((const, 0x1b1, 4)) | (unique, 0x100008b9, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x565090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 213 | 0x565090 | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b9, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b9, 2), (const, 0x0, 4) | inferred |
| 214 | 0x565094 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 215 | 0x565098 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 216 | 0x56509c | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 217 | 0x5650a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000020a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020a, 1), (const, 0x0, 1) | inferred |
| 218 | 0x5650a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5650f8, 1) |  | (ram, 0x5650f8, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x5650a0 | (unique, 0x10000209, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000209, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 220 | 0x5650a0 | (unique, 0x1000020a, 1) = int_and((unique, 0x10000209, 1), (const, 0x1, 1)) | (unique, 0x1000020a, 1) | (unique, 0x10000209, 1), (const, 0x1, 1) | inferred |
| 221 | 0x5650a4 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 222 | 0x5650a8 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 223 | 0x5650ac | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 224 | 0x5650b0 | (unique, 0x5a100, 1) = int_or((register, 0x40c8, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40c8, 1), (register, 0x4000, 1) | inferred |
| 225 | 0x5650b4 | if ((register, 0x4000, 1)) goto (ram, 0x5650f8, 1) |  | (ram, 0x5650f8, 1), (register, 0x4000, 1) | inferred |
| 226 | 0x5650b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 227 | 0x5650c4 | (ram, 0x331180, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x331180, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (r... | inferred |
| 228 | 0x5650c4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1c2, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1c2, 4) | inferred |
| 229 | 0x5650c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c2, 4) | inferred |
| 230 | 0x5650c4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c2, 4) | inferred |
| 231 | 0x5650c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4) | inferred |
| 232 | 0x5650c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4) | inferred |
| 233 | 0x5650c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4) | inferred |
| 234 | 0x5650c4 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000a4d, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000a4d, 8), (const, 0x1c2, 4) | inferred |
| 235 | 0x5650c4 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0x1c2, 4) | inferred |
| 236 | 0x5650d4 | (unique, 0x10000b5f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b5f, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 237 | 0x5650d4 | (register, 0x4040, 8) = cast((unique, 0x10000b5f, 8)) | (register, 0x4040, 8) | (unique, 0x10000b5f, 8) | inferred |
| 238 | 0x5650d8 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 239 | 0x5650e4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 240 | 0x5650f0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 241 | 0x5650f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 242 | 0x5650f8 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 243 | 0x5650f8 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 244 | 0x5650f8 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 245 | 0x5650f8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 246 | 0x5650f8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 247 | 0x5650f8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 248 | 0x5650f8 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 249 | 0x5650f8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 250 | 0x5650f8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 251 | 0x5650f8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 252 | 0x5650f8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 253 | 0x5650f8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 254 | 0x5650f8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 255 | 0x5650f8 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000a45, 8), (unique, 0x10000a4d, 8), (unique, 0x10000a4d, 8), (unique, 0x10000a4d, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000a45, 8), (unique, 0x10000a4d, 8), (unique, 0x10000a... | inferred |
| 256 | 0x5650f8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0... | inferred |
| 257 | 0x5650f8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 258 | 0x5650f8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 259 | 0x5650f8 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)... | inferred |
| 260 | 0x5650f8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 261 | 0x5650fc | *((register, 0x40c0, 8)) = (unique, 0x10000b67, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000b67, 8) | exact |
| 262 | 0x5650fc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x206, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x206, 4) | inferred |
| 263 | 0x5650fc | (unique, 0x10000b67, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b67, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x565100 | (unique, 0x10000b6f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b6f, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 265 | 0x565100 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 266 | 0x565100 | (register, 0x4040, 8) = cast((unique, 0x10000b6f, 8)) | (register, 0x4040, 8) | (unique, 0x10000b6f, 8) | inferred |
| 267 | 0x565104 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x565104 | if ((unique, 0x31400, 1)) goto (ram, 0x565048, 1) |  | (ram, 0x565048, 1), (unique, 0x31400, 1) | inferred |
| 269 | 0x565108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 270 | 0x565108 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x56510c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000020c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020c, 1), (const, 0x0, 1) | inferred |
| 272 | 0x56510c | if ((unique, 0x30c00, 1)) goto (ram, 0x56519c, 1) |  | (ram, 0x56519c, 1), (unique, 0x30c00, 1) | inferred |
| 273 | 0x56510c | (unique, 0x1000020b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000020b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 274 | 0x56510c | (unique, 0x1000020c, 1) = int_and((unique, 0x1000020b, 1), (const, 0x1, 1)) | (unique, 0x1000020c, 1) | (unique, 0x1000020b, 1), (const, 0x1, 1) | inferred |
| 275 | 0x565114 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 276 | 0x565114 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x217, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x217, 4) | inferred |
| 277 | 0x565114 | (unique, 0x10000301, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000301, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 278 | 0x565114 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x20, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000301, 8), (const, 0x20, 8) | inferred |
| 279 | 0x565114 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000679, 8), (const, 0x8, 8) | inferred |
| 280 | 0x565118 | *((unique, 0x10000321, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 4) | exact |
| 281 | 0x565118 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 282 | 0x565118 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x21c, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x21c, 4) | inferred |
| 283 | 0x565118 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x21e, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x21e, 4) | inferred |
| 284 | 0x565118 | (unique, 0x10000311, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000311, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 285 | 0x565118 | (unique, 0x10000321, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 286 | 0x565118 | (unique, 0x10000329, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000329, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 287 | 0x565118 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000311, 8), (const, 0x10, 8) | inferred |
| 288 | 0x565118 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x10, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000329, 8), (const, 0x10, 8) | inferred |
| 289 | 0x565118 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000691, 8), (const, 0x4, 8) | inferred |
| 290 | 0x56511c | *((unique, 0x100006a1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x3f800000, 4) | exact |
| 291 | 0x56511c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x220, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x220, 4) | inferred |
| 292 | 0x56511c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 293 | 0x56511c | (unique, 0x10000341, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x56511c | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 295 | 0x565120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x565120 | (unique, 0x10000349, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000349, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 297 | 0x565120 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000349, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000349, 8), (const, 0xc, 8) | inferred |
| 298 | 0x565124 | *((unique, 0x100008cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 4) | exact |
| 299 | 0x565124 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x227, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x227, 4) | inferred |
| 300 | 0x565124 | (unique, 0x100008bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100008bb, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 301 | 0x565124 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100008bb, 8), (const, 0x0, 8) | inferred |
| 302 | 0x565124 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x4, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (const, 0x4, 8) | inferred |
| 303 | 0x565124 | (unique, 0x100008d3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100008d3, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 304 | 0x565124 | (unique, 0x100008db, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x0, 8)) | (unique, 0x100008db, 8) | (unique, 0x100008d3, 8), (const, 0x0, 8) | inferred |
| 305 | 0x565124 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x8, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (const, 0x8, 8) | inferred |
| 306 | 0x565124 | *((unique, 0x100008e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e3, 8), (const, 0x0, 4) | exact |
| 307 | 0x565128 | *((unique, 0x100008fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008fb, 8), (const, 0x0, 4) | exact |
| 308 | 0x565128 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x22a, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x22a, 4) | inferred |
| 309 | 0x565128 | (unique, 0x100008eb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100008eb, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 310 | 0x565128 | (unique, 0x100008f3, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x20, 8)) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (const, 0x20, 8) | inferred |
| 311 | 0x565128 | (unique, 0x100008fb, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100008f3, 8), (const, 0x0, 8) | inferred |
| 312 | 0x565128 | (unique, 0x10000903, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000903, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 313 | 0x565128 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x20, 8)) | (unique, 0x1000090b, 8) | (unique, 0x10000903, 8), (const, 0x20, 8) | inferred |
| 314 | 0x565128 | (unique, 0x10000913, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x4, 8)) | (unique, 0x10000913, 8) | (unique, 0x1000090b, 8), (const, 0x4, 8) | inferred |
| 315 | 0x565128 | *((unique, 0x10000913, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000913, 8), (const, 0x0, 4) | exact |
| 316 | 0x56512c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 317 | 0x56512c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x22d, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x22d, 4) | inferred |
| 318 | 0x56512c | (unique, 0x10000379, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000379, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 319 | 0x56512c | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x10, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000379, 8), (const, 0x10, 8) | inferred |
| 320 | 0x56512c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c9, 8), (const, 0x8, 8) | inferred |
| 321 | 0x565130 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 322 | 0x565134 | *((unique, 0x1000092b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092b, 8), (const, 0x0, 4) | exact |
| 323 | 0x565134 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x233, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x233, 4) | inferred |
| 324 | 0x565134 | (unique, 0x1000091b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000091b, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 325 | 0x565134 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x30, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000091b, 8), (const, 0x30, 8) | inferred |
| 326 | 0x565134 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x4, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000923, 8), (const, 0x4, 8) | inferred |
| 327 | 0x565134 | (unique, 0x10000933, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000933, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 328 | 0x565134 | (unique, 0x1000093b, 8) = ptrsub((unique, 0x10000933, 8), (const, 0x30, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000933, 8), (const, 0x30, 8) | inferred |
| 329 | 0x565134 | (unique, 0x10000943, 8) = ptrsub((unique, 0x1000093b, 8), (const, 0x8, 8)) | (unique, 0x10000943, 8) | (unique, 0x1000093b, 8), (const, 0x8, 8) | inferred |
| 330 | 0x565134 | *((unique, 0x10000943, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000943, 8), (const, 0x0, 4) | exact |
| 331 | 0x565138 | *((unique, 0x100003a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (const, 0x0, 4) | exact |
| 332 | 0x565138 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x236, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x236, 4) | inferred |
| 333 | 0x565138 | (unique, 0x10000399, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000399, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 334 | 0x565138 | (unique, 0x100003a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x565138 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000399, 8), (const, 0x30, 8) | inferred |
| 336 | 0x56513c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 337 | 0x56513c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x238, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x238, 4) | inferred |
| 338 | 0x56513c | (unique, 0x100003b1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100003b1, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 339 | 0x56513c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b1, 8), (const, 0xc, 8) | inferred |
| 340 | 0x565140 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 341 | 0x565140 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 342 | 0x565144 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 343 | 0x565144 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 344 | 0x565148 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 345 | 0x56514c | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 346 | 0x565150 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 347 | 0x565150 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x565154 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 349 | 0x565154 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 350 | 0x565158 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 351 | 0x565158 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 352 | 0x56515c | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 353 | 0x565160 | if ((register, 0x101, 1)) goto (ram, 0x565188, 1) |  | (ram, 0x565188, 1), (register, 0x101, 1) | inferred |
| 354 | 0x565164 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 355 | 0x56516c | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 356 | 0x565170 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff60, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5080, 4) | inferred |
| 357 | 0x565174 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5080, 4) | inferred |
| 358 | 0x565178 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff68, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5080, 4) | inferred |
| 359 | 0x56517c | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff6c, 4), (register, 0x5080, 4) | inferred |
| 360 | 0x565180 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 361 | 0x565180 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4) | inferred |
| 362 | 0x565180 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5060, 4) | inferred |
| 363 | 0x565184 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 364 | 0x565184 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x565184 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4) | inferred |
| 366 | 0x565188 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 367 | 0x565188 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 368 | 0x565188 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 369 | 0x565188 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 370 | 0x565190 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 371 | 0x565190 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 372 | 0x565190 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x50a0, 4) | inferred |
| 373 | 0x565194 | (ram, 0x31ba00, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x565194 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2a3, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2a3, 4) | inferred |
| 375 | 0x565194 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2a3, 4) | inferred |
| 376 | 0x565194 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2a3, 4) | inferred |
| 377 | 0x565194 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2a3, 4) | inferred |
| 378 | 0x565194 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2a3, 4) | inferred |
| 379 | 0x565198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 380 | 0x565198 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x56519c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000212, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000212, 1), (const, 0x0, 1) | inferred |
| 382 | 0x56519c | if ((unique, 0x30c00, 1)) goto (ram, 0x565414, 1) |  | (ram, 0x565414, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x56519c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 384 | 0x56519c | (unique, 0x10000211, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000211, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 385 | 0x56519c | (unique, 0x10000212, 1) = int_and((unique, 0x10000211, 1), (const, 0x1, 1)) | (unique, 0x10000212, 1) | (unique, 0x10000211, 1), (const, 0x1, 1) | inferred |
| 386 | 0x56519c | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 387 | 0x56519c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 388 | 0x56519c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 389 | 0x56519c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 390 | 0x56519c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 391 | 0x56519c | (unique, 0x100009dd, 8) = copy((ram, 0xc8eb78, 8)) | (unique, 0x100009dd, 8) | (ram, 0xc8eb78, 8) | inferred |
| 392 | 0x5651a8 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5160, 4) | inferred |
| 393 | 0x5651ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5651ac | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 395 | 0x5651b0 | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 396 | 0x5651b4 | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 397 | 0x5651b8 | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 398 | 0x5651b8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 399 | 0x5651b8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2cc, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2cc, 4) | inferred |
| 400 | 0x5651b8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2ce, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2ce, 4) | inferred |
| 401 | 0x5651b8 | (unique, 0x282500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 402 | 0x5651bc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 403 | 0x5651bc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2d0, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2d0, 4) | inferred |
| 404 | 0x5651bc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 405 | 0x5651c0 | (unique, 0x30c00, 1) = int_notequal((register, 0x40c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40c8, 1), (const, 0x0, 1) | inferred |
| 406 | 0x5651c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5651f0, 1) |  | (ram, 0x5651f0, 1), (unique, 0x30c00, 1) | inferred |
| 407 | 0x5651c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x5651c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009dd, 8), (const, 0x18, 8) | inferred |
| 409 | 0x5651cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 410 | 0x5651cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 411 | 0x5651cc | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 412 | 0x5651d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x5651d0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 414 | 0x5651d4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x5651dc | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x5651e4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 417 | 0x5651e4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 418 | 0x5651e4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x307, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x307, 4) | inferred |
| 419 | 0x5651e4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x309, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x309, 4) | inferred |
| 420 | 0x5651e4 | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 421 | 0x5651e8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x5651ec | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 423 | 0x5651ec | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x310, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x310, 4) | inferred |
| 424 | 0x5651ec | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 425 | 0x5651f0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 426 | 0x5651f0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 427 | 0x5651f4 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x51c0, 4) | inferred |
| 428 | 0x5651f8 | (register, 0x5040, 4) = float_sub((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 429 | 0x5651fc | *((unique, 0x10000421, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (register, 0x5000, 4) | exact |
| 430 | 0x5651fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 431 | 0x5651fc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x321, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x321, 4) | inferred |
| 432 | 0x5651fc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x323, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x323, 4) | inferred |
| 433 | 0x5651fc | (unique, 0x10000411, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000411, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 434 | 0x5651fc | (unique, 0x10000421, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 435 | 0x5651fc | (unique, 0x10000429, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000429, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 436 | 0x5651fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000411, 8), (const, 0x30, 8) | inferred |
| 437 | 0x5651fc | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x30, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000429, 8), (const, 0x30, 8) | inferred |
| 438 | 0x5651fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000701, 8), (const, 0x4, 8) | inferred |
| 439 | 0x565200 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 440 | 0x565200 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x325, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x325, 4) | inferred |
| 441 | 0x565200 | (unique, 0x10000439, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000439, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 442 | 0x565200 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x30, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000439, 8), (const, 0x30, 8) | inferred |
| 443 | 0x565200 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000711, 8), (const, 0x8, 8) | inferred |
| 444 | 0x565204 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 445 | 0x565204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 446 | 0x565204 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000b77, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000b77, 8), (const, 0x0, 8) | inferred |
| 447 | 0x565204 | (unique, 0x10000b77, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000b77, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 448 | 0x565208 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 449 | 0x56520c | *((unique, 0x10000469, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x5000, 4) | exact |
| 450 | 0x56520c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x332, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x332, 4) | inferred |
| 451 | 0x56520c | (unique, 0x10000459, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000459, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 452 | 0x56520c | (unique, 0x10000469, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x56520c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000459, 8), (const, 0x30, 8) | inferred |
| 454 | 0x565210 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x565210 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 456 | 0x565210 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7f, 8), (const, 0x4, 8) | inferred |
| 457 | 0x565210 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 4)) | (unique, 0x10000b7f, 8) | (unique, 0x10000471, 8), (const, 0x0, 4) | inferred |
| 458 | 0x565214 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x565218 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 460 | 0x565218 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x33f, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x33f, 4) | inferred |
| 461 | 0x565218 | (unique, 0x10000481, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000481, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 462 | 0x565218 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x30, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000481, 8), (const, 0x30, 8) | inferred |
| 463 | 0x565218 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000731, 8), (const, 0x4, 8) | inferred |
| 464 | 0x56521c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x56521c | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 466 | 0x56521c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b87, 8), (const, 0x8, 8) | inferred |
| 467 | 0x56521c | (unique, 0x10000b87, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 4)) | (unique, 0x10000b87, 8) | (unique, 0x10000491, 8), (const, 0x0, 4) | inferred |
| 468 | 0x565220 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 469 | 0x565224 | branch((ram, 0x565410, 1)) |  | (ram, 0x565410, 1) | inferred |
| 470 | 0x565228 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000a65, 8) | exact |
| 471 | 0x565228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 472 | 0x565228 | (unique, 0x10000a65, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000a65, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 473 | 0x56522c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 474 | 0x56522c | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 475 | 0x56522c | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 476 | 0x56522c | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 477 | 0x56522c | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 478 | 0x56522c | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 479 | 0x565234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a6d, 8) | exact |
| 480 | 0x565234 | (unique, 0x10000a6d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a6d, 8) | (register, 0x4008, 8) | inferred |
| 481 | 0x565238 | (unique, 0x10000a7d, 8) = (unique, 0x10000a75, 8) + (const, 0x8, 8) | (unique, 0x10000a7d, 8) | (unique, 0x10000a75, 8), (const, 0x8, 8) | exact |
| 482 | 0x565238 | (unique, 0x10000a85, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a85, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 483 | 0x565238 | (unique, 0x10000a75, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a75, 8) | (register, 0x4008, 8) | inferred |
| 484 | 0x565238 | (register, 0x40b8, 8) = cast((unique, 0x10000a7d, 8)) | (register, 0x40b8, 8) | (unique, 0x10000a7d, 8) | inferred |
| 485 | 0x565238 | (register, 0x4000, 8) = cast((unique, 0x10000a85, 8)) | (register, 0x4000, 8) | (unique, 0x10000a85, 8) | inferred |
| 486 | 0x56523c | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 487 | 0x565240 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 488 | 0x565244 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x565248 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 490 | 0x565248 | if ((unique, 0x31500, 1)) goto (ram, 0x565280, 1) |  | (ram, 0x565280, 1), (unique, 0x31500, 1) | inferred |
| 491 | 0x56524c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x56524c | if ((unique, 0x31600, 1)) goto (ram, 0x565384, 1) |  | (ram, 0x565384, 1), (unique, 0x31600, 1) | inferred |
| 493 | 0x565250 | (unique, 0x10000a95, 8) = (unique, 0x10000a8d, 8) + (const, 0x10, 8) | (unique, 0x10000a95, 8) | (unique, 0x10000a8d, 8), (const, 0x10, 8) | exact |
| 494 | 0x565250 | (unique, 0x10000a8d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a8d, 8) | (register, 0x4008, 8) | inferred |
| 495 | 0x565250 | (unique, 0x23700, 8) = cast((unique, 0x10000a95, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a95, 8) | inferred |
| 496 | 0x565254 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 497 | 0x565258 | (unique, 0x100009f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009f5, 8) | (unique, 0x23700, 8) | inferred |
| 498 | 0x565258 | (unique, 0x10000a0d, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a0d, 8) | (register, 0x4000, 8) | inferred |
| 499 | 0x56525c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x564f10\n0x564f4c"]
    BB1["Block 1\n0x564f50\n0x564f5c"]
    BB2["Block 2\n0x565228\n0x565248"]
    BB3["Block 3\n0x56524c\n0x56524c"]
    BB4["Block 4\n0x565250\n0x565258"]
    BB5["Block 5\n0x56525c\n0x565260"]
    BB6["Block 6\n0x565264\n0x56526c"]
    BB7["Block 7\n0x565270\n0x565274"]
    BB8["Block 8\n0x565278\n0x56527c"]
    BB9["Block 9\n0x565280\n0x565294"]
    BB10["Block 10\n0x565298\n0x5652b4"]
    BB11["Block 11\n0x5652b8\n0x5652bc"]
    BB12["Block 12\n0x5652c0\n0x5652dc"]
    BB13["Block 13\n0x5652e0\n0x5652fc"]
    BB14["Block 14\n0x565300\n0x565314"]
    BB15["Block 15\n0x565318\n0x565324"]
    BB16["Block 16\n0x565328\n0x565328"]
    BB17["Block 17\n0x56532c\n0x56532c"]
    BB18["Block 18\n0x565384\n0x56539c"]
    BB19["Block 19\n0x565330\n0x565378"]
    BB20["Block 20\n0x5653a4\n0x5653c4"]
    BB21["Block 21\n0x56537c\n0x565380"]
    BB22["Block 22\n0x5653c8\n0x5653d8"]
    BB23["Block 23\n0x5653dc\n0x5653dc"]
    BB24["Block 24\n0x5653e0\n0x56540c"]
    BB25["Block 25\n0x564f60\n0x564f80"]
    BB26["Block 26\n0x564f84\n0x564f8c"]
    BB27["Block 27\n0x564f90\n0x564f94"]
    BB28["Block 28\n0x564f98\n0x564fa0"]
    BB29["Block 29\n0x564fa4\n0x564fa8"]
    BB30["Block 30\n0x564fac\n0x564fb0"]
    BB31["Block 31\n0x564fb4\n0x564fc4"]
    BB32["Block 32\n0x564fc8\n0x564fcc"]
    BB33["Block 33\n0x564fd0\n0x564fd4"]
    BB34["Block 34\n0x564fd8\n0x564fe0"]
    BB35["Block 35\n0x564fe4\n0x565000"]
    BB36["Block 36\n0x565004\n0x565008"]
    BB37["Block 37\n0x56500c\n0x565044"]
    BB38["Block 38\n0x565048\n0x56504c"]
    BB39["Block 39\n0x565050\n0x565080"]
    BB40["Block 40\n0x565084\n0x5650a0"]
    BB41["Block 41\n0x5650a4\n0x5650b4"]
    BB42["Block 42\n0x5650b8\n0x5650f4"]
    BB43["Block 43\n0x5650f8\n0x565104"]
    BB44["Block 44\n0x565108\n0x56510c"]
    BB45["Block 45\n0x565110\n0x565160"]
    BB46["Block 46\n0x565164\n0x565184"]
    BB47["Block 47\n0x565188\n0x565198"]
    BB48["Block 48\n0x56519c\n0x56519c"]
    BB49["Block 49\n0x5651a0\n0x5651c0"]
    BB50["Block 50\n0x5651c4\n0x5651ec"]
    BB51["Block 51\n0x5651f0\n0x565224"]
    BB52["Block 52\n0x565410\n0x565410"]
    BB53["Block 53\n0x565414\n0x565444"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB53
    BB24 -->|"fallthrough"| BB52
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB38
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564f10 | 0x564f4c | 0 | 2 |
| 1 | 0x564f50 | 0x564f5c | 1 | 2 |
| 2 | 0x565228 | 0x565248 | 2 | 2 |
| 3 | 0x56524c | 0x56524c | 1 | 2 |
| 4 | 0x565250 | 0x565258 | 1 | 1 |
| 5 | 0x56525c | 0x565260 | 2 | 2 |
| 6 | 0x565264 | 0x56526c | 1 | 2 |
| 7 | 0x565270 | 0x565274 | 1 | 1 |
| 8 | 0x565278 | 0x56527c | 3 | 2 |
| 9 | 0x565280 | 0x565294 | 2 | 2 |
| 10 | 0x565298 | 0x5652b4 | 1 | 1 |
| 11 | 0x5652b8 | 0x5652bc | 2 | 2 |
| 12 | 0x5652c0 | 0x5652dc | 1 | 2 |
| 13 | 0x5652e0 | 0x5652fc | 1 | 1 |
| 14 | 0x565300 | 0x565314 | 2 | 1 |
| 15 | 0x565318 | 0x565324 | 2 | 2 |
| 16 | 0x565328 | 0x565328 | 1 | 1 |
| 17 | 0x56532c | 0x56532c | 2 | 2 |
| 18 | 0x565384 | 0x56539c | 1 | 2 |
| 19 | 0x565330 | 0x565378 | 2 | 2 |
| 20 | 0x5653a4 | 0x5653c4 | 1 | 1 |
| 21 | 0x56537c | 0x565380 | 1 | 1 |
| 22 | 0x5653c8 | 0x5653d8 | 2 | 1 |
| 23 | 0x5653dc | 0x5653dc | 3 | 2 |
| 24 | 0x5653e0 | 0x56540c | 1 | 1 |
| 25 | 0x564f60 | 0x564f80 | 1 | 2 |
| 26 | 0x564f84 | 0x564f8c | 1 | 1 |
| 27 | 0x564f90 | 0x564f94 | 2 | 2 |
| 28 | 0x564f98 | 0x564fa0 | 1 | 2 |
| 29 | 0x564fa4 | 0x564fa8 | 1 | 1 |
| 30 | 0x564fac | 0x564fb0 | 3 | 2 |
| 31 | 0x564fb4 | 0x564fc4 | 2 | 1 |
| 32 | 0x564fc8 | 0x564fcc | 2 | 2 |
| 33 | 0x564fd0 | 0x564fd4 | 1 | 2 |
| 34 | 0x564fd8 | 0x564fe0 | 1 | 2 |
| 35 | 0x564fe4 | 0x565000 | 1 | 1 |
| 36 | 0x565004 | 0x565008 | 4 | 2 |
| 37 | 0x56500c | 0x565044 | 1 | 1 |
| 38 | 0x565048 | 0x56504c | 2 | 2 |
| 39 | 0x565050 | 0x565080 | 1 | 2 |
| 40 | 0x565084 | 0x5650a0 | 1 | 2 |
| 41 | 0x5650a4 | 0x5650b4 | 1 | 2 |
| 42 | 0x5650b8 | 0x5650f4 | 1 | 1 |
| 43 | 0x5650f8 | 0x565104 | 5 | 2 |
| 44 | 0x565108 | 0x56510c | 1 | 2 |
| 45 | 0x565110 | 0x565160 | 1 | 2 |
| 46 | 0x565164 | 0x565184 | 1 | 1 |
| 47 | 0x565188 | 0x565198 | 2 | 1 |
| 48 | 0x56519c | 0x56519c | 2 | 2 |
| 49 | 0x5651a0 | 0x5651c0 | 1 | 2 |
| 50 | 0x5651c4 | 0x5651ec | 1 | 1 |
| 51 | 0x5651f0 | 0x565224 | 2 | 1 |
| 52 | 0x565410 | 0x565410 | 2 | 1 |
| 53 | 0x565414 | 0x565444 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x564f10\n0x564f4f"]
    BB1["Block 1\n0x564f50\n0x564f5f"]
    BB2["Block 2\n0x564f60\n0x564f83"]
    BB3["Block 3\n0x564f84\n0x564f8f"]
    BB4["Block 4\n0x564f90\n0x564f97"]
    BB5["Block 5\n0x564f98\n0x564fa3"]
    BB6["Block 6\n0x564fa4\n0x564fab"]
    BB7["Block 7\n0x564fac\n0x564fb3"]
    BB8["Block 8\n0x564fb4\n0x564fc7"]
    BB9["Block 9\n0x564fc8\n0x564fcf"]
    BB10["Block 10\n0x564fd0\n0x564fd7"]
    BB11["Block 11\n0x564fd8\n0x564fe3"]
    BB12["Block 12\n0x564fe4\n0x565003"]
    BB13["Block 13\n0x565004\n0x56500b"]
    BB14["Block 14\n0x56500c\n0x565047"]
    BB15["Block 15\n0x565048\n0x56504f"]
    BB16["Block 16\n0x565050\n0x565083"]
    BB17["Block 17\n0x565084\n0x5650a3"]
    BB18["Block 18\n0x5650a4\n0x5650b7"]
    BB19["Block 19\n0x5650b8\n0x5650f7"]
    BB20["Block 20\n0x5650f8\n0x565107"]
    BB21["Block 21\n0x565108\n0x56510f"]
    BB22["Block 22\n0x565110\n0x565163"]
    BB23["Block 23\n0x565164\n0x565187"]
    BB24["Block 24\n0x565188\n0x56519b"]
    BB25["Block 25\n0x56519c\n0x56519f"]
    BB26["Block 26\n0x5651a0\n0x5651c3"]
    BB27["Block 27\n0x5651c4\n0x5651ef"]
    BB28["Block 28\n0x5651f0\n0x565227"]
    BB29["Block 29\n0x565228\n0x56524b"]
    BB30["Block 30\n0x56524c\n0x56524f"]
    BB31["Block 31\n0x565250\n0x56525b"]
    BB32["Block 32\n0x56525c\n0x565263"]
    BB33["Block 33\n0x565264\n0x56526f"]
    BB34["Block 34\n0x565270\n0x565277"]
    BB35["Block 35\n0x565278\n0x56527f"]
    BB36["Block 36\n0x565280\n0x565297"]
    BB37["Block 37\n0x565298\n0x5652b7"]
    BB38["Block 38\n0x5652b8\n0x5652bf"]
    BB39["Block 39\n0x5652c0\n0x5652df"]
    BB40["Block 40\n0x5652e0\n0x5652ff"]
    BB41["Block 41\n0x565300\n0x565317"]
    BB42["Block 42\n0x565318\n0x565327"]
    BB43["Block 43\n0x565328\n0x56532b"]
    BB44["Block 44\n0x56532c\n0x56532f"]
    BB45["Block 45\n0x565330\n0x56537b"]
    BB46["Block 46\n0x56537c\n0x565383"]
    BB47["Block 47\n0x565384\n0x56539f"]
    BB48["Block 48\n0x5653a0\n0x5653a3"]
    BB49["Block 49\n0x5653a4\n0x5653c7"]
    BB50["Block 50\n0x5653c8\n0x5653db"]
    BB51["Block 51\n0x5653dc\n0x5653df"]
    BB52["Block 52\n0x5653e0\n0x56540f"]
    BB53["Block 53\n0x565410\n0x565413"]
    BB54["Block 54\n0x565414\n0x565447"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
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
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB54
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB53
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x564f10 | 0x564f4f | 16 |
| 1 | 0x564f50 | 0x564f5f | 4 |
| 2 | 0x564f60 | 0x564f83 | 9 |
| 3 | 0x564f84 | 0x564f8f | 3 |
| 4 | 0x564f90 | 0x564f97 | 2 |
| 5 | 0x564f98 | 0x564fa3 | 3 |
| 6 | 0x564fa4 | 0x564fab | 2 |
| 7 | 0x564fac | 0x564fb3 | 2 |
| 8 | 0x564fb4 | 0x564fc7 | 5 |
| 9 | 0x564fc8 | 0x564fcf | 2 |
| 10 | 0x564fd0 | 0x564fd7 | 2 |
| 11 | 0x564fd8 | 0x564fe3 | 3 |
| 12 | 0x564fe4 | 0x565003 | 8 |
| 13 | 0x565004 | 0x56500b | 2 |
| 14 | 0x56500c | 0x565047 | 15 |
| 15 | 0x565048 | 0x56504f | 2 |
| 16 | 0x565050 | 0x565083 | 13 |
| 17 | 0x565084 | 0x5650a3 | 8 |
| 18 | 0x5650a4 | 0x5650b7 | 5 |
| 19 | 0x5650b8 | 0x5650f7 | 16 |
| 20 | 0x5650f8 | 0x565107 | 4 |
| 21 | 0x565108 | 0x56510f | 2 |
| 22 | 0x565110 | 0x565163 | 21 |
| 23 | 0x565164 | 0x565187 | 9 |
| 24 | 0x565188 | 0x56519b | 5 |
| 25 | 0x56519c | 0x56519f | 1 |
| 26 | 0x5651a0 | 0x5651c3 | 9 |
| 27 | 0x5651c4 | 0x5651ef | 11 |
| 28 | 0x5651f0 | 0x565227 | 14 |
| 29 | 0x565228 | 0x56524b | 9 |
| 30 | 0x56524c | 0x56524f | 1 |
| 31 | 0x565250 | 0x56525b | 3 |
| 32 | 0x56525c | 0x565263 | 2 |
| 33 | 0x565264 | 0x56526f | 3 |
| 34 | 0x565270 | 0x565277 | 2 |
| 35 | 0x565278 | 0x56527f | 2 |
| 36 | 0x565280 | 0x565297 | 6 |
| 37 | 0x565298 | 0x5652b7 | 8 |
| 38 | 0x5652b8 | 0x5652bf | 2 |
| 39 | 0x5652c0 | 0x5652df | 8 |
| 40 | 0x5652e0 | 0x5652ff | 8 |
| 41 | 0x565300 | 0x565317 | 6 |
| 42 | 0x565318 | 0x565327 | 4 |
| 43 | 0x565328 | 0x56532b | 1 |
| 44 | 0x56532c | 0x56532f | 1 |
| 45 | 0x565330 | 0x56537b | 19 |
| 46 | 0x56537c | 0x565383 | 2 |
| 47 | 0x565384 | 0x56539f | 7 |
| 48 | 0x5653a0 | 0x5653a3 | 1 |
| 49 | 0x5653a4 | 0x5653c7 | 9 |
| 50 | 0x5653c8 | 0x5653db | 5 |
| 51 | 0x5653dc | 0x5653df | 1 |
| 52 | 0x5653e0 | 0x56540f | 12 |
| 53 | 0x565410 | 0x565413 | 1 |
| 54 | 0x565414 | 0x565447 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 9 | 17 |
| 3 | 18 |
| 2 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 2 | 23 |
| 23 | 24 |
| 1 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 25 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |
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
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000321, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100006a1, 8) |
| global_write | addr: (unique, 0x100008cb, 8) |
| global_write | addr: (unique, 0x100008e3, 8) |
| global_write | addr: (unique, 0x100008fb, 8) |
| global_write | addr: (unique, 0x10000913, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000092b, 8) |
| global_write | addr: (unique, 0x10000943, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ba00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000421, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000469, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31edc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackCompressedNonSkinned["FrameUpdateCallBackCompressedNonSkinned"]
    GetCurrentTranslationCompressed_callee["GetCurrentTranslationCompressed"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| GetCurrentTranslationCompressed_callee
    UpdateCompressed_callee["UpdateCompressed"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| UpdateCompressed_callee
    GetEndTranslationCompressed_callee["GetEndTranslationCompressed"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| GetEndTranslationCompressed_callee
    Get_callee["Get"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| Get_callee
    UpdateCompressed_callee["UpdateCompressed"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| UpdateCompressed_callee
    Get_callee["Get"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| Get_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    FrameUpdateCallBackCompressedNonSkinned -->|"call"| RwMatrixUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslationCompressed` | `CAnimBlendNode` | `0x32e9c0` | `0x564fec` | No | Yes | GetCurrentTranslationCompressed |
| `UpdateCompressed` | `CAnimBlendNode` | `0x31edc0` | `0x565060` | No | Yes | UpdateCompressed |
| `GetEndTranslationCompressed` | `CAnimBlendNode` | `0x331180` | `0x5650c4` | No | Yes | GetEndTranslationCompressed |
| `Get` | `CQuaternion` | `0x31ba00` | `0x565194` | No | Yes | Get |
| `UpdateCompressed` | `CAnimBlendNode` | `0x31edc0` | `0x5652cc` | No | Yes | UpdateCompressed |
| `Get` | `CQuaternion` | `0x31ba00` | `0x5653d4` | No | Yes | Get |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x565418` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e70` | — | — | INDIRECTION | No | Yes |
| `0x8c5758` | — | — | DATA | No | Yes |
| `0x56485c` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |
