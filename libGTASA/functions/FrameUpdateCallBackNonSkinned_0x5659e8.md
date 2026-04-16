# Function: `FrameUpdateCallBackNonSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5659e8` |
| **Signature** | `void FrameUpdateCallBackNonSkinned(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 525 |
| **Body Range** | `0x5659e8` .. `0x56621b` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:1241
DWARF DIE: 83ccc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5659e8
 * Signature: void FrameUpdateCallBackNonSkinned(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslation @ 0x320d10 | CAnimBlendNode
 * CALLEE: Update @ 0x31f5f0 | CAnimBlendNode
 * CALLEE: GetEndTranslation @ 0x32f5c0 | CAnimBlendNode
 * CALLEE: Get @ 0x31ba00 | CQuaternion
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 * | undefined8
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: uint | uint
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: long * | long
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: typedef RwReal float | typedef RwReal float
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

/* AnimBlendUpdate.cpp:1241
   DWARF DIE: 83ccc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameUpdateCallBackNonSkinned(AnimBlendFrameData *pFrameData,void *pData)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  CAnimBlendClumpData *pCVar4;
  bool bVar5;
  CAnimBlendNode *pCVar6;
  uint uVar7;
  undefined8 *puVar8;
  CAnimBlendNode *pCVar9;
  float *pfVar10;
  RwMatrix *pmat;
  RwFrame *pRVar11;
  byte bVar12;
  long *plVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_cc;
  float local_c8;
  float local_c4;
  CQuaternion local_c0;
  CVector local_b0;
  CQuaternion local_a0;
  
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
  bVar12 = pFrameData->Flags;
  uVar7 = (uint)bVar12;
  if (((bVar12 >> 3 & 1) == 0) || (gpAnimBlendClump->m_pExtractedVelocity == (float *)0x0)) {
    pRVar11 = (pFrameData->field_2).pFrame;
    local_c0.x = 0.0;
    local_c0.y = 0.0;
                    /* Begin: inline void CQuaternion(CQuaternion * this, float ax, float ay, float
                       az, float aw)
                       Begin: inline void Set(CQuaternion * this, float ax, float ay, float az,
                       float aw) */
    local_c0.z = 0.0;
    local_c0.w = 0.0;
    plVar13 = (long *)((long)pData + 8);
    pCVar6 = (CAnimBlendNode *)*plVar13;
    pmat = &pRVar11->modelling;
    fVar14 = 0.0;
    fVar20 = 0.0;
    if (*(int *)pData == 0) {
LAB_00565c68:
      fVar21 = 0.0;
      fVar27 = 0.0;
      fVar25 = 0.0;
      fVar22 = 0.0;
      fVar23 = 0.0;
      if (pCVar6 != (CAnimBlendNode *)0x0) {
        fVar14 = 0.0;
        uVar17._0_4_ = 0.0;
        uVar17._4_4_ = 0.0;
        fVar23 = 0.0;
        fVar22 = 0.0;
        fVar25 = 0.0;
        fVar27 = 0.0;
        do {
          if (pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) {
            CAnimBlendNode::Update(pCVar6,&local_b0,&local_a0,1.0 - fVar20);
            if ((*(byte *)(*(long *)(*plVar13 + 0x10) + 4) >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              fVar22 = fVar22 + local_b0.super_RwV3d.x;
              fVar25 = fVar25 + local_b0.super_RwV3d.y;
              fVar27 = fVar27 + local_b0.super_RwV3d.z;
              fVar23 = fVar23 + *(float *)(*(long *)(*plVar13 + 0x18) + 0x30);
            }
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
            uVar17._0_4_ = local_a0.x + local_c0.x;
            uVar17._4_4_ = local_a0.y + local_c0.y;
            local_c0._8_8_ = CONCAT44(local_a0.w + local_c0.w,local_a0.z + local_c0.z);
            pCVar6 = (CAnimBlendNode *)*plVar13;
            fVar14 = uVar17._4_4_;
            local_c0._0_8_ = uVar17;
          }
          fVar21 = (float)uVar17;
          *plVar13 = (long)(pCVar6 + 1);
          plVar13 = plVar13 + 1;
          pCVar6 = (CAnimBlendNode *)*plVar13;
        } while (pCVar6 != (CAnimBlendNode *)0x0);
        uVar7 = (uint)(byte)pFrameData->Flags;
      }
      if ((uVar7 >> 1 & 1) == 0) {
LAB_00565d18:
        (pRVar11->modelling).at.z = 1.0;
        (pRVar11->modelling).up.x = 0.0;
        (pRVar11->modelling).up.y = 1.0;
        (pRVar11->modelling).right.x = 1.0;
        uVar7 = (pRVar11->modelling).flags;
        (pRVar11->modelling).right.y = 0.0;
        (pRVar11->modelling).right.z = 0.0;
        (pRVar11->modelling).at.x = 0.0;
        (pRVar11->modelling).at.y = 0.0;
        (pRVar11->modelling).up.z = 0.0;
        (pRVar11->modelling).pos.y = 0.0;
        (pRVar11->modelling).pos.z = 0.0;
        (pRVar11->modelling).pos.x = 0.0;
        (pRVar11->modelling).flags = uVar7 | 0x20003;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
        fVar20 = fVar14 * fVar14 + fVar21 * fVar21 + local_c0.z * local_c0.z +
                 local_c0.w * local_c0.w;
        if (fVar20 == 0.0) {
          fVar14 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar20 = 1.0 / SQRT(fVar20);
          local_c0.y = fVar14 * fVar20;
          local_c0.x = fVar21 * fVar20;
          fVar14 = local_c0.w * fVar20;
          local_c0.w = 0.0;
          local_c0.z = local_c0.z * fVar20;
        }
        local_c0.w = fVar14;
        CQuaternion::Get(&local_c0,pmat);
        uVar7 = (uint)(byte)pFrameData->Flags;
      }
    }
    else {
      if (pCVar6 != (CAnimBlendNode *)0x0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
        fVar20 = 0.0;
        puVar8 = (undefined8 *)((long)pData + 0x10);
        pCVar9 = pCVar6;
        do {
          if ((pCVar9->m_pSequence != (CAnimBlendSequence *)0x0) &&
             (((byte)pCVar9->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
            fVar20 = fVar20 + pCVar9->m_pAssociation->m_fBlendAmount;
          }
          pCVar9 = (CAnimBlendNode *)*puVar8;
          puVar8 = puVar8 + 1;
        } while (pCVar9 != (CAnimBlendNode *)0x0);
        goto LAB_00565c68;
      }
      fVar14 = 0.0;
      fVar21 = 0.0;
      fVar27 = 0.0;
      fVar25 = 0.0;
      fVar22 = 0.0;
      fVar23 = 0.0;
      if ((bVar12 >> 1 & 1) == 0) goto LAB_00565d18;
    }
    if ((uVar7 >> 2 & 1) != 0) goto LAB_005660b8;
    (pRVar11->modelling).pos.x = fVar22;
    (pRVar11->modelling).pos.y = fVar25;
    (pRVar11->modelling).pos.z = fVar27;
    fVar23 = 1.0 - fVar23;
    (pRVar11->modelling).pos.x = fVar22 + (pFrameData->field_1).posn.x * fVar23;
    (pRVar11->modelling).pos.y = fVar25 + (pFrameData->field_1).posn.y * fVar23;
    RVar24 = fVar27 + (pFrameData->field_1).posn.z * fVar23;
  }
  else {
    pRVar11 = (pFrameData->field_2).pFrame;
    pmat = &pRVar11->modelling;
    if ((bVar12 >> 4 & 1) == 0) {
      local_a0.x = 0.0;
      local_a0.y = 0.0;
                    /* Begin: inline void
                       FrameUpdateCallBackWithVelocityExtractionNonSkinned(AnimBlendFrameData *
                       pFrameData, void * pData)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: bool partial@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: CVector vec@[???] */
      local_a0.z = 0.0;
      local_a0.w = 0.0;
      plVar13 = (long *)((long)pData + 8);
      fVar14 = 0.0;
      pCVar6 = (CAnimBlendNode *)*plVar13;
      if (*(int *)pData == 0) {
LAB_00565a94:
        if (pCVar6 == (CAnimBlendNode *)0x0) goto LAB_005660fc;
        fVar20 = 0.0;
        fVar14 = 1.0 - fVar14;
        fVar21 = 0.0;
        puVar8 = (undefined8 *)((long)pData + 0x10);
        do {
          if (((pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) &&
              (((byte)pCVar6->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
             ((pCVar6->m_pAssociation->m_bitsFlag & 0x2040) == 0x40)) {
            CAnimBlendNode::GetCurrentTranslation(pCVar6,&local_b0,fVar14);
            fVar20 = fVar20 + local_b0.super_RwV3d.y;
            if (*(char *)(*(long *)(puVar8[-1] + 0x18) + 0x46) < '\0') {
              fVar21 = fVar21 + local_b0.super_RwV3d.x;
            }
          }
          pCVar6 = (CAnimBlendNode *)*puVar8;
          puVar8 = puVar8 + 1;
        } while (pCVar6 != (CAnimBlendNode *)0x0);
        pCVar6 = (CAnimBlendNode *)*plVar13;
        if (pCVar6 == (CAnimBlendNode *)0x0) goto LAB_00566108;
        bVar12 = 0;
        local_c8 = 0.0;
        fVar27 = 0.0;
        fVar25 = 0.0;
        RVar24 = 0.0;
        fVar23 = 0.0;
        fVar22 = 0.0;
        local_c4 = 0.0;
        do {
          if (pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) {
            bVar5 = CAnimBlendNode::Update(pCVar6,&local_b0,&local_c0,fVar14);
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
            uVar15._0_4_ = local_c0.x + local_a0.x;
            uVar15._4_4_ = local_c0.y + local_a0.y;
            local_a0._8_8_ = CONCAT44(local_c0.w + local_a0.w,local_c0.z + local_a0.z);
            pCVar6 = (CAnimBlendNode *)*plVar13;
            local_a0._0_8_ = uVar15;
            if ((((byte)pCVar6->m_pSequence->m_bitsFlag >> 1 & 1) != 0) &&
               (uVar2 = pCVar6->m_pAssociation->m_bitsFlag, (uVar2 >> 0xd & 1) == 0)) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              fVar27 = fVar27 + local_b0.super_RwV3d.x;
              fVar25 = fVar25 + local_b0.super_RwV3d.y;
              RVar24 = RVar24 + local_b0.super_RwV3d.z;
              if ((uVar2 >> 6 & 1) != 0) {
                fVar22 = fVar22 + local_b0.super_RwV3d.y;
                fVar18 = fVar23 + local_b0.super_RwV3d.x;
                if ((uVar2 & 0x80) == 0) {
                  fVar18 = fVar23;
                }
                fVar23 = fVar18;
                bVar12 = bVar12 | bVar5;
                if (bVar5) {
                  CAnimBlendNode::GetEndTranslation(pCVar6,&local_b0,fVar14);
                  pCVar6 = (CAnimBlendNode *)*plVar13;
                  local_c4 = local_c4 + local_b0.super_RwV3d.y;
                  if ((char)pCVar6->m_pAssociation->m_bitsFlag < '\0') {
                    local_c8 = local_c8 + local_b0.super_RwV3d.x;
                  }
                }
              }
            }
          }
          *plVar13 = (long)(pCVar6 + 1);
          plVar13 = plVar13 + 1;
          pCVar6 = (CAnimBlendNode *)*plVar13;
        } while (pCVar6 != (CAnimBlendNode *)0x0);
        bVar1 = pFrameData->Flags;
        uVar3 = local_a0._8_8_;
      }
      else {
        if (pCVar6 != (CAnimBlendNode *)0x0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
          fVar14 = 0.0;
          puVar8 = (undefined8 *)((long)pData + 0x10);
          pCVar9 = pCVar6;
          do {
            if ((pCVar9->m_pSequence != (CAnimBlendSequence *)0x0) &&
               (((byte)pCVar9->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
              fVar14 = fVar14 + pCVar9->m_pAssociation->m_fBlendAmount;
            }
            pCVar9 = (CAnimBlendNode *)*puVar8;
            puVar8 = puVar8 + 1;
          } while (pCVar9 != (CAnimBlendNode *)0x0);
          goto LAB_00565a94;
        }
LAB_005660fc:
        fVar20 = 0.0;
        fVar21 = 0.0;
LAB_00566108:
        bVar12 = 0;
        fVar22 = 0.0;
        fVar23 = 0.0;
        RVar24 = 0.0;
        fVar25 = 0.0;
        fVar27 = 0.0;
        local_c4 = 0.0;
        local_c8 = 0.0;
        bVar1 = pFrameData->Flags;
        uVar3 = local_a0._8_8_;
      }
      local_a0._8_8_ = uVar3;
      if ((bVar1 >> 1 & 1) == 0) {
        (pRVar11->modelling).at.z = 1.0;
        (pRVar11->modelling).up.x = 0.0;
        (pRVar11->modelling).up.y = 1.0;
        (pRVar11->modelling).right.x = 1.0;
        uVar7 = (pRVar11->modelling).flags;
        (pRVar11->modelling).right.y = 0.0;
        (pRVar11->modelling).right.z = 0.0;
        (pRVar11->modelling).at.x = 0.0;
        (pRVar11->modelling).at.y = 0.0;
        (pRVar11->modelling).up.z = 0.0;
        (pRVar11->modelling).pos.y = 0.0;
        (pRVar11->modelling).pos.z = 0.0;
        (pRVar11->modelling).pos.x = 0.0;
        (pRVar11->modelling).flags = uVar7 | 0x20003;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
        local_a0.z = (float)uVar3;
        local_a0.w = (float)(uVar3 >> 0x20);
        fVar14 = local_a0.y * local_a0.y + local_a0.x * local_a0.x + local_a0.z * local_a0.z +
                 local_a0.w * local_a0.w;
        if (fVar14 == 0.0) {
          fVar14 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar18 = 1.0 / SQRT(fVar14);
          local_a0.y = local_a0.y * fVar18;
          local_a0.x = local_a0.x * fVar18;
          fVar14 = local_a0.w * fVar18;
          local_a0.w = 0.0;
          local_a0.z = local_a0.z * fVar18;
        }
        local_a0.w = fVar14;
        CQuaternion::Get(&local_a0,pmat);
        bVar1 = pFrameData->Flags;
      }
      pCVar4 = gpAnimBlendClump;
      if ((bVar1 >> 2 & 1) == 0) {
        *gpAnimBlendClump->m_pExtractedVelocity = fVar23 - fVar21;
        pCVar4->m_pExtractedVelocity[1] = fVar22 - fVar20;
        if (bVar12 != 0) {
          *pCVar4->m_pExtractedVelocity = local_c8 + *pCVar4->m_pExtractedVelocity;
          pCVar4->m_pExtractedVelocity[1] = local_c4 + pCVar4->m_pExtractedVelocity[1];
        }
        (pRVar11->modelling).pos.x = fVar27 - fVar23;
        (pRVar11->modelling).pos.y = fVar25 - fVar22;
        (pRVar11->modelling).pos.z = RVar24;
      }
      goto LAB_005660b8;
    }
    local_a0.x = 0.0;
    local_a0.y = 0.0;
                    /* Begin: inline void
                       FrameUpdateCallBackWith3dVelocityExtractionNonSkinned(AnimBlendFrameData *
                       pFrameData, void * pData)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: bool partial@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: CVector vec@[???] */
    local_a0.z = 0.0;
    local_a0.w = 0.0;
    plVar13 = (long *)((long)pData + 8);
    fVar20 = 0.0;
    fVar14 = 0.0;
    pCVar6 = (CAnimBlendNode *)*plVar13;
    if (*(int *)pData != 0) {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
      fVar14 = 0.0;
      puVar8 = (undefined8 *)((long)pData + 0x10);
      pCVar9 = pCVar6;
      do {
        if ((pCVar9->m_pSequence != (CAnimBlendSequence *)0x0) &&
           (((byte)pCVar9->m_pAssociation->m_bitsFlag >> 4 & 1) != 0)) {
          fVar14 = fVar14 + pCVar9->m_pAssociation->m_fBlendAmount;
        }
        pCVar9 = (CAnimBlendNode *)*puVar8;
        puVar8 = puVar8 + 1;
      } while (pCVar9 != (CAnimBlendNode *)0x0);
    }
    fVar21 = 0.0;
    fVar14 = 1.0 - fVar14;
    fVar23 = 0.0;
    puVar8 = (undefined8 *)((long)pData + 0x10);
    do {
      if (((pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) &&
          (((byte)pCVar6->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
         (((byte)pCVar6->m_pAssociation->m_bitsFlag >> 6 & 1) != 0)) {
        CAnimBlendNode::GetCurrentTranslation(pCVar6,&local_b0,fVar14);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar23 = fVar23 + local_b0.super_RwV3d.x;
        fVar21 = fVar21 + local_b0.super_RwV3d.y;
        fVar20 = fVar20 + local_b0.super_RwV3d.z;
      }
      pCVar6 = (CAnimBlendNode *)*puVar8;
      puVar8 = puVar8 + 1;
    } while (pCVar6 != (CAnimBlendNode *)0x0);
    pCVar6 = (CAnimBlendNode *)*plVar13;
    local_c4 = 0.0;
    bVar12 = 0;
    fVar18 = 0.0;
    fVar26 = 0.0;
    fVar28 = 0.0;
    local_c8 = 0.0;
    fVar22 = 0.0;
    fVar27 = 0.0;
    fVar25 = 0.0;
    local_cc = 0.0;
    do {
      if (pCVar6->m_pSequence != (CAnimBlendSequence *)0x0) {
        bVar5 = CAnimBlendNode::Update(pCVar6,&local_b0,&local_c0,fVar14);
                    /* Begin: inline CQuaternion * operator+=(CQuaternion * this, CQuaternion * q)
                        */
        uVar16._0_4_ = local_c0.x + local_a0.x;
        uVar16._4_4_ = local_c0.y + local_a0.y;
        local_a0._8_8_ = CONCAT44(local_c0.w + local_a0.w,local_c0.z + local_a0.z);
        pCVar6 = (CAnimBlendNode *)*plVar13;
        local_a0._0_8_ = uVar16;
        if (((byte)pCVar6->m_pSequence->m_bitsFlag >> 1 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar25 = fVar25 + local_b0.super_RwV3d.x;
          fVar27 = fVar27 + local_b0.super_RwV3d.y;
          fVar22 = fVar22 + local_b0.super_RwV3d.z;
          if (((byte)pCVar6->m_pAssociation->m_bitsFlag >> 6 & 1) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar28 = fVar28 + local_b0.super_RwV3d.x;
            fVar26 = fVar26 + local_b0.super_RwV3d.y;
            fVar18 = fVar18 + local_b0.super_RwV3d.z;
            bVar12 = bVar12 | bVar5;
            if (bVar5) {
              CAnimBlendNode::GetEndTranslation(pCVar6,&local_b0,fVar14);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              pCVar6 = (CAnimBlendNode *)*plVar13;
              local_cc = local_cc + local_b0.super_RwV3d.x;
              local_c8 = local_c8 + local_b0.super_RwV3d.y;
              local_c4 = local_c4 + local_b0.super_RwV3d.z;
            }
          }
        }
      }
      *plVar13 = (long)(pCVar6 + 1);
      plVar13 = plVar13 + 1;
      pCVar6 = (CAnimBlendNode *)*plVar13;
    } while (pCVar6 != (CAnimBlendNode *)0x0);
    bVar1 = pFrameData->Flags;
    if ((bVar1 >> 1 & 1) == 0) {
      (pRVar11->modelling).at.z = 1.0;
      (pRVar11->modelling).up.x = 0.0;
      (pRVar11->modelling).up.y = 1.0;
      (pRVar11->modelling).right.x = 1.0;
      uVar7 = (pRVar11->modelling).flags;
      (pRVar11->modelling).right.y = 0.0;
      (pRVar11->modelling).right.z = 0.0;
      (pRVar11->modelling).at.x = 0.0;
      (pRVar11->modelling).at.y = 0.0;
      (pRVar11->modelling).up.z = 0.0;
      (pRVar11->modelling).pos.y = 0.0;
      (pRVar11->modelling).pos.z = 0.0;
      (pRVar11->modelling).pos.x = 0.0;
      (pRVar11->modelling).flags = uVar7 | 0x20003;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
      fVar19 = 1.0;
      fVar14 = local_a0.y * local_a0.y + local_a0.x * local_a0.x + local_a0.z * local_a0.z +
               local_a0.w * local_a0.w;
      if (fVar14 != 0.0) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar14 = 1.0 / SQRT(fVar14);
        fVar19 = local_a0.w * fVar14;
        local_a0.y = local_a0.y * fVar14;
        local_a0.x = local_a0.x * fVar14;
        local_a0.w = 0.0;
        local_a0.z = local_a0.z * fVar14;
      }
      local_a0.w = fVar19;
      CQuaternion::Get(&local_a0,pmat);
      bVar1 = pFrameData->Flags;
    }
    pCVar4 = gpAnimBlendClump;
    if ((bVar1 >> 2 & 1) != 0) goto LAB_005660b8;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pfVar10 = gpAnimBlendClump->m_pExtractedVelocity;
    *pfVar10 = fVar28 - fVar23;
    pfVar10[1] = fVar26 - fVar21;
    pfVar10[2] = fVar18 - fVar20;
    if (bVar12 != 0) {
      pfVar10 = pCVar4->m_pExtractedVelocity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      *pfVar10 = local_cc + *pfVar10;
      pfVar10[1] = local_c8 + pfVar10[1];
      pfVar10[2] = local_c4 + pfVar10[2];
    }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    (pRVar11->modelling).pos.x = fVar25 - fVar28;
    (pRVar11->modelling).pos.y = fVar27 - fVar26;
    (pRVar11->modelling).pos.z = fVar22 - fVar18;
    (pRVar11->modelling).pos.x = (fVar25 - fVar28) + (pFrameData->field_1).posn.x;
    (pRVar11->modelling).pos.y = (fVar27 - fVar26) + (pFrameData->field_1).posn.y;
    RVar24 = (fVar22 - fVar18) + (pFrameData->field_1).posn.z;
  }
  (pRVar11->modelling).pos.z = RVar24;
LAB_005660b8:
  RwMatrixUpdate(pmat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 1 | `0x565a18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x565a18` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x565a24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000351, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x565a24` | **CBRANCH** | `` | `(ram, 0x565c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x565a24` | **INT_RIGHT** | `(unique, 0x10000350, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x565a24` | **INT_AND** | `(unique, 0x10000351, 1)` | `(unique, 0x10000350, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x565a30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x565a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x565a34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x565a34` | **CBRANCH** | `` | `(ram, 0x565c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x565a38` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ed, 8)` | Load value from memory address |
| 12 | `0x565a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x565a38` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x565a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x565a40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x565a40` | **CBRANCH** | `` | `(ram, 0x565d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x565a40` | **INT_RIGHT** | `(unique, 0x100000b3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x565a40` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x100000b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x565a44` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 20 | `0x565a44` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x565a44` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x565a44` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 23 | `0x565a44` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x565a44` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x565a4c` | **INT_ADD** | `(unique, 0x100010fd, 8)` | `(unique, 0x100010f5, 8), (const, 0x8, 8)` | Integer addition |
| 26 | `0x565a4c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10001105, 8)` | Load value from memory address |
| 27 | `0x565a4c` | **CAST** | `(unique, 0x100010f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x565a4c` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100010fd, 8)` | Type cast without changing bit representation |
| 29 | `0x565a4c` | **CAST** | `(unique, 0x10001105, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x565a54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x565a58` | **LOAD** | `(unique, 0x1000110d, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 32 | `0x565a58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000110d, 8)` | Type cast without changing bit representation |
| 33 | `0x565a5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x565a5c` | **CBRANCH** | `` | `(ram, 0x565a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x565a60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x565a60` | **CBRANCH** | `` | `(ram, 0x5660f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x565a64` | **INT_ADD** | `(unique, 0x1000111d, 8)` | `(unique, 0x10001115, 8), (const, 0x10, 8)` | Integer addition |
| 38 | `0x565a64` | **CAST** | `(unique, 0x10001115, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x565a64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000111d, 8)` | Type cast without changing bit representation |
| 40 | `0x565a68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x565a6c` | **COPY** | `(unique, 0x10000f4f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x565a6c` | **COPY** | `(unique, 0x10000f6f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x565a70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x565a70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000f4f, 8), (unique, 0x10000f57, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x565a70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f6f, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x565a70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x565a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x565a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x565a74` | **CBRANCH** | `` | `(ram, 0x565a8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x565a78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x565a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x565a7c` | **LOAD** | `(unique, 0x10000d73, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x565a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x565a7c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d73, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x565a80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000353, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x565a80` | **CBRANCH** | `` | `(ram, 0x565a8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x565a80` | **INT_RIGHT** | `(unique, 0x10000352, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x565a80` | **INT_AND** | `(unique, 0x10000353, 1)` | `(unique, 0x10000352, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x565a84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x565a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x565a88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 62 | `0x565a8c` | **LOAD** | `(unique, 0x10001125, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 63 | `0x565a8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x565a8c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x565a8c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001125, 8)` | Type cast without changing bit representation |
| 66 | `0x565a90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x565a90` | **CBRANCH** | `` | `(ram, 0x565a70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x565a90` | **COPY** | `(unique, 0x10000f57, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 69 | `0x565a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x565a94` | **CBRANCH** | `` | `(ram, 0x5660ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x565a94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x565a9c` | **INT_ADD** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x10, 8)` | Integer addition |
| 73 | `0x565a9c` | **CAST** | `(unique, 0x1000112d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x565a9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001135, 8)` | Type cast without changing bit representation |
| 75 | `0x565aa0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x565aa8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x565aac` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x565aac` | **COPY** | `(unique, 0x10000f97, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x565ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x565ab0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x565ab0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000f97, 8), (unique, 0x10000f9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x565ab0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x565ab0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x565ab0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x565ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x565ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x565ab4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x565ab4` | **CBRANCH** | `` | `(ram, 0x565b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x565ab8` | **LOAD** | `(unique, 0x10000d75, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x565ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x565ab8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d75, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x565abc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000355, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x565abc` | **CBRANCH** | `` | `(ram, 0x565b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x565abc` | **INT_RIGHT** | `(unique, 0x10000354, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x565abc` | **INT_AND** | `(unique, 0x10000355, 1)` | `(unique, 0x10000354, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x565ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x565ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x565ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x565ac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x565ac8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x2040, 2)` | Bitwise AND |
| 107 | `0x565acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 108 | `0x565ad0` | **CBRANCH** | `` | `(ram, 0x565b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x565ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x565adc` | **CALL** | `` | `(ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 111 | `0x565adc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x565adc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x565ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 120 | `0x565ae0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x565ae8` | **INT_ADD** | `(unique, 0x1000113d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 122 | `0x565ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x565ae8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000113d, 8)` | Type cast without changing bit representation |
| 124 | `0x565aec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 125 | `0x565af0` | **INT_ADD** | `(unique, 0x10001145, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Integer addition |
| 126 | `0x565af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x565af0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001145, 8)` | Type cast without changing bit representation |
| 128 | `0x565af4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 129 | `0x565af4` | **CBRANCH** | `` | `(ram, 0x565b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x565afc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 131 | `0x565b00` | **LOAD** | `(unique, 0x1000114d, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 132 | `0x565b00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x565b00` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x565b00` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x565b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x565b00` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x565b00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000114d, 8)` | Type cast without changing bit representation |
| 144 | `0x565b04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x565b04` | **CBRANCH** | `` | `(ram, 0x565ab0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x565b04` | **COPY** | `(unique, 0x10000f9f, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 147 | `0x565b08` | **LOAD** | `(unique, 0x10001155, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 148 | `0x565b08` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001155, 8)` | Type cast without changing bit representation |
| 149 | `0x565b0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x565b0c` | **CBRANCH** | `` | `(ram, 0x566104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x565b14` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x565b18` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x565b20` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x565b24` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x565b28` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x565b2c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x565b30` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x565b34` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x565b38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x565b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x565b38` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x565b38` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x565b38` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x565b38` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x565b38` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x565b38` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x565b38` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x565b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x565b38` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x565b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x565b3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x565b3c` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x565b3c` | **COPY** | `(unique, 0x10000feb, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 182 | `0x565b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x565b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x565b50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f5f0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 185 | `0x565b50` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x565b50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x565b5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 194 | `0x565b5c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 195 | `0x565b5c` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5028, 4)` | Floating-point addition |
| 196 | `0x565b5c` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x502c, 4)` | Floating-point addition |
| 197 | `0x565b5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x565b5c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x565b5c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 200 | `0x565b5c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x565b5c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x565b5c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 203 | `0x565b5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x565b5c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x565b5c` | **SUBPIECE** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x565b5c` | **SUBPIECE** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x565b64` | **LOAD** | `(unique, 0x1000115d, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 208 | `0x565b64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000115d, 8)` | Type cast without changing bit representation |
| 209 | `0x565b68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x565b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x565b6c` | **LOAD** | `(unique, 0x10000d77, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x565b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x565b6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d77, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x565b70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000359, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 215 | `0x565b70` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x565b70` | **INT_RIGHT** | `(unique, 0x10000358, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x565b70` | **INT_AND** | `(unique, 0x10000359, 1)` | `(unique, 0x10000358, 1), (const, 0x1, 1)` | Bitwise AND |
| 218 | `0x565b70` | **COPY** | `(unique, 0x10000ff3, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 219 | `0x565b74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x565b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x565b78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x565b78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x565b7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 224 | `0x565b7c` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x565b7c` | **INT_RIGHT** | `(unique, 0x1000035a, 2)` | `(unique, 0x4a500, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x565b7c` | **INT_AND** | `(unique, 0x1000035c, 2)` | `(unique, 0x1000035a, 2), (const, 0x1, 2)` | Bitwise AND |
| 227 | `0x565b88` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 228 | `0x565b8c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 229 | `0x565b90` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 230 | `0x565b94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 231 | `0x565b94` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x565b94` | **INT_RIGHT** | `(unique, 0x10000149, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x565b94` | **INT_AND** | `(unique, 0x1000014b, 2)` | `(unique, 0x10000149, 2), (const, 0x1, 2)` | Bitwise AND |
| 234 | `0x565b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 235 | `0x565b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000035e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 236 | `0x565b9c` | **INT_AND** | `(unique, 0x1000035e, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise AND |
| 237 | `0x565ba0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 238 | `0x565ba4` | **CBRANCH** | `` | `(ram, 0x565ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x565ba4` | **COPY** | `(unique, 0x10000fb7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 240 | `0x565ba4` | **COPY** | `(unique, 0x10000fbb, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 241 | `0x565ba8` | **MULTIEQUAL** | `(unique, 0x10000fbf, 4)` | `(unique, 0x10000fb7, 4), (unique, 0x10000fbb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x565ba8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40c0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 243 | `0x565ba8` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x10000fbf, 4)` | Direct copy/assignment of a value |
| 244 | `0x565bac` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 245 | `0x565bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x565bbc` | **CALL** | `` | `(ram, 0x32f5c0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 247 | `0x565bbc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000ff3, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x565bbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x565bc0` | **LOAD** | `(unique, 0x10001165, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 256 | `0x565bc0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001165, 8)` | Type cast without changing bit representation |
| 257 | `0x565bcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x565bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x565bd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 260 | `0x565bd4` | **LOAD** | `(unique, 0x10000d79, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x565bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x565bd4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d79, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x565bdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 264 | `0x565bdc` | **CBRANCH** | `` | `(ram, 0x565bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x565be8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 266 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x565bf0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ff3...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x565bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x565bf0` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x565bf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x565bf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x1000116d, 8)` | Store value to memory address |
| 285 | `0x565bf4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x565bf4` | **CAST** | `(unique, 0x1000116d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 287 | `0x565bf8` | **LOAD** | `(unique, 0x10001175, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 288 | `0x565bf8` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x565bf8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001175, 8)` | Type cast without changing bit representation |
| 290 | `0x565bfc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x565bfc` | **CBRANCH** | `` | `(ram, 0x565b38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x565c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8)` | Load value from memory address |
| 293 | `0x565c04` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x565c08` | **INT_EQUAL** | `(unique, 0x10000a05, 1)` | `(unique, 0x10000a57, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 295 | `0x565c08` | **CBRANCH** | `` | `(ram, 0x566130, 1), (unique, 0x10000a05, 1)` | Conditional branch based on boolean condition |
| 296 | `0x565c08` | **INT_RIGHT** | `(unique, 0x10000a58, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x565c08` | **INT_AND** | `(unique, 0x10000a57, 1)` | `(unique, 0x10000a58, 1), (const, 0x1, 1)` | Bitwise AND |
| 298 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a06, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a0a, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a0e, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a12, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a16, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a1a, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a1e, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a26, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a2e, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a32, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a36, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a3e, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a46, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a4e, 8)` | `(unique, 0x1000104b, 8), (unique, 0x10001053, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x10000a56, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x565c08` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x565c08` | **COPY** | `(unique, 0x1000103b, 8)` | `(unique, 0x10000a4e, 8)` | Direct copy/assignment of a value |
| 315 | `0x565c08` | **COPY** | `(unique, 0x1000104b, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 316 | `0x565c10` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000105b, 8)` | Load value from memory address |
| 317 | `0x565c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x565c10` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x565c14` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 320 | `0x565c14` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x565c14` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x565c14` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 323 | `0x565c14` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x565c14` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x565c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001063, 8)` | Load value from memory address |
| 326 | `0x565c1c` | **CAST** | `(unique, 0x10001063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 327 | `0x565c20` | **INT_ADD** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (const, 0x8, 8)` | Integer addition |
| 328 | `0x565c20` | **LOAD** | `(unique, 0x1000107b, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 329 | `0x565c20` | **CAST** | `(unique, 0x1000106b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 330 | `0x565c20` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10001073, 8)` | Type cast without changing bit representation |
| 331 | `0x565c20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000107b, 8)` | Type cast without changing bit representation |
| 332 | `0x565c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x565c28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x565c2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x565c30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x565c30` | **CBRANCH** | `` | `(ram, 0x565c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x565c34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x565c34` | **CBRANCH** | `` | `(ram, 0x565d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x565c38` | **INT_ADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001083, 8), (const, 0x10, 8)` | Integer addition |
| 340 | `0x565c38` | **CAST** | `(unique, 0x10001083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 341 | `0x565c38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000108b, 8)` | Type cast without changing bit representation |
| 342 | `0x565c3c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x565c40` | **COPY** | `(unique, 0x10000f7f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x565c40` | **COPY** | `(unique, 0x10000f8f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 345 | `0x565c44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x565c44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f7f, 8), (unique, 0x10000f87, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x565c44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f8f, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x565c44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x565c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x565c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x565c48` | **CBRANCH** | `` | `(ram, 0x565c60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x565c4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x565c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x565c50` | **LOAD** | `(unique, 0x10000d7b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x565c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x565c50` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d7b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x565c54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000365, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 358 | `0x565c54` | **CBRANCH** | `` | `(ram, 0x565c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x565c54` | **INT_RIGHT** | `(unique, 0x10000364, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x565c54` | **INT_AND** | `(unique, 0x10000365, 1)` | `(unique, 0x10000364, 1), (const, 0x1, 1)` | Bitwise AND |
| 361 | `0x565c58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x565c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x565c5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 364 | `0x565c60` | **LOAD** | `(unique, 0x10001093, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 365 | `0x565c60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x565c60` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x565c60` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001093, 8)` | Type cast without changing bit representation |
| 368 | `0x565c64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x565c64` | **CBRANCH** | `` | `(ram, 0x565c44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 370 | `0x565c64` | **COPY** | `(unique, 0x10000f87, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 371 | `0x565c68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x565c68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x565c6c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 374 | `0x565c70` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 375 | `0x565c74` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 376 | `0x565c78` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 377 | `0x565c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 378 | `0x565c7c` | **CBRANCH** | `` | `(ram, 0x565d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 379 | `0x565c84` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x565c88` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 381 | `0x565c88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 382 | `0x565c88` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x565c8c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x565c90` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x565c94` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x565c98` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 387 | `0x565c9c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x565ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x565ca0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x565ca0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x565ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x565ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x565ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 407 | `0x565ca4` | **CBRANCH** | `` | `(ram, 0x565d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 408 | `0x565ca4` | **COPY** | `(unique, 0x10000fc3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 409 | `0x565ca4` | **COPY** | `(unique, 0x10000fcb, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 410 | `0x565ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x565cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x565cb4` | **CALL** | `` | `(ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 413 | `0x565cb4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x565cb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x565cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 422 | `0x565cbc` | **INT_ADD** | `(unique, 0x1000109b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 423 | `0x565cbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x565cbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000109b, 8)` | Type cast without changing bit representation |
| 425 | `0x565cc0` | **INT_ADD** | `(unique, 0x100010a3, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 426 | `0x565cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x565cc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| 428 | `0x565cc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000367, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x565cc4` | **CBRANCH** | `` | `(ram, 0x565ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x565cc4` | **INT_RIGHT** | `(unique, 0x10000366, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x565cc4` | **INT_AND** | `(unique, 0x10000367, 1)` | `(unique, 0x10000366, 1), (const, 0x1, 1)` | Bitwise AND |
| 432 | `0x565cc8` | **INT_ADD** | `(unique, 0x100010ab, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 433 | `0x565cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x565cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010ab, 8)` | Type cast without changing bit representation |
| 435 | `0x565cd4` | **INT_ADD** | `(unique, 0x100010b3, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 436 | `0x565cd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x565cd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010b3, 8)` | Type cast without changing bit representation |
| 438 | `0x565cd8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 439 | `0x565cdc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 440 | `0x565ce0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 441 | `0x565ce4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point addition |
| 442 | `0x565ce8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x565ce8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x565ce8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x565ce8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x565cf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 447 | `0x565cf0` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 448 | `0x565cf0` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5008, 4), (register, 0x5028, 4)` | Floating-point addition |
| 449 | `0x565cf0` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x500c, 4), (register, 0x502c, 4)` | Floating-point addition |
| 450 | `0x565cf0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x565cf0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x565cf0` | **SUBPIECE** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x565cf0` | **SUBPIECE** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x565cf0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x565cf0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x565cf0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 457 | `0x565cf0` | **SUBPIECE** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x565cf0` | **SUBPIECE** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x565cf0` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 460 | `0x565cf8` | **LOAD** | `(unique, 0x100010bb, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 461 | `0x565cf8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010bb, 8)` | Type cast without changing bit representation |
| 462 | `0x565cfc` | **COPY** | `(unique, 0x10000fc7, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 463 | `0x565cfc` | **COPY** | `(unique, 0x10000fd3, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 464 | `0x565d00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fc3, 4), (unique, 0x10000fc7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x565d00` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x565d00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x565d00` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x565d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x565d00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x565d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x100010c3, 8)` | Store value to memory address |
| 482 | `0x565d04` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x565d04` | **CAST** | `(unique, 0x100010c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x565d08` | **LOAD** | `(unique, 0x100010cb, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 485 | `0x565d08` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x565d08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010cb, 8)` | Type cast without changing bit representation |
| 487 | `0x565d0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 488 | `0x565d0c` | **CBRANCH** | `` | `(ram, 0x565ca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 489 | `0x565d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8)` | Load value from memory address |
| 490 | `0x565d10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100010d3, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x565d10` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x565d10` | **CAST** | `(unique, 0x100010d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 493 | `0x565d14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x565d14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 495 | `0x565d14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x565d14` | **CBRANCH** | `` | `(ram, 0x566080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 497 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x565d14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x565d14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x565d14` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x565d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x565d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x565d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x565d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x565d18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x565d18` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x565d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x565d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x565d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x565d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x565d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 521 | `0x565d1c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x565d1c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x565d1c` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x100004fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x565d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x565d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x0, 4)` | Store value to memory address |
| 526 | `0x565d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 527 | `0x565d20` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x565d20` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x565d20` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x565d20` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x565d20` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x565d20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000050d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x565d20` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000525, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x565d20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000a73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x565d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a83, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 536 | `0x565d24` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x565d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x565d24` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x565d24` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x565d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x565d28` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x565d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000545, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x565d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8d, 8), (const, 0x0, 4)` | Store value to memory address |
| 544 | `0x565d2c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x565d2c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000d9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x565d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da5, 8), (const, 0x0, 4)` | Store value to memory address |
| 552 | `0x565d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbd, 8), (const, 0x0, 4)` | Store value to memory address |
| 553 | `0x565d30` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x565d30` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x565d30` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000dad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x565d30` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x565d30` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x565d30` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dc5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x565d30` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x565d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8), (const, 0x0, 4)` | Store value to memory address |
| 561 | `0x565d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x565d34` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x565d34` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x565d34` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000575, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x565d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x565d38` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 567 | `0x565d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ded, 8), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x565d3c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000ddd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000de5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000df5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x565d3c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000dfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x565d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e05, 8), (const, 0x0, 4)` | Store value to memory address |
| 576 | `0x565d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x565d40` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x565d40` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x565d40` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x565d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x565d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 582 | `0x565d44` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x565d44` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x565d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x565d48` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x565d48` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x565d4c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 588 | `0x565d50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 589 | `0x565d50` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x565d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 591 | `0x565d54` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 592 | `0x565d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 593 | `0x565d58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 594 | `0x565d5c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 595 | `0x565d60` | **CBRANCH** | `` | `(ram, 0x566048, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 596 | `0x565d64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 597 | `0x565d68` | **BRANCH** | `` | `(ram, 0x56606c, 1)` | Unconditional jump to target address |
| 598 | `0x565d6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 599 | `0x565d70` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 600 | `0x565d74` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x565d78` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 602 | `0x565d7c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 603 | `0x565d80` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 604 | `0x565d84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000235, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 605 | `0x565d84` | **CBRANCH** | `` | `(ram, 0x565d18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x565d84` | **INT_RIGHT** | `(unique, 0x10000234, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 607 | `0x565d84` | **INT_AND** | `(unique, 0x10000235, 1)` | `(unique, 0x10000234, 1), (const, 0x1, 1)` | Bitwise AND |
| 608 | `0x565d8c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 609 | `0x565d8c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 610 | `0x565d8c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 611 | `0x565d8c` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 612 | `0x565d8c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 613 | `0x565d8c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x565d94` | **INT_ADD** | `(unique, 0x10001185, 8)` | `(unique, 0x1000117d, 8), (const, 0x8, 8)` | Integer addition |
| 615 | `0x565d94` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000118d, 8)` | Load value from memory address |
| 616 | `0x565d94` | **CAST** | `(unique, 0x1000117d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 617 | `0x565d94` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10001185, 8)` | Type cast without changing bit representation |
| 618 | `0x565d94` | **CAST** | `(unique, 0x1000118d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 619 | `0x565d98` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x565d9c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x565da0` | **LOAD** | `(unique, 0x10001195, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 622 | `0x565da0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001195, 8)` | Type cast without changing bit representation |
| 623 | `0x565da4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 624 | `0x565da4` | **CBRANCH** | `` | `(ram, 0x565dd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 625 | `0x565da8` | **INT_ADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (const, 0x10, 8)` | Integer addition |
| 626 | `0x565da8` | **CAST** | `(unique, 0x1000119d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 627 | `0x565da8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100011a5, 8)` | Type cast without changing bit representation |
| 628 | `0x565dac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 629 | `0x565db0` | **COPY** | `(unique, 0x10000f5f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 630 | `0x565db0` | **COPY** | `(unique, 0x10000f77, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 631 | `0x565db4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x565db4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000f5f, 8), (unique, 0x10000f67, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x565db4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f77, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x565db4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x565db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x565db8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x565db8` | **CBRANCH** | `` | `(ram, 0x565dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 638 | `0x565dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x565dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x565dc0` | **LOAD** | `(unique, 0x10000e0d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x565dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x565dc0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e0d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 643 | `0x565dc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000369, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 644 | `0x565dc4` | **CBRANCH** | `` | `(ram, 0x565dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 645 | `0x565dc4` | **INT_RIGHT** | `(unique, 0x10000368, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 646 | `0x565dc4` | **INT_AND** | `(unique, 0x10000369, 1)` | `(unique, 0x10000368, 1), (const, 0x1, 1)` | Bitwise AND |
| 647 | `0x565dc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x565dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x565dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 650 | `0x565dd0` | **LOAD** | `(unique, 0x100011ad, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 651 | `0x565dd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x565dd0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x565dd0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100011ad, 8)` | Type cast without changing bit representation |
| 654 | `0x565dd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 655 | `0x565dd4` | **CBRANCH** | `` | `(ram, 0x565db4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 656 | `0x565dd4` | **COPY** | `(unique, 0x10000f67, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 657 | `0x565dd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x565ddc` | **INT_ADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100011b5, 8), (const, 0x10, 8)` | Integer addition |
| 659 | `0x565ddc` | **CAST** | `(unique, 0x100011b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 660 | `0x565ddc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100011bd, 8)` | Type cast without changing bit representation |
| 661 | `0x565de0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 662 | `0x565de4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 663 | `0x565de8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x565de8` | **COPY** | `(unique, 0x10000fa7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 665 | `0x565dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x565dec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x565dec` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000fa7, 8), (unique, 0x10000faf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x565dec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x565dec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x565dec` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x565dec` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x565dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x565dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x565df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 681 | `0x565df0` | **CBRANCH** | `` | `(ram, 0x565e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 682 | `0x565df4` | **LOAD** | `(unique, 0x10000e0f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 683 | `0x565df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x565df4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e0f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x565df8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 686 | `0x565df8` | **CBRANCH** | `` | `(ram, 0x565e28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 687 | `0x565df8` | **INT_RIGHT** | `(unique, 0x1000036a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 688 | `0x565df8` | **INT_AND** | `(unique, 0x1000036b, 1)` | `(unique, 0x1000036a, 1), (const, 0x1, 1)` | Bitwise AND |
| 689 | `0x565dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x565dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x565e00` | **LOAD** | `(unique, 0x10000e11, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 692 | `0x565e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x565e00` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e11, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 694 | `0x565e04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 695 | `0x565e04` | **CBRANCH** | `` | `(ram, 0x565e28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 696 | `0x565e04` | **INT_RIGHT** | `(unique, 0x1000036c, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 697 | `0x565e04` | **INT_AND** | `(unique, 0x1000036d, 1)` | `(unique, 0x1000036c, 1), (const, 0x1, 1)` | Bitwise AND |
| 698 | `0x565e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x565e10` | **CALL** | `` | `(ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 700 | `0x565e10` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x565e10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x565e1c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 709 | `0x565e20` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 710 | `0x565e24` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 711 | `0x565e28` | **LOAD** | `(unique, 0x100011c5, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 712 | `0x565e28` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x565e28` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x565e28` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x565e28` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x565e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x565e28` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x565e28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011c5, 8)` | Type cast without changing bit representation |
| 725 | `0x565e2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 726 | `0x565e2c` | **CBRANCH** | `` | `(ram, 0x565dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 727 | `0x565e2c` | **COPY** | `(unique, 0x10000faf, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 728 | `0x565e34` | **LOAD** | `(unique, 0x100011cd, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 729 | `0x565e34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011cd, 8)` | Type cast without changing bit representation |
| 730 | `0x565e3c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x565e44` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 732 | `0x565e48` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 733 | `0x565e4c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 734 | `0x565e50` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 735 | `0x565e54` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 736 | `0x565e5c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 737 | `0x565e60` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 738 | `0x565e64` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x565e68` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 740 | `0x565e6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x565e6c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x565e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x565e6c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x565e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x565e70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 763 | `0x565e70` | **CBRANCH** | `` | `(ram, 0x565f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 764 | `0x565e70` | **COPY** | `(unique, 0x10001013, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 765 | `0x565e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x565e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x565e84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f5f0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 768 | `0x565e84` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x565e84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x565e90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 777 | `0x565e90` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 778 | `0x565e90` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5028, 4)` | Floating-point addition |
| 779 | `0x565e90` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x502c, 4)` | Floating-point addition |
| 780 | `0x565e90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 781 | `0x565e90` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 782 | `0x565e90` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 783 | `0x565e90` | **SUBPIECE** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 784 | `0x565e90` | **SUBPIECE** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 785 | `0x565e90` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 786 | `0x565e90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x565e90` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 788 | `0x565e90` | **SUBPIECE** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 789 | `0x565e90` | **SUBPIECE** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 790 | `0x565e98` | **LOAD** | `(unique, 0x100011d5, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 791 | `0x565e98` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011d5, 8)` | Type cast without changing bit representation |
| 792 | `0x565e9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x565e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x565ea0` | **LOAD** | `(unique, 0x10000e13, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 795 | `0x565ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x565ea0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e13, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x565ea4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 798 | `0x565ea4` | **CBRANCH** | `` | `(ram, 0x565f18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 799 | `0x565ea4` | **INT_RIGHT** | `(unique, 0x1000036e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x565ea4` | **INT_AND** | `(unique, 0x1000036f, 1)` | `(unique, 0x1000036e, 1), (const, 0x1, 1)` | Bitwise AND |
| 801 | `0x565ea4` | **COPY** | `(unique, 0x1000101b, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 802 | `0x565ea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 803 | `0x565ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x565eb4` | **LOAD** | `(unique, 0x10000e15, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 805 | `0x565eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x565eb4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e15, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x565eb8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 808 | `0x565ebc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 809 | `0x565ec0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 810 | `0x565ec4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000371, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 811 | `0x565ec4` | **CBRANCH** | `` | `(ram, 0x565f18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x565ec4` | **INT_RIGHT** | `(unique, 0x10000370, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 813 | `0x565ec4` | **INT_AND** | `(unique, 0x10000371, 1)` | `(unique, 0x10000370, 1), (const, 0x1, 1)` | Bitwise AND |
| 814 | `0x565ec8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 815 | `0x565ecc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 816 | `0x565ed0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 817 | `0x565ed4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40c8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 818 | `0x565ed8` | **CBRANCH** | `` | `(ram, 0x565f18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 819 | `0x565edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x565ee8` | **CALL** | `` | `(ram, 0x32f5c0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 821 | `0x565ee8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000101b, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x565ee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x565ef8` | **LOAD** | `(unique, 0x100011dd, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 830 | `0x565ef8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011dd, 8)` | Type cast without changing bit representation |
| 831 | `0x565efc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 832 | `0x565f04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 833 | `0x565f10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 834 | `0x565f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x565f18` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x565f18` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x565f18` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x565f18` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x565f18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x565f18` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001013, 8), (unique, 0x1000101b, 8), (unique, 0x1000101b...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x565f18` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x565f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x565f1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x100011e5, 8)` | Store value to memory address |
| 855 | `0x565f1c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x565f1c` | **CAST** | `(unique, 0x100011e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 857 | `0x565f20` | **LOAD** | `(unique, 0x100011ed, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 858 | `0x565f20` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x565f20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011ed, 8)` | Type cast without changing bit representation |
| 860 | `0x565f24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 861 | `0x565f24` | **CBRANCH** | `` | `(ram, 0x565e6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 862 | `0x565f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000665, 8)` | Load value from memory address |
| 863 | `0x565f28` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x565f2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000373, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 865 | `0x565f2c` | **CBRANCH** | `` | `(ram, 0x565fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 866 | `0x565f2c` | **INT_RIGHT** | `(unique, 0x10000372, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 867 | `0x565f2c` | **INT_AND** | `(unique, 0x10000373, 1)` | `(unique, 0x10000372, 1), (const, 0x1, 1)` | Bitwise AND |
| 868 | `0x565f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 869 | `0x565f34` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x565f34` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x565f34` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x1000066d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x565f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000adb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x565f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 4)` | Store value to memory address |
| 874 | `0x565f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 875 | `0x565f38` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x565f38` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x565f38` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x565f38` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x565f38` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x565f38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000067d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x565f38` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000695, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x565f38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000af3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x565f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b03, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 884 | `0x565f3c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x565f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x565f3c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x565f3c` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x565f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 889 | `0x565f40` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x565f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x565f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e27, 8), (const, 0x0, 4)` | Store value to memory address |
| 892 | `0x565f44` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e17, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x10000e17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000e1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e2f, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000e2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x565f44` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000e37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x565f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3f, 8), (const, 0x0, 4)` | Store value to memory address |
| 900 | `0x565f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e57, 8), (const, 0x0, 4)` | Store value to memory address |
| 901 | `0x565f48` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e4f, 8)` | `(unique, 0x10000e47, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000e4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e5f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x565f48` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000e67, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x565f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6f, 8), (const, 0x0, 4)` | Store value to memory address |
| 909 | `0x565f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 910 | `0x565f4c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x565f4c` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x565f4c` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x100006e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x565f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x565f50` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 915 | `0x565f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e87, 8), (const, 0x0, 4)` | Store value to memory address |
| 916 | `0x565f54` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e77, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000e8f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x565f54` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(unique, 0x10000e97, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x565f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9f, 8), (const, 0x0, 4)` | Store value to memory address |
| 924 | `0x565f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x0, 4)` | Store value to memory address |
| 925 | `0x565f58` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x565f58` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x565f58` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x565f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000705, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x565f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 930 | `0x565f5c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x565f5c` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x565f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x565f60` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x565f60` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 935 | `0x565f64` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 936 | `0x565f64` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 937 | `0x565f68` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 938 | `0x565f6c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 939 | `0x565f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 940 | `0x565f70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 941 | `0x565f74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 942 | `0x565f74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 943 | `0x565f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 944 | `0x565f78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 945 | `0x565f7c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 946 | `0x565f80` | **CBRANCH** | `` | `(ram, 0x565fa8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 947 | `0x565f84` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 948 | `0x565f8c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 949 | `0x565f90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 950 | `0x565f94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 951 | `0x565f98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 952 | `0x565f9c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 953 | `0x565fa0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 954 | `0x565fa0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 955 | `0x565fa0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 956 | `0x565fa4` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 957 | `0x565fa4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 958 | `0x565fa4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 959 | `0x565fa8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x565fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x565fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x565fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x565fb0` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 964 | `0x565fb0` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 965 | `0x565fb0` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 966 | `0x565fb4` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 967 | `0x565fb4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x565fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x565fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x565fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x565fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x565fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 973 | `0x565fb8` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x565fbc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000377, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 975 | `0x565fbc` | **CBRANCH** | `` | `(ram, 0x5660b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 976 | `0x565fbc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x565fbc` | **INT_RIGHT** | `(unique, 0x10000376, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 978 | `0x565fbc` | **INT_AND** | `(unique, 0x10000377, 1)` | `(unique, 0x10000376, 1), (const, 0x1, 1)` | Bitwise AND |
| 979 | `0x565fbc` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x565fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x565fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x565fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x565fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x565fbc` | **COPY** | `(unique, 0x10000f3f, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 985 | `0x565fc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 986 | `0x565fcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 987 | `0x565fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x565fd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 989 | `0x565fd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 990 | `0x565fd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 991 | `0x565fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 992 | `0x565fd8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x565fd8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x565fd8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x565fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 996 | `0x565fdc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x565fdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x565fe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 999 | `0x565fe0` | **CBRANCH** | `` | `(ram, 0x566010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x565fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1001 | `0x565fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f3f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x565fec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1003 | `0x565fec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1004 | `0x565fec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x565ff0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1006 | `0x565ff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x565ff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1008 | `0x565ffc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1009 | `0x566004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1010 | `0x566004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1011 | `0x566004` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x566004` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x566004` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x566008` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1015 | `0x56600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1016 | `0x56600c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x56600c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x566010` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1019 | `0x566010` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x566014` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 1021 | `0x566018` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 1022 | `0x56601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1023 | `0x56601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1024 | `0x56601c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x56601c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x56601c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x56601c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x56601c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x56601c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000077d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x56601c` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000795, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x56601c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x566020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1033 | `0x566020` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x566020` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x566020` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(unique, 0x100007a5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x566020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x566024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 1038 | `0x566024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x566024` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x566024` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1041 | `0x566028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1042 | `0x56602c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1043 | `0x56602c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x56602c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x56602c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x56602c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x566030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1048 | `0x566030` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x566030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x566030` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x566034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1052 | `0x566038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1053 | `0x566038` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x566038` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x566038` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x100007ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x566038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x56603c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1058 | `0x56603c` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x56603c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x56603c` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1061 | `0x566040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1062 | `0x566044` | **BRANCH** | `` | `(ram, 0x5660b4, 1)` | Unconditional jump to target address |
| 1063 | `0x566048` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1064 | `0x566050` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1065 | `0x566054` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1066 | `0x566058` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1067 | `0x56605c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1068 | `0x566060` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1069 | `0x566060` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1070 | `0x566060` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1071 | `0x566064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1072 | `0x566068` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1073 | `0x566068` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1074 | `0x566068` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1075 | `0x56606c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x56606c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x566074` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1080 | `0x566074` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1081 | `0x566074` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1082 | `0x566078` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1083 | `0x566078` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x566078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x566078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x566078` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x566078` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x56607c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 1089 | `0x56607c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100010d4, 1)` | Zero-extend integer to a larger bit-width |
| 1090 | `0x56607c` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x56607c` | **CAST** | `(unique, 0x100010d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1092 | `0x566080` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1093 | `0x566080` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1094 | `0x566080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1095 | `0x566080` | **CBRANCH** | `` | `(ram, 0x5660b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x566080` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x566080` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x566080` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x566080` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x566080` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x566080` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x566080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x566080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x566080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x566080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x566084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1107 | `0x566084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1108 | `0x566084` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x566084` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x566084` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x566084` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x566084` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x566084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000081d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x566084` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000835, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x566084` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x566088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1117 | `0x566088` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x566088` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x566088` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x10000845, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x566088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x56608c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8)` | Load value from memory address |
| 1122 | `0x56608c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x56608c` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x56608c` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1125 | `0x566094` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1126 | `0x566098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1127 | `0x566098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1128 | `0x56609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1129 | `0x56609c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x56609c` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x56609c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x56609c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000865, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x5660a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1134 | `0x5660a0` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x5660a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5660a0` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5660a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1138 | `0x5660a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1139 | `0x5660a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1140 | `0x5660a8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5660a8` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x5660a8` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x1000088d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x5660a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000be3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5660ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1145 | `0x5660ac` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5660ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x5660ac` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5660b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1149 | `0x5660b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1150 | `0x5660b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1151 | `0x5660b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5660b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5660b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5660b4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5660b4` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5660b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5660b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5660b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5660b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5660b4` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5660b4` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0x100008ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5660b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5660b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5660b8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5660b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5660b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5660b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5660b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5660bc` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1170 | `0x5660bc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5660bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5660bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5660bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5660bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5660e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1176 | `0x5660e8` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 1177 | `0x5660fc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1178 | `0x5660fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x566100` | **BRANCH** | `` | `(ram, 0x566108, 1)` | Unconditional jump to target address |
| 1180 | `0x566108` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x566108` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x566108` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x566108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x566108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x566108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x566108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x566108` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1188 | `0x56610c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1189 | `0x566110` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1190 | `0x566114` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1191 | `0x566118` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1192 | `0x56611c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1193 | `0x566120` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1194 | `0x566124` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1195 | `0x566128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8)` | Load value from memory address |
| 1196 | `0x566128` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x56612c` | **COPY** | `(unique, 0x10001053, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 1198 | `0x566134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1199 | `0x566134` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(unique, 0x10000a26, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x566134` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x566134` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x100008c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x566134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x566138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 1204 | `0x566138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1205 | `0x566138` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x566138` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x566138` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x566138` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x566138` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x566138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x566138` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x100008ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x566138` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x56613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1214 | `0x56613c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x56613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x56613c` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x56613c` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x566140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1219 | `0x566140` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x566140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x566144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb7, 8), (const, 0x0, 4)` | Store value to memory address |
| 1222 | `0x566144` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x566144` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x566144` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x566144` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000eaf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x566144` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x566144` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000ebf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x566144` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000ec7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x566144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecf, 8), (const, 0x0, 4)` | Store value to memory address |
| 1230 | `0x566148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee7, 8), (const, 0x0, 4)` | Store value to memory address |
| 1231 | `0x566148` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x566148` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x566148` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000ed7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x566148` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x566148` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x566148` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000eef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x566148` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000ef7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x566148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eff, 8), (const, 0x0, 4)` | Store value to memory address |
| 1239 | `0x56614c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1240 | `0x56614c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x56614c` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x56614c` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x1000093d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x56614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x566150` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 1245 | `0x566154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f17, 8), (const, 0x0, 4)` | Store value to memory address |
| 1246 | `0x566154` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x566154` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x566154` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000f07, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x566154` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000f0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x566154` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x566154` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f1f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x566154` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000f27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x566154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1254 | `0x566158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1255 | `0x566158` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x566158` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x566158` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x566158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x56615c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1260 | `0x56615c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x56615c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x56615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000975, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x566160` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000a46, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x566160` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000a46, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1265 | `0x566164` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000a4e, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1266 | `0x566164` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f37, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1267 | `0x566164` | **INT_RIGHT** | `(unique, 0x10000f37, 8)` | `(unique, 0x10000a4e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1268 | `0x566168` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 1269 | `0x56616c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 1270 | `0x56616c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1271 | `0x566170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 1272 | `0x566170` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1273 | `0x566174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 1274 | `0x566174` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1275 | `0x566178` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1276 | `0x56617c` | **CBRANCH** | `` | `(ram, 0x566188, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x566180` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1278 | `0x566184` | **BRANCH** | `` | `(ram, 0x5661ac, 1)` | Unconditional jump to target address |
| 1279 | `0x566184` | **COPY** | `(unique, 0x10001043, 8)` | `(unique, 0x10000a4e, 8)` | Direct copy/assignment of a value |
| 1280 | `0x566188` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1281 | `0x566190` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1282 | `0x566194` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1283 | `0x566198` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1284 | `0x56619c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1285 | `0x5661a0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1286 | `0x5661a0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1287 | `0x5661a0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1288 | `0x5661a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1289 | `0x5661a8` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 1290 | `0x5661a8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1291 | `0x5661a8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1292 | `0x5661ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5661ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000a46, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5661ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001043, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5661ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x5661b4` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1297 | `0x5661b4` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 1298 | `0x5661b4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1299 | `0x5661b8` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1300 | `0x5661b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5661b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000a36, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5661b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000a3e, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5661b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5661b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5661bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000098d, 8)` | Load value from memory address |
| 1306 | `0x5661bc` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x5661bc` | **COPY** | `(unique, 0x10001033, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 1308 | `0x5661c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a5a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1309 | `0x5661c0` | **CBRANCH** | `` | `(ram, 0x5660b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x5661c0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (unique, 0x10000a26, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5661c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000a36, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5661c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000a3e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5661c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x10000a46, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5661c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001033, 8), (unique, 0x1000103b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5661c0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5661c0` | **INT_RIGHT** | `(unique, 0x10000a59, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1317 | `0x5661c0` | **INT_AND** | `(unique, 0x10000a5a, 1)` | `(unique, 0x10000a59, 1), (const, 0x1, 1)` | Bitwise AND |
| 1318 | `0x5661c0` | **COPY** | `(unique, 0x10000f47, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 1319 | `0x5661c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a1a, 4), (unique, 0x10000a0a, 4)` | Floating-point subtraction |
| 1320 | `0x5661cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1321 | `0x5661cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x5661d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1323 | `0x5661d0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5661d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1325 | `0x5661d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x5661d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a1e, 4), (unique, 0x10000a06, 4)` | Floating-point subtraction |
| 1327 | `0x5661dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1328 | `0x5661dc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5661dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x5661e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a56, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1331 | `0x5661e0` | **CBRANCH** | `` | `(ram, 0x566208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x5661e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1333 | `0x5661e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5661e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1335 | `0x5661ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000a2e, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1336 | `0x5661f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1337 | `0x5661f0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5661f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1339 | `0x5661f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5661fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1341 | `0x5661fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x566200` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000a32, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1343 | `0x566204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1344 | `0x566204` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x566204` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x566208` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a0e, 4), (unique, 0x10000a1a, 4)` | Floating-point subtraction |
| 1347 | `0x566208` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x56620c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000a12, 4), (unique, 0x10000a1e, 4)` | Floating-point subtraction |
| 1349 | `0x566210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1350 | `0x566210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1351 | `0x566210` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x566210` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x566210` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x566210` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x566210` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x566210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009cd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x566210` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x100009e5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x566210` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x566214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a16, 4)` | Store value to memory address |
| 1360 | `0x566214` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x566214` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x566214` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x100009f5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x566214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x566218` | **BRANCH** | `` | `(ram, 0x5660b8, 1)` | Unconditional jump to target address |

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
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 384 | 6766 | 6382 |
| uVar3 | (unique, 0x10000a4e, 8) | ? | — | 7242 | 8354 | 1112 |
| uVar3 | (unique, 0x1000104b, 8) | ? | — | 8102 | 8355 | 253 |
| uVar3 | (unique, 0x10001053, 8) | ? | — | 8102 | 8356 | 254 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 8107 | 8108 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 829 | 8107 | 7278 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 6769 | 8107 | 1338 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 549 | 8105 | 7556 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 919 | 8105 | 7186 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 6787 | 6793 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1389 | 6787 | 5398 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1542 | 6787 | 5245 |
| pfVar10 | (register, 0x4040, 8) | ? | — | 1592 | 8005 | 6413 |
| pfVar10 | (register, 0x4048, 8) | ? | — | 1569 | 8000 | 6431 |
| pmat | (unique, 0x23700, 8) | ? | — | 827 | 7887 | 7060 |
| pmat | (unique, 0x23700, 8) | ? | — | 2090 | 7914 | 5824 |
| pmat | (register, 0x40a0, 8) | ? | — | 642 | 3494 | 2852 |
| pmat | (register, 0x40a0, 8) | ? | — | 3493 | 3494 | 1 |
| puVar8 | (unique, 0x10000f4f, 8) | ? | — | 3355 | 8321 | 4966 |
| puVar8 | (unique, 0x10000f57, 8) | ? | — | 3355 | 8322 | 4967 |
| puVar8 | (unique, 0x10000f5f, 8) | ? | — | 3359 | 8323 | 4964 |
| puVar8 | (unique, 0x10000f67, 8) | ? | — | 3359 | 8324 | 4965 |
| puVar8 | (unique, 0x10000f7f, 8) | ? | — | 3412 | 8327 | 4915 |
| puVar8 | (unique, 0x10000f87, 8) | ? | — | 3412 | 8328 | 4916 |
| puVar8 | (unique, 0x10000f97, 8) | ? | — | 3518 | 8330 | 4812 |
| puVar8 | (unique, 0x10000f9f, 8) | ? | — | 3518 | 8331 | 4813 |
| puVar8 | (unique, 0x10000fa7, 8) | ? | — | 3529 | 8332 | 4803 |
| puVar8 | (unique, 0x10000faf, 8) | ? | — | 3529 | 8333 | 4804 |
| puVar8 | (register, 0x4040, 8) | ? | — | 160 | 7892 | 7732 |
| puVar8 | (register, 0x4040, 8) | ? | — | 1014 | 7954 | 6940 |
| puVar8 | (register, 0x4048, 8) | ? | — | 1791 | 7919 | 6128 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 274 | 7899 | 7625 |
| puVar8 | (register, 0x40c8, 8) | ? | — | 1115 | 7960 | 6845 |
| pCVar9 | (unique, 0x10000f6f, 8) | ? | — | 3401 | 8325 | 4924 |
| pCVar9 | (unique, 0x10000f77, 8) | ? | — | 3406 | 8326 | 4920 |
| pCVar9 | (unique, 0x10000f8f, 8) | ? | — | 3454 | 8329 | 4875 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 3401 | 7889 | 4488 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 161 | 8384 | 8223 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 3406 | 7951 | 4545 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1015 | 8401 | 7386 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 3454 | 7916 | 4462 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 1792 | 8364 | 6572 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3229 | 7923 | 4694 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1894 | 7920 | 6026 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3229 | 8369 | 5140 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1748 | 8361 | 6613 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1987 | 8371 | 6384 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 237 | 7895 | 7658 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 117 | 8381 | 8264 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 275 | 8389 | 8114 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1079 | 7957 | 6878 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3228 | 8398 | 5170 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1116 | 8404 | 7288 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3340 | 7910 | 4570 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 352 | 7900 | 7548 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 478 | 8391 | 7913 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3340 | 8392 | 5052 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 279 | 8390 | 8111 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 540 | 8394 | 7854 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3344 | 7969 | 4625 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1209 | 7961 | 6752 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1315 | 8406 | 7091 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3344 | 8407 | 5063 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3349 | 8405 | 5056 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1386 | 8409 | 7023 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 2012 | 2024 | 12 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 737 | 749 | 12 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1411 | 1423 | 12 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2094 | 6485 | 4391 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1992 | 6485 | 4493 |
| uVar7 | (register, 0x4040, 4) | ? | — | 57 | 6485 | 6428 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1991 | 6484 | 4493 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2093 | 6485 | 4392 |
| pCVar4 | (unique, 0x10000f3f, 8) | ? | — | 8001 | 8319 | 318 |
| pCVar4 | (unique, 0x10000f47, 8) | ? | — | 8074 | 8320 | 246 |
| pData | (register, 0x4008, 8) | ? | — | 8358 | 8402 | 44 |
| bVar5 | (register, 0x4000, 1) | ? | — | 352 | 7872 | 7520 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1209 | 7880 | 6671 |
| pFrameData | (register, 0x4000, 8) | ? | — | 7884 | 8072 | 188 |
| uVar17 | (register, 0x5020, 8) | ? | — | 4271 | 6791 | 2520 |
| uVar17 | (register, 0x5020, 8) | ? | — | 4271 | 4276 | 5 |
| uVar17 | (register, 0x5020, 8) | ? | — | 4195 | 8340 | 4145 |
| uVar17 | (register, 0x5020, 8) | ? | — | 4276 | 8226 | 3950 |
| fVar18 | (unique, 0x10000fb7, 4) | ? | — | 6376 | 8334 | 1958 |
| fVar18 | (unique, 0x10000fbb, 4) | ? | — | 6376 | 8335 | 1959 |
| fVar18 | (unique, 0x10000fbf, 4) | ? | — | 6376 | 8336 | 1960 |
| fVar18 | (register, 0x5080, 4) | ? | — | 841 | 865 | 24 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1291 | 6572 | 5281 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 5877 | 6571 | 694 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1575 | 6572 | 4997 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1291 | 6572 | 5281 |
| uVar15 | (register, 0x5000, 8) | ? | — | 3770 | 8344 | 4574 |
| uVar16 | (register, 0x5000, 8) | ? | — | 3806 | 8349 | 4543 |
| plVar13 | (register, 0x40b8, 8) | ? | — | 1896 | 7924 | 6028 |
| plVar13 | (register, 0x40b8, 8) | ? | — | 1726 | 8360 | 6634 |
| plVar13 | (register, 0x40b8, 8) | ? | — | 1986 | 7924 | 5938 |
| plVar13 | (register, 0x40c0, 8) | ? | — | 1227 | 7970 | 6743 |
| plVar13 | (register, 0x40c0, 8) | ? | — | 970 | 8396 | 7426 |
| plVar13 | (register, 0x40c0, 8) | ? | — | 1385 | 7970 | 6585 |
| plVar13 | (register, 0x40c8, 8) | ? | — | 370 | 7911 | 7541 |
| plVar13 | (register, 0x40c8, 8) | ? | — | 114 | 8379 | 8265 |
| plVar13 | (register, 0x40c8, 8) | ? | — | 539 | 7911 | 7372 |
| fVar14 | (unique, 0x10000fc3, 4) | ? | — | 6401 | 8337 | 1936 |
| fVar14 | (unique, 0x10000fc7, 4) | ? | — | 6401 | 8338 | 1937 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6403 | 8337 | 1934 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3656 | 6403 | 2747 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2047 | 6399 | 4352 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6398 | 6399 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3654 | 6398 | 2744 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6398 | 6403 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3664 | 6399 | 2735 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6497 | 8291 | 1794 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3787 | 6497 | 2710 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2177 | 6497 | 4320 |
| fVar14 | (register, 0x5000, 4) | ? | — | 184 | 6262 | 6078 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3630 | 6262 | 2632 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6262 | 6265 | 3 |
| fVar14 | (register, 0x5000, 4) | ? | — | 153 | 6265 | 6112 |
| fVar14 | (register, 0x5000, 4) | ? | — | 153 | 6263 | 6110 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3632 | 6265 | 2633 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6725 | 8318 | 1593 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3855 | 6725 | 2870 |
| fVar14 | (register, 0x5000, 4) | ? | — | 865 | 6725 | 5860 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1035 | 6523 | 5488 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3666 | 6523 | 2857 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6523 | 6526 | 3 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1007 | 6526 | 5519 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1007 | 6524 | 5517 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3668 | 6526 | 2858 |
| fVar14 | (register, 0x5080, 4) | ? | — | 794 | 6721 | 5927 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1473 | 6637 | 5164 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1498 | 1518 | 20 |
| fVar14 | (register, 0x5100, 4) | ? | — | 184 | 478 | 294 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1035 | 1315 | 280 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 3499 | 8044 | 4545 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 75 | 8309 | 8234 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 1712 | 8246 | 6534 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 56 | 6754 | 6698 |
| bVar12 | (unique, 0x5a100, 1) | ? | — | 7872 | 7873 | 1 |
| bVar12 | (unique, 0x5a100, 1) | ? | — | 7880 | 7881 | 1 |
| bVar12 | (unique, 0x10000a56, 1) | ? | — | 584 | 8103 | 7519 |
| bVar12 | (register, 0x40c0, 1) | ? | — | 7873 | 8103 | 230 |
| bVar12 | (register, 0x40c0, 1) | ? | — | 7872 | 7877 | 5 |
| bVar12 | (register, 0x40c0, 1) | ? | — | 7877 | 7878 | 1 |
| bVar12 | (register, 0x40c0, 1) | ? | — | 7876 | 8103 | 227 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 1588 | 7882 | 6294 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 7880 | 7882 | 2 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 7882 | 7883 | 1 |
| fVar25 | (unique, 0x10000a12, 4) | ? | — | 628 | 8091 | 7463 |
| fVar25 | (register, 0x5140, 4) | ? | — | 2102 | 6426 | 4324 |
| fVar25 | (register, 0x5140, 4) | ? | — | 6425 | 6426 | 1 |
| fVar25 | (register, 0x5140, 4) | ? | — | 6424 | 6426 | 2 |
| fVar25 | (register, 0x5140, 4) | ? | — | 5414 | 6424 | 1010 |
| fVar25 | (register, 0x5140, 4) | ? | — | 6424 | 6431 | 7 |
| fVar25 | (register, 0x5140, 4) | ? | — | 5420 | 6426 | 1006 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1938 | 6431 | 4493 |
| fVar25 | (register, 0x5140, 4) | ? | — | 6428 | 6429 | 1 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1938 | 6429 | 4491 |
| fVar25 | (register, 0x5140, 4) | ? | — | 5416 | 6431 | 1015 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1261 | 6605 | 5344 |
| fVar25 | (register, 0x5140, 4) | ? | — | 5426 | 6604 | 1178 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1650 | 6605 | 4955 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1261 | 6605 | 5344 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 414 | 6328 | 5914 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 6002 | 6327 | 325 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 6327 | 8091 | 1764 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 414 | 6328 | 5914 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 6010 | 8091 | 2081 |
| local_c4 | (unique, 0x10000a32, 4) | ? | — | 616 | 8098 | 7482 |
| local_c4 | (register, 0x5000, 4) | ? | — | 1368 | 7018 | 5650 |
| local_c4 | (register, 0x5020, 4) | ? | — | 495 | 7016 | 6521 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 328 | 7021 | 6693 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 495 | 7021 | 6526 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7016 | 8098 | 1082 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1131 | 7024 | 5893 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1368 | 7024 | 5656 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1643 | 7024 | 5381 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 911 | 8098 | 7187 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1286 | 6578 | 5292 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 6006 | 6577 | 571 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1570 | 6578 | 5008 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1286 | 6578 | 5292 |
| local_c0 | (unique, 0x10000a36, 8) | ? | — | 7048 | 8099 | 1051 |
| local_c0 | (unique, 0x10000fcb, 8) | ? | — | 7064 | 8339 | 1275 |
| local_c0 | (unique, 0x10000fd3, 8) | ? | — | 7064 | 8340 | 1276 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7061 | 7063 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7045 | 7061 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7045 | 7059 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7055 | 7062 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7046 | 7055 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3560 | 7050 | 3490 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7047 | 7050 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7050 | 8099 | 1049 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7065 | 8219 | 1154 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7039 | 8339 | 1300 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4095 | 7039 | 2944 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7064 | 7066 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7066 | 7069 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7068 | 7069 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7041 | 7063 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7041 | 7060 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7058 | 7063 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7042 | 7058 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3585 | 7052 | 3467 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7043 | 7052 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7044 | 7058 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7044 | 7051 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7051 | 7054 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7038 | 7068 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7040 | 7068 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7040 | 7067 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7053 | 7067 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7053 | 7054 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7049 | 7053 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7049 | 7049 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7062 | 8099 | 1037 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7048 | 7057 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7053 | 7057 | 4 |
| fVar23 | (unique, 0x10000155, 4) | ? | — | 6346 | 8336 | 1990 |
| fVar23 | (unique, 0x10000a1a, 4) | ? | — | 564 | 8093 | 7529 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2116 | 2141 | 25 |
| fVar23 | (register, 0x5160, 4) | ? | — | 1098 | 6549 | 5451 |
| fVar23 | (register, 0x5160, 4) | ? | — | 5584 | 6548 | 964 |
| fVar23 | (register, 0x5160, 4) | ? | — | 1563 | 6549 | 4986 |
| fVar23 | (register, 0x5160, 4) | ? | — | 1098 | 6549 | 5451 |
| fVar23 | (register, 0x5180, 4) | ? | — | 2116 | 6450 | 4334 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6449 | 6450 | 1 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6448 | 6450 | 2 |
| fVar23 | (register, 0x5180, 4) | ? | — | 5725 | 6448 | 723 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6448 | 6455 | 7 |
| fVar23 | (register, 0x5180, 4) | ? | — | 5731 | 6450 | 719 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1948 | 6455 | 4507 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6452 | 6453 | 1 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1948 | 6453 | 4505 |
| fVar23 | (register, 0x5180, 4) | ? | — | 5727 | 6455 | 728 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 429 | 8335 | 7906 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 5871 | 6345 | 474 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 6345 | 8093 | 1748 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 5881 | 8093 | 2212 |
| local_cc | (register, 0x5060, 4) | ? | — | 1342 | 6958 | 5616 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1185 | 6964 | 5779 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1342 | 6964 | 5622 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1617 | 6964 | 5347 |
| RVar24 | (unique, 0x10000a16, 4) | ? | — | 638 | 8092 | 7454 |
| RVar24 | (register, 0x5000, 4) | ? | — | 1710 | 6675 | 4965 |
| RVar24 | (register, 0x5000, 4) | ? | — | 1703 | 6675 | 4972 |
| RVar24 | (register, 0x5000, 4) | ? | — | 2142 | 6675 | 4533 |
| RVar24 | (register, 0x5180, 4) | ? | — | 419 | 6337 | 5918 |
| RVar24 | (register, 0x5180, 4) | ? | — | 5721 | 6336 | 615 |
| RVar24 | (register, 0x5180, 4) | ? | — | 6336 | 8092 | 1756 |
| RVar24 | (register, 0x5180, 4) | ? | — | 419 | 6337 | 5918 |
| RVar24 | (register, 0x5180, 4) | ? | — | 5737 | 8092 | 2355 |
| local_c8 | (unique, 0x10000a2e, 4) | ? | — | 595 | 8097 | 7502 |
| local_c8 | (register, 0x5000, 4) | ? | — | 1353 | 6988 | 5635 |
| local_c8 | (register, 0x5020, 4) | ? | — | 522 | 6986 | 6464 |
| local_c8 | (register, 0x5100, 4) | ? | — | 6393 | 8097 | 1704 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 290 | 6991 | 6701 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 522 | 6991 | 6469 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6986 | 8097 | 1111 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1159 | 6994 | 5835 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1353 | 6994 | 5641 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1628 | 6994 | 5366 |
| fVar21 | (unique, 0x10000a0a, 4) | ? | — | 564 | 8089 | 7525 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2052 | 6491 | 4439 |
| fVar21 | (register, 0x5020, 4) | ? | — | 6491 | 6792 | 301 |
| fVar21 | (register, 0x5020, 4) | ? | — | 4133 | 6491 | 2358 |
| fVar21 | (register, 0x5020, 4) | ? | — | 6790 | 6792 | 2 |
| fVar21 | (register, 0x5020, 4) | ? | — | 6791 | 6792 | 1 |
| fVar21 | (register, 0x5140, 4) | ? | — | 6285 | 8089 | 1804 |
| fVar21 | (register, 0x5140, 4) | ? | — | 5430 | 6285 | 855 |
| fVar21 | (register, 0x5140, 4) | ? | — | 267 | 6284 | 6017 |
| fVar21 | (register, 0x5140, 4) | ? | — | 5410 | 6283 | 873 |
| fVar21 | (register, 0x5140, 4) | ? | — | 6283 | 8089 | 1806 |
| fVar21 | (register, 0x5140, 4) | ? | — | 267 | 6284 | 6017 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1103 | 6538 | 5435 |
| fVar21 | (register, 0x5140, 4) | ? | — | 5422 | 6537 | 1115 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1570 | 6538 | 4968 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1103 | 6538 | 5435 |
| fVar22 | (unique, 0x10000a1e, 4) | ? | — | 575 | 8094 | 7519 |
| fVar22 | (register, 0x5160, 4) | ? | — | 2100 | 6438 | 4338 |
| fVar22 | (register, 0x5160, 4) | ? | — | 6437 | 6438 | 1 |
| fVar22 | (register, 0x5160, 4) | ? | — | 6436 | 6438 | 2 |
| fVar22 | (register, 0x5160, 4) | ? | — | 5576 | 6436 | 860 |
| fVar22 | (register, 0x5160, 4) | ? | — | 6436 | 6443 | 7 |
| fVar22 | (register, 0x5160, 4) | ? | — | 5582 | 6438 | 856 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1933 | 6443 | 4510 |
| fVar22 | (register, 0x5160, 4) | ? | — | 6440 | 6441 | 1 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1933 | 6441 | 4508 |
| fVar22 | (register, 0x5160, 4) | ? | — | 5578 | 6443 | 865 |
| fVar22 | (register, 0x5160, 4) | ? | — | 441 | 6357 | 5916 |
| fVar22 | (register, 0x5160, 4) | ? | — | 5572 | 6356 | 784 |
| fVar22 | (register, 0x5160, 4) | ? | — | 6356 | 8094 | 1738 |
| fVar22 | (register, 0x5160, 4) | ? | — | 441 | 6357 | 5916 |
| fVar22 | (register, 0x5160, 4) | ? | — | 5588 | 8094 | 2506 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1271 | 6593 | 5322 |
| fVar22 | (register, 0x5180, 4) | ? | — | 5733 | 6592 | 859 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1660 | 6593 | 4933 |
| fVar22 | (register, 0x5180, 4) | ? | — | 1271 | 6593 | 5322 |
| local_a0 | (unique, 0x10000a46, 8) | ? | — | 7198 | 8101 | 903 |
| local_a0 | (unique, 0x10000feb, 8) | ? | — | 7220 | 8343 | 1123 |
| local_a0 | (unique, 0x10000ff3, 8) | ? | — | 7217 | 8344 | 1127 |
| local_a0 | (unique, 0x10001013, 8) | ? | — | 7223 | 8348 | 1125 |
| local_a0 | (unique, 0x1000101b, 8) | ? | — | 7213 | 8349 | 1136 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7237 | 7240 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7232 | 8209 | 977 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7215 | 7232 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7215 | 7230 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7226 | 7233 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7216 | 8343 | 1127 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4063 | 7216 | 3153 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7217 | 7220 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7220 | 8101 | 881 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7209 | 7237 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3608 | 7236 | 3628 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7236 | 7238 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7238 | 7240 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7210 | 7240 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7234 | 8250 | 1016 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7211 | 7234 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7211 | 7231 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7229 | 7234 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7212 | 8348 | 1136 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4079 | 7212 | 3133 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7213 | 7223 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7197 | 7229 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7206 | 7222 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7214 | 7222 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7214 | 7221 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7221 | 7225 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7210 | 7239 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7224 | 7239 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7224 | 7225 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7219 | 7224 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7219 | 7219 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7233 | 8101 | 868 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7208 | 7235 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7218 | 7235 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7218 | 7228 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7224 | 7228 | 4 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 4958 | 8286 | 3328 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1458 | 4958 | 3500 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1518 | 4958 | 3440 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7129 | 7133 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7113 | 7129 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 267 | 7127 | 6860 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7123 | 7129 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7114 | 7123 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 409 | 7118 | 6709 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 522 | 7118 | 6596 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7118 | 7123 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7107 | 7133 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1933 | 7132 | 5199 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7132 | 7133 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7109 | 7131 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1098 | 7128 | 6030 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7126 | 7131 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7110 | 7126 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1261 | 7120 | 5859 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1342 | 7120 | 5778 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7120 | 7126 | 6 |
| fVar20 | (unique, 0x10000a06, 4) | ? | — | 575 | 8088 | 7513 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1861 | 4459 | 2598 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1741 | 4459 | 2718 |
| fVar20 | (register, 0x5040, 4) | ? | — | 4458 | 4460 | 2 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1784 | 4460 | 2676 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1784 | 4458 | 2674 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1758 | 4460 | 2702 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2057 | 6493 | 4436 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2153 | 2177 | 24 |
| fVar20 | (register, 0x5120, 4) | ? | — | 6251 | 8088 | 1837 |
| fVar20 | (register, 0x5120, 4) | ? | — | 6251 | 6695 | 444 |
| fVar20 | (register, 0x5120, 4) | ? | — | 6251 | 8088 | 1837 |
| fVar20 | (register, 0x5120, 4) | ? | — | 248 | 6256 | 6008 |
| fVar20 | (register, 0x5120, 4) | ? | — | 248 | 6254 | 6006 |
| fVar20 | (register, 0x5120, 4) | ? | — | 5241 | 6256 | 1015 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1108 | 6518 | 5410 |
| fVar20 | (register, 0x5120, 4) | ? | — | 5253 | 6517 | 1264 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1575 | 6518 | 4943 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1108 | 6518 | 5410 |
| fVar27 | (unique, 0x10000a0e, 4) | ? | — | 623 | 8090 | 7467 |
| fVar27 | (register, 0x5120, 4) | ? | — | 2104 | 6414 | 4310 |
| fVar27 | (register, 0x5120, 4) | ? | — | 6413 | 6414 | 1 |
| fVar27 | (register, 0x5120, 4) | ? | — | 6412 | 6414 | 2 |
| fVar27 | (register, 0x5120, 4) | ? | — | 5245 | 6412 | 1167 |
| fVar27 | (register, 0x5120, 4) | ? | — | 6412 | 6419 | 7 |
| fVar27 | (register, 0x5120, 4) | ? | — | 5251 | 6414 | 1163 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1943 | 6419 | 4476 |
| fVar27 | (register, 0x5120, 4) | ? | — | 6416 | 6417 | 1 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1943 | 6417 | 4474 |
| fVar27 | (register, 0x5120, 4) | ? | — | 5247 | 6419 | 1172 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1266 | 6599 | 5333 |
| fVar27 | (register, 0x5120, 4) | ? | — | 5257 | 6598 | 1341 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1655 | 6599 | 4944 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1266 | 6599 | 5333 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 409 | 6319 | 5910 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 6125 | 6318 | 193 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 6318 | 8090 | 1772 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 409 | 6319 | 5910 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 6133 | 8090 | 1957 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 1281 | 6584 | 5303 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 6129 | 6583 | 454 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 1563 | 6584 | 5021 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 1281 | 6584 | 5303 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000a4e, 8) | 0x565c08 | COPY@0x565c08, SUBPIECE@0x566164, INT_RIGHT@0x566164, COPY@0x566184 |
| bVar1 | (unique, 0x4a100, 1) | 0x5661c0 | INT_RIGHT@0x5661c0 |
| bVar1 | (unique, 0x4a100, 1) | 0x565c08 | INT_RIGHT@0x565c08, MULTIEQUAL@0x5661c0 |
| bVar1 | (unique, 0x4a100, 1) | 0x565fbc | INT_RIGHT@0x565fbc |
| pmat | (register, 0x40a0, 8) | 0x5660b8 | CALL@0x5660bc |
| pmat | (register, 0x40a0, 8) | 0x5660b4 | MULTIEQUAL@0x5660b8 |
| puVar8 | (register, 0x4040, 8) | 0x565a70 | PTRADD@0x565a8c, LOAD@0x565a8c |
| puVar8 | (register, 0x4040, 8) | 0x565db4 | PTRADD@0x565dd0, LOAD@0x565dd0 |
| puVar8 | (register, 0x4048, 8) | 0x565c44 | PTRADD@0x565c60, LOAD@0x565c60 |
| puVar8 | (register, 0x40c0, 8) | 0x565ab0 | PTRADD@0x565ae0, PTRADD@0x565b00, LOAD@0x565b00 |
| puVar8 | (register, 0x40c8, 8) | 0x565dec | PTRADD@0x565e28, LOAD@0x565e28 |
| pCVar9 | (register, 0x4048, 8) | 0x565a70 | PTRSUB@0x565a70, PTRSUB@0x565a78 |
| pCVar9 | (register, 0x4048, 8) | 0x565db4 | PTRSUB@0x565db4, PTRSUB@0x565dbc |
| pCVar9 | (register, 0x4050, 8) | 0x565c44 | PTRSUB@0x565c44, PTRSUB@0x565c4c |
| pCVar6 | (register, 0x4000, 8) | 0x565d00 | PTRADD@0x565d00 |
| pCVar6 | (register, 0x4000, 8) | 0x565ca0 | PTRSUB@0x565ca0, CALL@0x565cb4, MULTIEQUAL@0x565d00 |
| pCVar6 | (register, 0x4000, 8) | 0x565ab0 | PTRSUB@0x565ab0, PTRSUB@0x565ac0, CALL@0x565adc |
| pCVar6 | (register, 0x4000, 8) | 0x565dec | PTRSUB@0x565dec, PTRSUB@0x565dfc, CALL@0x565e10 |
| pCVar6 | (register, 0x4040, 8) | 0x565bf0 | PTRADD@0x565bf0 |
| pCVar6 | (register, 0x4040, 8) | 0x565b38 | PTRSUB@0x565b38, CALL@0x565b50, MULTIEQUAL@0x565bf0 |
| pCVar6 | (register, 0x4040, 8) | 0x565f18 | PTRADD@0x565f18 |
| pCVar6 | (register, 0x4040, 8) | 0x565e6c | PTRSUB@0x565e6c, CALL@0x565e84, MULTIEQUAL@0x565f18 |
| uVar7 | (register, 0x4040, 4) | 0x566080 | INT_RIGHT@0x566080 |
| uVar7 | (register, 0x4040, 4) | 0x565d14 | INT_RIGHT@0x565d14, MULTIEQUAL@0x566080 |
| uVar17 | (register, 0x5020, 8) | 0x565d00 | MULTIEQUAL@0x565ca0, SUBPIECE@0x565d00 |
| uVar17 | (register, 0x5020, 8) | 0x565ca0 | MULTIEQUAL@0x565d00 |
| fVar18 | (unique, 0x10000fbf, 4) | 0x565ba8 | COPY@0x565ba8 |
| fVar18 | (register, 0x51a0, 4) | 0x565e6c | FLOAT_ADD@0x565ed0, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar18 | (register, 0x51a0, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x565fd4, FLOAT_SUB@0x566018 |
| plVar13 | (register, 0x40b8, 8) | 0x565ca0 | LOAD@0x565cb8, LOAD@0x565cf8, STORE@0x565d04, PTRADD@0x565d08 |
| plVar13 | (register, 0x40c0, 8) | 0x565e6c | LOAD@0x565e98, LOAD@0x565ef8, STORE@0x565f1c, PTRADD@0x565f20 |
| plVar13 | (register, 0x40c8, 8) | 0x565b38 | LOAD@0x565b64, LOAD@0x565bc0, STORE@0x565bf4, PTRADD@0x565bf8 |
| fVar14 | (register, 0x5000, 4) | 0x565ca0 | COPY@0x565ca4 |
| fVar14 | (register, 0x5000, 4) | 0x565d18 | FLOAT_MULT@0x565d4c, FLOAT_MULT@0x565d4c, FLOAT_MULT@0x566058 |
| fVar14 | (register, 0x5000, 4) | 0x565d14 | MULTIEQUAL@0x565d18 |
| fVar14 | (register, 0x5000, 4) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| fVar14 | (register, 0x5000, 4) | 0x56606c | COPY@0x566074 |
| fVar14 | (register, 0x5000, 4) | 0x565a94 | FLOAT_SUB@0x565aa8 |
| fVar14 | (register, 0x5000, 4) | 0x565a8c | MULTIEQUAL@0x565a70, MULTIEQUAL@0x565a94 |
| fVar14 | (register, 0x5000, 4) | 0x565a70 | FLOAT_ADD@0x565a88, MULTIEQUAL@0x565a8c, MULTIEQUAL@0x565a8c |
| fVar14 | (register, 0x5000, 4) | 0x5661ac | COPY@0x5661b4 |
| fVar14 | (register, 0x5000, 4) | 0x565dd8 | FLOAT_SUB@0x565de4 |
| fVar14 | (register, 0x5000, 4) | 0x565dd0 | MULTIEQUAL@0x565db4, MULTIEQUAL@0x565dd8 |
| fVar14 | (register, 0x5000, 4) | 0x565db4 | FLOAT_ADD@0x565dcc, MULTIEQUAL@0x565dd0, MULTIEQUAL@0x565dd0 |
| pRVar11 | (register, 0x40b0, 8) | 0x5660b4 | PTRSUB@0x5660b4 |
| bVar12 | (unique, 0x10000a56, 1) | 0x565c08 | INT_NOTEQUAL@0x5661e0 |
| bVar12 | (register, 0x40c0, 1) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| bVar12 | (register, 0x40c0, 1) | 0x565b38 | INT_OR@0x565ba8, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQ... |
| bVar12 | (register, 0x40c8, 1) | 0x565f18 | MULTIEQUAL@0x565e6c, INT_NOTEQUAL@0x565fe0 |
| bVar12 | (register, 0x40c8, 1) | 0x565e6c | INT_OR@0x565ed4, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar25 | (unique, 0x10000a12, 4) | 0x565c08 | FLOAT_SUB@0x56620c |
| fVar25 | (register, 0x5140, 4) | 0x566080 | STORE@0x566084, FLOAT_ADD@0x5660a4 |
| fVar25 | (register, 0x5140, 4) | 0x565d18 | MULTIEQUAL@0x566080 |
| fVar25 | (register, 0x5140, 4) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| fVar25 | (register, 0x5140, 4) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| fVar25 | (register, 0x5140, 4) | 0x565ca0 | FLOAT_ADD@0x565cdc, MULTIEQUAL@0x565ce8, MULTIEQUAL@0x565d00 |
| fVar25 | (register, 0x5140, 4) | 0x565ce8 | MULTIEQUAL@0x565d00 |
| fVar25 | (register, 0x5140, 4) | 0x565e6c | FLOAT_ADD@0x565eb8, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar25 | (register, 0x5140, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x566010 |
| fVar25 | (register, 0x51c0, 4) | 0x565b38 | FLOAT_ADD@0x565b8c, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0 |
| fVar25 | (register, 0x51c0, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_c4 | (unique, 0x10000a32, 4) | 0x565c08 | FLOAT_ADD@0x566200 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565b38 | FLOAT_ADD@0x565bd0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULT... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565e6c | FLOAT_ADD@0x565f10, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULT... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_ADD@0x566008 |
| fVar26 | (register, 0x51c0, 4) | 0x565e6c | FLOAT_ADD@0x565ecc, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar26 | (register, 0x51c0, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x565fd0, FLOAT_SUB@0x566014 |
| local_c0 | (unique, 0x10000a36, 8) | 0x565c08 | INDIRECT@0x5661b8, MULTIEQUAL@0x5661c0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565ab0 | INDIRECT@0x565adc, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565b00 | MULTIEQUAL@0x565ab0, MULTIEQUAL@0x565b38, MULTIEQUAL@0x566108 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565b38 | INDIRECT@0x565b50, MULTIEQUAL@0x565bf0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565ca0 | COPY@0x565ca4, INDIRECT@0x565cb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565d18 | MULTIEQUAL@0x56606c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565dec | INDIRECT@0x565e10, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565e28 | MULTIEQUAL@0x565dec, MULTIEQUAL@0x565e6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565e6c | INDIRECT@0x565e84, MULTIEQUAL@0x565f18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565f18 | MULTIEQUAL@0x565e6c, INDIRECT@0x565fb4, MULTIEQUAL@0x565fbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x565fbc | MULTIEQUAL@0x5660b4, MULTIEQUAL@0x5660b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x56606c | INDIRECT@0x566078 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x566080 | MULTIEQUAL@0x5660b4, MULTIEQUAL@0x5660b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5660b4 | MULTIEQUAL@0x5660b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5660b8 | INDIRECT@0x5660bc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x566108 | MULTIEQUAL@0x565c08 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5661c0 | MULTIEQUAL@0x5660b8, MULTIEQUAL@0x5660b8 |
| fVar23 | (unique, 0x10000a1a, 4) | 0x565c08 | FLOAT_SUB@0x5661c8, FLOAT_SUB@0x566208 |
| fVar23 | (register, 0x5160, 4) | 0x565dec | FLOAT_ADD@0x565e1c, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| fVar23 | (register, 0x5160, 4) | 0x565e28 | MULTIEQUAL@0x565dec, FLOAT_SUB@0x565fc8 |
| fVar23 | (register, 0x5180, 4) | 0x566080 | FLOAT_SUB@0x566094 |
| fVar23 | (register, 0x5180, 4) | 0x565d18 | MULTIEQUAL@0x566080 |
| fVar23 | (register, 0x5180, 4) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| fVar23 | (register, 0x5180, 4) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| fVar23 | (register, 0x5180, 4) | 0x565ca0 | FLOAT_ADD@0x565ce4, MULTIEQUAL@0x565ce8, MULTIEQUAL@0x565d00 |
| fVar23 | (register, 0x5180, 4) | 0x565ce8 | MULTIEQUAL@0x565d00 |
| fVar23 | (register, 0x51a0, 4) | 0x565b38 | FLOAT_ADD@0x565b98, COPY@0x565ba4, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL... |
| fVar23 | (register, 0x51a0, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x565e6c | FLOAT_ADD@0x565efc, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULT... |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_ADD@0x565ff4 |
| RVar24 | (unique, 0x10000a16, 4) | 0x565c08 | STORE@0x566214 |
| RVar24 | (register, 0x5000, 4) | 0x5660b4 | STORE@0x5660b4 |
| RVar24 | (register, 0x5180, 4) | 0x565b38 | FLOAT_ADD@0x565b90, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0 |
| RVar24 | (register, 0x5180, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_c8 | (unique, 0x10000a2e, 4) | 0x565c08 | FLOAT_ADD@0x5661ec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565b38 | FLOAT_ADD@0x565be8, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULT... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565e6c | FLOAT_ADD@0x565f04, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULT... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_ADD@0x565ffc |
| fVar21 | (unique, 0x10000a0a, 4) | 0x565c08 | FLOAT_SUB@0x5661c8 |
| fVar21 | (register, 0x5020, 4) | 0x565d18 | FLOAT_MULT@0x565d50, FLOAT_MULT@0x565d50, FLOAT_MULT@0x566054 |
| fVar21 | (register, 0x5020, 4) | 0x565d14 | MULTIEQUAL@0x565d18 |
| fVar21 | (register, 0x5140, 4) | 0x566108 | MULTIEQUAL@0x565c08 |
| fVar21 | (register, 0x5140, 4) | 0x565ab0 | FLOAT_ADD@0x565afc, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULT... |
| fVar21 | (register, 0x5140, 4) | 0x565b00 | MULTIEQUAL@0x565ab0, MULTIEQUAL@0x566108, MULTIEQUAL@0x565c08 |
| fVar21 | (register, 0x5140, 4) | 0x565dec | FLOAT_ADD@0x565e20, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| fVar21 | (register, 0x5140, 4) | 0x565e28 | MULTIEQUAL@0x565dec, FLOAT_SUB@0x565fd0 |
| fVar22 | (unique, 0x10000a1e, 4) | 0x565c08 | FLOAT_SUB@0x5661d8, FLOAT_SUB@0x56620c |
| fVar22 | (register, 0x5160, 4) | 0x566080 | STORE@0x566084, FLOAT_ADD@0x566098 |
| fVar22 | (register, 0x5160, 4) | 0x565d18 | MULTIEQUAL@0x566080 |
| fVar22 | (register, 0x5160, 4) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| fVar22 | (register, 0x5160, 4) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| fVar22 | (register, 0x5160, 4) | 0x565ca0 | FLOAT_ADD@0x565cd8, MULTIEQUAL@0x565ce8, MULTIEQUAL@0x565d00 |
| fVar22 | (register, 0x5160, 4) | 0x565ce8 | MULTIEQUAL@0x565d00 |
| fVar22 | (register, 0x5160, 4) | 0x565b38 | FLOAT_ADD@0x565ba0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULT... |
| fVar22 | (register, 0x5160, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| fVar22 | (register, 0x5180, 4) | 0x565e6c | FLOAT_ADD@0x565ec0, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar22 | (register, 0x5180, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x566018 |
| local_a0 | (unique, 0x10000a46, 8) | 0x565c08 | SUBPIECE@0x566160, SUBPIECE@0x566160, MULTIEQUAL@0x5661ac, MULTIEQUAL@0x5661c0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565ab0 | INDIRECT@0x565adc, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565b00 | MULTIEQUAL@0x565ab0, MULTIEQUAL@0x565b38, MULTIEQUAL@0x566108 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565b38 | COPY@0x565b3c, INDIRECT@0x565b50 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565ca0 | INDIRECT@0x565cb4, MULTIEQUAL@0x565d00 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565d18 | INDIRECT@0x566078 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565dec | INDIRECT@0x565e10, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565e28 | MULTIEQUAL@0x565dec, MULTIEQUAL@0x565e6c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565e6c | COPY@0x565e70, INDIRECT@0x565e84 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565f18 | MULTIEQUAL@0x565e6c, SUBPIECE@0x565f60, SUBPIECE@0x565f60, MULTIEQUAL@0x565fa8, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565fa8 | INDIRECT@0x565fb4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x565fbc | MULTIEQUAL@0x5660b4, MULTIEQUAL@0x5660b8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x566080 | MULTIEQUAL@0x5660b4, MULTIEQUAL@0x5660b8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5660b4 | MULTIEQUAL@0x5660b8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5660b8 | INDIRECT@0x5660bc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x566108 | MULTIEQUAL@0x565c08 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5661ac | INDIRECT@0x5661b8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5661c0 | MULTIEQUAL@0x5660b8, MULTIEQUAL@0x5660b8 |
| fVar19 | (register, 0x50a0, 4) | 0x565fa8 | COPY@0x565fb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565ab0 | INDIRECT@0x565adc, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565b00 | MULTIEQUAL@0x565ab0, MULTIEQUAL@0x565b38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565b38 | INDIRECT@0x565b50, MULTIEQUAL@0x565bf0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565bf0 | MULTIEQUAL@0x565b38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565ca0 | INDIRECT@0x565cb4, MULTIEQUAL@0x565d00 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565d00 | MULTIEQUAL@0x565ca0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565dec | INDIRECT@0x565e10, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565e28 | MULTIEQUAL@0x565dec, MULTIEQUAL@0x565e6c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565e6c | INDIRECT@0x565e84, MULTIEQUAL@0x565f18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x565f18 | MULTIEQUAL@0x565e6c |
| fVar20 | (unique, 0x10000a06, 4) | 0x565c08 | FLOAT_SUB@0x5661d8 |
| fVar20 | (register, 0x5040, 4) | 0x565c68 | FLOAT_SUB@0x565c98 |
| fVar20 | (register, 0x5040, 4) | 0x565c60 | MULTIEQUAL@0x565c44, MULTIEQUAL@0x565c68 |
| fVar20 | (register, 0x5040, 4) | 0x565c44 | FLOAT_ADD@0x565c5c, MULTIEQUAL@0x565c60, MULTIEQUAL@0x565c60 |
| fVar20 | (register, 0x5120, 4) | 0x566108 | MULTIEQUAL@0x565c08 |
| fVar20 | (register, 0x5120, 4) | 0x565b00 | MULTIEQUAL@0x565ab0, MULTIEQUAL@0x566108, MULTIEQUAL@0x565c08 |
| fVar20 | (register, 0x5120, 4) | 0x565ab0 | FLOAT_ADD@0x565aec, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00, MULTIEQUAL@0x565b00 |
| fVar20 | (register, 0x5120, 4) | 0x565dec | FLOAT_ADD@0x565e24, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28, MULTIEQUAL@0x565e28 |
| fVar20 | (register, 0x5120, 4) | 0x565e28 | MULTIEQUAL@0x565dec, FLOAT_SUB@0x565fd4 |
| fVar27 | (unique, 0x10000a0e, 4) | 0x565c08 | FLOAT_SUB@0x566208 |
| fVar27 | (register, 0x5120, 4) | 0x566080 | STORE@0x566088, FLOAT_ADD@0x5660b0 |
| fVar27 | (register, 0x5120, 4) | 0x565d18 | MULTIEQUAL@0x566080 |
| fVar27 | (register, 0x5120, 4) | 0x565d14 | MULTIEQUAL@0x565d18, MULTIEQUAL@0x566080 |
| fVar27 | (register, 0x5120, 4) | 0x565d00 | MULTIEQUAL@0x565ca0, MULTIEQUAL@0x565d14 |
| fVar27 | (register, 0x5120, 4) | 0x565ca0 | FLOAT_ADD@0x565ce0, MULTIEQUAL@0x565ce8, MULTIEQUAL@0x565d00 |
| fVar27 | (register, 0x5120, 4) | 0x565ce8 | MULTIEQUAL@0x565d00 |
| fVar27 | (register, 0x5120, 4) | 0x565e6c | FLOAT_ADD@0x565ebc, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar27 | (register, 0x5120, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x566014 |
| fVar27 | (register, 0x51e0, 4) | 0x565b38 | FLOAT_ADD@0x565b88, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0, MULTIEQUAL@0x565bf0 |
| fVar27 | (register, 0x51e0, 4) | 0x565bf0 | MULTIEQUAL@0x565b38, MULTIEQUAL@0x565c08 |
| fVar28 | (register, 0x51e0, 4) | 0x565e6c | FLOAT_ADD@0x565ec8, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18, MULTIEQUAL@0x565f18 |
| fVar28 | (register, 0x51e0, 4) | 0x565f18 | MULTIEQUAL@0x565e6c, FLOAT_SUB@0x565fc8, FLOAT_SUB@0x566010 |

### SSA Def-Use Graph

Nodes: 403 | Edges: 1282

## Decompiler AST

Nodes: 2825 | Edges: 2824

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5659e8 | — |
| block_1 | BlockNode | B1 | 0x565a28 | — |
| block_2 | BlockNode | B2 | 0x565c10 | — |
| block_3 | BlockNode | B3 | 0x565c34 | — |
| block_4 | BlockNode | B4 | 0x565c38 | — |
| block_5 | BlockNode | B5 | 0x565c44 | — |
| block_6 | BlockNode | B6 | 0x565c4c | — |
| block_7 | BlockNode | B7 | 0x565c58 | — |
| block_8 | BlockNode | B8 | 0x565c60 | — |
| block_9 | BlockNode | B9 | 0x565c68 | — |
| block_10 | BlockNode | B10 | 0x565c80 | — |
| block_11 | BlockNode | B11 | 0x565ca0 | — |
| block_12 | BlockNode | B12 | 0x565ca8 | — |
| block_13 | BlockNode | B13 | 0x565cc8 | — |
| block_14 | BlockNode | B14 | 0x565ce8 | — |
| block_15 | BlockNode | B15 | 0x565d00 | — |
| block_16 | BlockNode | B16 | 0x565d10 | — |
| block_17 | BlockNode | B17 | 0x565d14 | — |
| block_18 | BlockNode | B18 | 0x565d6c | — |
| block_19 | BlockNode | B19 | 0x565d18 | — |
| block_20 | BlockNode | B20 | 0x566048 | — |
| block_21 | BlockNode | B21 | 0x565d64 | — |
| block_22 | BlockNode | B22 | 0x56606c | — |
| block_23 | BlockNode | B23 | 0x566080 | — |
| block_24 | BlockNode | B24 | 0x566084 | — |
| block_25 | BlockNode | B25 | 0x565a38 | — |
| block_26 | BlockNode | B26 | 0x565a44 | — |
| block_27 | BlockNode | B27 | 0x565a60 | — |
| block_28 | BlockNode | B28 | 0x565a64 | — |
| block_29 | BlockNode | B29 | 0x565a70 | — |
| block_30 | BlockNode | B30 | 0x565a78 | — |
| block_31 | BlockNode | B31 | 0x565a84 | — |
| block_32 | BlockNode | B32 | 0x565a8c | — |
| block_33 | BlockNode | B33 | 0x565a94 | — |
| block_34 | BlockNode | B34 | 0x565a98 | — |
| block_35 | BlockNode | B35 | 0x565ab0 | — |
| block_36 | BlockNode | B36 | 0x565ab8 | — |
| block_37 | BlockNode | B37 | 0x565ac0 | — |
| block_38 | BlockNode | B38 | 0x565ad4 | — |
| block_39 | BlockNode | B39 | 0x565af8 | — |
| block_40 | BlockNode | B40 | 0x565b00 | — |
| block_41 | BlockNode | B41 | 0x565b08 | — |
| block_42 | BlockNode | B42 | 0x565b10 | — |
| block_43 | BlockNode | B43 | 0x565b38 | — |
| block_44 | BlockNode | B44 | 0x565b40 | — |
| block_45 | BlockNode | B45 | 0x565b74 | — |
| block_46 | BlockNode | B46 | 0x565b80 | — |
| block_47 | BlockNode | B47 | 0x565b98 | — |
| block_48 | BlockNode | B48 | 0x565ba4 | — |
| block_49 | BlockNode | B49 | 0x565ba8 | — |
| block_50 | BlockNode | B50 | 0x565bb0 | — |
| block_51 | BlockNode | B51 | 0x565be0 | — |
| block_52 | BlockNode | B52 | 0x565bf0 | — |
| block_53 | BlockNode | B53 | 0x565c00 | — |
| block_54 | BlockNode | B54 | 0x5660fc | — |
| block_55 | BlockNode | B55 | 0x566108 | — |
| block_56 | BlockNode | B56 | 0x565c08 | — |
| block_57 | BlockNode | B57 | 0x566130 | — |
| block_58 | BlockNode | B58 | 0x566188 | — |
| block_59 | BlockNode | B59 | 0x566180 | — |
| block_60 | BlockNode | B60 | 0x5661ac | — |
| block_61 | BlockNode | B61 | 0x5661c0 | — |
| block_62 | BlockNode | B62 | 0x5661c4 | — |
| block_63 | BlockNode | B63 | 0x5661e4 | — |
| block_64 | BlockNode | B64 | 0x566208 | — |
| block_65 | BlockNode | B65 | 0x565d8c | — |
| block_66 | BlockNode | B66 | 0x565da8 | — |
| block_67 | BlockNode | B67 | 0x565db4 | — |
| block_68 | BlockNode | B68 | 0x565dbc | — |
| block_69 | BlockNode | B69 | 0x565dc8 | — |
| block_70 | BlockNode | B70 | 0x565dd0 | — |
| block_71 | BlockNode | B71 | 0x565dd8 | — |
| block_72 | BlockNode | B72 | 0x565dec | — |
| block_73 | BlockNode | B73 | 0x565df4 | — |
| block_74 | BlockNode | B74 | 0x565dfc | — |
| block_75 | BlockNode | B75 | 0x565e08 | — |
| block_76 | BlockNode | B76 | 0x565e28 | — |
| block_77 | BlockNode | B77 | 0x565e30 | — |
| block_78 | BlockNode | B78 | 0x565e6c | — |
| block_79 | BlockNode | B79 | 0x565e74 | — |
| block_80 | BlockNode | B80 | 0x565ea8 | — |
| block_81 | BlockNode | B81 | 0x565ec8 | — |
| block_82 | BlockNode | B82 | 0x565edc | — |
| block_83 | BlockNode | B83 | 0x565f18 | — |
| block_84 | BlockNode | B84 | 0x565f28 | — |
| block_85 | BlockNode | B85 | 0x565f30 | — |
| block_86 | BlockNode | B86 | 0x565f84 | — |
| block_87 | BlockNode | B87 | 0x565fa8 | — |
| block_88 | BlockNode | B88 | 0x565fbc | — |
| block_89 | BlockNode | B89 | 0x565fc0 | — |
| block_90 | BlockNode | B90 | 0x565fe4 | — |
| block_91 | BlockNode | B91 | 0x566010 | — |
| block_92 | BlockNode | B92 | 0x5660b4 | — |
| block_93 | BlockNode | B93 | 0x5660b8 | — |
| stmt_0 | StmtNode | load | 0x565a18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003ad, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x565a18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x565a18 | 2 |
| expr_5 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x565a24 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000351, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x565a24 | 4 |
| expr_9 | ExprNode | None (ram, 0x565c10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x565a24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000350, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x565a24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000351, 1) (unique, 0x10000350, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x565a30 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x565a30 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xc8eb78, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x565a34 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x565a34 | 10 |
| expr_21 | ExprNode | None (ram, 0x565c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x565a38 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100010ed, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x565a38 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x565a38 | 13 |
| expr_27 | ExprNode | (unique, 0x100010ed, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x565a3c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x565a40 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x565a40 | 16 |
| expr_33 | ExprNode | None (ram, 0x565d8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x565a40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x565a40 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x100000b3, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x565a44 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x565a44 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x565a44 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x565a44 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x565a44 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x565a44 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x565a4c | 25 |
| expr_51 | ExprNode | (unique, 0x100010fd, 8) (unique, 0x100010f5, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x565a4c | 26 |
| expr_53 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10001105, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x565a4c | 27 |
| expr_55 | ExprNode | (unique, 0x100010f5, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x565a4c | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (unique, 0x100010fd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x565a4c | 29 |
| expr_59 | ExprNode | (unique, 0x10001105, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x565a54 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x565a58 | 31 |
| expr_63 | ExprNode | (unique, 0x1000110d, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x565a58 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000110d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x565a5c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x565a5c | 34 |
| expr_69 | ExprNode | None (ram, 0x565a94, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x565a60 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x565a60 | 36 |
| expr_73 | ExprNode | None (ram, 0x5660f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x565a64 | 37 |
| expr_75 | ExprNode | (unique, 0x1000111d, 8) (unique, 0x10001115, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x565a64 | 38 |
| expr_77 | ExprNode | (unique, 0x10001115, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x565a64 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000111d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x565a68 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x565a6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000f4f, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x565a6c | 42 |
| expr_85 | ExprNode | (unique, 0x10000f6f, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x565a70 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x565a70 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000f4f, 8), (unique, 0x10000f57, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x565a70 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x10000f6f, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x565a70 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x565a70 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x565a74 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x565a74 | 49 |
| expr_99 | ExprNode | None (ram, 0x565a8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x565a78 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x565a78 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x565a7c | 52 |
| expr_105 | ExprNode | (unique, 0x10000d73, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x565a7c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x565a7c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000d73, 2), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x565a80 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000353, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x565a80 | 56 |
| expr_113 | ExprNode | None (ram, 0x565a8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x565a80 | 57 |
| expr_115 | ExprNode | (unique, 0x10000352, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x565a80 | 58 |
| expr_117 | ExprNode | (unique, 0x10000353, 1) (unique, 0x10000352, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x565a84 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x565a84 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x565a88 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | load | 0x565a8c | 62 |
| expr_125 | ExprNode | (unique, 0x10001125, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x565a8c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x565a8c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x565a8c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x10001125, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x565a90 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x565a90 | 67 |
| expr_135 | ExprNode | None (ram, 0x565a70, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x565a90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000f57, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x565a94 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x565a94 | 70 |
| expr_141 | ExprNode | None (ram, 0x5660ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x565a94 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x565a9c | 72 |
| expr_145 | ExprNode | (unique, 0x10001135, 8) (unique, 0x1000112d, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x565a9c | 73 |
| expr_147 | ExprNode | (unique, 0x1000112d, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x565a9c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001135, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x565aa0 | 75 |
| expr_151 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x565aa8 | 76 |
| expr_153 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x565aac | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x565aac | 78 |
| expr_157 | ExprNode | (unique, 0x10000f97, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x565ab0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x565ab0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x565ab0 | 81 |
| expr_163 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000f97, 8), (unique, 0x10000f9f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x565ab0 | 82 |
| expr_165 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x565ab0 | 83 |
| expr_167 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x565ab0 | 84 |
| expr_169 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x565ab0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x565ab0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x565ab0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x565ab0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x565ab0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x565ab0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x565ab0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x565ab0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x565ab4 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x565ab4 | 94 |
| expr_189 | ExprNode | None (ram, 0x565b00, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x565ab8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000d75, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x565ab8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x565ab8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000d75, 2), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x565abc | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000355, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x565abc | 99 |
| expr_199 | ExprNode | None (ram, 0x565b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x565abc | 100 |
| expr_201 | ExprNode | (unique, 0x10000354, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x565abc | 101 |
| expr_203 | ExprNode | (unique, 0x10000355, 1) (unique, 0x10000354, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x565ac0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x565ac0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x565ac4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x565ac4 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x565ac8 | 106 |
| expr_213 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x2040, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x565acc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x40, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x565ad0 | 108 |
| expr_217 | ExprNode | None (ram, 0x565b00, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x565ad4 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_220 | StmtNode | call | 0x565adc | 110 |
| expr_221 | ExprNode | None (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_222 | StmtNode | assignment | 0x565adc | 111 |
| expr_223 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xed, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x565adc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xed, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x565adc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xed, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x565adc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xed, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x565adc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xed, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x565adc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x565adc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xed, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x565adc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xed, 4) | — | — |
| stmt_238 | StmtNode | load | 0x565ae0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x565ae0 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_242 | StmtNode | assignment | 0x565ae8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000113d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | load | 0x565ae8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x565ae8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000113d, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x565aec | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x565af0 | 125 |
| expr_251 | ExprNode | (unique, 0x10001145, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_252 | StmtNode | load | 0x565af0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x565af0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001145, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x565af4 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x565af4 | 129 |
| expr_259 | ExprNode | None (ram, 0x565b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x565afc | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_262 | StmtNode | load | 0x565b00 | 131 |
| expr_263 | ExprNode | (unique, 0x1000114d, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x565b00 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x565b00 | 133 |
| expr_267 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x565b00 | 134 |
| expr_269 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x565b00 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x565b00 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x565b00 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x565b00 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x565b00 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x565b00 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x565b00 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x565b00 | 142 |
| expr_285 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x565b00 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (unique, 0x1000114d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x565b04 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x565b04 | 145 |
| expr_291 | ExprNode | None (ram, 0x565ab0, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x565b04 | 146 |
| expr_293 | ExprNode | (unique, 0x10000f9f, 8) (register, 0x40c0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x565b08 | 147 |
| expr_295 | ExprNode | (unique, 0x10001155, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x565b08 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x10001155, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x565b0c | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x565b0c | 150 |
| expr_301 | ExprNode | None (ram, 0x566104, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x565b14 | 151 |
| expr_303 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x565b18 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x565b20 | 153 |
| expr_307 | ExprNode | (register, 0x51e0, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x565b24 | 154 |
| expr_309 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x565b28 | 155 |
| expr_311 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x565b2c | 156 |
| expr_313 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x565b30 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x565b34 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff3c, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x565b38 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x565b38 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x565b38 | 161 |
| expr_323 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x565b38 | 162 |
| expr_325 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x565b38 | 163 |
| expr_327 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x565b38 | 164 |
| expr_329 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x565b38 | 165 |
| expr_331 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x565b38 | 166 |
| expr_333 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x565b38 | 167 |
| expr_335 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x565b38 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x565b38 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x565b38 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x565b38 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x565b38 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x565b38 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x565b38 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x565b38 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x565b38 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x565b38 | 177 |
| expr_355 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (register, 0x40c0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x565b38 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x565b3c | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x565b3c | 180 |
| expr_361 | ExprNode | None (ram, 0x565bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x565b3c | 181 |
| expr_363 | ExprNode | (unique, 0x10000feb, 8) (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x565b40 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x565b44 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_368 | StmtNode | call | 0x565b50 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (ram, 0x31f5f0, 8), (register, 0x4040, 8), (unique, 0x2... | — | — |
| stmt_370 | StmtNode | assignment | 0x565b50 | 185 |
| expr_371 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x160, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x565b50 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x160, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x565b50 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x160, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x565b50 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x565b50 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x565b50 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x160, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x565b50 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x160, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x565b50 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x160, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x565b5c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x565b5c | 194 |
| expr_389 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x565b5c | 195 |
| expr_391 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5028, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x565b5c | 196 |
| expr_393 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x502c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x565b5c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x565b5c | 198 |
| expr_397 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x565b5c | 199 |
| expr_399 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x565b5c | 200 |
| expr_401 | ExprNode | (register, 0x5008, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x565b5c | 201 |
| expr_403 | ExprNode | (register, 0x500c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x565b5c | 202 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x565a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003ad, 8) | exact |
| 1 | 0x565a18 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x565a18 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x565a24 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000351, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000351, 1), (const, 0x0, 1) | inferred |
| 4 | 0x565a24 | if ((unique, 0x30c00, 1)) goto (ram, 0x565c10, 1) |  | (ram, 0x565c10, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x565a24 | (unique, 0x10000350, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000350, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 6 | 0x565a24 | (unique, 0x10000351, 1) = int_and((unique, 0x10000350, 1), (const, 0x1, 1)) | (unique, 0x10000351, 1) | (unique, 0x10000350, 1), (const, 0x1, 1) | inferred |
| 7 | 0x565a30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x565a30 | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 9 | 0x565a34 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x565a34 | if ((unique, 0x31600, 1)) goto (ram, 0x565c10, 1) |  | (ram, 0x565c10, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x565a38 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100010ed, 8) | exact |
| 12 | 0x565a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x565a38 | (unique, 0x100010ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010ed, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 14 | 0x565a3c | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 15 | 0x565a40 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 16 | 0x565a40 | if ((unique, 0x30c00, 1)) goto (ram, 0x565d8c, 1) |  | (ram, 0x565d8c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x565a40 | (unique, 0x100000b3, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000b3, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 18 | 0x565a40 | (unique, 0x100000b4, 1) = int_and((unique, 0x100000b3, 1), (const, 0x1, 1)) | (unique, 0x100000b4, 1) | (unique, 0x100000b3, 1), (const, 0x1, 1) | inferred |
| 19 | 0x565a44 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 20 | 0x565a44 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x565a44 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x565a44 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 23 | 0x565a44 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x565a44 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x565a4c | (unique, 0x100010fd, 8) = (unique, 0x100010f5, 8) + (const, 0x8, 8) | (unique, 0x100010fd, 8) | (unique, 0x100010f5, 8), (const, 0x8, 8) | exact |
| 26 | 0x565a4c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10001105, 8) | exact |
| 27 | 0x565a4c | (unique, 0x100010f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100010f5, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x565a4c | (register, 0x40c8, 8) = cast((unique, 0x100010fd, 8)) | (register, 0x40c8, 8) | (unique, 0x100010fd, 8) | inferred |
| 29 | 0x565a4c | (unique, 0x10001105, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001105, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x565a54 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x565a58 | (unique, 0x1000110d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000110d, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 32 | 0x565a58 | (register, 0x4000, 8) = cast((unique, 0x1000110d, 8)) | (register, 0x4000, 8) | (unique, 0x1000110d, 8) | inferred |
| 33 | 0x565a5c | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 34 | 0x565a5c | if ((unique, 0x31500, 1)) goto (ram, 0x565a94, 1) |  | (ram, 0x565a94, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x565a60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x565a60 | if ((unique, 0x31600, 1)) goto (ram, 0x5660f4, 1) |  | (ram, 0x5660f4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x565a64 | (unique, 0x1000111d, 8) = (unique, 0x10001115, 8) + (const, 0x10, 8) | (unique, 0x1000111d, 8) | (unique, 0x10001115, 8), (const, 0x10, 8) | exact |
| 38 | 0x565a64 | (unique, 0x10001115, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001115, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x565a64 | (unique, 0x23700, 8) = cast((unique, 0x1000111d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000111d, 8) | inferred |
| 40 | 0x565a68 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x565a6c | (unique, 0x10000f4f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f4f, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x565a6c | (unique, 0x10000f6f, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000f6f, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x565a70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x565a70 | (register, 0x4040, 8) = phi((unique, 0x10000f4f, 8), (unique, 0x10000f57, 8)) | (register, 0x4040, 8) | (unique, 0x10000f4f, 8), (unique, 0x10000f57, 8) | inferred |
| 45 | 0x565a70 | (register, 0x4048, 8) = phi((unique, 0x10000f6f, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000f6f, 8), (register, 0x4048, 8) | inferred |
| 46 | 0x565a70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x565a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 48 | 0x565a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x565a74 | if ((unique, 0x31600, 1)) goto (ram, 0x565a8c, 1) |  | (ram, 0x565a8c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x565a78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x565a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 52 | 0x565a7c | (unique, 0x10000d73, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d73, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x565a7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 54 | 0x565a7c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d73, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d73, 2), (const, 0x0, 4) | inferred |
| 55 | 0x565a80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000353, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000353, 1), (const, 0x0, 1) | inferred |
| 56 | 0x565a80 | if ((unique, 0x30c00, 1)) goto (ram, 0x565a8c, 1) |  | (ram, 0x565a8c, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x565a80 | (unique, 0x10000352, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000352, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 58 | 0x565a80 | (unique, 0x10000353, 1) = int_and((unique, 0x10000352, 1), (const, 0x1, 1)) | (unique, 0x10000353, 1) | (unique, 0x10000352, 1), (const, 0x1, 1) | inferred |
| 59 | 0x565a84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x565a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 61 | 0x565a88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x565a8c | (unique, 0x10001125, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001125, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 63 | 0x565a8c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x565a8c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x565a8c | (register, 0x4048, 8) = cast((unique, 0x10001125, 8)) | (register, 0x4048, 8) | (unique, 0x10001125, 8) | inferred |
| 66 | 0x565a90 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x565a90 | if ((unique, 0x31400, 1)) goto (ram, 0x565a70, 1) |  | (ram, 0x565a70, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x565a90 | (unique, 0x10000f57, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000f57, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x565a94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x565a94 | if ((unique, 0x31600, 1)) goto (ram, 0x5660ec, 1) |  | (ram, 0x5660ec, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x565a94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x565a9c | (unique, 0x10001135, 8) = (unique, 0x1000112d, 8) + (const, 0x10, 8) | (unique, 0x10001135, 8) | (unique, 0x1000112d, 8), (const, 0x10, 8) | exact |
| 73 | 0x565a9c | (unique, 0x1000112d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000112d, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x565a9c | (unique, 0x23700, 8) = cast((unique, 0x10001135, 8)) | (unique, 0x23700, 8) | (unique, 0x10001135, 8) | inferred |
| 75 | 0x565aa0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x565aa8 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x565aac | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x565aac | (unique, 0x10000f97, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f97, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x565ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x565ab0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x565ab0 | (register, 0x40c0, 8) = phi((unique, 0x10000f97, 8), (unique, 0x10000f9f, 8)) | (register, 0x40c0, 8) | (unique, 0x10000f97, 8), (unique, 0x10000f9f, 8) | inferred |
| 82 | 0x565ab0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 83 | 0x565ab0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 84 | 0x565ab0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 85 | 0x565ab0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 86 | 0x565ab0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 87 | 0x565ab0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 88 | 0x565ab0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 89 | 0x565ab0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 90 | 0x565ab0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 91 | 0x565ab0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 92 | 0x565ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x565ab4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x565ab4 | if ((unique, 0x31600, 1)) goto (ram, 0x565b00, 1) |  | (ram, 0x565b00, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x565ab8 | (unique, 0x10000d75, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d75, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x565ab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 97 | 0x565ab8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d75, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d75, 2), (const, 0x0, 4) | inferred |
| 98 | 0x565abc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000355, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000355, 1), (const, 0x0, 1) | inferred |
| 99 | 0x565abc | if ((unique, 0x30c00, 1)) goto (ram, 0x565b00, 1) |  | (ram, 0x565b00, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x565abc | (unique, 0x10000354, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000354, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 101 | 0x565abc | (unique, 0x10000355, 1) = int_and((unique, 0x10000354, 1), (const, 0x1, 1)) | (unique, 0x10000355, 1) | (unique, 0x10000354, 1), (const, 0x1, 1) | inferred |
| 102 | 0x565ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x565ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x565ac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x565ac4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 106 | 0x565ac8 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x2040, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x2040, 2) | inferred |
| 107 | 0x565acc | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x40, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x40, 2) | inferred |
| 108 | 0x565ad0 | if ((register, 0x108, 1)) goto (ram, 0x565b00, 1) |  | (ram, 0x565b00, 1), (register, 0x108, 1) | inferred |
| 109 | 0x565ad4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 110 | 0x565adc | (ram, 0x320d10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 111 | 0x565adc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xed, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xed, 4) | inferred |
| 112 | 0x565adc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xed, 4) | inferred |
| 113 | 0x565adc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xed, 4) | inferred |
| 114 | 0x565adc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xed, 4) | inferred |
| 115 | 0x565adc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xed, 4) | inferred |
| 116 | 0x565adc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | inferred |
| 117 | 0x565adc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xed, 4) | inferred |
| 118 | 0x565adc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xed, 4) | inferred |
| 119 | 0x565ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 120 | 0x565ae0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 121 | 0x565ae8 | (unique, 0x1000113d, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000113d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 122 | 0x565ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x565ae8 | (unique, 0xc200, 8) = cast((unique, 0x1000113d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000113d, 8) | inferred |
| 124 | 0x565aec | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 125 | 0x565af0 | (unique, 0x10001145, 8) = (register, 0x4040, 8) + (const, 0x46, 8) | (unique, 0x10001145, 8) | (register, 0x4040, 8), (const, 0x46, 8) | exact |
| 126 | 0x565af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x565af0 | (unique, 0xbc00, 8) = cast((unique, 0x10001145, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001145, 8) | inferred |
| 128 | 0x565af4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 129 | 0x565af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x565b00, 1) |  | (ram, 0x565b00, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x565afc | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 131 | 0x565b00 | (unique, 0x1000114d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000114d, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 132 | 0x565b00 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 133 | 0x565b00 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 134 | 0x565b00 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 135 | 0x565b00 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 136 | 0x565b00 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 137 | 0x565b00 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 138 | 0x565b00 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 139 | 0x565b00 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 140 | 0x565b00 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 141 | 0x565b00 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 142 | 0x565b00 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x565b00 | (register, 0x4000, 8) = cast((unique, 0x1000114d, 8)) | (register, 0x4000, 8) | (unique, 0x1000114d, 8) | inferred |
| 144 | 0x565b04 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x565b04 | if ((unique, 0x31400, 1)) goto (ram, 0x565ab0, 1) |  | (ram, 0x565ab0, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x565b04 | (unique, 0x10000f9f, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000f9f, 8) | (register, 0x40c0, 8) | inferred |
| 147 | 0x565b08 | (unique, 0x10001155, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001155, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 148 | 0x565b08 | (register, 0x4040, 8) = cast((unique, 0x10001155, 8)) | (register, 0x4040, 8) | (unique, 0x10001155, 8) | inferred |
| 149 | 0x565b0c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x565b0c | if ((unique, 0x31600, 1)) goto (ram, 0x566104, 1) |  | (ram, 0x566104, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x565b14 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x565b18 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x565b20 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x565b24 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x565b28 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x565b2c | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x565b30 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x565b34 | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x565b38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x565b38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 161 | 0x565b38 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 162 | 0x565b38 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 163 | 0x565b38 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 164 | 0x565b38 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 165 | 0x565b38 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 166 | 0x565b38 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 167 | 0x565b38 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 168 | 0x565b38 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 169 | 0x565b38 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 170 | 0x565b38 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 171 | 0x565b38 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 172 | 0x565b38 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 173 | 0x565b38 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 174 | 0x565b38 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 175 | 0x565b38 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 176 | 0x565b38 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 177 | 0x565b38 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 178 | 0x565b38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 179 | 0x565b3c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 180 | 0x565b3c | if ((unique, 0x31600, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x565b3c | (unique, 0x10000feb, 8) = copy((stack, 0xffffffffffffff60, 8)) | (unique, 0x10000feb, 8) | (stack, 0xffffffffffffff60, 8) | inferred |
| 182 | 0x565b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 183 | 0x565b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 184 | 0x565b50 | (register, 0x4000, 1) = (ram, 0x31f5f0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31f5f0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 185 | 0x565b50 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x160, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x160, 4) | inferred |
| 186 | 0x565b50 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x160, 4) | inferred |
| 187 | 0x565b50 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x160, 4) | inferred |
| 188 | 0x565b50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | inferred |
| 189 | 0x565b50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | inferred |
| 190 | 0x565b50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x160, 4) | inferred |
| 191 | 0x565b50 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x160, 4) | inferred |
| 192 | 0x565b50 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x160, 4) | inferred |
| 193 | 0x565b5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x565b5c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 195 | 0x565b5c | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (register, 0x5028, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5028, 4) | inferred |
| 196 | 0x565b5c | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (register, 0x502c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x502c, 4) | inferred |
| 197 | 0x565b5c | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 198 | 0x565b5c | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 199 | 0x565b5c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x565b5c | (register, 0x5008, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 201 | 0x565b5c | (register, 0x500c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 202 | 0x565b5c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 203 | 0x565b5c | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 204 | 0x565b5c | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 205 | 0x565b5c | (register, 0x5028, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 206 | 0x565b5c | (register, 0x502c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 207 | 0x565b64 | (unique, 0x1000115d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000115d, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 208 | 0x565b64 | (register, 0x4040, 8) = cast((unique, 0x1000115d, 8)) | (register, 0x4040, 8) | (unique, 0x1000115d, 8) | inferred |
| 209 | 0x565b68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x565b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 211 | 0x565b6c | (unique, 0x10000d77, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d77, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x565b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 213 | 0x565b6c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d77, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d77, 2), (const, 0x0, 4) | inferred |
| 214 | 0x565b70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000359, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000359, 1), (const, 0x0, 1) | inferred |
| 215 | 0x565b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x565b70 | (unique, 0x10000358, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000358, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 217 | 0x565b70 | (unique, 0x10000359, 1) = int_and((unique, 0x10000358, 1), (const, 0x1, 1)) | (unique, 0x10000359, 1) | (unique, 0x10000358, 1), (const, 0x1, 1) | inferred |
| 218 | 0x565b70 | (unique, 0x10000ff3, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000ff3, 8) | (register, 0x5000, 8) | inferred |
| 219 | 0x565b74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x565b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 221 | 0x565b78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x565b78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 223 | 0x565b7c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000035c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000035c, 2), (const, 0x0, 2) | inferred |
| 224 | 0x565b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x565b7c | (unique, 0x1000035a, 2) = int_right((unique, 0x4a500, 2), (const, 0xd, 4)) | (unique, 0x1000035a, 2) | (unique, 0x4a500, 2), (const, 0xd, 4) | inferred |
| 226 | 0x565b7c | (unique, 0x1000035c, 2) = int_and((unique, 0x1000035a, 2), (const, 0x1, 2)) | (unique, 0x1000035c, 2) | (unique, 0x1000035a, 2), (const, 0x1, 2) | inferred |
| 227 | 0x565b88 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 228 | 0x565b8c | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 229 | 0x565b90 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 230 | 0x565b94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000014b, 2), (const, 0x0, 2) | inferred |
| 231 | 0x565b94 | if ((unique, 0x30c00, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (unique, 0x30c00, 1) | inferred |
| 232 | 0x565b94 | (unique, 0x10000149, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000149, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 233 | 0x565b94 | (unique, 0x1000014b, 2) = int_and((unique, 0x10000149, 2), (const, 0x1, 2)) | (unique, 0x1000014b, 2) | (unique, 0x10000149, 2), (const, 0x1, 2) | inferred |
| 234 | 0x565b98 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 235 | 0x565b9c | (register, 0x108, 1) = int_equal((unique, 0x1000035e, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000035e, 2), (const, 0x0, 2) | inferred |
| 236 | 0x565b9c | (unique, 0x1000035e, 2) = int_and((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x1000035e, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 237 | 0x565ba0 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 238 | 0x565ba4 | if ((register, 0x108, 1)) goto (ram, 0x565ba8, 1) |  | (ram, 0x565ba8, 1), (register, 0x108, 1) | inferred |
| 239 | 0x565ba4 | (unique, 0x10000fb7, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000fb7, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x565ba4 | (unique, 0x10000fbb, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000fbb, 4) | (register, 0x51a0, 4) | inferred |
| 241 | 0x565ba8 | (unique, 0x10000fbf, 4) = phi((unique, 0x10000fb7, 4), (unique, 0x10000fbb, 4)) | (unique, 0x10000fbf, 4) | (unique, 0x10000fb7, 4), (unique, 0x10000fbb, 4) | inferred |
| 242 | 0x565ba8 | (unique, 0x5a100, 1) = int_or((register, 0x40c0, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40c0, 1), (register, 0x4000, 1) | inferred |
| 243 | 0x565ba8 | (unique, 0x10000155, 4) = copy((unique, 0x10000fbf, 4)) | (unique, 0x10000155, 4) | (unique, 0x10000fbf, 4) | inferred |
| 244 | 0x565bac | if ((register, 0x4000, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (register, 0x4000, 1) | inferred |
| 245 | 0x565bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 246 | 0x565bbc | (ram, 0x32f5c0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x32f5c0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (r... | inferred |
| 247 | 0x565bbc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1de, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1de, 4) | inferred |
| 248 | 0x565bbc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1de, 4) | inferred |
| 249 | 0x565bbc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1de, 4) | inferred |
| 250 | 0x565bbc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1de, 4) | inferred |
| 251 | 0x565bbc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1de, 4) | inferred |
| 252 | 0x565bbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1de, 4) | inferred |
| 253 | 0x565bbc | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000ff3, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000ff3, 8), (const, 0x1de, 4) | inferred |
| 254 | 0x565bbc | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0x1de, 4) | inferred |
| 255 | 0x565bc0 | (unique, 0x10001165, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001165, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 256 | 0x565bc0 | (register, 0x4040, 8) = cast((unique, 0x10001165, 8)) | (register, 0x4040, 8) | (unique, 0x10001165, 8) | inferred |
| 257 | 0x565bcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x565bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 259 | 0x565bd0 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 260 | 0x565bd4 | (unique, 0x10000d79, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d79, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x565bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 262 | 0x565bd4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d79, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d79, 2), (const, 0x0, 4) | inferred |
| 263 | 0x565bdc | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 264 | 0x565bdc | if ((unique, 0x30c00, 1)) goto (ram, 0x565bf0, 1) |  | (ram, 0x565bf0, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x565be8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 266 | 0x565bf0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 267 | 0x565bf0 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 268 | 0x565bf0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 269 | 0x565bf0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 270 | 0x565bf0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000155, 4), (unique, 0x10000155, 4), (unique, 0x10000155, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 271 | 0x565bf0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 272 | 0x565bf0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 273 | 0x565bf0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 274 | 0x565bf0 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 275 | 0x565bf0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 276 | 0x565bf0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 277 | 0x565bf0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 278 | 0x565bf0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 279 | 0x565bf0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 280 | 0x565bf0 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ff3, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000f... | inferred |
| 281 | 0x565bf0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0... | inferred |
| 282 | 0x565bf0 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1)... | inferred |
| 283 | 0x565bf0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 284 | 0x565bf4 | *((register, 0x40c8, 8)) = (unique, 0x1000116d, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x1000116d, 8) | exact |
| 285 | 0x565bf4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x219, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x219, 4) | inferred |
| 286 | 0x565bf4 | (unique, 0x1000116d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000116d, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x565bf8 | (unique, 0x10001175, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001175, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 288 | 0x565bf8 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 289 | 0x565bf8 | (register, 0x4040, 8) = cast((unique, 0x10001175, 8)) | (register, 0x4040, 8) | (unique, 0x10001175, 8) | inferred |
| 290 | 0x565bfc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x565bfc | if ((unique, 0x31400, 1)) goto (ram, 0x565b38, 1) |  | (ram, 0x565b38, 1), (unique, 0x31400, 1) | inferred |
| 292 | 0x565c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000048d, 8) | exact |
| 293 | 0x565c04 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x565c08 | (unique, 0x10000a05, 1) = int_equal((unique, 0x10000a57, 1), (const, 0x0, 1)) | (unique, 0x10000a05, 1) | (unique, 0x10000a57, 1), (const, 0x0, 1) | inferred |
| 295 | 0x565c08 | if ((unique, 0x10000a05, 1)) goto (ram, 0x566130, 1) |  | (ram, 0x566130, 1), (unique, 0x10000a05, 1) | inferred |
| 296 | 0x565c08 | (unique, 0x10000a58, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000a58, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 297 | 0x565c08 | (unique, 0x10000a57, 1) = int_and((unique, 0x10000a58, 1), (const, 0x1, 1)) | (unique, 0x10000a57, 1) | (unique, 0x10000a58, 1), (const, 0x1, 1) | inferred |
| 298 | 0x565c08 | (unique, 0x10000a06, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x10000a06, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 299 | 0x565c08 | (unique, 0x10000a0a, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x10000a0a, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 300 | 0x565c08 | (unique, 0x10000a0e, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x10000a0e, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 301 | 0x565c08 | (unique, 0x10000a12, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x10000a12, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 302 | 0x565c08 | (unique, 0x10000a16, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x10000a16, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 303 | 0x565c08 | (unique, 0x10000a1a, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x10000a1a, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 304 | 0x565c08 | (unique, 0x10000a1e, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x10000a1e, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 305 | 0x565c08 | (unique, 0x10000a26, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (unique, 0x10000a26, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 306 | 0x565c08 | (unique, 0x10000a2e, 4) = phi((stack, 0xffffffffffffff38, 4), (register, 0x5100, 4)) | (unique, 0x10000a2e, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x5100, 4) | inferred |
| 307 | 0x565c08 | (unique, 0x10000a32, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000a32, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 308 | 0x565c08 | (unique, 0x10000a36, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x10000a36, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 309 | 0x565c08 | (unique, 0x10000a3e, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x10000a3e, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 310 | 0x565c08 | (unique, 0x10000a46, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x10000a46, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 311 | 0x565c08 | (unique, 0x10000a4e, 8) = phi((unique, 0x1000104b, 8), (unique, 0x10001053, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x1000104b, 8), (unique, 0x10001053, 8) | inferred |
| 312 | 0x565c08 | (unique, 0x10000a56, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (unique, 0x10000a56, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 313 | 0x565c08 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 314 | 0x565c08 | (unique, 0x1000103b, 8) = copy((unique, 0x10000a4e, 8)) | (unique, 0x1000103b, 8) | (unique, 0x10000a4e, 8) | inferred |
| 315 | 0x565c08 | (unique, 0x1000104b, 8) = copy((stack, 0xffffffffffffff68, 8)) | (unique, 0x1000104b, 8) | (stack, 0xffffffffffffff68, 8) | inferred |
| 316 | 0x565c10 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000105b, 8) | exact |
| 317 | 0x565c10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 318 | 0x565c10 | (unique, 0x1000105b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000105b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 319 | 0x565c14 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 320 | 0x565c14 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x565c14 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x565c14 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 323 | 0x565c14 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x565c14 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 325 | 0x565c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001063, 8) | exact |
| 326 | 0x565c1c | (unique, 0x10001063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001063, 8) | (register, 0x4008, 8) | inferred |
| 327 | 0x565c20 | (unique, 0x10001073, 8) = (unique, 0x1000106b, 8) + (const, 0x8, 8) | (unique, 0x10001073, 8) | (unique, 0x1000106b, 8), (const, 0x8, 8) | exact |
| 328 | 0x565c20 | (unique, 0x1000107b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000107b, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 329 | 0x565c20 | (unique, 0x1000106b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000106b, 8) | (register, 0x4008, 8) | inferred |
| 330 | 0x565c20 | (register, 0x40b8, 8) = cast((unique, 0x10001073, 8)) | (register, 0x40b8, 8) | (unique, 0x10001073, 8) | inferred |
| 331 | 0x565c20 | (register, 0x4000, 8) = cast((unique, 0x1000107b, 8)) | (register, 0x4000, 8) | (unique, 0x1000107b, 8) | inferred |
| 332 | 0x565c24 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 333 | 0x565c28 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 334 | 0x565c2c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 335 | 0x565c30 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x565c30 | if ((unique, 0x31500, 1)) goto (ram, 0x565c68, 1) |  | (ram, 0x565c68, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x565c34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x565c34 | if ((unique, 0x31600, 1)) goto (ram, 0x565d6c, 1) |  | (ram, 0x565d6c, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x565c38 | (unique, 0x1000108b, 8) = (unique, 0x10001083, 8) + (const, 0x10, 8) | (unique, 0x1000108b, 8) | (unique, 0x10001083, 8), (const, 0x10, 8) | exact |
| 340 | 0x565c38 | (unique, 0x10001083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001083, 8) | (register, 0x4008, 8) | inferred |
| 341 | 0x565c38 | (unique, 0x23700, 8) = cast((unique, 0x1000108b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000108b, 8) | inferred |
| 342 | 0x565c3c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x565c40 | (unique, 0x10000f7f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f7f, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x565c40 | (unique, 0x10000f8f, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000f8f, 8) | (register, 0x4000, 8) | inferred |
| 345 | 0x565c44 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x565c44 | (register, 0x4048, 8) = phi((unique, 0x10000f7f, 8), (unique, 0x10000f87, 8)) | (register, 0x4048, 8) | (unique, 0x10000f7f, 8), (unique, 0x10000f87, 8) | inferred |
| 347 | 0x565c44 | (register, 0x4050, 8) = phi((unique, 0x10000f8f, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000f8f, 8), (register, 0x4050, 8) | inferred |
| 348 | 0x565c44 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 349 | 0x565c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 350 | 0x565c48 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 351 | 0x565c48 | if ((unique, 0x31600, 1)) goto (ram, 0x565c60, 1) |  | (ram, 0x565c60, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x565c4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x565c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 354 | 0x565c50 | (unique, 0x10000d7b, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d7b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x565c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x46, 8) | inferred |
| 356 | 0x565c50 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d7b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d7b, 2), (const, 0x0, 4) | inferred |
| 357 | 0x565c54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000365, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000365, 1), (const, 0x0, 1) | inferred |
| 358 | 0x565c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x565c60, 1) |  | (ram, 0x565c60, 1), (unique, 0x30c00, 1) | inferred |
| 359 | 0x565c54 | (unique, 0x10000364, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000364, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 360 | 0x565c54 | (unique, 0x10000365, 1) = int_and((unique, 0x10000364, 1), (const, 0x1, 1)) | (unique, 0x10000365, 1) | (unique, 0x10000364, 1), (const, 0x1, 1) | inferred |
| 361 | 0x565c58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x565c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 363 | 0x565c5c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 364 | 0x565c60 | (unique, 0x10001093, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001093, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 365 | 0x565c60 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x565c60 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 367 | 0x565c60 | (register, 0x4050, 8) = cast((unique, 0x10001093, 8)) | (register, 0x4050, 8) | (unique, 0x10001093, 8) | inferred |
| 368 | 0x565c64 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 369 | 0x565c64 | if ((unique, 0x31400, 1)) goto (ram, 0x565c44, 1) |  | (ram, 0x565c44, 1), (unique, 0x31400, 1) | inferred |
| 370 | 0x565c64 | (unique, 0x10000f87, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000f87, 8) | (register, 0x4048, 8) | inferred |
| 371 | 0x565c68 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 372 | 0x565c68 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 373 | 0x565c6c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 374 | 0x565c70 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 375 | 0x565c74 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 376 | 0x565c78 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 377 | 0x565c7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x565c7c | if ((unique, 0x31600, 1)) goto (ram, 0x565d14, 1) |  | (ram, 0x565d14, 1), (unique, 0x31600, 1) | inferred |
| 379 | 0x565c84 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 380 | 0x565c88 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 381 | 0x565c88 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 382 | 0x565c88 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 383 | 0x565c8c | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 384 | 0x565c90 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 385 | 0x565c94 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 386 | 0x565c98 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 387 | 0x565c9c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x565ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x565ca0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x565ca0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 391 | 0x565ca0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 392 | 0x565ca0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x565ca0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 394 | 0x565ca0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 395 | 0x565ca0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 396 | 0x565ca0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 397 | 0x565ca0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 398 | 0x565ca0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 399 | 0x565ca0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 400 | 0x565ca0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 401 | 0x565ca0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 402 | 0x565ca0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 403 | 0x565ca0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 404 | 0x565ca0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 405 | 0x565ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 406 | 0x565ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x565ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x565d00, 1) |  | (ram, 0x565d00, 1), (unique, 0x31600, 1) | inferred |
| 408 | 0x565ca4 | (unique, 0x10000fc3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000fc3, 4) | (register, 0x5000, 4) | inferred |
| 409 | 0x565ca4 | (unique, 0x10000fcb, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x10000fcb, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 410 | 0x565ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 411 | 0x565cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 412 | 0x565cb4 | (ram, 0x31f5f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 413 | 0x565cb4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x766, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x766, 4) | inferred |
| 414 | 0x565cb4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x766, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x766, 4) | inferred |
| 415 | 0x565cb4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x766, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x766, 4) | inferred |
| 416 | 0x565cb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x766, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x766, 4) | inferred |
| 417 | 0x565cb4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x766, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x766, 4) | inferred |
| 418 | 0x565cb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x766, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x766, 4) | inferred |
| 419 | 0x565cb4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x766, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x766, 4) | inferred |
| 420 | 0x565cb4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x766, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x766, 4) | inferred |
| 421 | 0x565cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 422 | 0x565cbc | (unique, 0x1000109b, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000109b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 423 | 0x565cbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x565cbc | (unique, 0xc200, 8) = cast((unique, 0x1000109b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000109b, 8) | inferred |
| 425 | 0x565cc0 | (unique, 0x100010a3, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100010a3, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 426 | 0x565cc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x565cc0 | (unique, 0xbc00, 8) = cast((unique, 0x100010a3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010a3, 8) | inferred |
| 428 | 0x565cc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000367, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000367, 1), (const, 0x0, 1) | inferred |
| 429 | 0x565cc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x565ce8, 1) |  | (ram, 0x565ce8, 1), (unique, 0x30c00, 1) | inferred |
| 430 | 0x565cc4 | (unique, 0x10000366, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000366, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 431 | 0x565cc4 | (unique, 0x10000367, 1) = int_and((unique, 0x10000366, 1), (const, 0x1, 1)) | (unique, 0x10000367, 1) | (unique, 0x10000366, 1), (const, 0x1, 1) | inferred |
| 432 | 0x565cc8 | (unique, 0x100010ab, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100010ab, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 433 | 0x565cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x565cc8 | (unique, 0xc200, 8) = cast((unique, 0x100010ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100010ab, 8) | inferred |
| 435 | 0x565cd4 | (unique, 0x100010b3, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100010b3, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 436 | 0x565cd4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x565cd4 | (unique, 0xc000, 8) = cast((unique, 0x100010b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100010b3, 8) | inferred |
| 438 | 0x565cd8 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 439 | 0x565cdc | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 440 | 0x565ce0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 441 | 0x565ce4 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5060, 4) | inferred |
| 442 | 0x565ce8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 443 | 0x565ce8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 444 | 0x565ce8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 445 | 0x565ce8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 446 | 0x565cf0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x565cf0 | (register, 0x5024, 4) = float_add((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 448 | 0x565cf0 | (register, 0x5028, 4) = float_add((register, 0x5008, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5008, 4), (register, 0x5028, 4) | inferred |
| 449 | 0x565cf0 | (register, 0x502c, 4) = float_add((register, 0x500c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x500c, 4), (register, 0x502c, 4) | inferred |
| 450 | 0x565cf0 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 451 | 0x565cf0 | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 452 | 0x565cf0 | (register, 0x5008, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 453 | 0x565cf0 | (register, 0x500c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 454 | 0x565cf0 | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 455 | 0x565cf0 | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 456 | 0x565cf0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 457 | 0x565cf0 | (register, 0x5028, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 458 | 0x565cf0 | (register, 0x502c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 459 | 0x565cf0 | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 460 | 0x565cf8 | (unique, 0x100010bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100010bb, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 461 | 0x565cf8 | (register, 0x4000, 8) = cast((unique, 0x100010bb, 8)) | (register, 0x4000, 8) | (unique, 0x100010bb, 8) | inferred |
| 462 | 0x565cfc | (unique, 0x10000fc7, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000fc7, 4) | (register, 0x5024, 4) | inferred |
| 463 | 0x565cfc | (unique, 0x10000fd3, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000fd3, 8) | (register, 0x5020, 8) | inferred |
| 464 | 0x565d00 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x565d00 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 466 | 0x565d00 | (register, 0x5000, 4) = phi((unique, 0x10000fc3, 4), (unique, 0x10000fc7, 4)) | (register, 0x5000, 4) | (unique, 0x10000fc3, 4), (unique, 0x10000fc7, 4) | inferred |
| 467 | 0x565d00 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 468 | 0x565d00 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 469 | 0x565d00 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 470 | 0x565d00 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 471 | 0x565d00 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 472 | 0x565d00 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 473 | 0x565d00 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8) | inferred |
| 474 | 0x565d00 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (register, 0x5028, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (register, 0x5028, 8) | inferred |
| 475 | 0x565d00 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 476 | 0x565d00 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 477 | 0x565d00 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 478 | 0x565d00 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 479 | 0x565d00 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 480 | 0x565d00 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 481 | 0x565d04 | *((register, 0x40b8, 8)) = (unique, 0x100010c3, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x100010c3, 8) | exact |
| 482 | 0x565d04 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x7c0, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x7c0, 4) | inferred |
| 483 | 0x565d04 | (unique, 0x100010c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c3, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x565d08 | (unique, 0x100010cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100010cb, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 485 | 0x565d08 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 486 | 0x565d08 | (register, 0x4000, 8) = cast((unique, 0x100010cb, 8)) | (register, 0x4000, 8) | (unique, 0x100010cb, 8) | inferred |
| 487 | 0x565d0c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x565d0c | if ((unique, 0x31400, 1)) goto (ram, 0x565ca0, 1) |  | (ram, 0x565ca0, 1), (unique, 0x31400, 1) | inferred |
| 489 | 0x565d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f5, 8) | exact |
| 490 | 0x565d10 | (register, 0x4040, 4) = int_zext((unique, 0x100010d3, 1)) | (register, 0x4040, 4) | (unique, 0x100010d3, 1) | inferred |
| 491 | 0x565d10 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x565d10 | (unique, 0x100010d3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010d3, 1) | (unique, 0x4a100, 1) | inferred |
| 493 | 0x565d14 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 494 | 0x565d14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 495 | 0x565d14 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 496 | 0x565d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x566080, 1) |  | (ram, 0x566080, 1), (unique, 0x30c00, 1) | inferred |
| 497 | 0x565d14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x565d14 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 499 | 0x565d14 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 94 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x5659e8\n0x565a24"]
    BB1["Block 1\n0x565a28\n0x565a34"]
    BB2["Block 2\n0x565c10\n0x565c30"]
    BB3["Block 3\n0x565c34\n0x565c34"]
    BB4["Block 4\n0x565c38\n0x565c40"]
    BB5["Block 5\n0x565c44\n0x565c48"]
    BB6["Block 6\n0x565c4c\n0x565c54"]
    BB7["Block 7\n0x565c58\n0x565c5c"]
    BB8["Block 8\n0x565c60\n0x565c64"]
    BB9["Block 9\n0x565c68\n0x565c7c"]
    BB10["Block 10\n0x565c80\n0x565c9c"]
    BB11["Block 11\n0x565ca0\n0x565ca4"]
    BB12["Block 12\n0x565ca8\n0x565cc4"]
    BB13["Block 13\n0x565cc8\n0x565ce4"]
    BB14["Block 14\n0x565ce8\n0x565cfc"]
    BB15["Block 15\n0x565d00\n0x565d0c"]
    BB16["Block 16\n0x565d10\n0x565d10"]
    BB17["Block 17\n0x565d14\n0x565d14"]
    BB18["Block 18\n0x565d6c\n0x565d84"]
    BB19["Block 19\n0x565d18\n0x565d60"]
    BB20["Block 20\n0x566048\n0x566068"]
    BB21["Block 21\n0x565d64\n0x565d68"]
    BB22["Block 22\n0x56606c\n0x56607c"]
    BB23["Block 23\n0x566080\n0x566080"]
    BB24["Block 24\n0x566084\n0x5660b0"]
    BB25["Block 25\n0x565a38\n0x565a40"]
    BB26["Block 26\n0x565a44\n0x565a5c"]
    BB27["Block 27\n0x565a60\n0x565a60"]
    BB28["Block 28\n0x565a64\n0x565a6c"]
    BB29["Block 29\n0x565a70\n0x565a74"]
    BB30["Block 30\n0x565a78\n0x565a80"]
    BB31["Block 31\n0x565a84\n0x565a88"]
    BB32["Block 32\n0x565a8c\n0x565a90"]
    BB33["Block 33\n0x565a94\n0x565a94"]
    BB34["Block 34\n0x565a98\n0x565aac"]
    BB35["Block 35\n0x565ab0\n0x565ab4"]
    BB36["Block 36\n0x565ab8\n0x565abc"]
    BB37["Block 37\n0x565ac0\n0x565ad0"]
    BB38["Block 38\n0x565ad4\n0x565af4"]
    BB39["Block 39\n0x565af8\n0x565afc"]
    BB40["Block 40\n0x565b00\n0x565b04"]
    BB41["Block 41\n0x565b08\n0x565b0c"]
    BB42["Block 42\n0x565b10\n0x565b34"]
    BB43["Block 43\n0x565b38\n0x565b3c"]
    BB44["Block 44\n0x565b40\n0x565b70"]
    BB45["Block 45\n0x565b74\n0x565b7c"]
    BB46["Block 46\n0x565b80\n0x565b94"]
    BB47["Block 47\n0x565b98\n0x565ba4"]
    BB48["Block 48\n0x565ba4\n0x565ba4"]
    BB49["Block 49\n0x565ba8\n0x565bac"]
    BB50["Block 50\n0x565bb0\n0x565bdc"]
    BB51["Block 51\n0x565be0\n0x565bec"]
    BB52["Block 52\n0x565bf0\n0x565bfc"]
    BB53["Block 53\n0x565c00\n0x565c08"]
    BB54["Block 54\n0x5660fc\n0x566100"]
    BB55["Block 55\n0x566108\n0x56612c"]
    BB56["Block 56\n0x565c08\n0x565c08"]
    BB57["Block 57\n0x566130\n0x56617c"]
    BB58["Block 58\n0x566188\n0x5661a8"]
    BB59["Block 59\n0x566180\n0x566184"]
    BB60["Block 60\n0x5661ac\n0x5661bc"]
    BB61["Block 61\n0x5661c0\n0x5661c0"]
    BB62["Block 62\n0x5661c4\n0x5661e0"]
    BB63["Block 63\n0x5661e4\n0x566204"]
    BB64["Block 64\n0x566208\n0x566218"]
    BB65["Block 65\n0x565d8c\n0x565da4"]
    BB66["Block 66\n0x565da8\n0x565db0"]
    BB67["Block 67\n0x565db4\n0x565db8"]
    BB68["Block 68\n0x565dbc\n0x565dc4"]
    BB69["Block 69\n0x565dc8\n0x565dcc"]
    BB70["Block 70\n0x565dd0\n0x565dd4"]
    BB71["Block 71\n0x565dd8\n0x565de8"]
    BB72["Block 72\n0x565dec\n0x565df0"]
    BB73["Block 73\n0x565df4\n0x565df8"]
    BB74["Block 74\n0x565dfc\n0x565e04"]
    BB75["Block 75\n0x565e08\n0x565e24"]
    BB76["Block 76\n0x565e28\n0x565e2c"]
    BB77["Block 77\n0x565e30\n0x565e68"]
    BB78["Block 78\n0x565e6c\n0x565e70"]
    BB79["Block 79\n0x565e74\n0x565ea4"]
    BB80["Block 80\n0x565ea8\n0x565ec4"]
    BB81["Block 81\n0x565ec8\n0x565ed8"]
    BB82["Block 82\n0x565edc\n0x565f14"]
    BB83["Block 83\n0x565f18\n0x565f24"]
    BB84["Block 84\n0x565f28\n0x565f2c"]
    BB85["Block 85\n0x565f30\n0x565f80"]
    BB86["Block 86\n0x565f84\n0x565fa4"]
    BB87["Block 87\n0x565fa8\n0x565fb8"]
    BB88["Block 88\n0x565fbc\n0x565fbc"]
    BB89["Block 89\n0x565fc0\n0x565fe0"]
    BB90["Block 90\n0x565fe4\n0x56600c"]
    BB91["Block 91\n0x566010\n0x566044"]
    BB92["Block 92\n0x5660b4\n0x5660b4"]
    BB93["Block 93\n0x5660b8\n0x5660e8"]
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
    BB23 -->|"branch true"| BB93
    BB24 -->|"fallthrough"| BB92
    BB25 -->|"branch false"| BB65
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB54
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB54
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB35
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB55
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB43
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB93
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB93
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB67
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB72
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB78
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB93
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5659e8 | 0x565a24 | 0 | 2 |
| 1 | 0x565a28 | 0x565a34 | 1 | 2 |
| 2 | 0x565c10 | 0x565c30 | 2 | 2 |
| 3 | 0x565c34 | 0x565c34 | 1 | 2 |
| 4 | 0x565c38 | 0x565c40 | 1 | 1 |
| 5 | 0x565c44 | 0x565c48 | 2 | 2 |
| 6 | 0x565c4c | 0x565c54 | 1 | 2 |
| 7 | 0x565c58 | 0x565c5c | 1 | 1 |
| 8 | 0x565c60 | 0x565c64 | 3 | 2 |
| 9 | 0x565c68 | 0x565c7c | 2 | 2 |
| 10 | 0x565c80 | 0x565c9c | 1 | 1 |
| 11 | 0x565ca0 | 0x565ca4 | 2 | 2 |
| 12 | 0x565ca8 | 0x565cc4 | 1 | 2 |
| 13 | 0x565cc8 | 0x565ce4 | 1 | 1 |
| 14 | 0x565ce8 | 0x565cfc | 2 | 1 |
| 15 | 0x565d00 | 0x565d0c | 2 | 2 |
| 16 | 0x565d10 | 0x565d10 | 1 | 1 |
| 17 | 0x565d14 | 0x565d14 | 2 | 2 |
| 18 | 0x565d6c | 0x565d84 | 1 | 2 |
| 19 | 0x565d18 | 0x565d60 | 2 | 2 |
| 20 | 0x566048 | 0x566068 | 1 | 1 |
| 21 | 0x565d64 | 0x565d68 | 1 | 1 |
| 22 | 0x56606c | 0x56607c | 2 | 1 |
| 23 | 0x566080 | 0x566080 | 3 | 2 |
| 24 | 0x566084 | 0x5660b0 | 1 | 1 |
| 25 | 0x565a38 | 0x565a40 | 1 | 2 |
| 26 | 0x565a44 | 0x565a5c | 1 | 2 |
| 27 | 0x565a60 | 0x565a60 | 1 | 2 |
| 28 | 0x565a64 | 0x565a6c | 1 | 1 |
| 29 | 0x565a70 | 0x565a74 | 2 | 2 |
| 30 | 0x565a78 | 0x565a80 | 1 | 2 |
| 31 | 0x565a84 | 0x565a88 | 1 | 1 |
| 32 | 0x565a8c | 0x565a90 | 3 | 2 |
| 33 | 0x565a94 | 0x565a94 | 2 | 2 |
| 34 | 0x565a98 | 0x565aac | 1 | 1 |
| 35 | 0x565ab0 | 0x565ab4 | 2 | 2 |
| 36 | 0x565ab8 | 0x565abc | 1 | 2 |
| 37 | 0x565ac0 | 0x565ad0 | 1 | 2 |
| 38 | 0x565ad4 | 0x565af4 | 1 | 2 |
| 39 | 0x565af8 | 0x565afc | 1 | 1 |
| 40 | 0x565b00 | 0x565b04 | 5 | 2 |
| 41 | 0x565b08 | 0x565b0c | 1 | 2 |
| 42 | 0x565b10 | 0x565b34 | 1 | 1 |
| 43 | 0x565b38 | 0x565b3c | 2 | 2 |
| 44 | 0x565b40 | 0x565b70 | 1 | 2 |
| 45 | 0x565b74 | 0x565b7c | 1 | 2 |
| 46 | 0x565b80 | 0x565b94 | 1 | 2 |
| 47 | 0x565b98 | 0x565ba4 | 1 | 2 |
| 48 | 0x565ba4 | 0x565ba4 | 1 | 1 |
| 49 | 0x565ba8 | 0x565bac | 2 | 2 |
| 50 | 0x565bb0 | 0x565bdc | 1 | 2 |
| 51 | 0x565be0 | 0x565bec | 1 | 1 |
| 52 | 0x565bf0 | 0x565bfc | 7 | 2 |
| 53 | 0x565c00 | 0x565c08 | 1 | 1 |
| 54 | 0x5660fc | 0x566100 | 2 | 1 |
| 55 | 0x566108 | 0x56612c | 2 | 1 |
| 56 | 0x565c08 | 0x565c08 | 2 | 2 |
| 57 | 0x566130 | 0x56617c | 1 | 2 |
| 58 | 0x566188 | 0x5661a8 | 1 | 1 |
| 59 | 0x566180 | 0x566184 | 1 | 1 |
| 60 | 0x5661ac | 0x5661bc | 2 | 1 |
| 61 | 0x5661c0 | 0x5661c0 | 2 | 2 |
| 62 | 0x5661c4 | 0x5661e0 | 1 | 2 |
| 63 | 0x5661e4 | 0x566204 | 1 | 1 |
| 64 | 0x566208 | 0x566218 | 2 | 1 |
| 65 | 0x565d8c | 0x565da4 | 1 | 2 |
| 66 | 0x565da8 | 0x565db0 | 1 | 1 |
| 67 | 0x565db4 | 0x565db8 | 2 | 2 |
| 68 | 0x565dbc | 0x565dc4 | 1 | 2 |
| 69 | 0x565dc8 | 0x565dcc | 1 | 1 |
| 70 | 0x565dd0 | 0x565dd4 | 3 | 2 |
| 71 | 0x565dd8 | 0x565de8 | 2 | 1 |
| 72 | 0x565dec | 0x565df0 | 2 | 2 |
| 73 | 0x565df4 | 0x565df8 | 1 | 2 |
| 74 | 0x565dfc | 0x565e04 | 1 | 2 |
| 75 | 0x565e08 | 0x565e24 | 1 | 1 |
| 76 | 0x565e28 | 0x565e2c | 4 | 2 |
| 77 | 0x565e30 | 0x565e68 | 1 | 1 |
| 78 | 0x565e6c | 0x565e70 | 2 | 2 |
| 79 | 0x565e74 | 0x565ea4 | 1 | 2 |
| 80 | 0x565ea8 | 0x565ec4 | 1 | 2 |
| 81 | 0x565ec8 | 0x565ed8 | 1 | 2 |
| 82 | 0x565edc | 0x565f14 | 1 | 1 |
| 83 | 0x565f18 | 0x565f24 | 5 | 2 |
| 84 | 0x565f28 | 0x565f2c | 1 | 2 |
| 85 | 0x565f30 | 0x565f80 | 1 | 2 |
| 86 | 0x565f84 | 0x565fa4 | 1 | 1 |
| 87 | 0x565fa8 | 0x565fb8 | 2 | 1 |
| 88 | 0x565fbc | 0x565fbc | 2 | 2 |
| 89 | 0x565fc0 | 0x565fe0 | 1 | 2 |
| 90 | 0x565fe4 | 0x56600c | 1 | 1 |
| 91 | 0x566010 | 0x566044 | 2 | 1 |
| 92 | 0x5660b4 | 0x5660b4 | 2 | 1 |
| 93 | 0x5660b8 | 0x5660e8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 96 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x5659e8\n0x565a27"]
    BB1["Block 1\n0x565a28\n0x565a37"]
    BB2["Block 2\n0x565a38\n0x565a43"]
    BB3["Block 3\n0x565a44\n0x565a5f"]
    BB4["Block 4\n0x565a60\n0x565a63"]
    BB5["Block 5\n0x565a64\n0x565a6f"]
    BB6["Block 6\n0x565a70\n0x565a77"]
    BB7["Block 7\n0x565a78\n0x565a83"]
    BB8["Block 8\n0x565a84\n0x565a8b"]
    BB9["Block 9\n0x565a8c\n0x565a93"]
    BB10["Block 10\n0x565a94\n0x565a97"]
    BB11["Block 11\n0x565a98\n0x565aaf"]
    BB12["Block 12\n0x565ab0\n0x565ab7"]
    BB13["Block 13\n0x565ab8\n0x565abf"]
    BB14["Block 14\n0x565ac0\n0x565ad3"]
    BB15["Block 15\n0x565ad4\n0x565af7"]
    BB16["Block 16\n0x565af8\n0x565aff"]
    BB17["Block 17\n0x565b00\n0x565b07"]
    BB18["Block 18\n0x565b08\n0x565b0f"]
    BB19["Block 19\n0x565b10\n0x565b37"]
    BB20["Block 20\n0x565b38\n0x565b3f"]
    BB21["Block 21\n0x565b40\n0x565b73"]
    BB22["Block 22\n0x565b74\n0x565b7f"]
    BB23["Block 23\n0x565b80\n0x565b97"]
    BB24["Block 24\n0x565b98\n0x565baf"]
    BB25["Block 25\n0x565bb0\n0x565bdf"]
    BB26["Block 26\n0x565be0\n0x565bef"]
    BB27["Block 27\n0x565bf0\n0x565bff"]
    BB28["Block 28\n0x565c00\n0x565c0b"]
    BB29["Block 29\n0x565c0c\n0x565c0f"]
    BB30["Block 30\n0x565c10\n0x565c33"]
    BB31["Block 31\n0x565c34\n0x565c37"]
    BB32["Block 32\n0x565c38\n0x565c43"]
    BB33["Block 33\n0x565c44\n0x565c4b"]
    BB34["Block 34\n0x565c4c\n0x565c57"]
    BB35["Block 35\n0x565c58\n0x565c5f"]
    BB36["Block 36\n0x565c60\n0x565c67"]
    BB37["Block 37\n0x565c68\n0x565c7f"]
    BB38["Block 38\n0x565c80\n0x565c9f"]
    BB39["Block 39\n0x565ca0\n0x565ca7"]
    BB40["Block 40\n0x565ca8\n0x565cc7"]
    BB41["Block 41\n0x565cc8\n0x565ce7"]
    BB42["Block 42\n0x565ce8\n0x565cff"]
    BB43["Block 43\n0x565d00\n0x565d0f"]
    BB44["Block 44\n0x565d10\n0x565d13"]
    BB45["Block 45\n0x565d14\n0x565d17"]
    BB46["Block 46\n0x565d18\n0x565d63"]
    BB47["Block 47\n0x565d64\n0x565d6b"]
    BB48["Block 48\n0x565d6c\n0x565d87"]
    BB49["Block 49\n0x565d88\n0x565d8b"]
    BB50["Block 50\n0x565d8c\n0x565da7"]
    BB51["Block 51\n0x565da8\n0x565db3"]
    BB52["Block 52\n0x565db4\n0x565dbb"]
    BB53["Block 53\n0x565dbc\n0x565dc7"]
    BB54["Block 54\n0x565dc8\n0x565dcf"]
    BB55["Block 55\n0x565dd0\n0x565dd7"]
    BB56["Block 56\n0x565dd8\n0x565deb"]
    BB57["Block 57\n0x565dec\n0x565df3"]
    BB58["Block 58\n0x565df4\n0x565dfb"]
    BB59["Block 59\n0x565dfc\n0x565e07"]
    BB60["Block 60\n0x565e08\n0x565e27"]
    BB61["Block 61\n0x565e28\n0x565e2f"]
    BB62["Block 62\n0x565e30\n0x565e6b"]
    BB63["Block 63\n0x565e6c\n0x565e73"]
    BB64["Block 64\n0x565e74\n0x565ea7"]
    BB65["Block 65\n0x565ea8\n0x565ec7"]
    BB66["Block 66\n0x565ec8\n0x565edb"]
    BB67["Block 67\n0x565edc\n0x565f17"]
    BB68["Block 68\n0x565f18\n0x565f27"]
    BB69["Block 69\n0x565f28\n0x565f2f"]
    BB70["Block 70\n0x565f30\n0x565f83"]
    BB71["Block 71\n0x565f84\n0x565fa7"]
    BB72["Block 72\n0x565fa8\n0x565fbb"]
    BB73["Block 73\n0x565fbc\n0x565fbf"]
    BB74["Block 74\n0x565fc0\n0x565fe3"]
    BB75["Block 75\n0x565fe4\n0x56600f"]
    BB76["Block 76\n0x566010\n0x566047"]
    BB77["Block 77\n0x566048\n0x56606b"]
    BB78["Block 78\n0x56606c\n0x56607f"]
    BB79["Block 79\n0x566080\n0x566083"]
    BB80["Block 80\n0x566084\n0x5660b3"]
    BB81["Block 81\n0x5660b4\n0x5660b7"]
    BB82["Block 82\n0x5660b8\n0x5660eb"]
    BB83["Block 83\n0x5660ec\n0x5660f3"]
    BB84["Block 84\n0x5660f4\n0x5660fb"]
    BB85["Block 85\n0x5660fc\n0x566103"]
    BB86["Block 86\n0x566104\n0x566107"]
    BB87["Block 87\n0x566108\n0x56612f"]
    BB88["Block 88\n0x566130\n0x56617f"]
    BB89["Block 89\n0x566180\n0x566187"]
    BB90["Block 90\n0x566188\n0x5661ab"]
    BB91["Block 91\n0x5661ac\n0x5661bf"]
    BB92["Block 92\n0x5661c0\n0x5661c3"]
    BB93["Block 93\n0x5661c4\n0x5661e3"]
    BB94["Block 94\n0x5661e4\n0x566207"]
    BB95["Block 95\n0x566208\n0x56621b"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB50
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB84
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB83
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB86
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB20
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB88
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB92
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB48
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB33
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB39
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB79
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB77
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB78
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB79
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB52
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB57
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB63
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB82
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB81
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB87
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB82
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5659e8 | 0x565a27 | 16 |
| 1 | 0x565a28 | 0x565a37 | 4 |
| 2 | 0x565a38 | 0x565a43 | 3 |
| 3 | 0x565a44 | 0x565a5f | 7 |
| 4 | 0x565a60 | 0x565a63 | 1 |
| 5 | 0x565a64 | 0x565a6f | 3 |
| 6 | 0x565a70 | 0x565a77 | 2 |
| 7 | 0x565a78 | 0x565a83 | 3 |
| 8 | 0x565a84 | 0x565a8b | 2 |
| 9 | 0x565a8c | 0x565a93 | 2 |
| 10 | 0x565a94 | 0x565a97 | 1 |
| 11 | 0x565a98 | 0x565aaf | 6 |
| 12 | 0x565ab0 | 0x565ab7 | 2 |
| 13 | 0x565ab8 | 0x565abf | 2 |
| 14 | 0x565ac0 | 0x565ad3 | 5 |
| 15 | 0x565ad4 | 0x565af7 | 9 |
| 16 | 0x565af8 | 0x565aff | 2 |
| 17 | 0x565b00 | 0x565b07 | 2 |
| 18 | 0x565b08 | 0x565b0f | 2 |
| 19 | 0x565b10 | 0x565b37 | 10 |
| 20 | 0x565b38 | 0x565b3f | 2 |
| 21 | 0x565b40 | 0x565b73 | 13 |
| 22 | 0x565b74 | 0x565b7f | 3 |
| 23 | 0x565b80 | 0x565b97 | 6 |
| 24 | 0x565b98 | 0x565baf | 6 |
| 25 | 0x565bb0 | 0x565bdf | 12 |
| 26 | 0x565be0 | 0x565bef | 4 |
| 27 | 0x565bf0 | 0x565bff | 4 |
| 28 | 0x565c00 | 0x565c0b | 3 |
| 29 | 0x565c0c | 0x565c0f | 1 |
| 30 | 0x565c10 | 0x565c33 | 9 |
| 31 | 0x565c34 | 0x565c37 | 1 |
| 32 | 0x565c38 | 0x565c43 | 3 |
| 33 | 0x565c44 | 0x565c4b | 2 |
| 34 | 0x565c4c | 0x565c57 | 3 |
| 35 | 0x565c58 | 0x565c5f | 2 |
| 36 | 0x565c60 | 0x565c67 | 2 |
| 37 | 0x565c68 | 0x565c7f | 6 |
| 38 | 0x565c80 | 0x565c9f | 8 |
| 39 | 0x565ca0 | 0x565ca7 | 2 |
| 40 | 0x565ca8 | 0x565cc7 | 8 |
| 41 | 0x565cc8 | 0x565ce7 | 8 |
| 42 | 0x565ce8 | 0x565cff | 6 |
| 43 | 0x565d00 | 0x565d0f | 4 |
| 44 | 0x565d10 | 0x565d13 | 1 |
| 45 | 0x565d14 | 0x565d17 | 1 |
| 46 | 0x565d18 | 0x565d63 | 19 |
| 47 | 0x565d64 | 0x565d6b | 2 |
| 48 | 0x565d6c | 0x565d87 | 7 |
| 49 | 0x565d88 | 0x565d8b | 1 |
| 50 | 0x565d8c | 0x565da7 | 7 |
| 51 | 0x565da8 | 0x565db3 | 3 |
| 52 | 0x565db4 | 0x565dbb | 2 |
| 53 | 0x565dbc | 0x565dc7 | 3 |
| 54 | 0x565dc8 | 0x565dcf | 2 |
| 55 | 0x565dd0 | 0x565dd7 | 2 |
| 56 | 0x565dd8 | 0x565deb | 5 |
| 57 | 0x565dec | 0x565df3 | 2 |
| 58 | 0x565df4 | 0x565dfb | 2 |
| 59 | 0x565dfc | 0x565e07 | 3 |
| 60 | 0x565e08 | 0x565e27 | 8 |
| 61 | 0x565e28 | 0x565e2f | 2 |
| 62 | 0x565e30 | 0x565e6b | 15 |
| 63 | 0x565e6c | 0x565e73 | 2 |
| 64 | 0x565e74 | 0x565ea7 | 13 |
| 65 | 0x565ea8 | 0x565ec7 | 8 |
| 66 | 0x565ec8 | 0x565edb | 5 |
| 67 | 0x565edc | 0x565f17 | 15 |
| 68 | 0x565f18 | 0x565f27 | 4 |
| 69 | 0x565f28 | 0x565f2f | 2 |
| 70 | 0x565f30 | 0x565f83 | 21 |
| 71 | 0x565f84 | 0x565fa7 | 9 |
| 72 | 0x565fa8 | 0x565fbb | 5 |
| 73 | 0x565fbc | 0x565fbf | 1 |
| 74 | 0x565fc0 | 0x565fe3 | 9 |
| 75 | 0x565fe4 | 0x56600f | 11 |
| 76 | 0x566010 | 0x566047 | 14 |
| 77 | 0x566048 | 0x56606b | 9 |
| 78 | 0x56606c | 0x56607f | 5 |
| 79 | 0x566080 | 0x566083 | 1 |
| 80 | 0x566084 | 0x5660b3 | 12 |
| 81 | 0x5660b4 | 0x5660b7 | 1 |
| 82 | 0x5660b8 | 0x5660eb | 13 |
| 83 | 0x5660ec | 0x5660f3 | 2 |
| 84 | 0x5660f4 | 0x5660fb | 2 |
| 85 | 0x5660fc | 0x566103 | 2 |
| 86 | 0x566104 | 0x566107 | 1 |
| 87 | 0x566108 | 0x56612f | 10 |
| 88 | 0x566130 | 0x56617f | 20 |
| 89 | 0x566180 | 0x566187 | 2 |
| 90 | 0x566188 | 0x5661ab | 9 |
| 91 | 0x5661ac | 0x5661bf | 5 |
| 92 | 0x5661c0 | 0x5661c3 | 1 |
| 93 | 0x5661c4 | 0x5661e3 | 8 |
| 94 | 0x5661e4 | 0x566207 | 9 |
| 95 | 0x566208 | 0x56621b | 5 |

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
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 43 | 52 |
| 52 | 53 |
| 26 | 54 |
| 26 | 55 |
| 26 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 56 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 25 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 65 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 72 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 78 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 84 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 0 | 92 |
| 0 | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320d10, 8) |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| call_arg | callee: (ram, 0x32f5c0, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000a83, 8) |
| global_write | addr: (unique, 0x10000d8d, 8) |
| global_write | addr: (unique, 0x10000da5, 8) |
| global_write | addr: (unique, 0x10000dbd, 8) |
| global_write | addr: (unique, 0x10000dd5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ded, 8) |
| global_write | addr: (unique, 0x10000e05, 8) |
| global_write | addr: (unique, 0x100005a5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320d10, 8) |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| call_arg | callee: (ram, 0x32f5c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000068d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000b03, 8) |
| global_write | addr: (unique, 0x10000e27, 8) |
| global_write | addr: (unique, 0x10000e3f, 8) |
| global_write | addr: (unique, 0x10000e57, 8) |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackNonSkinned["FrameUpdateCallBackNonSkinned"]
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    FrameUpdateCallBackNonSkinned -->|"call"| GetCurrentTranslation_callee
    Update_callee["Update"]
    FrameUpdateCallBackNonSkinned -->|"call"| Update_callee
    GetEndTranslation_callee["GetEndTranslation"]
    FrameUpdateCallBackNonSkinned -->|"call"| GetEndTranslation_callee
    Update_callee["Update"]
    FrameUpdateCallBackNonSkinned -->|"call"| Update_callee
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    FrameUpdateCallBackNonSkinned -->|"call"| GetCurrentTranslation_callee
    Update_callee["Update"]
    FrameUpdateCallBackNonSkinned -->|"call"| Update_callee
    GetEndTranslation_callee["GetEndTranslation"]
    FrameUpdateCallBackNonSkinned -->|"call"| GetEndTranslation_callee
    Get_callee["Get"]
    FrameUpdateCallBackNonSkinned -->|"call"| Get_callee
    Get_callee["Get"]
    FrameUpdateCallBackNonSkinned -->|"call"| Get_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    FrameUpdateCallBackNonSkinned -->|"call"| RwMatrixUpdate_callee
    Get_callee["Get"]
    FrameUpdateCallBackNonSkinned -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` | `0x565adc` | No | Yes | GetCurrentTranslation |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x565b50` | No | Yes | Update |
| `GetEndTranslation` | `CAnimBlendNode` | `0x32f5c0` | `0x565bbc` | No | Yes | GetEndTranslation |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x565cb4` | No | Yes | Update |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` | `0x565e10` | No | Yes | GetCurrentTranslation |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x565e84` | No | Yes | Update |
| `GetEndTranslation` | `CAnimBlendNode` | `0x32f5c0` | `0x565ee8` | No | Yes | GetEndTranslation |
| `Get` | `CQuaternion` | `0x31ba00` | `0x565fb4` | No | Yes | Get |
| `Get` | `CQuaternion` | `0x31ba00` | `0x566078` | No | Yes | Get |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5660bc` | No | Yes | RwMatrixUpdate |
| `Get` | `CQuaternion` | `0x31ba00` | `0x5661b8` | No | Yes | Get |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e80` | — | — | INDIRECTION | No | Yes |
| `0x8c57e0` | — | — | DATA | No | Yes |
| `0x5648a0` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |
