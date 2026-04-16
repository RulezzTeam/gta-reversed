# Function: `CalculateBBProjection`

> **Qualified Name:** `CEntity::CalculateBBProjection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ce1fc` |
| **Signature** | `void CalculateBBProjection(CEntity * this, CVector * pPoint1, CVector * pPoint2, CVector * pPoint3, CVector * pPoint4)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 767 |
| **Body Range** | `0x5ce1fc` .. `0x5cedf7` |

## Function Metadata

**Comment:**

Entity.cpp:2245
DWARF DIE: 9b6e3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateBBProjection(CEntity * this, CVector * pPoint1, CVector * pPoint2, CVector * pPoint3, CVector * pPoint4)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ce1fc
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CalculateBBProjection(CEntity * this, CVector * pPoint1, CVector * pPoint2, CVector * pPoint3, CVector * pPoint4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:2245
   DWARF DIE: 9b6e3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateBBProjection(CEntity * this, CVector * pPoint1, CVector *
   pPoint2, CVector * pPoint3, CVector * pPoint4) */

void __thiscall
CEntity::CalculateBBProjection
          (CEntity *this,CVector *pPoint1,CVector *pPoint2,CVector *pPoint3,CVector *pPoint4)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  float *pfVar5;
  CColModel *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  RwReal RVar20;
  float fVar21;
  float fVar22;
  CVector local_a0;
  
                    /* Unresolved local var: float LengthXProj@[???]
                       Unresolved local var: float LengthYProj@[???]
                       Unresolved local var: float SizeBBX@[???]
                       Unresolved local var: float SizeBBY@[???]
                       Unresolved local var: float LengthZProj@[???]
                       Unresolved local var: float SizeBBZ@[???]
                       Unresolved local var: float TotalSizeX@[???]
                       Unresolved local var: float TotalSizeY@[???]
                       Unresolved local var: float TotalSizeZ@[???]
                       Unresolved local var: CVector MainVec@[???]
                       Unresolved local var: float OffsetWidth2@[???]
                       Unresolved local var: float OffsetLength@[???]
                       Unresolved local var: float OffsetWidth@[???]
                       Unresolved local var: float OffsetLength2@[???]
                       Unresolved local var: float OffsetLength1@[???]
                       Unresolved local var: float OffsetWidth1@[???]
                       Unresolved local var: CVector MainVecPerp@[???]
                       Unresolved local var: CVector HigherPoint@[???]
                       Unresolved local var: CVector LowerPoint@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (this->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar16 = pCVar4->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce270;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar16 = fVar16 * pCVar4->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar18 = pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar18 = pCVar4->yx;
    }
  }
  else {
    fVar16 = pCVar4->xx;
LAB_005ce270:
    fVar18 = pCVar4->yx;
    fVar16 = fVar16 * fVar16;
  }
  fVar7 = pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar19 = pCVar4->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce2b0;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar19 = fVar19 * pCVar4->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar22 = pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar22 = pCVar4->yy;
    }
  }
  else {
    fVar19 = pCVar4->xy;
LAB_005ce2b0:
    fVar22 = pCVar4->yy;
    fVar19 = fVar19 * fVar19;
  }
  fVar8 = pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar17 = pCVar4->xz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce2f8;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar17 = fVar17 * pCVar4->xz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar21 = pCVar4->yz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar21 = pCVar4->yz;
    }
  }
  else {
    fVar17 = pCVar4->xz;
LAB_005ce2f8:
    fVar21 = pCVar4->yz;
    fVar17 = fVar17 * fVar17;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar6 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
  fVar12 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar9 = -(pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  fVar9 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar10 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar13 = -(pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  if (fVar9 <= fVar13) {
    fVar9 = fVar13;
  }
  fVar13 = -(pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  if (fVar10 <= fVar13) {
    fVar10 = fVar13;
  }
  fVar16 = SQRT(fVar16 + fVar7 * fVar18) * fVar12;
  fVar18 = SQRT(fVar19 + fVar8 * fVar22) * fVar9;
  fVar16 = fVar16 + fVar16;
  fVar18 = fVar18 + fVar18;
  fVar7 = SQRT(fVar17 + pCVar4->yz * fVar21) * fVar10;
  fVar7 = fVar7 + fVar7;
  if ((fVar16 <= fVar18) || (fVar16 <= fVar7)) {
    if (fVar18 <= fVar7) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        pCVar2 = &(this->super_CPlaceable).m_transform;
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
        local_a0.super_RwV3d.x = pCVar4->xz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
          pCVar4 = (this->super_CPlaceable).m_pMat;
        }
      }
      else {
        local_a0.super_RwV3d.x = pCVar4->xz;
      }
      local_a0.super_RwV3d.y = pCVar4->yz;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = &(this->super_CPlaceable).m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar16 = fVar10 * local_a0.super_RwV3d.x;
      pCVar1 = pCVar2;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      local_a0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar18 = (pCVar1->m_translate).super_RwV3d.x;
      fVar22 = fVar10 * local_a0.super_RwV3d.y;
      fVar19 = (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = (pCVar1->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_a0);
      RVar3 = local_a0.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar4 = (this->super_CPlaceable).m_pMat;
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar20 = local_a0.super_RwV3d.x;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar8 = RVar3 * pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce778;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar3 = local_a0.super_RwV3d.x;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar8 = fVar12 * (fVar8 + pCVar4->xx * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce788;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        pCVar2 = &(this->super_CPlaceable).m_transform;
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar20 = local_a0.super_RwV3d.y;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar17 = RVar3 * pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce79c;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar3 = local_a0.super_RwV3d.y;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar17 = fVar12 * (fVar17 - pCVar4->xx * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce7ac;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        pCVar2 = &(this->super_CPlaceable).m_transform;
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar20 = local_a0.super_RwV3d.x;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar21 = RVar3 * pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce7b8;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar3 = local_a0.super_RwV3d.x;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar21 = fVar9 * (fVar21 + pCVar4->xy * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce7c8;
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        pCVar2 = &(this->super_CPlaceable).m_transform;
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        RVar20 = local_a0.super_RwV3d.y;
        pCVar4 = (this->super_CPlaceable).m_pMat;
        fVar13 = RVar3 * pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
          pCVar4 = (this->super_CPlaceable).m_pMat;
        }
      }
      else {
        fVar8 = local_a0.super_RwV3d.y * pCVar4->yx;
LAB_005ce778:
        fVar8 = fVar12 * (fVar8 + pCVar4->xx * local_a0.super_RwV3d.x);
LAB_005ce788:
        fVar17 = local_a0.super_RwV3d.x * pCVar4->yx;
LAB_005ce79c:
        fVar17 = fVar12 * (fVar17 - pCVar4->xx * local_a0.super_RwV3d.y);
LAB_005ce7ac:
        fVar21 = local_a0.super_RwV3d.y * pCVar4->yy;
LAB_005ce7b8:
        fVar21 = fVar9 * (fVar21 + pCVar4->xy * local_a0.super_RwV3d.x);
LAB_005ce7c8:
        fVar13 = local_a0.super_RwV3d.x * pCVar4->yy;
        RVar20 = local_a0.super_RwV3d.y;
      }
      fVar11 = fVar16 + fVar18;
      fVar14 = fVar22 + fVar19;
      fVar15 = fVar10 * 0.0 + fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar18 = fVar18 - fVar16;
      fVar19 = fVar19 - fVar22;
      fVar7 = fVar7 - fVar10 * 0.0;
      pfVar5 = &pCVar4->xy;
      goto LAB_005ce7f4;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      pCVar2 = &(this->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
      local_a0.super_RwV3d.x = pCVar4->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
      local_a0.super_RwV3d.x = pCVar4->xy;
    }
    local_a0.super_RwV3d.y = pCVar4->yy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &(this->super_CPlaceable).m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = fVar9 * local_a0.super_RwV3d.x;
    pCVar1 = pCVar2;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_a0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar18 = (pCVar1->m_translate).super_RwV3d.x;
    fVar22 = fVar9 * local_a0.super_RwV3d.y;
    fVar19 = (pCVar1->m_translate).super_RwV3d.y;
    fVar7 = (pCVar1->m_translate).super_RwV3d.z;
    CVector::Normalise(&local_a0);
    RVar3 = local_a0.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar4 = (this->super_CPlaceable).m_pMat;
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar20 = local_a0.super_RwV3d.x;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar8 = RVar3 * pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce6d4;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar3 = local_a0.super_RwV3d.x;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar8 = fVar12 * (fVar8 + pCVar4->xx * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce6e4;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      pCVar2 = &(this->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar20 = local_a0.super_RwV3d.y;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar17 = RVar3 * pCVar4->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce6f8;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar3 = local_a0.super_RwV3d.y;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar17 = fVar12 * (fVar17 - pCVar4->xx * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce708;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      pCVar2 = &(this->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar20 = local_a0.super_RwV3d.x;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar21 = RVar3 * pCVar4->yz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce714;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar3 = local_a0.super_RwV3d.x;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar21 = fVar10 * (fVar21 + pCVar4->xz * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce724;
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      pCVar2 = &(this->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      RVar20 = local_a0.super_RwV3d.y;
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar13 = RVar3 * pCVar4->yz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
        pCVar4 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar8 = local_a0.super_RwV3d.y * pCVar4->yx;
LAB_005ce6d4:
      fVar8 = fVar12 * (fVar8 + pCVar4->xx * local_a0.super_RwV3d.x);
LAB_005ce6e4:
      fVar17 = local_a0.super_RwV3d.x * pCVar4->yx;
LAB_005ce6f8:
      fVar17 = fVar12 * (fVar17 - pCVar4->xx * local_a0.super_RwV3d.y);
LAB_005ce708:
      fVar21 = local_a0.super_RwV3d.y * pCVar4->yz;
LAB_005ce714:
      fVar21 = fVar10 * (fVar21 + pCVar4->xz * local_a0.super_RwV3d.x);
LAB_005ce724:
      fVar13 = local_a0.super_RwV3d.x * pCVar4->yz;
      RVar20 = local_a0.super_RwV3d.y;
    }
    fVar11 = fVar16 + fVar18;
    fVar14 = fVar22 + fVar19;
    fVar15 = fVar9 * 0.0 + fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = fVar18 - fVar16;
    fVar19 = fVar19 - fVar22;
    fVar7 = fVar7 - fVar9 * 0.0;
    pfVar5 = &pCVar4->xz;
    fVar9 = fVar10;
    goto LAB_005ce7f4;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
    local_a0.super_RwV3d.x = pCVar4->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
    }
  }
  else {
    local_a0.super_RwV3d.x = pCVar4->xx;
  }
  local_a0.super_RwV3d.y = pCVar4->yx;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(this->super_CPlaceable).m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar16 = fVar12 * local_a0.super_RwV3d.x;
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_a0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar18 = (pCVar1->m_translate).super_RwV3d.x;
  fVar22 = fVar12 * local_a0.super_RwV3d.y;
  fVar19 = (pCVar1->m_translate).super_RwV3d.y;
  fVar7 = (pCVar1->m_translate).super_RwV3d.z;
  CVector::Normalise(&local_a0);
  RVar3 = local_a0.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (this->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar20 = local_a0.super_RwV3d.x;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar8 = RVar3 * pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce464;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar3 = local_a0.super_RwV3d.x;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar8 = fVar9 * (fVar8 + pCVar4->xy * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce474;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar20 = local_a0.super_RwV3d.y;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar17 = RVar3 * pCVar4->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce488;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar3 = local_a0.super_RwV3d.y;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar17 = fVar9 * (fVar17 - pCVar4->xy * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce498;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar20 = local_a0.super_RwV3d.x;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar21 = RVar3 * pCVar4->yz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce4a4;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar3 = local_a0.super_RwV3d.x;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar21 = fVar10 * (fVar21 + pCVar4->xz * RVar20);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 != (CMatrix *)0x0) goto LAB_005ce4b4;
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    pCVar2 = &(this->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
    RVar20 = local_a0.super_RwV3d.y;
    pCVar4 = (this->super_CPlaceable).m_pMat;
    fVar13 = RVar3 * pCVar4->yz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
    }
  }
  else {
    fVar8 = local_a0.super_RwV3d.y * pCVar4->yy;
LAB_005ce464:
    fVar8 = fVar9 * (fVar8 + pCVar4->xy * local_a0.super_RwV3d.x);
LAB_005ce474:
    fVar17 = local_a0.super_RwV3d.x * pCVar4->yy;
LAB_005ce488:
    fVar17 = fVar9 * (fVar17 - pCVar4->xy * local_a0.super_RwV3d.y);
LAB_005ce498:
    fVar21 = local_a0.super_RwV3d.y * pCVar4->yz;
LAB_005ce4a4:
    fVar21 = fVar10 * (fVar21 + pCVar4->xz * local_a0.super_RwV3d.x);
LAB_005ce4b4:
    fVar13 = local_a0.super_RwV3d.x * pCVar4->yz;
    RVar20 = local_a0.super_RwV3d.y;
  }
  fVar11 = fVar16 + fVar18;
  fVar14 = fVar22 + fVar19;
  fVar15 = fVar12 * 0.0 + fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar18 = fVar18 - fVar16;
  fVar19 = fVar19 - fVar22;
  fVar7 = fVar7 - fVar12 * 0.0;
  pfVar5 = &pCVar4->xz;
  fVar9 = fVar10;
LAB_005ce7f4:
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar22 = ABS(fVar21) + ABS(fVar8);
  fVar16 = ABS(fVar17) + ABS(fVar9 * (fVar13 - *pfVar5 * RVar20));
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar11 = fVar11 + local_a0.super_RwV3d.x * fVar22;
  fVar14 = fVar14 + local_a0.super_RwV3d.y * fVar22;
  fVar15 = fVar15 + fVar22 * local_a0.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar18 = fVar18 - local_a0.super_RwV3d.x * fVar22;
  fVar19 = fVar19 - local_a0.super_RwV3d.y * fVar22;
  fVar7 = fVar7 - fVar22 * local_a0.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  local_a0.super_RwV3d.y = local_a0.super_RwV3d.y * fVar16;
  local_a0.super_RwV3d.x = local_a0.super_RwV3d.x * fVar16;
  fVar16 = fVar16 * 0.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (pPoint1->super_RwV3d).x = fVar11 - local_a0.super_RwV3d.y;
  (pPoint1->super_RwV3d).y = fVar14 + local_a0.super_RwV3d.x;
  (pPoint1->super_RwV3d).z = fVar15 - fVar16;
  (pPoint2->super_RwV3d).x = local_a0.super_RwV3d.y + fVar11;
  (pPoint2->super_RwV3d).y = fVar14 - local_a0.super_RwV3d.x;
  (pPoint2->super_RwV3d).z = fVar16 + fVar15;
  (pPoint3->super_RwV3d).x = local_a0.super_RwV3d.y + fVar18;
  (pPoint3->super_RwV3d).y = fVar19 - local_a0.super_RwV3d.x;
  (pPoint3->super_RwV3d).z = fVar16 + fVar7;
  (pPoint4->super_RwV3d).x = fVar18 - local_a0.super_RwV3d.y;
  (pPoint4->super_RwV3d).y = local_a0.super_RwV3d.x + fVar19;
  (pPoint4->super_RwV3d).z = fVar7 - fVar16;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CPlaceable).m_pMat;
  pCVar2 = &(this->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  RVar3 = (pCVar2->m_translate).super_RwV3d.z;
  (pPoint4->super_RwV3d).z = RVar3;
  (pPoint3->super_RwV3d).z = RVar3;
  (pPoint2->super_RwV3d).z = RVar3;
  (pPoint1->super_RwV3d).z = RVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ce22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ce22c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ce22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ce240` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5ce240` | **CBRANCH** | `` | `(ram, 0x5ce24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ce244` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 6 | `0x5ce244` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ce248` | **BRANCH** | `` | `(ram, 0x5ce270, 1)` | Unconditional jump to target address |
| 8 | `0x5ce250` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015d0, 8)` | Direct function call |
| 9 | `0x5ce250` | **PTRSUB** | `(unique, 0x100015d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ce254` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5ce254` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ce254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ce258` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ce258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ce260` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x5ce264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5ce264` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ce264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ce268` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 20 | `0x5ce268` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ce26c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5ce26c` | **CBRANCH** | `` | `(ram, 0x5ce4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5ce270` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5ce270` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5ce270` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5ce270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ce274` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 28 | `0x5ce278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5ce278` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5ce278` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5ce278` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5ce278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ce27c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 34 | `0x5ce27c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5ce280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5ce280` | **CBRANCH** | `` | `(ram, 0x5ce28c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5ce284` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5ce284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ce288` | **BRANCH** | `` | `(ram, 0x5ce2b0, 1)` | Unconditional jump to target address |
| 40 | `0x5ce290` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015f0, 8)` | Direct function call |
| 41 | `0x5ce290` | **PTRSUB** | `(unique, 0x100015f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ce294` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5ce294` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ce294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ce298` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ce298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ce2a0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x5ce2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5ce2a4` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ce2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ce2a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x5ce2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ce2ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5ce2ac` | **CBRANCH** | `` | `(ram, 0x5ce50c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5ce2b0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5ce2b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5ce2b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5ce2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ce2b4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 60 | `0x5ce2b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5ce2b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5ce2b8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5ce2b8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5ce2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ce2bc` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5100, 4)` | Floating-point square root |
| 66 | `0x5ce2c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 67 | `0x5ce2c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x5ce2c4` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 69 | `0x5ce2c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x5ce2c8` | **CBRANCH** | `` | `(ram, 0x5ce2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5ce2cc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5ce2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5ce2d0` | **BRANCH** | `` | `(ram, 0x5ce2f8, 1)` | Unconditional jump to target address |
| 74 | `0x5ce2d8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001610, 8)` | Direct function call |
| 75 | `0x5ce2d8` | **PTRSUB** | `(unique, 0x10001610, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x5ce2dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x5ce2dc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5ce2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ce2e0` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ce2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5ce2e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x5ce2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x5ce2ec` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5ce2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5ce2f0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x5ce2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5ce2f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x5ce2f4` | **CBRANCH** | `` | `(ram, 0x5ce538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5ce2f8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5ce2f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5ce2f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5ce2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5ce2fc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 94 | `0x5ce300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5ce300` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5ce300` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5ce304` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x5ce304` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5ce304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5ce30c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x5ce30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ce310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x5ce310` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5ce310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5ce314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 106 | `0x5ce314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x5ce318` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x5ce318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5ce31c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d8, 8)` | Load value from memory address |
| 110 | `0x5ce31c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(unique, 0x10000efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(unique, 0x10000f06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(unique, 0x10001390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(unique, 0x10001398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x10001440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5ce31c` | **PTRSUB** | `(unique, 0x10001498, 8)` | `(unique, 0x10001448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5ce31c` | **PTRSUB** | `(unique, 0x100014d8, 8)` | `(unique, 0x10001490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5ce31c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001498, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5ce320` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x5ce320` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a8, 8)` | Load value from memory address |
| 123 | `0x5ce320` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5ce320` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5ce320` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ce320` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(unique, 0x10000f16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ce320` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x10000f1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5ce320` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(unique, 0x10000f2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5ce320` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x100013b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5ce320` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5ce320` | **PTRSUB** | `(unique, 0x100014a8, 8)` | `(unique, 0x10001458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5ce320` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ce324` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 134 | `0x5ce328` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 135 | `0x5ce328` | **CBRANCH** | `` | `(ram, 0x5ce32c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5ce328` | **COPY** | `(unique, 0x100015a0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 137 | `0x5ce328` | **COPY** | `(unique, 0x100015a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 138 | `0x5ce32c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 139 | `0x5ce32c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x5ce32c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100015a0, 4), (unique, 0x100015a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5ce32c` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5ce32c` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5ce32c` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0x10000f3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5ce32c` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0x10000f4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5ce32c` | **PTRSUB** | `(unique, 0x10001470, 8)` | `(unique, 0x100013d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5ce32c` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(unique, 0x100013e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5ce32c` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(unique, 0x10001470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5ce32c` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(unique, 0x10001480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5ce32c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5ce32c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5ce330` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 152 | `0x5ce334` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 153 | `0x5ce334` | **CBRANCH** | `` | `(ram, 0x5ce338, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5ce334` | **COPY** | `(unique, 0x100015b0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 155 | `0x5ce334` | **COPY** | `(unique, 0x100015b4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 156 | `0x5ce338` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 157 | `0x5ce338` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(unique, 0x100015b0, 4), (unique, 0x100015b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5ce33c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 159 | `0x5ce340` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 160 | `0x5ce340` | **CBRANCH** | `` | `(ram, 0x5ce344, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5ce340` | **COPY** | `(unique, 0x100015b8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 162 | `0x5ce340` | **COPY** | `(unique, 0x100015bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 163 | `0x5ce344` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 164 | `0x5ce344` | **MULTIEQUAL** | `(unique, 0x1000031b, 4)` | `(unique, 0x100015b8, 4), (unique, 0x100015bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5ce348` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x10000317, 4)` | Floating-point multiplication |
| 166 | `0x5ce34c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 167 | `0x5ce350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 168 | `0x5ce354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x1000031b, 4)` | Floating-point multiplication |
| 169 | `0x5ce35c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x5ce360` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 171 | `0x5ce360` | **CBRANCH** | `` | `(ram, 0x5ce378, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5ce368` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 173 | `0x5ce368` | **CBRANCH** | `` | `(ram, 0x5ce378, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5ce36c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x5ce36c` | **CBRANCH** | `` | `(ram, 0x5ce398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5ce370` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100004be, 8)` | Load value from memory address |
| 177 | `0x5ce370` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5ce374` | **BRANCH** | `` | `(ram, 0x5ce3d4, 1)` | Unconditional jump to target address |
| 179 | `0x5ce37c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 180 | `0x5ce37c` | **CBRANCH** | `` | `(ram, 0x5ce38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5ce380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x5ce380` | **CBRANCH** | `` | `(ram, 0x5ce564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5ce384` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x5ce384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5ce388` | **BRANCH** | `` | `(ram, 0x5ce5a0, 1)` | Unconditional jump to target address |
| 186 | `0x5ce38c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 187 | `0x5ce38c` | **CBRANCH** | `` | `(ram, 0x5ce608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5ce390` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x5ce390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5ce394` | **BRANCH** | `` | `(ram, 0x5ce644, 1)` | Unconditional jump to target address |
| 191 | `0x5ce39c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001630, 8)` | Direct function call |
| 192 | `0x5ce39c` | **PTRSUB** | `(unique, 0x10001630, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x5ce3a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x5ce3a0` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5ce3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5ce3a4` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5ce3a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5ce3ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 199 | `0x5ce3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x5ce3b0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5ce3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5ce3b4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 203 | `0x5ce3b4` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5ce3b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 205 | `0x5ce3b8` | **CBRANCH** | `` | `(ram, 0x5ce3d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5ce3c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001638, 8)` | Direct function call |
| 207 | `0x5ce3c0` | **PTRSUB** | `(unique, 0x10001638, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x5ce3c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x5ce3c4` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5ce3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5ce3cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 212 | `0x5ce3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x5ce3d0` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5ce3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5ce3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x5ce3d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5ce3d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5ce3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5ce3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5ce3dc` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5ce3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5ce3e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x5ce3e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 224 | `0x5ce3f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5ce3f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001580, 8), (unique, 0x10001588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5ce3f0` | **COPY** | `(unique, 0x10001580, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 227 | `0x5ce3f0` | **COPY** | `(unique, 0x10001588, 8)` | `(unique, 0x10001640, 8)` | Direct copy/assignment of a value |
| 228 | `0x5ce3f0` | **CAST** | `(unique, 0x10001640, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x5ce3f4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x5ce3f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f0, 8)` | Load value from memory address |
| 231 | `0x5ce3f8` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5ce3f8` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5ce3f8` | **PTRSUB** | `(unique, 0x100013f0, 8)` | `(unique, 0x10000f8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5ce400` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 235 | `0x5ce40c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 236 | `0x5ce40c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x5ce40c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5ce40c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5ce40c` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5ce40c` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5ce40c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5ce40c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fa6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5ce410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5ce414` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 245 | `0x5ce41c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 246 | `0x5ce41c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5120, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5ce41c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ce41c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5ce41c` | **COPY** | `(unique, 0x10001530, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 250 | `0x5ce420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5ce420` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5ce420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5ce428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x5ce428` | **CBRANCH** | `` | `(ram, 0x5ce43c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5ce42c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x5ce42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5ce434` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 258 | `0x5ce438` | **BRANCH** | `` | `(ram, 0x5ce464, 1)` | Unconditional jump to target address |
| 259 | `0x5ce440` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001648, 8)` | Direct function call |
| 260 | `0x5ce440` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ce440` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ce440` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ce440` | **PTRSUB** | `(unique, 0x10001648, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x5ce444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x5ce444` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5ce444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000596, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5ce44c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 268 | `0x5ce44c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ce44c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ce44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5ce44c` | **COPY** | `(unique, 0x10001500, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 272 | `0x5ce450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x5ce450` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5ce450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5ce458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x5ce458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5ce45c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001530, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 278 | `0x5ce460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x5ce460` | **CBRANCH** | `` | `(ram, 0x5ce8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5ce464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x5ce464` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5ce464` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5ce464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5ce464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5ce464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5ce464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5ce46c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 288 | `0x5ce46c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x5ce470` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x5ce474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x5ce474` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5ce474` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5ce474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5ce474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5ce474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5ce474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5ce484` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 298 | `0x5ce488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x5ce488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5ce488` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5ce488` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5ce488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5ce488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5ce488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5ce488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5ce490` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 307 | `0x5ce490` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 308 | `0x5ce494` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 309 | `0x5ce498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x5ce498` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5ce498` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5ce498` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5ce498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5ce498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5ce498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5ce498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5ce4a0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 318 | `0x5ce4a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x5ce4a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5ce4a4` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5ce4a4` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5ce4a4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5ce4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5ce4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5ce4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5ce4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5ce4ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 328 | `0x5ce4ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x5ce4b0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000031b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x5ce4b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x5ce4b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5ce4b4` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5ce4b4` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5ce4b4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5ce4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5ce4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5ce4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5ce4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5ce4bc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 340 | `0x5ce4bc` | **COPY** | `(unique, 0x100015c0, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 341 | `0x5ce4c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 342 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015c0, 4), (unique, 0x10001554, 4), (unique, 0x10001554...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5ce4c0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5ce4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5ce4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5ce4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5ce4c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 352 | `0x5ce4c8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 353 | `0x5ce4cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 354 | `0x5ce4d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 355 | `0x5ce4d4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 356 | `0x5ce4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5ce4dc` | **BRANCH** | `` | `(ram, 0x5ce7f4, 1)` | Unconditional jump to target address |
| 358 | `0x5ce4dc` | **COPY** | `(unique, 0x100015a8, 4)` | `(unique, 0x1000031b, 4)` | Direct copy/assignment of a value |
| 359 | `0x5ce4e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015d8, 8)` | Direct function call |
| 360 | `0x5ce4e4` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x5ce4e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x5ce4e8` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5ce4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5ce4f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 365 | `0x5ce4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x5ce4f4` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5ce4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000606, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5ce4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 369 | `0x5ce4f8` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5ce4fc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 371 | `0x5ce500` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 372 | `0x5ce500` | **CBRANCH** | `` | `(ram, 0x5ce95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 373 | `0x5ce504` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x5ce504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5ce508` | **BRANCH** | `` | `(ram, 0x5ce278, 1)` | Unconditional jump to target address |
| 376 | `0x5ce510` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015f8, 8)` | Direct function call |
| 377 | `0x5ce510` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x5ce514` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x5ce514` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5ce514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000626, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5ce51c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 382 | `0x5ce520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x5ce520` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5ce520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000636, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5ce524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x5ce524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5ce528` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 388 | `0x5ce52c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 389 | `0x5ce52c` | **CBRANCH** | `` | `(ram, 0x5ce998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 390 | `0x5ce530` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x5ce530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5ce534` | **BRANCH** | `` | `(ram, 0x5ce2b8, 1)` | Unconditional jump to target address |
| 393 | `0x5ce53c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001618, 8)` | Direct function call |
| 394 | `0x5ce53c` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x5ce540` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x5ce540` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5ce540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000656, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5ce548` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 399 | `0x5ce54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x5ce54c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5ce54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000666, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5ce550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x5ce550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5ce554` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 405 | `0x5ce558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 406 | `0x5ce558` | **CBRANCH** | `` | `(ram, 0x5ce9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 407 | `0x5ce55c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x5ce55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5ce560` | **BRANCH** | `` | `(ram, 0x5ce300, 1)` | Unconditional jump to target address |
| 410 | `0x5ce568` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016e0, 8)` | Direct function call |
| 411 | `0x5ce568` | **PTRSUB** | `(unique, 0x100016e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x5ce56c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x5ce56c` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5ce56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000686, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5ce570` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5ce570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5ce578` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 418 | `0x5ce57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x5ce57c` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5ce57c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5ce580` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x5ce580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5ce584` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 424 | `0x5ce584` | **CBRANCH** | `` | `(ram, 0x5ce5a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 425 | `0x5ce58c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016e8, 8)` | Direct function call |
| 426 | `0x5ce58c` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x5ce590` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x5ce590` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5ce590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5ce598` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 431 | `0x5ce59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x5ce59c` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5ce59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5ce5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x5ce5a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5ce5a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5ce5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5ce5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5ce5a8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5ce5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5ce5ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 442 | `0x5ce5b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000317, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 443 | `0x5ce5bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5ce5bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001570, 8), (unique, 0x10001578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5ce5bc` | **COPY** | `(unique, 0x10001570, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 446 | `0x5ce5bc` | **COPY** | `(unique, 0x10001578, 8)` | `(unique, 0x100016f0, 8)` | Direct copy/assignment of a value |
| 447 | `0x5ce5bc` | **CAST** | `(unique, 0x100016f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 448 | `0x5ce5c0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 449 | `0x5ce5c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001408, 8)` | Load value from memory address |
| 450 | `0x5ce5c4` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5ce5c4` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5ce5c4` | **PTRSUB** | `(unique, 0x10001408, 8)` | `(unique, 0x1000102e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5ce5cc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x10000317, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 454 | `0x5ce5d8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 455 | `0x5ce5d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 456 | `0x5ce5d8` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5ce5d8` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5ce5d8` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5ce5d8` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5ce5d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5ce5d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5ce5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5ce5e0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x10000317, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 464 | `0x5ce5e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 465 | `0x5ce5e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5120, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5ce5e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5ce5e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5ce5e8` | **COPY** | `(unique, 0x10001534, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 469 | `0x5ce5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x5ce5ec` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5ce5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5ce5f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 473 | `0x5ce5f4` | **CBRANCH** | `` | `(ram, 0x5ce6ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5ce5f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x5ce5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5ce600` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 477 | `0x5ce604` | **BRANCH** | `` | `(ram, 0x5ce6d4, 1)` | Unconditional jump to target address |
| 478 | `0x5ce60c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001688, 8)` | Direct function call |
| 479 | `0x5ce60c` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x5ce610` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x5ce610` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5ce610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000746, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5ce614` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5ce614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5ce61c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 486 | `0x5ce620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x5ce620` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5ce620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000766, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5ce624` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x5ce624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5ce628` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 492 | `0x5ce628` | **CBRANCH** | `` | `(ram, 0x5ce644, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 493 | `0x5ce630` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001690, 8)` | Direct function call |
| 494 | `0x5ce630` | **PTRSUB** | `(unique, 0x10001690, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x5ce634` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x5ce634` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5ce634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5ce63c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 499 | `0x5ce640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x5ce640` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5ce640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5ce644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 503 | `0x5ce644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5ce644` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5ce644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5ce648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5ce64c` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5ce64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5ce650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 510 | `0x5ce654` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000031b, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 511 | `0x5ce660` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x5ce660` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001560, 8), (unique, 0x10001568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5ce660` | **COPY** | `(unique, 0x10001560, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 514 | `0x5ce660` | **COPY** | `(unique, 0x10001568, 8)` | `(unique, 0x10001698, 8)` | Direct copy/assignment of a value |
| 515 | `0x5ce660` | **CAST** | `(unique, 0x10001698, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 516 | `0x5ce664` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 517 | `0x5ce668` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001420, 8)` | Load value from memory address |
| 518 | `0x5ce668` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5ce668` | **PTRSUB** | `(unique, 0x1000108e, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5ce668` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(unique, 0x1000108e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5ce670` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x1000031b, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 522 | `0x5ce67c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 523 | `0x5ce67c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 524 | `0x5ce67c` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5ce67c` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5ce67c` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5ce67c` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5ce67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5ce67c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5ce680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5ce684` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x1000031b, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 532 | `0x5ce68c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 533 | `0x5ce68c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5120, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ce68c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ce68c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ce68c` | **COPY** | `(unique, 0x10001538, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 537 | `0x5ce690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x5ce690` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5ce690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5ce698` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 541 | `0x5ce698` | **CBRANCH** | `` | `(ram, 0x5ce750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5ce69c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x5ce69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5ce6a4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 545 | `0x5ce6a8` | **BRANCH** | `` | `(ram, 0x5ce778, 1)` | Unconditional jump to target address |
| 546 | `0x5ce6b0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016f8, 8)` | Direct function call |
| 547 | `0x5ce6b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5ce6b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ce6b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5ce6b0` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x5ce6b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x5ce6b4` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5ce6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000806, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5ce6bc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 555 | `0x5ce6bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ce6bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ce6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ce6bc` | **COPY** | `(unique, 0x10001504, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 559 | `0x5ce6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x5ce6c0` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5ce6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5ce6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x5ce6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5ce6cc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001534, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 565 | `0x5ce6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 566 | `0x5ce6d0` | **CBRANCH** | `` | `(ram, 0x5cea10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 567 | `0x5ce6d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8)` | Load value from memory address |
| 568 | `0x5ce6d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5ce6d4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5ce6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5ce6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5ce6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5ce6d4` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5ce6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 575 | `0x5ce6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 576 | `0x5ce6e0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 577 | `0x5ce6e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x5ce6e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5ce6e4` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5ce6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5ce6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5ce6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5ce6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5ce6f4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 585 | `0x5ce6f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8)` | Load value from memory address |
| 586 | `0x5ce6f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5ce6f8` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5ce6f8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5ce6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5ce6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5ce6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5ce6f8` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5ce700` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 594 | `0x5ce700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 595 | `0x5ce704` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 596 | `0x5ce708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x5ce708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5ce708` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5ce708` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5ce708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5ce708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5ce708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5ce708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5ce710` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 605 | `0x5ce714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x5ce714` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5ce714` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5ce714` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5ce714` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5ce714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5ce714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5ce714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5ce714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5ce71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 615 | `0x5ce71c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x5ce720` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000031b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 617 | `0x5ce724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x5ce724` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5ce724` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5ce724` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5ce724` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5ce724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5ce724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5ce724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5ce724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5ce72c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 627 | `0x5ce72c` | **COPY** | `(unique, 0x100015c8, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 628 | `0x5ce730` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 629 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015c8, 4), (unique, 0x10001558, 4), (unique, 0x10001558...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5ce730` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5ce730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5ce730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5ce730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5ce734` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 639 | `0x5ce738` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 640 | `0x5ce73c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 641 | `0x5ce740` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 642 | `0x5ce744` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 643 | `0x5ce748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5ce74c` | **BRANCH** | `` | `(ram, 0x5ce7f4, 1)` | Unconditional jump to target address |
| 645 | `0x5ce74c` | **COPY** | `(unique, 0x100015ac, 4)` | `(unique, 0x1000031b, 4)` | Direct copy/assignment of a value |
| 646 | `0x5ce754` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016a0, 8)` | Direct function call |
| 647 | `0x5ce754` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5ce754` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5ce754` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ce754` | **PTRSUB** | `(unique, 0x100016a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x5ce758` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x5ce758` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5ce758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5ce760` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 655 | `0x5ce760` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5ce760` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5ce760` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5ce760` | **COPY** | `(unique, 0x10001508, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 659 | `0x5ce764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x5ce764` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5ce764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000876, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5ce76c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x5ce76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5ce770` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001538, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 665 | `0x5ce774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 666 | `0x5ce774` | **CBRANCH** | `` | `(ram, 0x5cea78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x5ce778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088e, 8)` | Load value from memory address |
| 668 | `0x5ce778` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5ce778` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5ce778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5ce778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5ce778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5ce778` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5ce780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 675 | `0x5ce780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 676 | `0x5ce784` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 677 | `0x5ce788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x5ce788` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5ce788` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5ce788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5ce788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5ce788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5ce788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5ce798` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 685 | `0x5ce79c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089e, 8)` | Load value from memory address |
| 686 | `0x5ce79c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5ce79c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5ce79c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5ce79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5ce79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5ce79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5ce79c` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5ce7a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 694 | `0x5ce7a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 695 | `0x5ce7a8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 696 | `0x5ce7ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 697 | `0x5ce7ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5ce7ac` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5ce7ac` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5ce7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5ce7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5ce7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5ce7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5ce7b4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 705 | `0x5ce7b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x5ce7b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5ce7b8` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5ce7b8` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5ce7b8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5ce7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5ce7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5ce7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5ce7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5ce7c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 715 | `0x5ce7c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 716 | `0x5ce7c4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 717 | `0x5ce7c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 718 | `0x5ce7c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5ce7c8` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5ce7c8` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5ce7c8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5ce7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5ce7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5ce7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5ce7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5ce7d0` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 727 | `0x5ce7d0` | **COPY** | `(unique, 0x100015c4, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 728 | `0x5ce7d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 729 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015c4, 4), (unique, 0x1000155c, 4), (unique, 0x1000155c...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5ce7d4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5ce7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5ce7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5ce7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5ce7d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 739 | `0x5ce7dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 740 | `0x5ce7e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 741 | `0x5ce7e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 742 | `0x5ce7e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 743 | `0x5ce7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5ce7f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 745 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100015a8, 4), (unique, 0x100015ac, 4), (unique, 0x10000317...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5ce7f4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5ce7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5ce7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5ce7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5ce7f4` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5ce7f4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100008c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x5ce800` | **FLOAT_ABS** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point absolute value |
| 764 | `0x5ce804` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 765 | `0x5ce804` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 766 | `0x5ce808` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5180, 4)` | Floating-point absolute value |
| 767 | `0x5ce80c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 768 | `0x5ce810` | **FLOAT_ABS** | `(register, 0x5260, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 769 | `0x5ce814` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point addition |
| 770 | `0x5ce818` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 771 | `0x5ce820` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 772 | `0x5ce824` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 773 | `0x5ce828` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 774 | `0x5ce82c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 775 | `0x5ce830` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point addition |
| 776 | `0x5ce834` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 777 | `0x5ce838` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 778 | `0x5ce83c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 779 | `0x5ce840` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 780 | `0x5ce844` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 781 | `0x5ce848` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 782 | `0x5ce84c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 783 | `0x5ce850` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 784 | `0x5ce854` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 785 | `0x5ce858` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point addition |
| 786 | `0x5ce85c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 787 | `0x5ce860` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 788 | `0x5ce864` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 789 | `0x5ce868` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 790 | `0x5ce86c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 791 | `0x5ce870` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 792 | `0x5ce874` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 793 | `0x5ce878` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 794 | `0x5ce87c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 795 | `0x5ce880` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 796 | `0x5ce884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e6, 8), (register, 0x5220, 4)` | Store value to memory address |
| 797 | `0x5ce884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 798 | `0x5ce884` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x5ce884` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x5ce884` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(unique, 0x100008d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5ce884` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5ce888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 803 | `0x5ce888` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5ce888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5ce88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8), (register, 0x5040, 4)` | Store value to memory address |
| 806 | `0x5ce88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 807 | `0x5ce88c` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5ce88c` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5ce88c` | **PTRSUB** | `(unique, 0x100010fe, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5ce88c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000906, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5ce890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 812 | `0x5ce890` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5ce890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000916, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5ce894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001116, 8), (register, 0x5280, 4)` | Store value to memory address |
| 815 | `0x5ce894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 816 | `0x5ce894` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5ce894` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5ce894` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5ce894` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000092e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5ce898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 821 | `0x5ce898` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5ce898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5ce89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000112e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 824 | `0x5ce89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 825 | `0x5ce89c` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5ce89c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5ce89c` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5ce89c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000956, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5ce8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 830 | `0x5ce8a0` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5ce8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000966, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5ce8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x5ce8a4` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5ce8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5ce8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5ce8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 837 | `0x5ce8b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x5ce8b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001590, 8), (unique, 0x10001598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5ce8b0` | **COPY** | `(unique, 0x10001590, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 840 | `0x5ce8b0` | **COPY** | `(unique, 0x10001598, 8)` | `(unique, 0x10001738, 8)` | Direct copy/assignment of a value |
| 841 | `0x5ce8b0` | **CAST** | `(unique, 0x10001738, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 842 | `0x5ce8b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x5ce8b4` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5ce8b4` | **PTRSUB** | `(unique, 0x1000114e, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5ce8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000114e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5ce8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 847 | `0x5ce8b8` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x5ce8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5ce8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 850 | `0x5ce8bc` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5ce8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5ce8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 853 | `0x5ce8c0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5ce8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5ce8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 856 | `0x5ce8c4` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5ce8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5ce8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 859 | `0x5ce8f8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001650, 8)` | Direct function call |
| 860 | `0x5ce8f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ce8f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ce8f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5ce8f8` | **PTRSUB** | `(unique, 0x10001650, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x5ce8fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 865 | `0x5ce8fc` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5ce8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5ce904` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 868 | `0x5ce904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5ce904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5ce904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ce904` | **COPY** | `(unique, 0x1000150c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 872 | `0x5ce908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x5ce908` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5ce908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5ce910` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 876 | `0x5ce910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5ce914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001500, 4)` | Floating-point multiplication |
| 878 | `0x5ce914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 879 | `0x5ce918` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 880 | `0x5ce91c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 881 | `0x5ce91c` | **CBRANCH** | `` | `(ram, 0x5ce474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 882 | `0x5ce928` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001658, 8)` | Direct function call |
| 883 | `0x5ce928` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ce928` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ce928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ce928` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 887 | `0x5ce92c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x5ce92c` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5ce92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x5ce930` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x5ce930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5ce938` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 893 | `0x5ce938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5ce938` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5ce938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5ce938` | **COPY** | `(unique, 0x1000153c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 897 | `0x5ce93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 898 | `0x5ce93c` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x5ce93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5ce944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x5ce944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5ce948` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x1000150c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 903 | `0x5ce94c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 904 | `0x5ce94c` | **CBRANCH** | `` | `(ram, 0x5ceae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 905 | `0x5ce960` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015e0, 8)` | Direct function call |
| 906 | `0x5ce960` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x5ce964` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 908 | `0x5ce964` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5ce964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5ce96c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 911 | `0x5ce970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 912 | `0x5ce970` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5ce970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x5ce974` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 915 | `0x5ce974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x5ce978` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 917 | `0x5ce978` | **CBRANCH** | `` | `(ram, 0x5ce278, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 918 | `0x5ce980` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015e8, 8)` | Direct function call |
| 919 | `0x5ce980` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x5ce984` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 921 | `0x5ce984` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x5ce984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a66, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5ce988` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5ce988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x5ce98c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 926 | `0x5ce990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 927 | `0x5ce990` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x5ce990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5ce994` | **BRANCH** | `` | `(ram, 0x5ce278, 1)` | Unconditional jump to target address |
| 930 | `0x5ce99c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001600, 8)` | Direct function call |
| 931 | `0x5ce99c` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 932 | `0x5ce9a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 933 | `0x5ce9a0` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5ce9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a96, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5ce9a8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 936 | `0x5ce9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 937 | `0x5ce9ac` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x5ce9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x5ce9b0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 940 | `0x5ce9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5ce9b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 942 | `0x5ce9b4` | **CBRANCH** | `` | `(ram, 0x5ce2b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 943 | `0x5ce9bc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001608, 8)` | Direct function call |
| 944 | `0x5ce9bc` | **PTRSUB** | `(unique, 0x10001608, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 945 | `0x5ce9c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 946 | `0x5ce9c0` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5ce9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000abe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x5ce9c4` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5ce9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ace, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5ce9c8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 951 | `0x5ce9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x5ce9cc` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5ce9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ade, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5ce9d0` | **BRANCH** | `` | `(ram, 0x5ce2b8, 1)` | Unconditional jump to target address |
| 955 | `0x5ce9d8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001620, 8)` | Direct function call |
| 956 | `0x5ce9d8` | **PTRSUB** | `(unique, 0x10001620, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 957 | `0x5ce9dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 958 | `0x5ce9dc` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5ce9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5ce9e4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 961 | `0x5ce9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 962 | `0x5ce9e8` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5ce9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5ce9ec` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 965 | `0x5ce9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5ce9f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 967 | `0x5ce9f0` | **CBRANCH** | `` | `(ram, 0x5ce300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 968 | `0x5ce9f8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001628, 8)` | Direct function call |
| 969 | `0x5ce9f8` | **PTRSUB** | `(unique, 0x10001628, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 970 | `0x5ce9fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x5ce9fc` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5ce9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5cea00` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5cea00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b26, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5cea04` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 976 | `0x5cea08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 977 | `0x5cea08` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5cea08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b36, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5cea0c` | **BRANCH** | `` | `(ram, 0x5ce300, 1)` | Unconditional jump to target address |
| 980 | `0x5cea14` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001700, 8)` | Direct function call |
| 981 | `0x5cea14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5cea14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5cea14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5cea14` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 985 | `0x5cea18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 986 | `0x5cea18` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5cea18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b46, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5cea20` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 989 | `0x5cea20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5cea20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5cea20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5cea20` | **COPY** | `(unique, 0x10001510, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 993 | `0x5cea24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x5cea24` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5cea24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5cea2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b66, 8)` | Load value from memory address |
| 997 | `0x5cea2c` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5cea30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001504, 4)` | Floating-point multiplication |
| 999 | `0x5cea30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1000 | `0x5cea34` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1001 | `0x5cea38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x5cea38` | **CBRANCH** | `` | `(ram, 0x5ce6e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x5cea44` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001708, 8)` | Direct function call |
| 1004 | `0x5cea44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5cea44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5cea44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5cea44` | **PTRSUB** | `(unique, 0x10001708, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1008 | `0x5cea48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x5cea48` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5cea48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b6e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5cea4c` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x5cea4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5cea54` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1014 | `0x5cea54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5cea54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5cea54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5cea54` | **COPY** | `(unique, 0x10001540, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1018 | `0x5cea58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1019 | `0x5cea58` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5cea58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5cea60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1022 | `0x5cea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x5cea64` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001510, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1024 | `0x5cea68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1025 | `0x5cea68` | **CBRANCH** | `` | `(ram, 0x5ceb18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x5cea7c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016a8, 8)` | Direct function call |
| 1027 | `0x5cea7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5cea7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5cea7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5cea7c` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5cea80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1032 | `0x5cea80` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5cea80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5cea88` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1035 | `0x5cea88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5cea88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5cea88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5cea88` | **COPY** | `(unique, 0x10001514, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1039 | `0x5cea8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x5cea8c` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5cea8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x5cea94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc6, 8)` | Load value from memory address |
| 1043 | `0x5cea94` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5cea98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001508, 4)` | Floating-point multiplication |
| 1045 | `0x5cea98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1046 | `0x5cea9c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1047 | `0x5ceaa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1048 | `0x5ceaa0` | **CBRANCH** | `` | `(ram, 0x5ce788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x5ceaac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016b0, 8)` | Direct function call |
| 1050 | `0x5ceaac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5ceaac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5ceaac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5ceaac` | **PTRSUB** | `(unique, 0x100016b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5ceab0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1055 | `0x5ceab0` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5ceab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5ceab4` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5ceab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bde, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5ceabc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1060 | `0x5ceabc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5ceabc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5ceabc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5ceabc` | **COPY** | `(unique, 0x10001544, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1064 | `0x5ceac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1065 | `0x5ceac0` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5ceac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5ceac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x5ceac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5ceacc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001514, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1070 | `0x5cead0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1071 | `0x5cead0` | **CBRANCH** | `` | `(ram, 0x5ceb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x5ceae4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001660, 8)` | Direct function call |
| 1073 | `0x5ceae4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5ceae4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5ceae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5ceae4` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5ceae8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1078 | `0x5ceae8` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5ceae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5ceaf0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1081 | `0x5ceaf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5ceaf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5ceaf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5ceaf0` | **COPY** | `(unique, 0x10001548, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1085 | `0x5ceaf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1086 | `0x5ceaf4` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5ceaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5ceafc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1089 | `0x5ceafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x5ceb00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x1000153c, 4)` | Floating-point multiplication |
| 1091 | `0x5ceb00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1092 | `0x5ceb04` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1093 | `0x5ceb08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1094 | `0x5ceb08` | **CBRANCH** | `` | `(ram, 0x5ceb88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x5ceb1c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001710, 8)` | Direct function call |
| 1096 | `0x5ceb1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5ceb1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5ceb1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5ceb1c` | **PTRSUB** | `(unique, 0x10001710, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5ceb20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x5ceb20` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5ceb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5ceb28` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1104 | `0x5ceb28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5ceb28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5ceb28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5ceb28` | **COPY** | `(unique, 0x1000154c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1108 | `0x5ceb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1109 | `0x5ceb2c` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5ceb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5ceb34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4e, 8)` | Load value from memory address |
| 1112 | `0x5ceb34` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5ceb38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x10001540, 4)` | Floating-point multiplication |
| 1114 | `0x5ceb38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1115 | `0x5ceb3c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1116 | `0x5ceb40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1117 | `0x5ceb40` | **CBRANCH** | `` | `(ram, 0x5cebc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x5ceb54` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016b8, 8)` | Direct function call |
| 1119 | `0x5ceb54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5ceb54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5ceb54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5ceb54` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1123 | `0x5ceb58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x5ceb58` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x5ceb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5ceb60` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1127 | `0x5ceb60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5ceb60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5ceb60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5ceb60` | **COPY** | `(unique, 0x10001550, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1131 | `0x5ceb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1132 | `0x5ceb64` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x5ceb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c66, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x5ceb6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 1135 | `0x5ceb6c` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5ceb70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x10001544, 4)` | Floating-point multiplication |
| 1137 | `0x5ceb70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1138 | `0x5ceb74` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1139 | `0x5ceb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1140 | `0x5ceb78` | **CBRANCH** | `` | `(ram, 0x5cec08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x5ceb90` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001668, 8)` | Direct function call |
| 1142 | `0x5ceb90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5ceb90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5ceb90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5ceb90` | **PTRSUB** | `(unique, 0x10001668, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5ceb94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1147 | `0x5ceb94` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5ceb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5ceb98` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5ceb98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x5ceba0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1152 | `0x5ceba0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5ceba0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5ceba0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5ceba0` | **COPY** | `(unique, 0x10001518, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1156 | `0x5ceba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1157 | `0x5ceba4` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5ceba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5cebac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1160 | `0x5cebac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5cebb0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10001548, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1162 | `0x5cebb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1163 | `0x5cebb4` | **CBRANCH** | `` | `(ram, 0x5cec48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x5cebd0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001718, 8)` | Direct function call |
| 1165 | `0x5cebd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5cebd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5cebd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5cebd0` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5cebd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1170 | `0x5cebd4` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x5cebd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5cebd8` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5cebd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5cebe0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1175 | `0x5cebe0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5cebe0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5cebe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5cebe0` | **COPY** | `(unique, 0x1000151c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1179 | `0x5cebe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1180 | `0x5cebe4` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5cebe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5cebec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1183 | `0x5cebec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5cebf0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000154c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1185 | `0x5cebf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1186 | `0x5cebf4` | **CBRANCH** | `` | `(ram, 0x5cec84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x5cec10` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016c0, 8)` | Direct function call |
| 1188 | `0x5cec10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5cec10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5cec10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5cec10` | **PTRSUB** | `(unique, 0x100016c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5cec14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1193 | `0x5cec14` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5cec14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x5cec18` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5cec18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5cec20` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1198 | `0x5cec20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5cec20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5cec20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5cec20` | **COPY** | `(unique, 0x10001520, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1202 | `0x5cec24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1203 | `0x5cec24` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x5cec24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d0e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5cec2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1206 | `0x5cec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x5cec30` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10001550, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1208 | `0x5cec34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1209 | `0x5cec34` | **CBRANCH** | `` | `(ram, 0x5cecc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x5cec4c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001670, 8)` | Direct function call |
| 1211 | `0x5cec4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5cec4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5cec4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5cec4c` | **PTRSUB** | `(unique, 0x10001670, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5cec50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1216 | `0x5cec50` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5cec50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5cec58` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1219 | `0x5cec58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5cec58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5cec58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5cec58` | **COPY** | `(unique, 0x10001524, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1223 | `0x5cec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x5cec5c` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5cec5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d36, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5cec64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1227 | `0x5cec64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5cec68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001518, 4)` | Floating-point multiplication |
| 1229 | `0x5cec68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1230 | `0x5cec6c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000031b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1231 | `0x5cec70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1232 | `0x5cec70` | **CBRANCH** | `` | `(ram, 0x5cecfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x5cec88` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001720, 8)` | Direct function call |
| 1234 | `0x5cec88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5cec88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5cec88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5cec88` | **PTRSUB** | `(unique, 0x10001720, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5cec8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1239 | `0x5cec8c` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5cec8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5cec94` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1242 | `0x5cec94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5cec94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5cec94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5cec94` | **COPY** | `(unique, 0x10001528, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1246 | `0x5cec98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1247 | `0x5cec98` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5cec98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x5ceca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1250 | `0x5ceca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x5ceca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000151c, 4)` | Floating-point multiplication |
| 1252 | `0x5ceca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1253 | `0x5ceca8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000031b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1254 | `0x5cecac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1255 | `0x5cecac` | **CBRANCH** | `` | `(ram, 0x5ced50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x5cecc4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016c8, 8)` | Direct function call |
| 1257 | `0x5cecc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5cecc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5cecc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5cecc4` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5cecc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x5cecc8` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5cecc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d76, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5cecd0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1265 | `0x5cecd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5cecd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5cecd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5cecd0` | **COPY** | `(unique, 0x1000152c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1269 | `0x5cecd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1270 | `0x5cecd4` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5cecd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5cecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1273 | `0x5cecdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5cece0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001520, 4)` | Floating-point multiplication |
| 1275 | `0x5cece0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1276 | `0x5cece4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10000317, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1277 | `0x5cece8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1278 | `0x5cece8` | **CBRANCH** | `` | `(ram, 0x5ceda4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x5ced00` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001678, 8)` | Direct function call |
| 1280 | `0x5ced00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5ced00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5ced00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5ced00` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1284 | `0x5ced04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1285 | `0x5ced04` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x5ced04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d9e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5ced08` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5ced08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5ced10` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1290 | `0x5ced10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5ced10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5ced10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5ced10` | **COPY** | `(unique, 0x10001554, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1294 | `0x5ced14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x5ced14` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x5ced14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dbe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5ced1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1298 | `0x5ced1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5ced20` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001524, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1300 | `0x5ced24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1301 | `0x5ced24` | **CBRANCH** | `` | `(ram, 0x5ced40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x5ced2c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001680, 8)` | Direct function call |
| 1303 | `0x5ced2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5ced2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5ced2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5ced2c` | **PTRSUB** | `(unique, 0x10001680, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1307 | `0x5ced30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1308 | `0x5ced30` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x5ced30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x5ced38` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1311 | `0x5ced38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5ced38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5ced38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5ced3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1315 | `0x5ced3c` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5ced3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5ced54` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001728, 8)` | Direct function call |
| 1318 | `0x5ced54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5ced54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5ced54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5ced54` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1322 | `0x5ced58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1323 | `0x5ced58` | **PTRSUB** | `(unique, 0x10000df6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x5ced58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x5ced5c` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x5ced5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x5ced64` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1328 | `0x5ced64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5ced64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5ced64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5ced64` | **COPY** | `(unique, 0x10001558, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1332 | `0x5ced68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1333 | `0x5ced68` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5ced68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5ced70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1336 | `0x5ced70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5ced74` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x10001528, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1338 | `0x5ced78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1339 | `0x5ced78` | **CBRANCH** | `` | `(ram, 0x5ced94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x5ced80` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001730, 8)` | Direct function call |
| 1341 | `0x5ced80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5ced80` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5ced80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5ced80` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5ced84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1346 | `0x5ced84` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x5ced84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x5ced8c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1349 | `0x5ced8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5ced8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5ced8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5ced90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1353 | `0x5ced90` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5ced90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5ceda8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016d0, 8)` | Direct function call |
| 1356 | `0x5ceda8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5ceda8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5ceda8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5ceda8` | **PTRSUB** | `(unique, 0x100016d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5cedac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1361 | `0x5cedac` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x5cedac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x5cedb0` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x5cedb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x5cedb8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1366 | `0x5cedb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5cedb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5cedb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5cedb8` | **COPY** | `(unique, 0x1000155c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1370 | `0x5cedbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1371 | `0x5cedbc` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5cedbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e6e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x5cedc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1374 | `0x5cedc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x5cedc8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x1000152c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1376 | `0x5cedcc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1377 | `0x5cedcc` | **CBRANCH** | `` | `(ram, 0x5cede8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1378 | `0x5cedd4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100016d8, 8)` | Direct function call |
| 1379 | `0x5cedd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5cedd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5cedd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5cedd4` | **PTRSUB** | `(unique, 0x100016d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1383 | `0x5cedd8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1384 | `0x5cedd8` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x5cedd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x5cede0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1387 | `0x5cede0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5cede0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5cede0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5cede4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1391 | `0x5cede4` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5cede4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e96, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar22 | (register, 0x5160, 4) | ? | — | 116 | 18348 | 18232 |
| fVar22 | (register, 0x5160, 4) | ? | — | 95 | 18348 | 18253 |
| fVar22 | (register, 0x5160, 4) | ? | — | 2931 | 18348 | 15417 |
| fVar22 | (register, 0x5160, 4) | ? | — | 2948 | 18348 | 15400 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 383 | 589 | 206 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 2144 | 2350 | 206 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1431 | 1637 | 206 |
| fVar22 | (register, 0x5220, 4) | ? | — | 653 | 679 | 26 |
| pPoint2 | (register, 0x4010, 8) | ? | — | 21904 | 21928 | 24 |
| fVar21 | (register, 0x5140, 4) | ? | — | 160 | 18366 | 18206 |
| fVar21 | (register, 0x5140, 4) | ? | — | 133 | 18366 | 18233 |
| fVar21 | (register, 0x5140, 4) | ? | — | 2841 | 18366 | 15525 |
| fVar21 | (register, 0x5140, 4) | ? | — | 2858 | 18366 | 15508 |
| fVar21 | (register, 0x5180, 4) | ? | — | 546 | 18473 | 17927 |
| fVar21 | (register, 0x5180, 4) | ? | — | 531 | 18473 | 17942 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1137 | 18473 | 17336 |
| fVar21 | (register, 0x5180, 4) | ? | — | 638 | 18479 | 17841 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18478 | 18479 | 1 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18477 | 18478 | 1 |
| fVar21 | (register, 0x5180, 4) | ? | — | 547 | 18477 | 17930 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1199 | 18478 | 17279 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18479 | 18484 | 5 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18479 | 18480 | 1 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18480 | 18482 | 2 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2642 | 18482 | 15840 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2308 | 18482 | 16174 |
| fVar21 | (register, 0x5180, 4) | ? | — | 18484 | 18486 | 2 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1927 | 18486 | 16559 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1595 | 18486 | 16891 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2307 | 18612 | 16305 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2292 | 18612 | 16320 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2580 | 18612 | 16032 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1594 | 18584 | 16990 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1579 | 18584 | 17005 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1865 | 18584 | 16719 |
| pPoint1 | (register, 0x4008, 8) | ? | — | 21899 | 21930 | 31 |
| RVar20 | (unique, 0x10001500, 4) | ? | — | 978 | 22290 | 21312 |
| RVar20 | (unique, 0x10001504, 4) | ? | — | 1706 | 22291 | 20585 |
| RVar20 | (unique, 0x10001508, 4) | ? | — | 2421 | 22292 | 19871 |
| RVar20 | (unique, 0x10001518, 4) | ? | — | 1197 | 22296 | 21099 |
| RVar20 | (unique, 0x1000151c, 4) | ? | — | 1925 | 22297 | 20372 |
| RVar20 | (unique, 0x10001520, 4) | ? | — | 2640 | 22298 | 19658 |
| RVar20 | (unique, 0x1000153c, 4) | ? | — | 1072 | 22305 | 21233 |
| RVar20 | (unique, 0x10001540, 4) | ? | — | 1800 | 22306 | 20506 |
| RVar20 | (unique, 0x10001544, 4) | ? | — | 2515 | 22307 | 19792 |
| RVar20 | (unique, 0x10001554, 4) | ? | — | 18491 | 22311 | 3820 |
| RVar20 | (unique, 0x10001558, 4) | ? | — | 18496 | 22312 | 3816 |
| RVar20 | (unique, 0x1000155c, 4) | ? | — | 18493 | 22313 | 3820 |
| RVar20 | (unique, 0x100015c0, 4) | ? | — | 18491 | 22330 | 3839 |
| RVar20 | (unique, 0x100015c4, 4) | ? | — | 18493 | 22331 | 3838 |
| RVar20 | (unique, 0x100015c8, 4) | ? | — | 18496 | 22332 | 3836 |
| RVar20 | (register, 0x5120, 4) | ? | — | 636 | 18492 | 17856 |
| RVar20 | (register, 0x5120, 4) | ? | — | 18491 | 18492 | 1 |
| RVar20 | (register, 0x5120, 4) | ? | — | 18492 | 18496 | 4 |
| RVar20 | (register, 0x5120, 4) | ? | — | 18492 | 18493 | 1 |
| pPoint4 | (register, 0x4020, 8) | ? | — | 21914 | 21924 | 10 |
| fVar19 | (register, 0x5020, 4) | ? | — | 709 | 784 | 75 |
| fVar19 | (register, 0x5020, 4) | ? | — | 709 | 6385 | 5676 |
| fVar19 | (register, 0x5020, 4) | ? | — | 589 | 6385 | 5796 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1637 | 6385 | 4748 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2350 | 6385 | 4035 |
| fVar19 | (register, 0x5120, 4) | ? | — | 100 | 18343 | 18243 |
| fVar19 | (register, 0x5120, 4) | ? | — | 88 | 18343 | 18255 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2900 | 18343 | 15443 |
| fVar19 | (register, 0x5140, 4) | ? | — | 117 | 18353 | 18236 |
| fVar19 | (register, 0x5140, 4) | ? | — | 100 | 18353 | 18253 |
| fVar19 | (register, 0x5140, 4) | ? | — | 2923 | 18353 | 15430 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 397 | 589 | 192 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 1445 | 1637 | 192 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 2158 | 2350 | 192 |
| pPoint3 | (register, 0x4018, 8) | ? | — | 21909 | 21926 | 17 |
| fVar18 | (register, 0x5000, 4) | ? | — | 271 | 1362 | 1091 |
| fVar18 | (register, 0x5000, 4) | ? | — | 704 | 779 | 75 |
| fVar18 | (register, 0x5000, 4) | ? | — | 704 | 5777 | 5073 |
| fVar18 | (register, 0x5000, 4) | ? | — | 584 | 5777 | 5193 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1632 | 5777 | 4145 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2345 | 5777 | 3432 |
| fVar18 | (register, 0x5020, 4) | ? | — | 261 | 271 | 10 |
| fVar18 | (register, 0x5020, 4) | ? | — | 373 | 584 | 211 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1421 | 1632 | 211 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2134 | 2345 | 211 |
| fVar18 | (register, 0x5120, 4) | ? | — | 83 | 18333 | 18250 |
| fVar18 | (register, 0x5120, 4) | ? | — | 67 | 18333 | 18266 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3021 | 18333 | 15312 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3038 | 18333 | 15295 |
| fVar17 | (register, 0x5100, 4) | ? | — | 161 | 18371 | 18210 |
| fVar17 | (register, 0x5100, 4) | ? | — | 138 | 18371 | 18233 |
| fVar17 | (register, 0x5100, 4) | ? | — | 2833 | 18371 | 15538 |
| fVar17 | (register, 0x5100, 4) | ? | — | 138 | 18361 | 18223 |
| fVar17 | (register, 0x5100, 4) | ? | — | 126 | 18361 | 18235 |
| fVar17 | (register, 0x5100, 4) | ? | — | 2810 | 18361 | 15551 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 513 | 18462 | 17949 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 498 | 18462 | 17964 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1018 | 18462 | 17444 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 2274 | 18601 | 16327 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 2259 | 18601 | 16342 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 2461 | 18601 | 16140 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1561 | 18573 | 17012 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1546 | 18573 | 17027 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1746 | 18573 | 16827 |
| fVar17 | (register, 0x5260, 4) | ? | — | 648 | 16013 | 15365 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15997 | 16013 | 16 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15997 | 16000 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 1074 | 16006 | 14932 |
| fVar17 | (register, 0x5260, 4) | ? | — | 16000 | 16003 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 16003 | 16006 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 514 | 16006 | 15492 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15996 | 16013 | 17 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15996 | 15999 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 1802 | 16005 | 14203 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15999 | 16002 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 16002 | 16005 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 1562 | 16005 | 14443 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15995 | 16013 | 18 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15995 | 15998 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 2517 | 16004 | 13487 |
| fVar17 | (register, 0x5260, 4) | ? | — | 15998 | 16001 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 16001 | 16004 | 3 |
| fVar17 | (register, 0x5260, 4) | ? | — | 2275 | 16004 | 13729 |
| this | (register, 0x4000, 8) | ? | — | 21729 | 22378 | 649 |
| fVar8 | (register, 0x5000, 4) | ? | — | 106 | 116 | 10 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 462 | 18448 | 17986 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 446 | 18448 | 18002 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 949 | 18448 | 17499 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 2223 | 18559 | 16336 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 2207 | 18559 | 16352 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 2392 | 18559 | 16167 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 1510 | 18537 | 17027 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 1494 | 18537 | 17043 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 1677 | 18537 | 16860 |
| fVar8 | (register, 0x5220, 4) | ? | — | 631 | 14803 | 14172 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14787 | 14803 | 16 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14787 | 14790 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 980 | 14802 | 13822 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14790 | 14793 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14793 | 14796 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14796 | 14799 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14799 | 14802 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 463 | 14802 | 14339 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14786 | 14803 | 17 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14786 | 14789 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 1708 | 14801 | 13093 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14789 | 14792 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14792 | 14795 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14795 | 14798 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14798 | 14801 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 1511 | 14801 | 13290 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14785 | 14803 | 18 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14785 | 14788 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 2423 | 14800 | 12377 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14788 | 14791 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14791 | 14794 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14794 | 14797 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 14797 | 14800 | 3 |
| fVar8 | (register, 0x5220, 4) | ? | — | 2224 | 14800 | 12576 |
| fVar7 | (register, 0x5000, 4) | ? | — | 78 | 83 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 293 | 1362 | 1069 |
| fVar7 | (register, 0x5020, 4) | ? | — | 276 | 293 | 17 |
| fVar7 | (register, 0x5020, 4) | ? | — | 403 | 594 | 191 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1451 | 1642 | 191 |
| fVar7 | (register, 0x5020, 4) | ? | — | 2164 | 2355 | 191 |
| fVar7 | (register, 0x5060, 4) | ? | — | 714 | 789 | 75 |
| fVar7 | (register, 0x5060, 4) | ? | — | 714 | 7595 | 6881 |
| fVar7 | (register, 0x5060, 4) | ? | — | 594 | 7595 | 7001 |
| fVar7 | (register, 0x5060, 4) | ? | — | 1642 | 7595 | 5953 |
| fVar7 | (register, 0x5060, 4) | ? | — | 2355 | 7595 | 5240 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 163 | 22106 | 21943 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 5348 | 21806 | 16458 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 5348 | 21884 | 16536 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 5348 | 21896 | 16548 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 608 | 5348 | 4740 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 347 | 21783 | 21436 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1395 | 21837 | 20442 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2108 | 21861 | 19753 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 316 | 21770 | 21454 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2773 | 21855 | 19082 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2791 | 5352 | 2561 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2058 | 21831 | 19773 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2076 | 5353 | 3277 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1330 | 21777 | 20447 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1348 | 5354 | 4006 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5355 | 21759 | 16404 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2826 | 21824 | 18998 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2856 | 21970 | 19114 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2880 | 5355 | 2475 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 123 | 21751 | 21628 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5356 | 21749 | 16393 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2916 | 21818 | 18902 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2946 | 21959 | 19013 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2970 | 5356 | 2386 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2808 | 21758 | 18950 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 85 | 21741 | 21656 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5357 | 21739 | 16382 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 3006 | 21812 | 18806 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 3036 | 21948 | 18912 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 3060 | 5357 | 2297 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2898 | 21748 | 18850 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 52 | 21731 | 21679 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2988 | 21738 | 18750 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5332 | 21806 | 16474 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5332 | 21805 | 16473 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1253 | 22058 | 20805 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1282 | 5332 | 4050 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5335 | 21804 | 16469 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1184 | 22041 | 20857 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5338 | 21803 | 16465 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1124 | 22022 | 20898 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5341 | 21802 | 16461 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1059 | 22005 | 20946 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5344 | 21801 | 16457 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1005 | 21943 | 20938 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5347 | 21800 | 16453 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 965 | 21936 | 20971 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 425 | 21794 | 21369 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 936 | 21799 | 20863 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5328 | 21896 | 16568 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5328 | 21895 | 16567 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2696 | 22080 | 19384 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2725 | 5328 | 2603 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5333 | 21894 | 16561 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2627 | 22051 | 19424 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5336 | 21893 | 16557 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2567 | 22036 | 19469 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5339 | 21892 | 16553 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2502 | 22015 | 19513 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5342 | 21891 | 16549 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2448 | 22000 | 19552 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5345 | 21890 | 16545 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2408 | 21993 | 19585 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2186 | 21872 | 19686 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2379 | 21889 | 19510 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5330 | 21884 | 16554 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5330 | 21883 | 16553 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1981 | 22069 | 20088 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2010 | 5330 | 3320 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5334 | 21882 | 16548 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1912 | 22046 | 20134 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5337 | 21881 | 16544 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1852 | 22029 | 20177 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5340 | 21880 | 16540 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1787 | 22010 | 20223 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5343 | 21879 | 16536 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1733 | 21988 | 20255 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5346 | 21878 | 16532 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1693 | 21981 | 20288 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1473 | 21848 | 20375 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1664 | 21877 | 20213 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 819 | 21921 | 21102 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 842 | 851 | 9 |
| RVar3 | (unique, 0x1000150c, 4) | ? | — | 1018 | 22293 | 21275 |
| RVar3 | (unique, 0x10001510, 4) | ? | — | 1746 | 22294 | 20548 |
| RVar3 | (unique, 0x10001514, 4) | ? | — | 2461 | 22295 | 19834 |
| RVar3 | (unique, 0x10001524, 4) | ? | — | 1266 | 22299 | 21033 |
| RVar3 | (unique, 0x10001528, 4) | ? | — | 1994 | 22300 | 20306 |
| RVar3 | (unique, 0x1000152c, 4) | ? | — | 2709 | 22301 | 19592 |
| RVar3 | (unique, 0x10001530, 4) | ? | — | 949 | 22302 | 21353 |
| RVar3 | (unique, 0x10001534, 4) | ? | — | 1677 | 22303 | 20626 |
| RVar3 | (unique, 0x10001538, 4) | ? | — | 2392 | 22304 | 19912 |
| RVar3 | (unique, 0x10001548, 4) | ? | — | 1137 | 22308 | 21171 |
| RVar3 | (unique, 0x1000154c, 4) | ? | — | 1865 | 22309 | 20444 |
| RVar3 | (unique, 0x10001550, 4) | ? | — | 2580 | 22310 | 19730 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2986 | 22087 | 19101 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2896 | 22090 | 19194 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2806 | 22093 | 19287 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1328 | 22109 | 20781 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 934 | 22318 | 21384 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1003 | 22179 | 21176 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1122 | 22213 | 21091 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1251 | 22228 | 20977 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2771 | 22141 | 19370 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2377 | 22314 | 19937 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2446 | 22204 | 19758 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2565 | 22219 | 19654 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2694 | 22238 | 19544 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2056 | 22129 | 20073 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1662 | 22316 | 20654 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1731 | 22199 | 20468 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1850 | 22216 | 20366 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1979 | 22233 | 20254 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3473 | 21922 | 18449 |
| pCVar2 | (unique, 0x10001590, 8) | ? | — | 3473 | 22320 | 18847 |
| pCVar2 | (unique, 0x10001598, 8) | ? | — | 3473 | 22321 | 18848 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3472 | 21789 | 18317 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3469 | 21867 | 18398 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3471 | 21843 | 18372 |
| pCVar1 | (unique, 0x10001560, 8) | ? | — | 3469 | 22314 | 18845 |
| pCVar1 | (unique, 0x10001568, 8) | ? | — | 3469 | 22315 | 18846 |
| pCVar1 | (unique, 0x10001570, 8) | ? | — | 3471 | 22316 | 18845 |
| pCVar1 | (unique, 0x10001578, 8) | ? | — | 3471 | 22317 | 18846 |
| pCVar1 | (unique, 0x10001580, 8) | ? | — | 3472 | 22318 | 18846 |
| pCVar1 | (unique, 0x10001588, 8) | ? | — | 3472 | 22319 | 18847 |
| fVar16 | (register, 0x5000, 4) | ? | — | 256 | 266 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 352 | 584 | 232 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2113 | 2345 | 232 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1400 | 1632 | 232 |
| fVar16 | (register, 0x5040, 4) | ? | — | 266 | 314 | 48 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 729 | 789 | 60 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 684 | 729 | 45 |
| fVar16 | (register, 0x5100, 4) | ? | — | 84 | 18338 | 18254 |
| fVar16 | (register, 0x5100, 4) | ? | — | 72 | 18338 | 18266 |
| fVar16 | (register, 0x5100, 4) | ? | — | 3013 | 18338 | 15325 |
| fVar16 | (register, 0x5100, 4) | ? | — | 72 | 18328 | 18256 |
| fVar16 | (register, 0x5100, 4) | ? | — | 60 | 18328 | 18268 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2990 | 18328 | 15338 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 699 | 759 | 60 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 699 | 8805 | 8106 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 579 | 8805 | 8226 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1627 | 8805 | 7178 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 2340 | 8805 | 6465 |
| fVar14 | (register, 0x5080, 4) | ? | — | 694 | 754 | 60 |
| fVar14 | (register, 0x5080, 4) | ? | — | 694 | 8200 | 7506 |
| fVar14 | (register, 0x5080, 4) | ? | — | 574 | 8200 | 7626 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1622 | 8200 | 6578 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2335 | 8200 | 5865 |
| fVar13 | (register, 0x5000, 4) | ? | — | 239 | 22329 | 22090 |
| fVar13 | (register, 0x5060, 4) | ? | — | 217 | 22327 | 22110 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 637 | 18503 | 17866 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 18502 | 18503 | 1 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 564 | 18502 | 17938 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 1266 | 18502 | 17236 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 18503 | 18507 | 4 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 18503 | 18504 | 1 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 2325 | 18504 | 16179 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 2709 | 18504 | 15795 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 1612 | 18507 | 16895 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 1994 | 18507 | 16513 |
| fVar12 | (unique, 0x100015a0, 4) | ? | — | 18376 | 22322 | 3946 |
| fVar12 | (unique, 0x100015a4, 4) | ? | — | 18376 | 22323 | 3947 |
| fVar12 | (register, 0x5060, 4) | ? | — | 183 | 22322 | 22139 |
| fVar12 | (register, 0x5160, 4) | ? | — | 256 | 18376 | 18120 |
| fVar11 | (register, 0x5040, 4) | ? | — | 689 | 749 | 60 |
| fVar11 | (register, 0x5040, 4) | ? | — | 689 | 6990 | 6301 |
| fVar11 | (register, 0x5040, 4) | ? | — | 569 | 6990 | 6421 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1617 | 6990 | 5373 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2330 | 6990 | 4660 |
| fVar10 | (unique, 0x1000031b, 4) | ? | — | 276 | 22325 | 22049 |
| fVar10 | (unique, 0x100015b8, 4) | ? | — | 18391 | 22328 | 3937 |
| fVar10 | (unique, 0x100015bc, 4) | ? | — | 18391 | 22329 | 3938 |
| fVar10 | (register, 0x5020, 4) | ? | — | 212 | 22328 | 22116 |
| fVar9 | (unique, 0x10000317, 4) | ? | — | 261 | 18388 | 18127 |
| fVar9 | (unique, 0x100015a8, 4) | ? | — | 18383 | 22324 | 3941 |
| fVar9 | (unique, 0x100015ac, 4) | ? | — | 18383 | 22325 | 3942 |
| fVar9 | (unique, 0x100015b0, 4) | ? | — | 18388 | 22326 | 3938 |
| fVar9 | (unique, 0x100015b4, 4) | ? | — | 18388 | 22327 | 3939 |
| fVar9 | (register, 0x5020, 4) | ? | — | 188 | 22323 | 22135 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 206 | 22326 | 22120 |
| fVar9 | (register, 0x5100, 4) | ? | — | 643 | 18383 | 17740 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 326 | 19212 | 18886 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 1374 | 19191 | 17817 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 2087 | 19170 | 17083 |
| local_a0 | (register, 0x50e0, 4) | ? | — | 719 | 779 | 60 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 446 | 22302 | 21856 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19213 | 19214 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19214 | 19251 | 37 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19247 | 19251 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19244 | 19247 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 512 | 19244 | 18732 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 531 | 19241 | 18710 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19235 | 19238 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19230 | 22330 | 3100 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19230 | 19250 | 20 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 1494 | 22303 | 20809 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2207 | 22304 | 20097 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19192 | 19193 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19193 | 19252 | 59 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19248 | 19252 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19245 | 19248 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 1560 | 19245 | 17685 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 1579 | 19242 | 17663 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19236 | 19239 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19232 | 22332 | 3100 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19232 | 19250 | 18 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19171 | 19172 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19172 | 19253 | 81 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19249 | 19253 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19246 | 19249 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2273 | 19246 | 16973 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2292 | 19243 | 16951 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19237 | 19240 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19234 | 22331 | 3097 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19234 | 19250 | 16 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 679 | 19250 | 18571 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19215 | 19216 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19216 | 19247 | 31 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19217 | 19218 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19218 | 22305 | 3087 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19194 | 19195 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19195 | 19248 | 53 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19196 | 19197 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19197 | 22306 | 3109 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19173 | 19174 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19174 | 19249 | 75 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19175 | 19176 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19176 | 22307 | 3131 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19219 | 19220 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19220 | 22308 | 3088 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19198 | 19199 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19199 | 22309 | 3110 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19177 | 19178 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19178 | 22310 | 3132 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19221 | 19222 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19222 | 19238 | 16 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19200 | 19201 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19201 | 19239 | 38 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19179 | 19180 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19180 | 19240 | 60 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19223 | 19224 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19224 | 19235 | 11 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19202 | 19203 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19203 | 19236 | 33 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19181 | 19182 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19182 | 19237 | 55 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19225 | 19226 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19226 | 22311 | 3085 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19227 | 19228 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19228 | 19230 | 2 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19204 | 19205 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19205 | 22312 | 3107 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19206 | 19207 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19207 | 19232 | 25 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19183 | 19184 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19184 | 22313 | 3129 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19185 | 19186 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 19186 | 19234 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint2 | CVector * | 1 |
| pPoint1 | CVector * | 1 |
| pPoint4 | CVector * | 1 |
| pPoint3 | CVector * | 1 |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar22 | (register, 0x5160, 4) | 0x5ce2b8 | FLOAT_MULT@0x5ce2c0 |
| fVar21 | (register, 0x5140, 4) | 0x5ce300 | FLOAT_MULT@0x5ce314 |
| fVar21 | (register, 0x5180, 4) | 0x5ce4a4 | FLOAT_ADD@0x5ce4ac |
| fVar21 | (register, 0x5180, 4) | 0x5ce7f4 | FLOAT_ABS@0x5ce808 |
| fVar21 | (register, 0x5180, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| fVar21 | (register, 0x5180, 4) | 0x5ce4b4 | MULTIEQUAL@0x5ce4c0 |
| fVar21 | (register, 0x5180, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| fVar21 | (register, 0x5180, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| fVar21 | (register, 0x5180, 4) | 0x5ce7c8 | MULTIEQUAL@0x5ce7d4 |
| fVar21 | (register, 0x5180, 4) | 0x5ce724 | MULTIEQUAL@0x5ce730 |
| fVar21 | (register, 0x5180, 4) | 0x5ce7b8 | FLOAT_ADD@0x5ce7c0 |
| fVar21 | (register, 0x5180, 4) | 0x5ce714 | FLOAT_ADD@0x5ce71c |
| RVar20 | (register, 0x5120, 4) | 0x5ce7f4 | FLOAT_MULT@0x5ce804 |
| RVar20 | (register, 0x5120, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| RVar20 | (register, 0x5120, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| RVar20 | (register, 0x5120, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| fVar19 | (register, 0x5020, 4) | 0x5ce7f4 | FLOAT_SUB@0x5ce840 |
| fVar19 | (register, 0x5120, 4) | 0x5ce2b0 | FLOAT_MULT@0x5ce2b4, FLOAT_MULT@0x5ce2b4 |
| fVar19 | (register, 0x5140, 4) | 0x5ce2b8 | FLOAT_ADD@0x5ce2c0 |
| fVar18 | (register, 0x5000, 4) | 0x5ce7f4 | FLOAT_SUB@0x5ce83c |
| fVar18 | (register, 0x5120, 4) | 0x5ce278 | FLOAT_MULT@0x5ce27c |
| fVar17 | (register, 0x5100, 4) | 0x5ce300 | FLOAT_ADD@0x5ce314 |
| fVar17 | (register, 0x5100, 4) | 0x5ce2f8 | FLOAT_MULT@0x5ce2fc, FLOAT_MULT@0x5ce2fc |
| fVar17 | (register, 0x51c0, 4) | 0x5ce488 | FLOAT_SUB@0x5ce490 |
| fVar17 | (register, 0x51c0, 4) | 0x5ce79c | FLOAT_SUB@0x5ce7a4 |
| fVar17 | (register, 0x51c0, 4) | 0x5ce6f8 | FLOAT_SUB@0x5ce700 |
| fVar17 | (register, 0x5260, 4) | 0x5ce7f4 | FLOAT_ABS@0x5ce810 |
| fVar17 | (register, 0x5260, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce4b4 | MULTIEQUAL@0x5ce4c0 |
| fVar17 | (register, 0x5260, 4) | 0x5ce4a4 | MULTIEQUAL@0x5ce4b4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce498 | MULTIEQUAL@0x5ce4a4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce724 | MULTIEQUAL@0x5ce730 |
| fVar17 | (register, 0x5260, 4) | 0x5ce714 | MULTIEQUAL@0x5ce724 |
| fVar17 | (register, 0x5260, 4) | 0x5ce708 | MULTIEQUAL@0x5ce714 |
| fVar17 | (register, 0x5260, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce7c8 | MULTIEQUAL@0x5ce7d4 |
| fVar17 | (register, 0x5260, 4) | 0x5ce7b8 | MULTIEQUAL@0x5ce7c8 |
| fVar17 | (register, 0x5260, 4) | 0x5ce7ac | MULTIEQUAL@0x5ce7b8 |
| fVar8 | (register, 0x51c0, 4) | 0x5ce464 | FLOAT_ADD@0x5ce46c |
| fVar8 | (register, 0x51c0, 4) | 0x5ce778 | FLOAT_ADD@0x5ce780 |
| fVar8 | (register, 0x51c0, 4) | 0x5ce6d4 | FLOAT_ADD@0x5ce6dc |
| fVar8 | (register, 0x5220, 4) | 0x5ce7f4 | FLOAT_ABS@0x5ce800 |
| fVar8 | (register, 0x5220, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce4b4 | MULTIEQUAL@0x5ce4c0 |
| fVar8 | (register, 0x5220, 4) | 0x5ce4a4 | MULTIEQUAL@0x5ce4b4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce498 | MULTIEQUAL@0x5ce4a4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce488 | MULTIEQUAL@0x5ce498 |
| fVar8 | (register, 0x5220, 4) | 0x5ce474 | MULTIEQUAL@0x5ce488 |
| fVar8 | (register, 0x5220, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce724 | MULTIEQUAL@0x5ce730 |
| fVar8 | (register, 0x5220, 4) | 0x5ce714 | MULTIEQUAL@0x5ce724 |
| fVar8 | (register, 0x5220, 4) | 0x5ce708 | MULTIEQUAL@0x5ce714 |
| fVar8 | (register, 0x5220, 4) | 0x5ce6f8 | MULTIEQUAL@0x5ce708 |
| fVar8 | (register, 0x5220, 4) | 0x5ce6e4 | MULTIEQUAL@0x5ce6f8 |
| fVar8 | (register, 0x5220, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce7c8 | MULTIEQUAL@0x5ce7d4 |
| fVar8 | (register, 0x5220, 4) | 0x5ce7b8 | MULTIEQUAL@0x5ce7c8 |
| fVar8 | (register, 0x5220, 4) | 0x5ce7ac | MULTIEQUAL@0x5ce7b8 |
| fVar8 | (register, 0x5220, 4) | 0x5ce79c | MULTIEQUAL@0x5ce7ac |
| fVar8 | (register, 0x5220, 4) | 0x5ce788 | MULTIEQUAL@0x5ce79c |
| fVar7 | (register, 0x5060, 4) | 0x5ce7f4 | FLOAT_SUB@0x5ce844 |
| pfVar5 | (register, 0x4040, 8) | 0x5ce7f4 | LOAD@0x5ce7f4 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce3d4 | PTRSUB@0x5ce3d4, PTRSUB@0x5ce3d8, INT_NOTEQUAL@0x5ce3e0 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce5a0 | PTRSUB@0x5ce5a0, PTRSUB@0x5ce5a4, INT_NOTEQUAL@0x5ce5ac |
| pCVar4 | (register, 0x4040, 8) | 0x5ce644 | PTRSUB@0x5ce644, PTRSUB@0x5ce648, INT_NOTEQUAL@0x5ce650 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce300 | PTRSUB@0x5ce30c, INT_EQUAL@0x5ce36c, PTRSUB@0x5ce370, MULTIEQUAL@0x5ce3d4, INT_EQUAL@0x... |
| pCVar4 | (register, 0x4040, 8) | 0x5ce2f8 | PTRSUB@0x5ce2f8, MULTIEQUAL@0x5ce300 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce2b8 | PTRSUB@0x5ce2b8, INT_EQUAL@0x5ce2c8, PTRSUB@0x5ce2cc, MULTIEQUAL@0x5ce2f8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce2b0 | PTRSUB@0x5ce2b0, MULTIEQUAL@0x5ce2b8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce278 | PTRSUB@0x5ce278, INT_EQUAL@0x5ce280, PTRSUB@0x5ce284, MULTIEQUAL@0x5ce2b0 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce270 | PTRSUB@0x5ce270, MULTIEQUAL@0x5ce278 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce4c0 | PTRSUB@0x5ce4d8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce4b4 | PTRSUB@0x5ce4b4, MULTIEQUAL@0x5ce4c0 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce4a4 | PTRSUB@0x5ce4a4, MULTIEQUAL@0x5ce4b4 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce498 | PTRSUB@0x5ce498, MULTIEQUAL@0x5ce4a4 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce488 | PTRSUB@0x5ce488, MULTIEQUAL@0x5ce498 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce474 | PTRSUB@0x5ce474, MULTIEQUAL@0x5ce488 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce464 | PTRSUB@0x5ce464, MULTIEQUAL@0x5ce474 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce7d4 | PTRSUB@0x5ce7ec |
| pCVar4 | (register, 0x4040, 8) | 0x5ce7c8 | PTRSUB@0x5ce7c8, MULTIEQUAL@0x5ce7d4 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce7b8 | PTRSUB@0x5ce7b8, MULTIEQUAL@0x5ce7c8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce7ac | PTRSUB@0x5ce7ac, MULTIEQUAL@0x5ce7b8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce79c | PTRSUB@0x5ce79c, MULTIEQUAL@0x5ce7ac |
| pCVar4 | (register, 0x4040, 8) | 0x5ce788 | PTRSUB@0x5ce788, MULTIEQUAL@0x5ce79c |
| pCVar4 | (register, 0x4040, 8) | 0x5ce778 | PTRSUB@0x5ce778, MULTIEQUAL@0x5ce788 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce730 | PTRSUB@0x5ce748 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce724 | PTRSUB@0x5ce724, MULTIEQUAL@0x5ce730 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce714 | PTRSUB@0x5ce714, MULTIEQUAL@0x5ce724 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce708 | PTRSUB@0x5ce708, MULTIEQUAL@0x5ce714 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce6f8 | PTRSUB@0x5ce6f8, MULTIEQUAL@0x5ce708 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce6e4 | PTRSUB@0x5ce6e4, MULTIEQUAL@0x5ce6f8 |
| pCVar4 | (register, 0x4040, 8) | 0x5ce6d4 | PTRSUB@0x5ce6d4, MULTIEQUAL@0x5ce6e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5ce8b0 | PTRSUB@0x5ce8b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ce3f0 | PTRSUB@0x5ce3f8, PTRSUB@0x5ce40c, PTRSUB@0x5ce40c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ce660 | PTRSUB@0x5ce668, PTRSUB@0x5ce67c, PTRSUB@0x5ce67c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ce5bc | PTRSUB@0x5ce5c4, PTRSUB@0x5ce5d8, PTRSUB@0x5ce5d8 |
| fVar16 | (register, 0x5100, 4) | 0x5ce278 | FLOAT_ADD@0x5ce27c |
| fVar16 | (register, 0x5100, 4) | 0x5ce270 | FLOAT_MULT@0x5ce274, FLOAT_MULT@0x5ce274 |
| fVar15 | (register, 0x50a0, 4) | 0x5ce7f4 | FLOAT_ADD@0x5ce838 |
| fVar14 | (register, 0x5080, 4) | 0x5ce7f4 | FLOAT_ADD@0x5ce834 |
| fVar13 | (register, 0x51c0, 4) | 0x5ce7f4 | FLOAT_SUB@0x5ce804 |
| fVar13 | (register, 0x51c0, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| fVar13 | (register, 0x51c0, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| fVar13 | (register, 0x51c0, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| fVar12 | (register, 0x5160, 4) | 0x5ce32c | FLOAT_MULT@0x5ce344, FLOAT_MULT@0x5ce3e4, FLOAT_MULT@0x5ce400, FLOAT_MULT@0x5ce414, FLO... |
| fVar11 | (register, 0x5040, 4) | 0x5ce7f4 | FLOAT_ADD@0x5ce830 |
| fVar10 | (unique, 0x1000031b, 4) | 0x5ce344 | FLOAT_MULT@0x5ce354, FLOAT_MULT@0x5cec6c, FLOAT_MULT@0x5ce4b0, COPY@0x5ce4dc, FLOAT_MUL... |
| fVar9 | (unique, 0x10000317, 4) | 0x5ce338 | FLOAT_MULT@0x5ce348, FLOAT_MULT@0x5ce918, FLOAT_MULT@0x5ceb04, FLOAT_MULT@0x5ce470, FLO... |
| fVar9 | (register, 0x5100, 4) | 0x5ce7f4 | FLOAT_MULT@0x5ce80c |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce464 | MULTIEQUAL@0x5ce474 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce474 | MULTIEQUAL@0x5ce488 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce488 | FLOAT_MULT@0x5ce490, MULTIEQUAL@0x5ce498 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce498 | FLOAT_MULT@0x5ce4a0, MULTIEQUAL@0x5ce4a4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce4a4 | MULTIEQUAL@0x5ce4b4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce4b4 | COPY@0x5ce4bc, MULTIEQUAL@0x5ce4c0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce4c0 | MULTIEQUAL@0x5ce7f4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce6d4 | MULTIEQUAL@0x5ce6e4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce6e4 | MULTIEQUAL@0x5ce6f8 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce6f8 | FLOAT_MULT@0x5ce700, MULTIEQUAL@0x5ce708 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce708 | FLOAT_MULT@0x5ce710, MULTIEQUAL@0x5ce714 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce714 | MULTIEQUAL@0x5ce724 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce724 | COPY@0x5ce72c, MULTIEQUAL@0x5ce730 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce730 | MULTIEQUAL@0x5ce7f4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce778 | MULTIEQUAL@0x5ce788 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce788 | MULTIEQUAL@0x5ce79c |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce79c | FLOAT_MULT@0x5ce7a4, MULTIEQUAL@0x5ce7ac |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce7ac | FLOAT_MULT@0x5ce7b4, MULTIEQUAL@0x5ce7b8 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce7b8 | MULTIEQUAL@0x5ce7c8 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce7c8 | COPY@0x5ce7d0, MULTIEQUAL@0x5ce7d4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce7d4 | MULTIEQUAL@0x5ce7f4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5ce7f4 | FLOAT_MULT@0x5ce828, FLOAT_MULT@0x5ce848 |

### SSA Def-Use Graph

Nodes: 424 | Edges: 1357

## Decompiler AST

Nodes: 2892 | Edges: 2891

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ce1fc | — |
| block_1 | BlockNode | B1 | 0x5ce24c | — |
| block_2 | BlockNode | B2 | 0x5ce4e0 | — |
| block_3 | BlockNode | B3 | 0x5ce95c | — |
| block_4 | BlockNode | B4 | 0x5ce97c | — |
| block_5 | BlockNode | B5 | 0x5ce504 | — |
| block_6 | BlockNode | B6 | 0x5ce244 | — |
| block_7 | BlockNode | B7 | 0x5ce270 | — |
| block_8 | BlockNode | B8 | 0x5ce278 | — |
| block_9 | BlockNode | B9 | 0x5ce28c | — |
| block_10 | BlockNode | B10 | 0x5ce50c | — |
| block_11 | BlockNode | B11 | 0x5ce998 | — |
| block_12 | BlockNode | B12 | 0x5ce9b8 | — |
| block_13 | BlockNode | B13 | 0x5ce530 | — |
| block_14 | BlockNode | B14 | 0x5ce284 | — |
| block_15 | BlockNode | B15 | 0x5ce2b0 | — |
| block_16 | BlockNode | B16 | 0x5ce2b8 | — |
| block_17 | BlockNode | B17 | 0x5ce2d4 | — |
| block_18 | BlockNode | B18 | 0x5ce538 | — |
| block_19 | BlockNode | B19 | 0x5ce9d4 | — |
| block_20 | BlockNode | B20 | 0x5ce9f4 | — |
| block_21 | BlockNode | B21 | 0x5ce55c | — |
| block_22 | BlockNode | B22 | 0x5ce2cc | — |
| block_23 | BlockNode | B23 | 0x5ce2f8 | — |
| block_24 | BlockNode | B24 | 0x5ce300 | — |
| block_25 | BlockNode | B25 | 0x5ce328 | — |
| block_26 | BlockNode | B26 | 0x5ce32c | — |
| block_27 | BlockNode | B27 | 0x5ce334 | — |
| block_28 | BlockNode | B28 | 0x5ce338 | — |
| block_29 | BlockNode | B29 | 0x5ce340 | — |
| block_30 | BlockNode | B30 | 0x5ce344 | — |
| block_31 | BlockNode | B31 | 0x5ce364 | — |
| block_32 | BlockNode | B32 | 0x5ce36c | — |
| block_33 | BlockNode | B33 | 0x5ce398 | — |
| block_34 | BlockNode | B34 | 0x5ce3bc | — |
| block_35 | BlockNode | B35 | 0x5ce370 | — |
| block_36 | BlockNode | B36 | 0x5ce3d4 | — |
| block_37 | BlockNode | B37 | 0x5ce3f0 | — |
| block_38 | BlockNode | B38 | 0x5ce3f0 | — |
| block_39 | BlockNode | B39 | 0x5ce43c | — |
| block_40 | BlockNode | B40 | 0x5ce8f4 | — |
| block_41 | BlockNode | B41 | 0x5ce920 | — |
| block_42 | BlockNode | B42 | 0x5ceae0 | — |
| block_43 | BlockNode | B43 | 0x5ceb88 | — |
| block_44 | BlockNode | B44 | 0x5cec48 | — |
| block_45 | BlockNode | B45 | 0x5cecfc | — |
| block_46 | BlockNode | B46 | 0x5ced28 | — |
| block_47 | BlockNode | B47 | 0x5ce42c | — |
| block_48 | BlockNode | B48 | 0x5ce464 | — |
| block_49 | BlockNode | B49 | 0x5ce474 | — |
| block_50 | BlockNode | B50 | 0x5ce488 | — |
| block_51 | BlockNode | B51 | 0x5ce498 | — |
| block_52 | BlockNode | B52 | 0x5ce4a4 | — |
| block_53 | BlockNode | B53 | 0x5ce4b4 | — |
| block_54 | BlockNode | B54 | 0x5ce4c0 | — |
| block_55 | BlockNode | B55 | 0x5ce378 | — |
| block_56 | BlockNode | B56 | 0x5ce38c | — |
| block_57 | BlockNode | B57 | 0x5ce608 | — |
| block_58 | BlockNode | B58 | 0x5ce62c | — |
| block_59 | BlockNode | B59 | 0x5ce390 | — |
| block_60 | BlockNode | B60 | 0x5ce644 | — |
| block_61 | BlockNode | B61 | 0x5ce660 | — |
| block_62 | BlockNode | B62 | 0x5ce660 | — |
| block_63 | BlockNode | B63 | 0x5ce750 | — |
| block_64 | BlockNode | B64 | 0x5cea78 | — |
| block_65 | BlockNode | B65 | 0x5ceaa4 | — |
| block_66 | BlockNode | B66 | 0x5ceb50 | — |
| block_67 | BlockNode | B67 | 0x5cec08 | — |
| block_68 | BlockNode | B68 | 0x5cecc0 | — |
| block_69 | BlockNode | B69 | 0x5ceda4 | — |
| block_70 | BlockNode | B70 | 0x5cedd0 | — |
| block_71 | BlockNode | B71 | 0x5ce69c | — |
| block_72 | BlockNode | B72 | 0x5ce778 | — |
| block_73 | BlockNode | B73 | 0x5ce788 | — |
| block_74 | BlockNode | B74 | 0x5ce79c | — |
| block_75 | BlockNode | B75 | 0x5ce7ac | — |
| block_76 | BlockNode | B76 | 0x5ce7b8 | — |
| block_77 | BlockNode | B77 | 0x5ce7c8 | — |
| block_78 | BlockNode | B78 | 0x5ce7d4 | — |
| block_79 | BlockNode | B79 | 0x5ce380 | — |
| block_80 | BlockNode | B80 | 0x5ce564 | — |
| block_81 | BlockNode | B81 | 0x5ce588 | — |
| block_82 | BlockNode | B82 | 0x5ce384 | — |
| block_83 | BlockNode | B83 | 0x5ce5a0 | — |
| block_84 | BlockNode | B84 | 0x5ce5bc | — |
| block_85 | BlockNode | B85 | 0x5ce5bc | — |
| block_86 | BlockNode | B86 | 0x5ce6ac | — |
| block_87 | BlockNode | B87 | 0x5cea10 | — |
| block_88 | BlockNode | B88 | 0x5cea3c | — |
| block_89 | BlockNode | B89 | 0x5ceb18 | — |
| block_90 | BlockNode | B90 | 0x5cebc8 | — |
| block_91 | BlockNode | B91 | 0x5cec84 | — |
| block_92 | BlockNode | B92 | 0x5ced50 | — |
| block_93 | BlockNode | B93 | 0x5ced7c | — |
| block_94 | BlockNode | B94 | 0x5ce5f8 | — |
| block_95 | BlockNode | B95 | 0x5ce6d4 | — |
| block_96 | BlockNode | B96 | 0x5ce6e4 | — |
| block_97 | BlockNode | B97 | 0x5ce6f8 | — |
| block_98 | BlockNode | B98 | 0x5ce708 | — |
| block_99 | BlockNode | B99 | 0x5ce714 | — |
| block_100 | BlockNode | B100 | 0x5ce724 | — |
| block_101 | BlockNode | B101 | 0x5ce730 | — |
| block_102 | BlockNode | B102 | 0x5ce7f4 | — |
| block_103 | BlockNode | B103 | 0x5ce8b0 | — |
| block_104 | BlockNode | B104 | 0x5ce8b0 | — |
| stmt_0 | StmtNode | load | 0x5ce22c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ce22c | 1 |
| expr_3 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ce22c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000386, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ce240 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ce240 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ce24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ce244 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ce244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000396, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5ce248 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ce270, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5ce250 | 8 |
| expr_17 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100015d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ce250 | 9 |
| expr_19 | ExprNode | (unique, 0x100015d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5ce254 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ce254 | 11 |
| expr_23 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ce254 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039e, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ce258 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ce258 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ae, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5ce260 | 15 |
| expr_31 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5ce264 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ce264 | 17 |
| expr_35 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ce264 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003be, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5ce268 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ce268 | 20 |
| expr_41 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ce26c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5ce26c | 22 |
| expr_45 | ExprNode | None (ram, 0x5ce4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5ce270 | 23 |
| expr_47 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ce270 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ce270 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ce270 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ce274 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5ce278 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ce278 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x5ce278 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x5ce278 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x5ce278 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ce27c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ce27c | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ce280 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5ce280 | 36 |
| expr_73 | ExprNode | None (ram, 0x5ce28c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5ce284 | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ce284 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5ce288 | 39 |
| expr_79 | ExprNode | None (ram, 0x5ce2b0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5ce290 | 40 |
| expr_81 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100015f0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ce290 | 41 |
| expr_83 | ExprNode | (unique, 0x100015f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5ce294 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ce294 | 43 |
| expr_87 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ce294 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ce298 | 45 |
| expr_91 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ce298 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5ce2a0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5ce2a4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ce2a4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ce2a4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040e, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5ce2a8 | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ce2a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ce2ac | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5ce2ac | 54 |
| expr_109 | ExprNode | None (ram, 0x5ce50c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5ce2b0 | 55 |
| expr_111 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ce2b0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ce2b0 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ce2b0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ce2b4 | 59 |
| expr_119 | ExprNode | (register, 0x5140, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5ce2b8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ce2b8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x5ce2b8 | 62 |
| expr_125 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x5ce2b8 | 63 |
| expr_127 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x5ce2b8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ce2bc | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ce2c0 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ce2c0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ce2c4 | 68 |
| expr_137 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ce2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5ce2c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x5ce2d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x5ce2cc | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ce2cc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5ce2d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x5ce2f8, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5ce2d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10001610, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ce2d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10001610, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x5ce2dc | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ce2dc | 77 |
| expr_155 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ce2dc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043e, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ce2e0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ce2e0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044e, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5ce2e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5ce2ec | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ce2ec | 83 |
| expr_167 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ce2ec | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045e, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5ce2f0 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ce2f0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ce2f4 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x5ce2f4 | 88 |
| expr_177 | ExprNode | None (ram, 0x5ce538, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5ce2f8 | 89 |
| expr_179 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ce2f8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ce2f8 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ce2f8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ce2fc | 93 |
| expr_187 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ce300 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x5ce300 | 95 |
| expr_191 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x5ce300 | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_194 | StmtNode | load | 0x5ce304 | 97 |
| expr_195 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ce304 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ce304 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5ce30c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ce30c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5ce310 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ce310 | 103 |
| expr_207 | ExprNode | (unique, 0x1000037e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ce310 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x5ce314 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ce314 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | load | 0x5ce318 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ce318 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5ce31c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100014d8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5ce31c | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ce31c | 111 |
| expr_223 | ExprNode | (unique, 0x10000efe, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ce31c | 112 |
| expr_225 | ExprNode | (unique, 0x10000f06, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ce31c | 113 |
| expr_227 | ExprNode | (unique, 0x10001390, 8) (unique, 0x10000efe, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ce31c | 114 |
| expr_229 | ExprNode | (unique, 0x10001398, 8) (unique, 0x10000f06, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ce31c | 115 |
| expr_231 | ExprNode | (unique, 0x10001440, 8) (unique, 0x10001390, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ce31c | 116 |
| expr_233 | ExprNode | (unique, 0x10001448, 8) (unique, 0x10001398, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ce31c | 117 |
| expr_235 | ExprNode | (unique, 0x10001490, 8) (unique, 0x10001440, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ce31c | 118 |
| expr_237 | ExprNode | (unique, 0x10001498, 8) (unique, 0x10001448, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ce31c | 119 |
| expr_239 | ExprNode | (unique, 0x100014d8, 8) (unique, 0x10001490, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ce31c | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001498, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5ce320 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5ce320 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100013a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ce320 | 123 |
| expr_247 | ExprNode | (unique, 0x10000f16, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ce320 | 124 |
| expr_249 | ExprNode | (unique, 0x10000f1e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ce320 | 125 |
| expr_251 | ExprNode | (unique, 0x10000f2e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ce320 | 126 |
| expr_253 | ExprNode | (unique, 0x100013a8, 8) (unique, 0x10000f16, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ce320 | 127 |
| expr_255 | ExprNode | (unique, 0x100013b0, 8) (unique, 0x10000f1e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ce320 | 128 |
| expr_257 | ExprNode | (unique, 0x100013c0, 8) (unique, 0x10000f2e, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ce320 | 129 |
| expr_259 | ExprNode | (unique, 0x10001458, 8) (unique, 0x100013b0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ce320 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100013c0, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ce320 | 131 |
| expr_263 | ExprNode | (unique, 0x100014a8, 8) (unique, 0x10001458, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ce320 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (unique, 0x100014a8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ce324 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ce328 | 134 |
| expr_269 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5ce328 | 135 |
| expr_271 | ExprNode | None (ram, 0x5ce32c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ce328 | 136 |
| expr_273 | ExprNode | (unique, 0x100015a0, 4) (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ce328 | 137 |
| expr_275 | ExprNode | (unique, 0x100015a4, 4) (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5ce32c | 138 |
| expr_277 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5ce32c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ce32c | 140 |
| expr_281 | ExprNode | (register, 0x5160, 4) (unique, 0x100015a0, 4), (unique, 0x100015a4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ce32c | 141 |
| expr_283 | ExprNode | (unique, 0x10000f3e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ce32c | 142 |
| expr_285 | ExprNode | (unique, 0x10000f4e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ce32c | 143 |
| expr_287 | ExprNode | (unique, 0x100013d0, 8) (unique, 0x10000f3e, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ce32c | 144 |
| expr_289 | ExprNode | (unique, 0x100013e0, 8) (unique, 0x10000f4e, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ce32c | 145 |
| expr_291 | ExprNode | (unique, 0x10001470, 8) (unique, 0x100013d0, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ce32c | 146 |
| expr_293 | ExprNode | (unique, 0x10001480, 8) (unique, 0x100013e0, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ce32c | 147 |
| expr_295 | ExprNode | (unique, 0x100014b8, 8) (unique, 0x10001470, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ce32c | 148 |
| expr_297 | ExprNode | (unique, 0x100014c8, 8) (unique, 0x10001480, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ce32c | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (unique, 0x100014b8, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ce32c | 150 |
| expr_301 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100014c8, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ce330 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ce334 | 152 |
| expr_305 | ExprNode | (unique, 0x177b00, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5ce334 | 153 |
| expr_307 | ExprNode | None (ram, 0x5ce338, 1), (unique, 0x177b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ce334 | 154 |
| expr_309 | ExprNode | (unique, 0x100015b0, 4) (register, 0x50a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ce334 | 155 |
| expr_311 | ExprNode | (unique, 0x100015b4, 4) (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ce338 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ce338 | 157 |
| expr_315 | ExprNode | (unique, 0x10000317, 4) (unique, 0x100015b0, 4), (unique, 0x100015b4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ce33c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ce340 | 159 |
| expr_319 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x5ce340 | 160 |
| expr_321 | ExprNode | None (ram, 0x5ce344, 1), (unique, 0x177b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ce340 | 161 |
| expr_323 | ExprNode | (unique, 0x100015b8, 4) (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ce340 | 162 |
| expr_325 | ExprNode | (unique, 0x100015bc, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ce344 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ce344 | 164 |
| expr_329 | ExprNode | (unique, 0x1000031b, 4) (unique, 0x100015b8, 4), (unique, 0x100015bc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ce348 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (unique, 0x10000317, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ce34c | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ce350 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ce354 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x1000031b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ce35c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ce360 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5ce360 | 171 |
| expr_343 | ExprNode | None (ram, 0x5ce378, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ce368 | 172 |
| expr_345 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5ce368 | 173 |
| expr_347 | ExprNode | None (ram, 0x5ce378, 1), (unique, 0x2b00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ce36c | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5ce36c | 175 |
| expr_351 | ExprNode | None (ram, 0x5ce398, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5ce370 | 176 |
| expr_353 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100004be, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ce370 | 177 |
| expr_355 | ExprNode | (unique, 0x100004be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x5ce374 | 178 |
| expr_357 | ExprNode | None (ram, 0x5ce3d4, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ce37c | 179 |
| expr_359 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x5ce37c | 180 |
| expr_361 | ExprNode | None (ram, 0x5ce38c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ce380 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x5ce380 | 182 |
| expr_365 | ExprNode | None (ram, 0x5ce564, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | load | 0x5ce384 | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ce384 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x5ce388 | 185 |
| expr_371 | ExprNode | None (ram, 0x5ce5a0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ce38c | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x5ce38c | 187 |
| expr_375 | ExprNode | None (ram, 0x5ce608, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | load | 0x5ce390 | 188 |
| expr_377 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ce390 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x5ce394 | 190 |
| expr_381 | ExprNode | None (ram, 0x5ce644, 1) | — | — |
| stmt_382 | StmtNode | call | 0x5ce39c | 191 |
| expr_383 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10001630, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ce39c | 192 |
| expr_385 | ExprNode | (unique, 0x10001630, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | load | 0x5ce3a0 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ce3a0 | 194 |
| expr_389 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ce3a0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d6, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ce3a4 | 196 |
| expr_393 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ce22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ce22c | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5ce22c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5ce240 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ce240 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce24c, 1) |  | (ram, 0x5ce24c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ce244 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 6 | 0x5ce244 | (unique, 0x10000396, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ce248 | branch((ram, 0x5ce270, 1)) |  | (ram, 0x5ce270, 1) | inferred |
| 8 | 0x5ce250 | (ram, 0x325610, 8)((unique, 0x100015d0, 8)) |  | (ram, 0x325610, 8), (unique, 0x100015d0, 8) | inferred |
| 9 | 0x5ce250 | (unique, 0x100015d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100015d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x5ce254 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5ce254 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ce254 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8), (const, 0x18, 8) | inferred |
| 13 | 0x5ce258 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5ce258 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5ce260 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x5ce264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5ce264 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5ce264 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003be, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5ce268 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 20 | 0x5ce268 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ce26c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5ce26c | if ((unique, 0x31600, 1)) goto (ram, 0x5ce4e0, 1) |  | (ram, 0x5ce4e0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x5ce270 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5ce270 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x5ce270 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 26 | 0x5ce270 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5ce274 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 28 | 0x5ce278 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5ce278 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 30 | 0x5ce278 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 31 | 0x5ce278 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 32 | 0x5ce278 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5ce27c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 34 | 0x5ce27c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5ce280 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ce280 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce28c, 1) |  | (ram, 0x5ce28c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5ce284 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5ce284 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5ce288 | branch((ram, 0x5ce2b0, 1)) |  | (ram, 0x5ce2b0, 1) | inferred |
| 40 | 0x5ce290 | (ram, 0x325610, 8)((unique, 0x100015f0, 8)) |  | (ram, 0x325610, 8), (unique, 0x100015f0, 8) | inferred |
| 41 | 0x5ce290 | (unique, 0x100015f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100015f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5ce294 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5ce294 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5ce294 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5ce298 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5ce298 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5ce2a0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x5ce2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5ce2a4 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5ce2a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040e, 8), (const, 0x18, 8) | inferred |
| 51 | 0x5ce2a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x5ce2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5ce2ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5ce2ac | if ((unique, 0x31600, 1)) goto (ram, 0x5ce50c, 1) |  | (ram, 0x5ce50c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5ce2b0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5ce2b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x5ce2b0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 58 | 0x5ce2b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 59 | 0x5ce2b4 | (register, 0x5140, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 60 | 0x5ce2b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5ce2b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 62 | 0x5ce2b8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 63 | 0x5ce2b8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 64 | 0x5ce2b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 65 | 0x5ce2bc | (register, 0x5120, 4) = float_sqrt((register, 0x5100, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4) | inferred |
| 66 | 0x5ce2c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 67 | 0x5ce2c0 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x5ce2c4 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x5ce2c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5ce2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce2d4, 1) |  | (ram, 0x5ce2d4, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x5ce2cc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5ce2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 73 | 0x5ce2d0 | branch((ram, 0x5ce2f8, 1)) |  | (ram, 0x5ce2f8, 1) | inferred |
| 74 | 0x5ce2d8 | (ram, 0x325610, 8)((unique, 0x10001610, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001610, 8) | inferred |
| 75 | 0x5ce2d8 | (unique, 0x10001610, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001610, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5ce2dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x5ce2dc | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5ce2dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x18, 8) | inferred |
| 79 | 0x5ce2e0 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5ce2e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5ce2e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x5ce2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x5ce2ec | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5ce2ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8), (const, 0x18, 8) | inferred |
| 85 | 0x5ce2f0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x5ce2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 87 | 0x5ce2f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5ce2f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce538, 1) |  | (ram, 0x5ce538, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x5ce2f8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5ce2f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x5ce2f8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 92 | 0x5ce2f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 93 | 0x5ce2fc | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 94 | 0x5ce300 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 95 | 0x5ce300 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 96 | 0x5ce300 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 97 | 0x5ce304 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x5ce304 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 99 | 0x5ce304 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 100 | 0x5ce30c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x5ce30c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 102 | 0x5ce310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x5ce310 | (unique, 0x1000037e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000037e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 104 | 0x5ce310 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5ce314 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 106 | 0x5ce314 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x5ce318 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x5ce318 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 109 | 0x5ce31c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100014d8, 8) | exact |
| 110 | 0x5ce31c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x5ce31c | (unique, 0x10000efe, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000efe, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5ce31c | (unique, 0x10000f06, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f06, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5ce31c | (unique, 0x10001390, 8) = ptrsub((unique, 0x10000efe, 8), (const, 0x0, 8)) | (unique, 0x10001390, 8) | (unique, 0x10000efe, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5ce31c | (unique, 0x10001398, 8) = ptrsub((unique, 0x10000f06, 8), (const, 0x0, 8)) | (unique, 0x10001398, 8) | (unique, 0x10000f06, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5ce31c | (unique, 0x10001440, 8) = ptrsub((unique, 0x10001390, 8), (const, 0x0, 8)) | (unique, 0x10001440, 8) | (unique, 0x10001390, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5ce31c | (unique, 0x10001448, 8) = ptrsub((unique, 0x10001398, 8), (const, 0x0, 8)) | (unique, 0x10001448, 8) | (unique, 0x10001398, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5ce31c | (unique, 0x10001490, 8) = ptrsub((unique, 0x10001440, 8), (const, 0x0, 8)) | (unique, 0x10001490, 8) | (unique, 0x10001440, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5ce31c | (unique, 0x10001498, 8) = ptrsub((unique, 0x10001448, 8), (const, 0x0, 8)) | (unique, 0x10001498, 8) | (unique, 0x10001448, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5ce31c | (unique, 0x100014d8, 8) = ptrsub((unique, 0x10001490, 8), (const, 0x0, 8)) | (unique, 0x100014d8, 8) | (unique, 0x10001490, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5ce31c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001498, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001498, 8), (const, 0x4, 8) | inferred |
| 121 | 0x5ce320 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x5ce320 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100013a8, 8) | exact |
| 123 | 0x5ce320 | (unique, 0x10000f16, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000f16, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5ce320 | (unique, 0x10000f1e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f1e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5ce320 | (unique, 0x10000f2e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f2e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5ce320 | (unique, 0x100013a8, 8) = ptrsub((unique, 0x10000f16, 8), (const, 0x0, 8)) | (unique, 0x100013a8, 8) | (unique, 0x10000f16, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5ce320 | (unique, 0x100013b0, 8) = ptrsub((unique, 0x10000f1e, 8), (const, 0x0, 8)) | (unique, 0x100013b0, 8) | (unique, 0x10000f1e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5ce320 | (unique, 0x100013c0, 8) = ptrsub((unique, 0x10000f2e, 8), (const, 0x0, 8)) | (unique, 0x100013c0, 8) | (unique, 0x10000f2e, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5ce320 | (unique, 0x10001458, 8) = ptrsub((unique, 0x100013b0, 8), (const, 0x0, 8)) | (unique, 0x10001458, 8) | (unique, 0x100013b0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5ce320 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100013c0, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100013c0, 8), (const, 0xc, 8) | inferred |
| 131 | 0x5ce320 | (unique, 0x100014a8, 8) = ptrsub((unique, 0x10001458, 8), (const, 0x0, 8)) | (unique, 0x100014a8, 8) | (unique, 0x10001458, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5ce320 | (unique, 0xef00, 8) = ptrsub((unique, 0x100014a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100014a8, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5ce324 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x5ce328 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x5ce328 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ce32c, 1) |  | (ram, 0x5ce32c, 1), (unique, 0x177b00, 1) | inferred |
| 136 | 0x5ce328 | (unique, 0x100015a0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100015a0, 4) | (register, 0x5060, 4) | inferred |
| 137 | 0x5ce328 | (unique, 0x100015a4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100015a4, 4) | (register, 0x5020, 4) | inferred |
| 138 | 0x5ce32c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 139 | 0x5ce32c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x5ce32c | (register, 0x5160, 4) = phi((unique, 0x100015a0, 4), (unique, 0x100015a4, 4)) | (register, 0x5160, 4) | (unique, 0x100015a0, 4), (unique, 0x100015a4, 4) | inferred |
| 141 | 0x5ce32c | (unique, 0x10000f3e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f3e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5ce32c | (unique, 0x10000f4e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f4e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5ce32c | (unique, 0x100013d0, 8) = ptrsub((unique, 0x10000f3e, 8), (const, 0x0, 8)) | (unique, 0x100013d0, 8) | (unique, 0x10000f3e, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5ce32c | (unique, 0x100013e0, 8) = ptrsub((unique, 0x10000f4e, 8), (const, 0x0, 8)) | (unique, 0x100013e0, 8) | (unique, 0x10000f4e, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5ce32c | (unique, 0x10001470, 8) = ptrsub((unique, 0x100013d0, 8), (const, 0xc, 8)) | (unique, 0x10001470, 8) | (unique, 0x100013d0, 8), (const, 0xc, 8) | inferred |
| 146 | 0x5ce32c | (unique, 0x10001480, 8) = ptrsub((unique, 0x100013e0, 8), (const, 0xc, 8)) | (unique, 0x10001480, 8) | (unique, 0x100013e0, 8), (const, 0xc, 8) | inferred |
| 147 | 0x5ce32c | (unique, 0x100014b8, 8) = ptrsub((unique, 0x10001470, 8), (const, 0x0, 8)) | (unique, 0x100014b8, 8) | (unique, 0x10001470, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5ce32c | (unique, 0x100014c8, 8) = ptrsub((unique, 0x10001480, 8), (const, 0x0, 8)) | (unique, 0x100014c8, 8) | (unique, 0x10001480, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5ce32c | (unique, 0xef00, 8) = ptrsub((unique, 0x100014b8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100014b8, 8), (const, 0x4, 8) | inferred |
| 150 | 0x5ce32c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100014c8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100014c8, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5ce330 | (register, 0x5060, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 152 | 0x5ce334 | (unique, 0x177b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x5ce334 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ce338, 1) |  | (ram, 0x5ce338, 1), (unique, 0x177b00, 1) | inferred |
| 154 | 0x5ce334 | (unique, 0x100015b0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100015b0, 4) | (register, 0x50a0, 4) | inferred |
| 155 | 0x5ce334 | (unique, 0x100015b4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100015b4, 4) | (register, 0x5060, 4) | inferred |
| 156 | 0x5ce338 | (register, 0x5060, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 157 | 0x5ce338 | (unique, 0x10000317, 4) = phi((unique, 0x100015b0, 4), (unique, 0x100015b4, 4)) | (unique, 0x10000317, 4) | (unique, 0x100015b0, 4), (unique, 0x100015b4, 4) | inferred |
| 158 | 0x5ce33c | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 159 | 0x5ce340 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x5ce340 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ce344, 1) |  | (ram, 0x5ce344, 1), (unique, 0x177b00, 1) | inferred |
| 161 | 0x5ce340 | (unique, 0x100015b8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100015b8, 4) | (register, 0x5020, 4) | inferred |
| 162 | 0x5ce340 | (unique, 0x100015bc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100015bc, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x5ce344 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 164 | 0x5ce344 | (unique, 0x1000031b, 4) = phi((unique, 0x100015b8, 4), (unique, 0x100015bc, 4)) | (unique, 0x1000031b, 4) | (unique, 0x100015b8, 4), (unique, 0x100015bc, 4) | inferred |
| 165 | 0x5ce348 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (unique, 0x10000317, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x10000317, 4) | inferred |
| 166 | 0x5ce34c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x5ce350 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x5ce354 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000031b, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x1000031b, 4) | inferred |
| 169 | 0x5ce35c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x5ce360 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x5ce360 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ce378, 1) |  | (ram, 0x5ce378, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x5ce368 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x5ce368 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ce378, 1) |  | (ram, 0x5ce378, 1), (unique, 0x2b00, 1) | inferred |
| 174 | 0x5ce36c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5ce36c | if ((unique, 0x31600, 1)) goto (ram, 0x5ce398, 1) |  | (ram, 0x5ce398, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x5ce370 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100004be, 8) | exact |
| 177 | 0x5ce370 | (unique, 0x100004be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5ce374 | branch((ram, 0x5ce3d4, 1)) |  | (ram, 0x5ce3d4, 1) | inferred |
| 179 | 0x5ce37c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x5ce37c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ce38c, 1) |  | (ram, 0x5ce38c, 1), (unique, 0x2b00, 1) | inferred |
| 181 | 0x5ce380 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5ce380 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce564, 1) |  | (ram, 0x5ce564, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x5ce384 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x5ce384 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 185 | 0x5ce388 | branch((ram, 0x5ce5a0, 1)) |  | (ram, 0x5ce5a0, 1) | inferred |
| 186 | 0x5ce38c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5ce38c | if ((unique, 0x31600, 1)) goto (ram, 0x5ce608, 1) |  | (ram, 0x5ce608, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x5ce390 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x5ce390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 190 | 0x5ce394 | branch((ram, 0x5ce644, 1)) |  | (ram, 0x5ce644, 1) | inferred |
| 191 | 0x5ce39c | (ram, 0x325610, 8)((unique, 0x10001630, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001630, 8) | inferred |
| 192 | 0x5ce39c | (unique, 0x10001630, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001630, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 193 | 0x5ce3a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x5ce3a0 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5ce3a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8), (const, 0x18, 8) | inferred |
| 196 | 0x5ce3a4 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5ce3a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e6, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5ce3ac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x5ce3b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x5ce3b0 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5ce3b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f6, 8), (const, 0x18, 8) | inferred |
| 202 | 0x5ce3b4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 203 | 0x5ce3b4 | (unique, 0x10000506, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5ce3b8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5ce3b8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ce3d4, 1) |  | (ram, 0x5ce3d4, 1), (unique, 0x31400, 1) | inferred |
| 206 | 0x5ce3c0 | (ram, 0x325610, 8)((unique, 0x10001638, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001638, 8) | inferred |
| 207 | 0x5ce3c0 | (unique, 0x10001638, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001638, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x5ce3c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x5ce3c4 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5ce3c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050e, 8), (const, 0x18, 8) | inferred |
| 211 | 0x5ce3cc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 212 | 0x5ce3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x5ce3d0 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5ce3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051e, 8), (const, 0x18, 8) | inferred |
| 215 | 0x5ce3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x5ce3d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 217 | 0x5ce3d4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 218 | 0x5ce3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 219 | 0x5ce3d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x5ce3dc | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5ce3dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053e, 8), (const, 0x8, 8) | inferred |
| 222 | 0x5ce3e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5ce3e4 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 224 | 0x5ce3f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 225 | 0x5ce3f0 | (unique, 0x3b500, 8) = phi((unique, 0x10001580, 8), (unique, 0x10001588, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001580, 8), (unique, 0x10001588, 8) | inferred |
| 226 | 0x5ce3f0 | (unique, 0x10001580, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001580, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x5ce3f0 | (unique, 0x10001588, 8) = copy((unique, 0x10001640, 8)) | (unique, 0x10001588, 8) | (unique, 0x10001640, 8) | inferred |
| 228 | 0x5ce3f0 | (unique, 0x10001640, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001640, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x5ce3f4 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x5ce3f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100013f0, 8) | exact |
| 231 | 0x5ce3f8 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5ce3f8 | (unique, 0x10000f8e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x10000f8e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5ce3f8 | (unique, 0x100013f0, 8) = ptrsub((unique, 0x10000f8e, 8), (const, 0x0, 8)) | (unique, 0x100013f0, 8) | (unique, 0x10000f8e, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5ce400 | (register, 0x51a0, 4) = float_mult((register, 0x5160, 4), (unique, 0x48f00, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (unique, 0x48f00, 4) | inferred |
| 235 | 0x5ce40c | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 236 | 0x5ce40c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x5ce40c | (unique, 0x10000556, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5ce40c | (unique, 0x10000566, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5ce40c | (unique, 0x10000f96, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x10000f96, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5ce40c | (unique, 0x10000fa6, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x10000fa6, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5ce40c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000f96, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f96, 8), (const, 0x4, 8) | inferred |
| 242 | 0x5ce40c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000fa6, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000fa6, 8), (const, 0x8, 8) | inferred |
| 243 | 0x5ce410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 244 | 0x5ce414 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 245 | 0x5ce41c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x5ce41c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5120, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5120, 4), (const, 0x1a7, 4) | inferred |
| 247 | 0x5ce41c | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x1a7, 4) | inferred |
| 248 | 0x5ce41c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4) | inferred |
| 249 | 0x5ce41c | (unique, 0x10001530, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10001530, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 250 | 0x5ce420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x5ce420 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5ce420 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057e, 8), (const, 0x18, 8) | inferred |
| 253 | 0x5ce428 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5ce428 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce43c, 1) |  | (ram, 0x5ce43c, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x5ce42c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x5ce42c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 257 | 0x5ce434 | (register, 0x51c0, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x5ce438 | branch((ram, 0x5ce464, 1)) |  | (ram, 0x5ce464, 1) | inferred |
| 259 | 0x5ce440 | (ram, 0x325610, 8)((unique, 0x10001648, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001648, 8) | inferred |
| 260 | 0x5ce440 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3a1, 4) | inferred |
| 261 | 0x5ce440 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3a1, 4) | inferred |
| 262 | 0x5ce440 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3a1, 4) | inferred |
| 263 | 0x5ce440 | (unique, 0x10001648, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001648, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 264 | 0x5ce444 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x5ce444 | (unique, 0x10000596, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5ce444 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000596, 8), (const, 0x18, 8) | inferred |
| 267 | 0x5ce44c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 268 | 0x5ce44c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3a6, 4) | inferred |
| 269 | 0x5ce44c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3a6, 4) | inferred |
| 270 | 0x5ce44c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3a6, 4) | inferred |
| 271 | 0x5ce44c | (unique, 0x10001500, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10001500, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 272 | 0x5ce450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x5ce450 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5ce450 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a6, 8), (const, 0x18, 8) | inferred |
| 275 | 0x5ce458 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x5ce458 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 277 | 0x5ce45c | (register, 0x51c0, 4) = float_mult((unique, 0x10001530, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (unique, 0x10001530, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x5ce460 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5ce460 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce8f4, 1) |  | (ram, 0x5ce8f4, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x5ce464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x5ce464 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 282 | 0x5ce464 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 283 | 0x5ce464 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 284 | 0x5ce464 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 285 | 0x5ce464 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 286 | 0x5ce464 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 287 | 0x5ce46c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 288 | 0x5ce46c | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x5ce470 | (register, 0x5220, 4) = float_mult((unique, 0x10000317, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (unique, 0x10000317, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x5ce474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x5ce474 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 292 | 0x5ce474 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 293 | 0x5ce474 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 294 | 0x5ce474 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 295 | 0x5ce474 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 296 | 0x5ce474 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 297 | 0x5ce484 | (register, 0x51c0, 4) = float_mult((stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x5ce488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x5ce488 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 300 | 0x5ce488 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 301 | 0x5ce488 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 302 | 0x5ce488 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 303 | 0x5ce488 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 304 | 0x5ce488 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 305 | 0x5ce488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 306 | 0x5ce490 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 307 | 0x5ce490 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 308 | 0x5ce494 | (register, 0x5260, 4) = float_mult((unique, 0x10000317, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (unique, 0x10000317, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x5ce498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x5ce498 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 311 | 0x5ce498 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 312 | 0x5ce498 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 313 | 0x5ce498 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 314 | 0x5ce498 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 315 | 0x5ce498 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 316 | 0x5ce498 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 317 | 0x5ce4a0 | (register, 0x5180, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x5ce4a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x5ce4a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 320 | 0x5ce4a4 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 321 | 0x5ce4a4 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 322 | 0x5ce4a4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 323 | 0x5ce4a4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 324 | 0x5ce4a4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 325 | 0x5ce4a4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 326 | 0x5ce4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 327 | 0x5ce4ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 328 | 0x5ce4ac | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x5ce4b0 | (register, 0x5180, 4) = float_mult((unique, 0x1000031b, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (unique, 0x1000031b, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x5ce4b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x5ce4b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 332 | 0x5ce4b4 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 333 | 0x5ce4b4 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 334 | 0x5ce4b4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 335 | 0x5ce4b4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 336 | 0x5ce4b4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 337 | 0x5ce4b4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 338 | 0x5ce4b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 339 | 0x5ce4bc | (register, 0x51c0, 4) = float_mult((stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x5ce4bc | (unique, 0x100015c0, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x100015c0, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 341 | 0x5ce4c0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x5ce4c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 343 | 0x5ce4c0 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 344 | 0x5ce4c0 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 345 | 0x5ce4c0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 346 | 0x5ce4c0 | (register, 0x5120, 4) = phi((unique, 0x100015c0, 4), (unique, 0x10001554, 4), (unique, 0x10001554, 4)) | (register, 0x5120, 4) | (unique, 0x100015c0, 4), (unique, 0x10001554, 4), (unique, 0x100015... | inferred |
| 347 | 0x5ce4c0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 348 | 0x5ce4c0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 349 | 0x5ce4c0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 350 | 0x5ce4c0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 351 | 0x5ce4c4 | (register, 0x5080, 4) = float_add((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 352 | 0x5ce4c8 | (register, 0x50a0, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x5ce4cc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x5ce4d0 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 355 | 0x5ce4d4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 356 | 0x5ce4d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 357 | 0x5ce4dc | branch((ram, 0x5ce7f4, 1)) |  | (ram, 0x5ce7f4, 1) | inferred |
| 358 | 0x5ce4dc | (unique, 0x100015a8, 4) = copy((unique, 0x1000031b, 4)) | (unique, 0x100015a8, 4) | (unique, 0x1000031b, 4) | inferred |
| 359 | 0x5ce4e4 | (ram, 0x325610, 8)((unique, 0x100015d8, 8)) |  | (ram, 0x325610, 8), (unique, 0x100015d8, 8) | inferred |
| 360 | 0x5ce4e4 | (unique, 0x100015d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100015d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 361 | 0x5ce4e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x5ce4e8 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5ce4e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x18, 8) | inferred |
| 364 | 0x5ce4f0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 365 | 0x5ce4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x5ce4f4 | (unique, 0x10000606, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5ce4f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000606, 8), (const, 0x18, 8) | inferred |
| 368 | 0x5ce4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000616, 8) | exact |
| 369 | 0x5ce4f8 | (unique, 0x10000616, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5ce4fc | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x5ce500 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5ce500 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce95c, 1) |  | (ram, 0x5ce95c, 1), (unique, 0x31600, 1) | inferred |
| 373 | 0x5ce504 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x5ce504 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 375 | 0x5ce508 | branch((ram, 0x5ce278, 1)) |  | (ram, 0x5ce278, 1) | inferred |
| 376 | 0x5ce510 | (ram, 0x325610, 8)((unique, 0x100015f8, 8)) |  | (ram, 0x325610, 8), (unique, 0x100015f8, 8) | inferred |
| 377 | 0x5ce510 | (unique, 0x100015f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100015f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 378 | 0x5ce514 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x5ce514 | (unique, 0x10000626, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5ce514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000626, 8), (const, 0x18, 8) | inferred |
| 381 | 0x5ce51c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 382 | 0x5ce520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x5ce520 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5ce520 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000636, 8), (const, 0x18, 8) | inferred |
| 385 | 0x5ce524 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x5ce524 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 387 | 0x5ce528 | (register, 0x5140, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x5ce52c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5ce52c | if ((unique, 0x31600, 1)) goto (ram, 0x5ce998, 1) |  | (ram, 0x5ce998, 1), (unique, 0x31600, 1) | inferred |
| 390 | 0x5ce530 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x5ce530 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 392 | 0x5ce534 | branch((ram, 0x5ce2b8, 1)) |  | (ram, 0x5ce2b8, 1) | inferred |
| 393 | 0x5ce53c | (ram, 0x325610, 8)((unique, 0x10001618, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001618, 8) | inferred |
| 394 | 0x5ce53c | (unique, 0x10001618, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001618, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 395 | 0x5ce540 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x5ce540 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5ce540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000656, 8), (const, 0x18, 8) | inferred |
| 398 | 0x5ce548 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 399 | 0x5ce54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x5ce54c | (unique, 0x10000666, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x5ce54c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000666, 8), (const, 0x18, 8) | inferred |
| 402 | 0x5ce550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x5ce550 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 404 | 0x5ce554 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x5ce558 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5ce558 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce9d4, 1) |  | (ram, 0x5ce9d4, 1), (unique, 0x31600, 1) | inferred |
| 407 | 0x5ce55c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x5ce55c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 409 | 0x5ce560 | branch((ram, 0x5ce300, 1)) |  | (ram, 0x5ce300, 1) | inferred |
| 410 | 0x5ce568 | (ram, 0x325610, 8)((unique, 0x100016e0, 8)) |  | (ram, 0x325610, 8), (unique, 0x100016e0, 8) | inferred |
| 411 | 0x5ce568 | (unique, 0x100016e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100016e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 412 | 0x5ce56c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x5ce56c | (unique, 0x10000686, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5ce56c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000686, 8), (const, 0x18, 8) | inferred |
| 415 | 0x5ce570 | (unique, 0x10000696, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5ce570 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000696, 8), (const, 0x8, 8) | inferred |
| 417 | 0x5ce578 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 418 | 0x5ce57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x5ce57c | (unique, 0x100006a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x5ce57c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a6, 8), (const, 0x18, 8) | inferred |
| 421 | 0x5ce580 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x5ce580 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 423 | 0x5ce584 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5ce584 | if ((unique, 0x31400, 1)) goto (ram, 0x5ce5a0, 1) |  | (ram, 0x5ce5a0, 1), (unique, 0x31400, 1) | inferred |
| 425 | 0x5ce58c | (ram, 0x325610, 8)((unique, 0x100016e8, 8)) |  | (ram, 0x325610, 8), (unique, 0x100016e8, 8) | inferred |
| 426 | 0x5ce58c | (unique, 0x100016e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100016e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 427 | 0x5ce590 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x5ce590 | (unique, 0x100006be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5ce590 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006be, 8), (const, 0x18, 8) | inferred |
| 430 | 0x5ce598 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 431 | 0x5ce59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x5ce59c | (unique, 0x100006ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5ce59c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ce, 8), (const, 0x18, 8) | inferred |
| 434 | 0x5ce5a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x5ce5a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 436 | 0x5ce5a0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 437 | 0x5ce5a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 438 | 0x5ce5a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 439 | 0x5ce5a8 | (unique, 0x100006ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5ce5a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 441 | 0x5ce5ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5ce5b0 | (register, 0x5000, 4) = float_mult((unique, 0x10000317, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x10000317, 4), (register, 0x5120, 4) | inferred |
| 443 | 0x5ce5bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 444 | 0x5ce5bc | (unique, 0x3b500, 8) = phi((unique, 0x10001570, 8), (unique, 0x10001578, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001570, 8), (unique, 0x10001578, 8) | inferred |
| 445 | 0x5ce5bc | (unique, 0x10001570, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001570, 8) | (unique, 0x23700, 8) | inferred |
| 446 | 0x5ce5bc | (unique, 0x10001578, 8) = copy((unique, 0x100016f0, 8)) | (unique, 0x10001578, 8) | (unique, 0x100016f0, 8) | inferred |
| 447 | 0x5ce5bc | (unique, 0x100016f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016f0, 8) | (unique, 0x23700, 8) | inferred |
| 448 | 0x5ce5c0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 449 | 0x5ce5c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001408, 8) | exact |
| 450 | 0x5ce5c4 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5ce5c4 | (unique, 0x1000102e, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x1000102e, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5ce5c4 | (unique, 0x10001408, 8) = ptrsub((unique, 0x1000102e, 8), (const, 0x0, 8)) | (unique, 0x10001408, 8) | (unique, 0x1000102e, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5ce5cc | (register, 0x51a0, 4) = float_mult((unique, 0x10000317, 4), (unique, 0x48f00, 4)) | (register, 0x51a0, 4) | (unique, 0x10000317, 4), (unique, 0x48f00, 4) | inferred |
| 454 | 0x5ce5d8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 455 | 0x5ce5d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 456 | 0x5ce5d8 | (unique, 0x10000706, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5ce5d8 | (unique, 0x10000716, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 458 | 0x5ce5d8 | (unique, 0x10001036, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x10001036, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5ce5d8 | (unique, 0x10001046, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x10001046, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 460 | 0x5ce5d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001036, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10001036, 8), (const, 0x4, 8) | inferred |
| 461 | 0x5ce5d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001046, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001046, 8), (const, 0x8, 8) | inferred |
| 462 | 0x5ce5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 463 | 0x5ce5e0 | (register, 0x5140, 4) = float_mult((unique, 0x10000317, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (unique, 0x10000317, 4), (const, 0x0, 4) | inferred |
| 464 | 0x5ce5e8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x5ce5e8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5120, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5120, 4), (const, 0x5bf, 4) | inferred |
| 466 | 0x5ce5e8 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x5bf, 4) | inferred |
| 467 | 0x5ce5e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5bf, 4) | inferred |
| 468 | 0x5ce5e8 | (unique, 0x10001534, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10001534, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 469 | 0x5ce5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x5ce5ec | (unique, 0x1000072e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5ce5ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072e, 8), (const, 0x18, 8) | inferred |
| 472 | 0x5ce5f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 473 | 0x5ce5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce6ac, 1) |  | (ram, 0x5ce6ac, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x5ce5f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x5ce5f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 476 | 0x5ce600 | (register, 0x51c0, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | inferred |
| 477 | 0x5ce604 | branch((ram, 0x5ce6d4, 1)) |  | (ram, 0x5ce6d4, 1) | inferred |
| 478 | 0x5ce60c | (ram, 0x325610, 8)((unique, 0x10001688, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001688, 8) | inferred |
| 479 | 0x5ce60c | (unique, 0x10001688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001688, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 480 | 0x5ce610 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x5ce610 | (unique, 0x10000746, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x5ce610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000746, 8), (const, 0x18, 8) | inferred |
| 483 | 0x5ce614 | (unique, 0x10000756, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x5ce614 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 485 | 0x5ce61c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 486 | 0x5ce620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x5ce620 | (unique, 0x10000766, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x5ce620 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000766, 8), (const, 0x18, 8) | inferred |
| 489 | 0x5ce624 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x5ce624 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 491 | 0x5ce628 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5ce628 | if ((unique, 0x31400, 1)) goto (ram, 0x5ce644, 1) |  | (ram, 0x5ce644, 1), (unique, 0x31400, 1) | inferred |
| 493 | 0x5ce630 | (ram, 0x325610, 8)((unique, 0x10001690, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001690, 8) | inferred |
| 494 | 0x5ce630 | (unique, 0x10001690, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001690, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 495 | 0x5ce634 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x5ce634 | (unique, 0x1000077e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x5ce634 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077e, 8), (const, 0x18, 8) | inferred |
| 498 | 0x5ce63c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 499 | 0x5ce640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 105 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce1fc\n0x5ce240"]
    BB1["Block 1\n0x5ce24c\n0x5ce26c"]
    BB2["Block 2\n0x5ce4e0\n0x5ce500"]
    BB3["Block 3\n0x5ce95c\n0x5ce978"]
    BB4["Block 4\n0x5ce97c\n0x5ce994"]
    BB5["Block 5\n0x5ce504\n0x5ce508"]
    BB6["Block 6\n0x5ce244\n0x5ce248"]
    BB7["Block 7\n0x5ce270\n0x5ce274"]
    BB8["Block 8\n0x5ce278\n0x5ce280"]
    BB9["Block 9\n0x5ce28c\n0x5ce2ac"]
    BB10["Block 10\n0x5ce50c\n0x5ce52c"]
    BB11["Block 11\n0x5ce998\n0x5ce9b4"]
    BB12["Block 12\n0x5ce9b8\n0x5ce9d0"]
    BB13["Block 13\n0x5ce530\n0x5ce534"]
    BB14["Block 14\n0x5ce284\n0x5ce288"]
    BB15["Block 15\n0x5ce2b0\n0x5ce2b4"]
    BB16["Block 16\n0x5ce2b8\n0x5ce2c8"]
    BB17["Block 17\n0x5ce2d4\n0x5ce2f4"]
    BB18["Block 18\n0x5ce538\n0x5ce558"]
    BB19["Block 19\n0x5ce9d4\n0x5ce9f0"]
    BB20["Block 20\n0x5ce9f4\n0x5cea0c"]
    BB21["Block 21\n0x5ce55c\n0x5ce560"]
    BB22["Block 22\n0x5ce2cc\n0x5ce2d0"]
    BB23["Block 23\n0x5ce2f8\n0x5ce2fc"]
    BB24["Block 24\n0x5ce300\n0x5ce328"]
    BB25["Block 25\n0x5ce328\n0x5ce328"]
    BB26["Block 26\n0x5ce32c\n0x5ce334"]
    BB27["Block 27\n0x5ce334\n0x5ce334"]
    BB28["Block 28\n0x5ce338\n0x5ce340"]
    BB29["Block 29\n0x5ce340\n0x5ce340"]
    BB30["Block 30\n0x5ce344\n0x5ce360"]
    BB31["Block 31\n0x5ce364\n0x5ce368"]
    BB32["Block 32\n0x5ce36c\n0x5ce36c"]
    BB33["Block 33\n0x5ce398\n0x5ce3b8"]
    BB34["Block 34\n0x5ce3bc\n0x5ce3d0"]
    BB35["Block 35\n0x5ce370\n0x5ce374"]
    BB36["Block 36\n0x5ce3d4\n0x5ce3f0"]
    BB37["Block 37\n0x5ce3f0\n0x5ce3f0"]
    BB38["Block 38\n0x5ce3f0\n0x5ce428"]
    BB39["Block 39\n0x5ce43c\n0x5ce460"]
    BB40["Block 40\n0x5ce8f4\n0x5ce91c"]
    BB41["Block 41\n0x5ce920\n0x5ce94c"]
    BB42["Block 42\n0x5ceae0\n0x5ceb08"]
    BB43["Block 43\n0x5ceb88\n0x5cebb4"]
    BB44["Block 44\n0x5cec48\n0x5cec70"]
    BB45["Block 45\n0x5cecfc\n0x5ced24"]
    BB46["Block 46\n0x5ced28\n0x5ced3c"]
    BB47["Block 47\n0x5ce42c\n0x5ce438"]
    BB48["Block 48\n0x5ce464\n0x5ce470"]
    BB49["Block 49\n0x5ce474\n0x5ce484"]
    BB50["Block 50\n0x5ce488\n0x5ce494"]
    BB51["Block 51\n0x5ce498\n0x5ce4a0"]
    BB52["Block 52\n0x5ce4a4\n0x5ce4b0"]
    BB53["Block 53\n0x5ce4b4\n0x5ce4bc"]
    BB54["Block 54\n0x5ce4c0\n0x5ce4dc"]
    BB55["Block 55\n0x5ce378\n0x5ce37c"]
    BB56["Block 56\n0x5ce38c\n0x5ce38c"]
    BB57["Block 57\n0x5ce608\n0x5ce628"]
    BB58["Block 58\n0x5ce62c\n0x5ce640"]
    BB59["Block 59\n0x5ce390\n0x5ce394"]
    BB60["Block 60\n0x5ce644\n0x5ce660"]
    BB61["Block 61\n0x5ce660\n0x5ce660"]
    BB62["Block 62\n0x5ce660\n0x5ce698"]
    BB63["Block 63\n0x5ce750\n0x5ce774"]
    BB64["Block 64\n0x5cea78\n0x5ceaa0"]
    BB65["Block 65\n0x5ceaa4\n0x5cead0"]
    BB66["Block 66\n0x5ceb50\n0x5ceb78"]
    BB67["Block 67\n0x5cec08\n0x5cec34"]
    BB68["Block 68\n0x5cecc0\n0x5cece8"]
    BB69["Block 69\n0x5ceda4\n0x5cedcc"]
    BB70["Block 70\n0x5cedd0\n0x5cede4"]
    BB71["Block 71\n0x5ce69c\n0x5ce6a8"]
    BB72["Block 72\n0x5ce778\n0x5ce784"]
    BB73["Block 73\n0x5ce788\n0x5ce798"]
    BB74["Block 74\n0x5ce79c\n0x5ce7a8"]
    BB75["Block 75\n0x5ce7ac\n0x5ce7b4"]
    BB76["Block 76\n0x5ce7b8\n0x5ce7c4"]
    BB77["Block 77\n0x5ce7c8\n0x5ce7d0"]
    BB78["Block 78\n0x5ce7d4\n0x5ce7f0"]
    BB79["Block 79\n0x5ce380\n0x5ce380"]
    BB80["Block 80\n0x5ce564\n0x5ce584"]
    BB81["Block 81\n0x5ce588\n0x5ce59c"]
    BB82["Block 82\n0x5ce384\n0x5ce388"]
    BB83["Block 83\n0x5ce5a0\n0x5ce5bc"]
    BB84["Block 84\n0x5ce5bc\n0x5ce5bc"]
    BB85["Block 85\n0x5ce5bc\n0x5ce5f4"]
    BB86["Block 86\n0x5ce6ac\n0x5ce6d0"]
    BB87["Block 87\n0x5cea10\n0x5cea38"]
    BB88["Block 88\n0x5cea3c\n0x5cea68"]
    BB89["Block 89\n0x5ceb18\n0x5ceb40"]
    BB90["Block 90\n0x5cebc8\n0x5cebf4"]
    BB91["Block 91\n0x5cec84\n0x5cecac"]
    BB92["Block 92\n0x5ced50\n0x5ced78"]
    BB93["Block 93\n0x5ced7c\n0x5ced90"]
    BB94["Block 94\n0x5ce5f8\n0x5ce604"]
    BB95["Block 95\n0x5ce6d4\n0x5ce6e0"]
    BB96["Block 96\n0x5ce6e4\n0x5ce6f4"]
    BB97["Block 97\n0x5ce6f8\n0x5ce704"]
    BB98["Block 98\n0x5ce708\n0x5ce710"]
    BB99["Block 99\n0x5ce714\n0x5ce720"]
    BB100["Block 100\n0x5ce724\n0x5ce72c"]
    BB101["Block 101\n0x5ce730\n0x5ce74c"]
    BB102["Block 102\n0x5ce7f4\n0x5ce8b0"]
    BB103["Block 103\n0x5ce8b0\n0x5ce8b0"]
    BB104["Block 104\n0x5ce8b0\n0x5ce8f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB55
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB55
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB49
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB50
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB51
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB52
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB53
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB54
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB102
    BB55 -->|"branch false"| BB79
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB71
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB72
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB73
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB74
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB75
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB76
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB77
    BB69 -->|"branch false"| BB78
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB78
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB102
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB94
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB95
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB96
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB97
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB98
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB99
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB100
    BB92 -->|"branch false"| BB101
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB101
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ce1fc | 0x5ce240 | 0 | 2 |
| 1 | 0x5ce24c | 0x5ce26c | 1 | 2 |
| 2 | 0x5ce4e0 | 0x5ce500 | 1 | 2 |
| 3 | 0x5ce95c | 0x5ce978 | 1 | 2 |
| 4 | 0x5ce97c | 0x5ce994 | 1 | 1 |
| 5 | 0x5ce504 | 0x5ce508 | 1 | 1 |
| 6 | 0x5ce244 | 0x5ce248 | 1 | 1 |
| 7 | 0x5ce270 | 0x5ce274 | 2 | 1 |
| 8 | 0x5ce278 | 0x5ce280 | 4 | 2 |
| 9 | 0x5ce28c | 0x5ce2ac | 1 | 2 |
| 10 | 0x5ce50c | 0x5ce52c | 1 | 2 |
| 11 | 0x5ce998 | 0x5ce9b4 | 1 | 2 |
| 12 | 0x5ce9b8 | 0x5ce9d0 | 1 | 1 |
| 13 | 0x5ce530 | 0x5ce534 | 1 | 1 |
| 14 | 0x5ce284 | 0x5ce288 | 1 | 1 |
| 15 | 0x5ce2b0 | 0x5ce2b4 | 2 | 1 |
| 16 | 0x5ce2b8 | 0x5ce2c8 | 4 | 2 |
| 17 | 0x5ce2d4 | 0x5ce2f4 | 1 | 2 |
| 18 | 0x5ce538 | 0x5ce558 | 1 | 2 |
| 19 | 0x5ce9d4 | 0x5ce9f0 | 1 | 2 |
| 20 | 0x5ce9f4 | 0x5cea0c | 1 | 1 |
| 21 | 0x5ce55c | 0x5ce560 | 1 | 1 |
| 22 | 0x5ce2cc | 0x5ce2d0 | 1 | 1 |
| 23 | 0x5ce2f8 | 0x5ce2fc | 2 | 1 |
| 24 | 0x5ce300 | 0x5ce328 | 4 | 2 |
| 25 | 0x5ce328 | 0x5ce328 | 1 | 1 |
| 26 | 0x5ce32c | 0x5ce334 | 2 | 2 |
| 27 | 0x5ce334 | 0x5ce334 | 1 | 1 |
| 28 | 0x5ce338 | 0x5ce340 | 2 | 2 |
| 29 | 0x5ce340 | 0x5ce340 | 1 | 1 |
| 30 | 0x5ce344 | 0x5ce360 | 2 | 2 |
| 31 | 0x5ce364 | 0x5ce368 | 1 | 2 |
| 32 | 0x5ce36c | 0x5ce36c | 1 | 2 |
| 33 | 0x5ce398 | 0x5ce3b8 | 1 | 2 |
| 34 | 0x5ce3bc | 0x5ce3d0 | 1 | 1 |
| 35 | 0x5ce370 | 0x5ce374 | 1 | 1 |
| 36 | 0x5ce3d4 | 0x5ce3f0 | 3 | 2 |
| 37 | 0x5ce3f0 | 0x5ce3f0 | 1 | 1 |
| 38 | 0x5ce3f0 | 0x5ce428 | 2 | 2 |
| 39 | 0x5ce43c | 0x5ce460 | 1 | 2 |
| 40 | 0x5ce8f4 | 0x5ce91c | 1 | 2 |
| 41 | 0x5ce920 | 0x5ce94c | 1 | 2 |
| 42 | 0x5ceae0 | 0x5ceb08 | 1 | 2 |
| 43 | 0x5ceb88 | 0x5cebb4 | 1 | 2 |
| 44 | 0x5cec48 | 0x5cec70 | 1 | 2 |
| 45 | 0x5cecfc | 0x5ced24 | 1 | 2 |
| 46 | 0x5ced28 | 0x5ced3c | 1 | 1 |
| 47 | 0x5ce42c | 0x5ce438 | 1 | 1 |
| 48 | 0x5ce464 | 0x5ce470 | 2 | 1 |
| 49 | 0x5ce474 | 0x5ce484 | 2 | 1 |
| 50 | 0x5ce488 | 0x5ce494 | 2 | 1 |
| 51 | 0x5ce498 | 0x5ce4a0 | 2 | 1 |
| 52 | 0x5ce4a4 | 0x5ce4b0 | 2 | 1 |
| 53 | 0x5ce4b4 | 0x5ce4bc | 2 | 1 |
| 54 | 0x5ce4c0 | 0x5ce4dc | 3 | 1 |
| 55 | 0x5ce378 | 0x5ce37c | 2 | 2 |
| 56 | 0x5ce38c | 0x5ce38c | 1 | 2 |
| 57 | 0x5ce608 | 0x5ce628 | 1 | 2 |
| 58 | 0x5ce62c | 0x5ce640 | 1 | 1 |
| 59 | 0x5ce390 | 0x5ce394 | 1 | 1 |
| 60 | 0x5ce644 | 0x5ce660 | 3 | 2 |
| 61 | 0x5ce660 | 0x5ce660 | 1 | 1 |
| 62 | 0x5ce660 | 0x5ce698 | 2 | 2 |
| 63 | 0x5ce750 | 0x5ce774 | 1 | 2 |
| 64 | 0x5cea78 | 0x5ceaa0 | 1 | 2 |
| 65 | 0x5ceaa4 | 0x5cead0 | 1 | 2 |
| 66 | 0x5ceb50 | 0x5ceb78 | 1 | 2 |
| 67 | 0x5cec08 | 0x5cec34 | 1 | 2 |
| 68 | 0x5cecc0 | 0x5cece8 | 1 | 2 |
| 69 | 0x5ceda4 | 0x5cedcc | 1 | 2 |
| 70 | 0x5cedd0 | 0x5cede4 | 1 | 1 |
| 71 | 0x5ce69c | 0x5ce6a8 | 1 | 1 |
| 72 | 0x5ce778 | 0x5ce784 | 2 | 1 |
| 73 | 0x5ce788 | 0x5ce798 | 2 | 1 |
| 74 | 0x5ce79c | 0x5ce7a8 | 2 | 1 |
| 75 | 0x5ce7ac | 0x5ce7b4 | 2 | 1 |
| 76 | 0x5ce7b8 | 0x5ce7c4 | 2 | 1 |
| 77 | 0x5ce7c8 | 0x5ce7d0 | 2 | 1 |
| 78 | 0x5ce7d4 | 0x5ce7f0 | 3 | 1 |
| 79 | 0x5ce380 | 0x5ce380 | 1 | 2 |
| 80 | 0x5ce564 | 0x5ce584 | 1 | 2 |
| 81 | 0x5ce588 | 0x5ce59c | 1 | 1 |
| 82 | 0x5ce384 | 0x5ce388 | 1 | 1 |
| 83 | 0x5ce5a0 | 0x5ce5bc | 3 | 2 |
| 84 | 0x5ce5bc | 0x5ce5bc | 1 | 1 |
| 85 | 0x5ce5bc | 0x5ce5f4 | 2 | 2 |
| 86 | 0x5ce6ac | 0x5ce6d0 | 1 | 2 |
| 87 | 0x5cea10 | 0x5cea38 | 1 | 2 |
| 88 | 0x5cea3c | 0x5cea68 | 1 | 2 |
| 89 | 0x5ceb18 | 0x5ceb40 | 1 | 2 |
| 90 | 0x5cebc8 | 0x5cebf4 | 1 | 2 |
| 91 | 0x5cec84 | 0x5cecac | 1 | 2 |
| 92 | 0x5ced50 | 0x5ced78 | 1 | 2 |
| 93 | 0x5ced7c | 0x5ced90 | 1 | 1 |
| 94 | 0x5ce5f8 | 0x5ce604 | 1 | 1 |
| 95 | 0x5ce6d4 | 0x5ce6e0 | 2 | 1 |
| 96 | 0x5ce6e4 | 0x5ce6f4 | 2 | 1 |
| 97 | 0x5ce6f8 | 0x5ce704 | 2 | 1 |
| 98 | 0x5ce708 | 0x5ce710 | 2 | 1 |
| 99 | 0x5ce714 | 0x5ce720 | 2 | 1 |
| 100 | 0x5ce724 | 0x5ce72c | 2 | 1 |
| 101 | 0x5ce730 | 0x5ce74c | 3 | 1 |
| 102 | 0x5ce7f4 | 0x5ce8b0 | 3 | 2 |
| 103 | 0x5ce8b0 | 0x5ce8b0 | 1 | 1 |
| 104 | 0x5ce8b0 | 0x5ce8f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 106 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce1fc\n0x5ce243"]
    BB1["Block 1\n0x5ce244\n0x5ce24b"]
    BB2["Block 2\n0x5ce24c\n0x5ce26f"]
    BB3["Block 3\n0x5ce270\n0x5ce277"]
    BB4["Block 4\n0x5ce278\n0x5ce283"]
    BB5["Block 5\n0x5ce284\n0x5ce28b"]
    BB6["Block 6\n0x5ce28c\n0x5ce2af"]
    BB7["Block 7\n0x5ce2b0\n0x5ce2b7"]
    BB8["Block 8\n0x5ce2b8\n0x5ce2cb"]
    BB9["Block 9\n0x5ce2cc\n0x5ce2d3"]
    BB10["Block 10\n0x5ce2d4\n0x5ce2f7"]
    BB11["Block 11\n0x5ce2f8\n0x5ce2ff"]
    BB12["Block 12\n0x5ce300\n0x5ce363"]
    BB13["Block 13\n0x5ce364\n0x5ce36b"]
    BB14["Block 14\n0x5ce36c\n0x5ce36f"]
    BB15["Block 15\n0x5ce370\n0x5ce377"]
    BB16["Block 16\n0x5ce378\n0x5ce37f"]
    BB17["Block 17\n0x5ce380\n0x5ce383"]
    BB18["Block 18\n0x5ce384\n0x5ce38b"]
    BB19["Block 19\n0x5ce38c\n0x5ce38f"]
    BB20["Block 20\n0x5ce390\n0x5ce397"]
    BB21["Block 21\n0x5ce398\n0x5ce3bb"]
    BB22["Block 22\n0x5ce3bc\n0x5ce3d3"]
    BB23["Block 23\n0x5ce3d4\n0x5ce42b"]
    BB24["Block 24\n0x5ce42c\n0x5ce43b"]
    BB25["Block 25\n0x5ce43c\n0x5ce463"]
    BB26["Block 26\n0x5ce464\n0x5ce473"]
    BB27["Block 27\n0x5ce474\n0x5ce487"]
    BB28["Block 28\n0x5ce488\n0x5ce497"]
    BB29["Block 29\n0x5ce498\n0x5ce4a3"]
    BB30["Block 30\n0x5ce4a4\n0x5ce4b3"]
    BB31["Block 31\n0x5ce4b4\n0x5ce4bf"]
    BB32["Block 32\n0x5ce4c0\n0x5ce4df"]
    BB33["Block 33\n0x5ce4e0\n0x5ce503"]
    BB34["Block 34\n0x5ce504\n0x5ce50b"]
    BB35["Block 35\n0x5ce50c\n0x5ce52f"]
    BB36["Block 36\n0x5ce530\n0x5ce537"]
    BB37["Block 37\n0x5ce538\n0x5ce55b"]
    BB38["Block 38\n0x5ce55c\n0x5ce563"]
    BB39["Block 39\n0x5ce564\n0x5ce587"]
    BB40["Block 40\n0x5ce588\n0x5ce59f"]
    BB41["Block 41\n0x5ce5a0\n0x5ce5f7"]
    BB42["Block 42\n0x5ce5f8\n0x5ce607"]
    BB43["Block 43\n0x5ce608\n0x5ce62b"]
    BB44["Block 44\n0x5ce62c\n0x5ce643"]
    BB45["Block 45\n0x5ce644\n0x5ce69b"]
    BB46["Block 46\n0x5ce69c\n0x5ce6ab"]
    BB47["Block 47\n0x5ce6ac\n0x5ce6d3"]
    BB48["Block 48\n0x5ce6d4\n0x5ce6e3"]
    BB49["Block 49\n0x5ce6e4\n0x5ce6f7"]
    BB50["Block 50\n0x5ce6f8\n0x5ce707"]
    BB51["Block 51\n0x5ce708\n0x5ce713"]
    BB52["Block 52\n0x5ce714\n0x5ce723"]
    BB53["Block 53\n0x5ce724\n0x5ce72f"]
    BB54["Block 54\n0x5ce730\n0x5ce74f"]
    BB55["Block 55\n0x5ce750\n0x5ce777"]
    BB56["Block 56\n0x5ce778\n0x5ce787"]
    BB57["Block 57\n0x5ce788\n0x5ce79b"]
    BB58["Block 58\n0x5ce79c\n0x5ce7ab"]
    BB59["Block 59\n0x5ce7ac\n0x5ce7b7"]
    BB60["Block 60\n0x5ce7b8\n0x5ce7c7"]
    BB61["Block 61\n0x5ce7c8\n0x5ce7d3"]
    BB62["Block 62\n0x5ce7d4\n0x5ce7f3"]
    BB63["Block 63\n0x5ce7f4\n0x5ce8f3"]
    BB64["Block 64\n0x5ce8f4\n0x5ce91f"]
    BB65["Block 65\n0x5ce920\n0x5ce94f"]
    BB66["Block 66\n0x5ce950\n0x5ce95b"]
    BB67["Block 67\n0x5ce95c\n0x5ce97b"]
    BB68["Block 68\n0x5ce97c\n0x5ce997"]
    BB69["Block 69\n0x5ce998\n0x5ce9b7"]
    BB70["Block 70\n0x5ce9b8\n0x5ce9d3"]
    BB71["Block 71\n0x5ce9d4\n0x5ce9f3"]
    BB72["Block 72\n0x5ce9f4\n0x5cea0f"]
    BB73["Block 73\n0x5cea10\n0x5cea3b"]
    BB74["Block 74\n0x5cea3c\n0x5cea6b"]
    BB75["Block 75\n0x5cea6c\n0x5cea77"]
    BB76["Block 76\n0x5cea78\n0x5ceaa3"]
    BB77["Block 77\n0x5ceaa4\n0x5cead3"]
    BB78["Block 78\n0x5cead4\n0x5ceadf"]
    BB79["Block 79\n0x5ceae0\n0x5ceb0b"]
    BB80["Block 80\n0x5ceb0c\n0x5ceb17"]
    BB81["Block 81\n0x5ceb18\n0x5ceb43"]
    BB82["Block 82\n0x5ceb44\n0x5ceb4f"]
    BB83["Block 83\n0x5ceb50\n0x5ceb7b"]
    BB84["Block 84\n0x5ceb7c\n0x5ceb87"]
    BB85["Block 85\n0x5ceb88\n0x5cebb7"]
    BB86["Block 86\n0x5cebb8\n0x5cebc7"]
    BB87["Block 87\n0x5cebc8\n0x5cebf7"]
    BB88["Block 88\n0x5cebf8\n0x5cec07"]
    BB89["Block 89\n0x5cec08\n0x5cec37"]
    BB90["Block 90\n0x5cec38\n0x5cec47"]
    BB91["Block 91\n0x5cec48\n0x5cec73"]
    BB92["Block 92\n0x5cec74\n0x5cec83"]
    BB93["Block 93\n0x5cec84\n0x5cecaf"]
    BB94["Block 94\n0x5cecb0\n0x5cecbf"]
    BB95["Block 95\n0x5cecc0\n0x5ceceb"]
    BB96["Block 96\n0x5cecec\n0x5cecfb"]
    BB97["Block 97\n0x5cecfc\n0x5ced27"]
    BB98["Block 98\n0x5ced28\n0x5ced3f"]
    BB99["Block 99\n0x5ced40\n0x5ced4f"]
    BB100["Block 100\n0x5ced50\n0x5ced7b"]
    BB101["Block 101\n0x5ced7c\n0x5ced93"]
    BB102["Block 102\n0x5ced94\n0x5ceda3"]
    BB103["Block 103\n0x5ceda4\n0x5cedcf"]
    BB104["Block 104\n0x5cedd0\n0x5cede7"]
    BB105["Block 105\n0x5cede8\n0x5cedf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB41
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB45
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB64
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB63
    BB33 -->|"CONDITIONAL JUMP"| BB67
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB4
    BB35 -->|"CONDITIONAL JUMP"| BB69
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB8
    BB37 -->|"CONDITIONAL JUMP"| BB71
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB12
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB55
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB56
    BB47 -->|"CONDITIONAL JUMP"| BB73
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB63
    BB55 -->|"CONDITIONAL JUMP"| BB76
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB27
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB79
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB28
    BB67 -->|"CONDITIONAL JUMP"| BB4
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB4
    BB69 -->|"CONDITIONAL JUMP"| BB8
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB8
    BB71 -->|"CONDITIONAL JUMP"| BB12
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB12
    BB73 -->|"CONDITIONAL JUMP"| BB49
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB81
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB50
    BB76 -->|"CONDITIONAL JUMP"| BB57
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB83
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB58
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB29
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB51
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB59
    BB85 -->|"CONDITIONAL JUMP"| BB91
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB30
    BB87 -->|"CONDITIONAL JUMP"| BB93
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB52
    BB89 -->|"CONDITIONAL JUMP"| BB95
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB60
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB31
    BB93 -->|"CONDITIONAL JUMP"| BB100
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB53
    BB95 -->|"CONDITIONAL JUMP"| BB103
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB61
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB32
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB54
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ce1fc | 0x5ce243 | 18 |
| 1 | 0x5ce244 | 0x5ce24b | 2 |
| 2 | 0x5ce24c | 0x5ce26f | 9 |
| 3 | 0x5ce270 | 0x5ce277 | 2 |
| 4 | 0x5ce278 | 0x5ce283 | 3 |
| 5 | 0x5ce284 | 0x5ce28b | 2 |
| 6 | 0x5ce28c | 0x5ce2af | 9 |
| 7 | 0x5ce2b0 | 0x5ce2b7 | 2 |
| 8 | 0x5ce2b8 | 0x5ce2cb | 5 |
| 9 | 0x5ce2cc | 0x5ce2d3 | 2 |
| 10 | 0x5ce2d4 | 0x5ce2f7 | 9 |
| 11 | 0x5ce2f8 | 0x5ce2ff | 2 |
| 12 | 0x5ce300 | 0x5ce363 | 25 |
| 13 | 0x5ce364 | 0x5ce36b | 2 |
| 14 | 0x5ce36c | 0x5ce36f | 1 |
| 15 | 0x5ce370 | 0x5ce377 | 2 |
| 16 | 0x5ce378 | 0x5ce37f | 2 |
| 17 | 0x5ce380 | 0x5ce383 | 1 |
| 18 | 0x5ce384 | 0x5ce38b | 2 |
| 19 | 0x5ce38c | 0x5ce38f | 1 |
| 20 | 0x5ce390 | 0x5ce397 | 2 |
| 21 | 0x5ce398 | 0x5ce3bb | 9 |
| 22 | 0x5ce3bc | 0x5ce3d3 | 6 |
| 23 | 0x5ce3d4 | 0x5ce42b | 22 |
| 24 | 0x5ce42c | 0x5ce43b | 4 |
| 25 | 0x5ce43c | 0x5ce463 | 10 |
| 26 | 0x5ce464 | 0x5ce473 | 4 |
| 27 | 0x5ce474 | 0x5ce487 | 5 |
| 28 | 0x5ce488 | 0x5ce497 | 4 |
| 29 | 0x5ce498 | 0x5ce4a3 | 3 |
| 30 | 0x5ce4a4 | 0x5ce4b3 | 4 |
| 31 | 0x5ce4b4 | 0x5ce4bf | 3 |
| 32 | 0x5ce4c0 | 0x5ce4df | 8 |
| 33 | 0x5ce4e0 | 0x5ce503 | 9 |
| 34 | 0x5ce504 | 0x5ce50b | 2 |
| 35 | 0x5ce50c | 0x5ce52f | 9 |
| 36 | 0x5ce530 | 0x5ce537 | 2 |
| 37 | 0x5ce538 | 0x5ce55b | 9 |
| 38 | 0x5ce55c | 0x5ce563 | 2 |
| 39 | 0x5ce564 | 0x5ce587 | 9 |
| 40 | 0x5ce588 | 0x5ce59f | 6 |
| 41 | 0x5ce5a0 | 0x5ce5f7 | 22 |
| 42 | 0x5ce5f8 | 0x5ce607 | 4 |
| 43 | 0x5ce608 | 0x5ce62b | 9 |
| 44 | 0x5ce62c | 0x5ce643 | 6 |
| 45 | 0x5ce644 | 0x5ce69b | 22 |
| 46 | 0x5ce69c | 0x5ce6ab | 4 |
| 47 | 0x5ce6ac | 0x5ce6d3 | 10 |
| 48 | 0x5ce6d4 | 0x5ce6e3 | 4 |
| 49 | 0x5ce6e4 | 0x5ce6f7 | 5 |
| 50 | 0x5ce6f8 | 0x5ce707 | 4 |
| 51 | 0x5ce708 | 0x5ce713 | 3 |
| 52 | 0x5ce714 | 0x5ce723 | 4 |
| 53 | 0x5ce724 | 0x5ce72f | 3 |
| 54 | 0x5ce730 | 0x5ce74f | 8 |
| 55 | 0x5ce750 | 0x5ce777 | 10 |
| 56 | 0x5ce778 | 0x5ce787 | 4 |
| 57 | 0x5ce788 | 0x5ce79b | 5 |
| 58 | 0x5ce79c | 0x5ce7ab | 4 |
| 59 | 0x5ce7ac | 0x5ce7b7 | 3 |
| 60 | 0x5ce7b8 | 0x5ce7c7 | 4 |
| 61 | 0x5ce7c8 | 0x5ce7d3 | 3 |
| 62 | 0x5ce7d4 | 0x5ce7f3 | 8 |
| 63 | 0x5ce7f4 | 0x5ce8f3 | 64 |
| 64 | 0x5ce8f4 | 0x5ce91f | 11 |
| 65 | 0x5ce920 | 0x5ce94f | 12 |
| 66 | 0x5ce950 | 0x5ce95b | 3 |
| 67 | 0x5ce95c | 0x5ce97b | 8 |
| 68 | 0x5ce97c | 0x5ce997 | 7 |
| 69 | 0x5ce998 | 0x5ce9b7 | 8 |
| 70 | 0x5ce9b8 | 0x5ce9d3 | 7 |
| 71 | 0x5ce9d4 | 0x5ce9f3 | 8 |
| 72 | 0x5ce9f4 | 0x5cea0f | 7 |
| 73 | 0x5cea10 | 0x5cea3b | 11 |
| 74 | 0x5cea3c | 0x5cea6b | 12 |
| 75 | 0x5cea6c | 0x5cea77 | 3 |
| 76 | 0x5cea78 | 0x5ceaa3 | 11 |
| 77 | 0x5ceaa4 | 0x5cead3 | 12 |
| 78 | 0x5cead4 | 0x5ceadf | 3 |
| 79 | 0x5ceae0 | 0x5ceb0b | 11 |
| 80 | 0x5ceb0c | 0x5ceb17 | 3 |
| 81 | 0x5ceb18 | 0x5ceb43 | 11 |
| 82 | 0x5ceb44 | 0x5ceb4f | 3 |
| 83 | 0x5ceb50 | 0x5ceb7b | 11 |
| 84 | 0x5ceb7c | 0x5ceb87 | 3 |
| 85 | 0x5ceb88 | 0x5cebb7 | 12 |
| 86 | 0x5cebb8 | 0x5cebc7 | 4 |
| 87 | 0x5cebc8 | 0x5cebf7 | 12 |
| 88 | 0x5cebf8 | 0x5cec07 | 4 |
| 89 | 0x5cec08 | 0x5cec37 | 12 |
| 90 | 0x5cec38 | 0x5cec47 | 4 |
| 91 | 0x5cec48 | 0x5cec73 | 11 |
| 92 | 0x5cec74 | 0x5cec83 | 4 |
| 93 | 0x5cec84 | 0x5cecaf | 11 |
| 94 | 0x5cecb0 | 0x5cecbf | 4 |
| 95 | 0x5cecc0 | 0x5ceceb | 11 |
| 96 | 0x5cecec | 0x5cecfb | 4 |
| 97 | 0x5cecfc | 0x5ced27 | 11 |
| 98 | 0x5ced28 | 0x5ced3f | 6 |
| 99 | 0x5ced40 | 0x5ced4f | 4 |
| 100 | 0x5ced50 | 0x5ced7b | 11 |
| 101 | 0x5ced7c | 0x5ced93 | 6 |
| 102 | 0x5ced94 | 0x5ceda3 | 4 |
| 103 | 0x5ceda4 | 0x5cedcf | 11 |
| 104 | 0x5cedd0 | 0x5cede7 | 6 |
| 105 | 0x5cede8 | 0x5cedf7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 8 | 14 |
| 8 | 15 |
| 8 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 16 | 22 |
| 16 | 23 |
| 16 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 32 | 36 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 38 | 47 |
| 38 | 48 |
| 38 | 49 |
| 38 | 50 |
| 38 | 51 |
| 38 | 52 |
| 38 | 53 |
| 38 | 54 |
| 30 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 56 | 60 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 62 | 71 |
| 62 | 72 |
| 62 | 73 |
| 62 | 74 |
| 62 | 75 |
| 62 | 76 |
| 62 | 77 |
| 62 | 78 |
| 55 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 79 | 83 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 85 | 94 |
| 85 | 95 |
| 85 | 96 |
| 85 | 97 |
| 85 | 98 |
| 85 | 99 |
| 85 | 100 |
| 85 | 101 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint2 | CVector * |
| parameter | pPoint1 | CVector * |
| parameter | pPoint4 | CVector * |
| parameter | pPoint3 | CVector * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |

## Call Graph

```mermaid
flowchart LR
    CalculateBBProjection["CalculateBBProjection"]
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    CalculateBBProjection -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    CalculateBBProjection -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    CalculateBBProjection -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateBBProjection -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateBBProjection -->|"call"| UpdateMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce250` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce260` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce290` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce2a0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce2d8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce2e8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce39c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce3ac` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce3c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce3cc` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ce41c` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce440` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce44c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce4e4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce4f0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce510` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce51c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce53c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce548` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce568` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce578` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce58c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce598` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ce5e8` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce60c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce61c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce630` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce63c` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ce68c` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce6b0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce6bc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce754` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce760` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce8f8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce904` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce928` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce938` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce960` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce96c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce980` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce98c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce99c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce9a8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce9bc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce9c8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce9d8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce9e4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce9f8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cea04` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cea14` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cea20` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cea44` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cea54` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cea7c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cea88` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceaac` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ceabc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceae4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ceaf0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceb1c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ceb28` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceb54` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ceb60` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceb90` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ceba0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cebd0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cebe0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cec10` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cec20` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cec4c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cec58` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cec88` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cec94` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cecc4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cecd0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ced00` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ced10` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ced2c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ced38` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ced54` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ced64` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ced80` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ced8c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ceda8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cedb8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cedd4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cede0` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8783c0` | — | — | INDIRECTION | No | Yes |
| `0x8ceff0` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
