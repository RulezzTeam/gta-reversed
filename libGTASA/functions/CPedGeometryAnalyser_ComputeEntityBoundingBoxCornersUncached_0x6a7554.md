# Function: `ComputeEntityBoundingBoxCornersUncached`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7554` |
| **Signature** | `bool ComputeEntityBoundingBoxCornersUncached(float fHeight, CEntity * entity, CVector * corners)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 377 |
| **Body Range** | `0x6a7554` .. `0x6a7b37` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:346
DWARF DIE: d97d34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7554
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeEntityBoundingBoxCornersUncached(float fHeight, CEntity * entity, CVector * corners)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundingBox @ 0x326630 | InteriorManager_c
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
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
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: undefined4 * | undefined4
 * TYPE: CColModel * | CColModel
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined8 * | undefined8
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:346
   DWARF DIE: d97d34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached
               (float fHeight,CEntity *entity,CVector *corners)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  bool8 bVar4;
  CColModel *pCVar5;
  undefined8 uVar6;
  CMatrix *m;
  long lVar7;
  CCollisionData *pCVar8;
  long lVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: CVector bbmin@[???]
                       Unresolved local var: CVector bbmax@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((((byte)entity->m_info & 7) == 1) && (((byte)(entity->m_nFlags).field_0x2 >> 6 & 1) != 0)) &&
     (bVar4 = InteriorManager_c::GetBoundingBox(&g_interiorMan,entity,corners), bVar4 != '\0')) {
    (corners->super_RwV3d).z = fHeight;
    corners[1].super_RwV3d.z = fHeight;
    corners[2].super_RwV3d.z = fHeight;
    corners[3].super_RwV3d.z = fHeight;
    return true;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: float LengthXProj@[???]
                       Unresolved local var: float LengthYProj@[???]
                       Unresolved local var: float LengthZProj@[???]
                       Unresolved local var: float SizeBBX@[???]
                       Unresolved local var: float SizeBBY@[???]
                       Unresolved local var: float SizeBBZ@[???]
                       Unresolved local var: CVector center@[???]
                       Unresolved local var: CVector world_center@[???]
                       Unresolved local var: float TotalSizeX@[???]
                       Unresolved local var: float TotalSizeY@[???]
                       Unresolved local var: float TotalSizeZ@[???]
                       Unresolved local var: CVector MainVec@[???]
                       Unresolved local var: float OffsetLength1@[???]
                       Unresolved local var: float OffsetWidth1@[???]
                       Unresolved local var: float OffsetLength2@[???]
                       Unresolved local var: float OffsetWidth2@[???]
                       Unresolved local var: float OffsetLength@[???]
                       Unresolved local var: float OffsetWidth@[???]
                       Unresolved local var: bool is_tall@[???]
                       Unresolved local var: CVector MainVecPerp@[???]
                       Unresolved local var: CVector HigherPoint@[???]
                       Unresolved local var: CVector LowerPoint@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (entity->super_CPlaceable).m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&entity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(entity->super_CPlaceable).m_transform,(entity->super_CPlaceable).m_pMat);
    m = (entity->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar5 = CModelInfo::ms_modelInfoPtrs[entity->m_nModelIndex]->m_pColModel;
  fVar18 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar20 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((fVar18 - fVar20 <= 6.0) || (pCVar8 = pCVar5->m_pColData, pCVar8 == (CCollisionData *)0x0))
     || ((((byte)entity->m_info & 7) != 4 ||
         ((pCVar8->m_nNoOfBoxes == 0 && (pCVar8->m_nNoOfSpheres == 0)))))) {
    fVar21 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar22 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    fVar19 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    fVar17 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  }
  else {
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: float ped_base@[???]
                       Unresolved local var: float ped_top@[???]
                       Unresolved local var: CVector wld_min@[???]
                       Unresolved local var: CVector wld_max@[???]
                       Unresolved local var: CVector sphere_min@[???]
                       Unresolved local var: CVector sphere_max@[???] */
    fVar23 = fHeight + -1.0;
    fVar16 = fHeight + 1.0;
    if (pCVar8->m_nNoOfBoxes < 1) {
      fVar20 = 3.4028235e+38;
      fVar18 = -3.4028235e+38;
      fVar19 = fVar18;
      fVar17 = fVar18;
      fVar21 = fVar20;
      fVar22 = fVar20;
    }
    else {
      fVar19 = -3.4028235e+38;
      fVar21 = 3.4028235e+38;
      lVar7 = 0;
      lVar9 = 0;
      fVar18 = fVar19;
      fVar17 = fVar19;
      fVar20 = fVar21;
      fVar22 = fVar21;
      do {
        CVector::FromMultiply
                  (&local_90,m,
                   (CVector *)
                   ((long)&(pCVar8->m_pBoxArray->super_CBox).m_vecMin.super_RwV3d.x + lVar7));
        CVector::FromMultiply
                  (&local_a0,m,
                   (CVector *)
                   ((long)&(pCVar8->m_pBoxArray->super_CBox).m_vecMax.super_RwV3d.x + lVar7));
        if (((fVar23 <= local_90.super_RwV3d.z) || (fVar23 <= local_a0.super_RwV3d.z)) &&
           ((local_90.super_RwV3d.z <= fVar16 || (local_a0.super_RwV3d.z <= fVar16)))) {
          puVar1 = (undefined4 *)
                   ((long)&(pCVar8->m_pBoxArray->super_CBox).m_vecMin.super_RwV3d.x + lVar7);
          fVar21 = (float)NEON_fminnm(fVar21,*puVar1);
          fVar22 = (float)NEON_fminnm(fVar22,puVar1[1]);
          fVar20 = (float)NEON_fminnm(fVar20,puVar1[2]);
          if (fVar19 <= (float)puVar1[3]) {
            fVar19 = (float)puVar1[3];
          }
          if (fVar17 <= (float)puVar1[4]) {
            fVar17 = (float)puVar1[4];
          }
          if (fVar18 <= (float)puVar1[5]) {
            fVar18 = (float)puVar1[5];
          }
        }
        lVar9 = lVar9 + 1;
        lVar7 = lVar7 + 0x1c;
      } while (lVar9 < pCVar8->m_nNoOfBoxes);
    }
    if (0 < pCVar8->m_nNoOfSpheres) {
      lVar7 = 0;
      lVar9 = 0;
      do {
        puVar2 = (undefined8 *)
                 ((long)&(pCVar8->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar7);
        uVar6 = *puVar2;
        local_b0.super_RwV3d.x = (RwReal)uVar6;
        local_b0.super_RwV3d.z =
             *(float *)((long)&(pCVar8->m_pSphereArray->super_CSphere).m_fRadius + lVar7);
        local_b0.super_RwV3d.y = (RwReal)((ulong)uVar6 >> 0x20);
        local_b0.super_RwV3d.y = local_b0.super_RwV3d.y - local_b0.super_RwV3d.z;
        local_b0.super_RwV3d.x = local_b0.super_RwV3d.x - local_b0.super_RwV3d.z;
        local_b0.super_RwV3d.z = *(float *)(puVar2 + 1) - local_b0.super_RwV3d.z;
        puVar2 = (undefined8 *)
                 ((long)&(pCVar8->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar7);
        uVar6 = *puVar2;
        local_c0.super_RwV3d.x = (RwReal)uVar6;
        local_c0.super_RwV3d.z =
             *(float *)((long)&(pCVar8->m_pSphereArray->super_CSphere).m_fRadius + lVar7);
        local_c0.super_RwV3d.y = (RwReal)((ulong)uVar6 >> 0x20);
        local_c0.super_RwV3d.y = local_c0.super_RwV3d.z + local_c0.super_RwV3d.y;
        local_c0.super_RwV3d.x = local_c0.super_RwV3d.z + local_c0.super_RwV3d.x;
        local_c0.super_RwV3d.z = local_c0.super_RwV3d.z + *(float *)(puVar2 + 1);
        CVector::FromMultiply(&local_90,m,&local_b0);
        CVector::FromMultiply(&local_a0,m,&local_c0);
        if (((fVar23 <= local_90.super_RwV3d.z) || (fVar23 <= local_a0.super_RwV3d.z)) &&
           ((local_90.super_RwV3d.z <= fVar16 || (local_a0.super_RwV3d.z <= fVar16)))) {
          pfVar3 = (float *)((long)&(pCVar8->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.
                                    x + lVar7);
          fVar10 = pfVar3[3];
          fVar12 = *pfVar3 + fVar10;
          fVar13 = fVar10 + pfVar3[1];
          fVar11 = fVar10 + pfVar3[2];
          fVar21 = (float)NEON_fminnm(fVar21,*pfVar3 - fVar10);
          fVar22 = (float)NEON_fminnm(fVar22,pfVar3[1] - fVar10);
          fVar20 = (float)NEON_fminnm(fVar20,pfVar3[2] - fVar10);
          if (fVar19 <= fVar12) {
            fVar19 = fVar12;
          }
          if (fVar17 <= fVar13) {
            fVar17 = fVar13;
          }
          if (fVar18 <= fVar11) {
            fVar18 = fVar11;
          }
        }
        lVar9 = lVar9 + 1;
        lVar7 = lVar7 + 0x14;
      } while (lVar9 < pCVar8->m_nNoOfSpheres);
    }
  }
  fVar23 = m->xx;
  fVar10 = m->yx;
  fVar12 = m->xy;
  fVar13 = m->yy;
  fVar14 = m->xz;
  fVar15 = m->yz;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar11 = ((fVar19 + ms_fPedNominalRadius) - (fVar21 - ms_fPedNominalRadius)) * 0.5;
  fVar16 = ((fVar17 + ms_fPedNominalRadius) - (fVar22 - ms_fPedNominalRadius)) * 0.5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_90.super_RwV3d.x = (fVar19 + ms_fPedNominalRadius + (fVar21 - ms_fPedNominalRadius)) * 0.5;
  local_90.super_RwV3d.y = (fVar17 + ms_fPedNominalRadius + (fVar22 - ms_fPedNominalRadius)) * 0.5;
  local_90.super_RwV3d.z = (fVar18 + ms_fPedNominalRadius + (fVar20 - ms_fPedNominalRadius)) * 0.5;
  fVar17 = ((fVar18 + ms_fPedNominalRadius) - (fVar20 - ms_fPedNominalRadius)) * 0.5;
  CVector::FromMultiply(&local_a0,m,&local_90);
  fVar18 = fVar11 * (fVar10 * fVar10 + fVar23 * fVar23);
  fVar20 = fVar16 * (fVar13 * fVar13 + fVar12 * fVar12);
  fVar18 = fVar18 + fVar18;
  fVar20 = fVar20 + fVar20;
  fVar19 = fVar17 * (fVar15 * fVar15 + fVar14 * fVar14);
  fVar19 = fVar19 + fVar19;
  if ((fVar18 <= fVar20) || (fVar18 <= fVar19)) {
    if (fVar20 <= fVar19) {
      local_b0.super_RwV3d.x = m->xz;
      local_b0.super_RwV3d.y = m->yz;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_b0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = fVar17 * local_b0.super_RwV3d.x;
      fVar20 = fVar17 * local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      CVector::Normalise(&local_b0);
      fVar22 = m->xy;
      fVar19 = fVar11 * (local_b0.super_RwV3d.x * m->xx + m->yx * local_b0.super_RwV3d.y);
      fVar11 = fVar11 * (m->yx * local_b0.super_RwV3d.x - local_b0.super_RwV3d.y * m->xx);
      fVar23 = local_b0.super_RwV3d.x * m->yy;
      fVar21 = fVar16 * (local_b0.super_RwV3d.x * fVar22 + m->yy * local_b0.super_RwV3d.y);
      goto LAB_006a7a90;
    }
    local_b0.super_RwV3d.x = m->xy;
    local_b0.super_RwV3d.y = m->yy;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_b0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar18 = fVar16 * local_b0.super_RwV3d.x;
    fVar20 = fVar16 * local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    CVector::Normalise(&local_b0);
    fVar22 = m->xz;
    fVar21 = m->yz;
    fVar19 = fVar11 * (local_b0.super_RwV3d.x * m->xx + m->yx * local_b0.super_RwV3d.y);
    fVar11 = fVar11 * (m->yx * local_b0.super_RwV3d.x - local_b0.super_RwV3d.y * m->xx);
  }
  else {
    local_b0.super_RwV3d.x = m->xx;
    local_b0.super_RwV3d.y = m->yx;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_b0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar18 = fVar11 * local_b0.super_RwV3d.x;
    fVar20 = fVar11 * local_b0.super_RwV3d.y;
    CVector::Normalise(&local_b0);
    fVar22 = m->xz;
    fVar21 = m->yz;
    fVar19 = fVar16 * (local_b0.super_RwV3d.x * m->xy + m->yy * local_b0.super_RwV3d.y);
    fVar11 = fVar16 * (m->yy * local_b0.super_RwV3d.x - local_b0.super_RwV3d.y * m->xy);
  }
  fVar23 = local_b0.super_RwV3d.x * fVar21;
  fVar21 = fVar17 * (local_b0.super_RwV3d.x * fVar22 + fVar21 * local_b0.super_RwV3d.y);
  fVar16 = fVar17;
LAB_006a7a90:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar10 = local_b0.super_RwV3d.x * (ABS(fVar21) + ABS(fVar19));
  fVar17 = local_b0.super_RwV3d.y * (ABS(fVar21) + ABS(fVar19));
  fVar19 = ABS(fVar11) + ABS(fVar16 * (fVar23 - local_b0.super_RwV3d.y * fVar22));
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar21 = fVar18 + local_a0.super_RwV3d.x + fVar10;
  fVar22 = fVar20 + local_a0.super_RwV3d.y + fVar17;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (local_a0.super_RwV3d.x - fVar18) - fVar10;
  fVar17 = (local_a0.super_RwV3d.y - fVar20) - fVar17;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  local_b0.super_RwV3d.y = local_b0.super_RwV3d.y * fVar19;
  fVar19 = fVar19 * local_b0.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (corners->super_RwV3d).x = fVar21 - local_b0.super_RwV3d.y;
  (corners->super_RwV3d).y = fVar19 + fVar22;
  (corners->super_RwV3d).z = fHeight;
  corners[1].super_RwV3d.x = fVar10 - local_b0.super_RwV3d.y;
  corners[2].super_RwV3d.x = local_b0.super_RwV3d.y + fVar10;
  corners[2].super_RwV3d.y = fVar17 - fVar19;
  corners[2].super_RwV3d.z = fHeight;
  corners[3].super_RwV3d.x = local_b0.super_RwV3d.y + fVar21;
  corners[3].super_RwV3d.y = fVar22 - fVar19;
  corners[3].super_RwV3d.z = fHeight;
  corners[1].super_RwV3d.y = fVar19 + fVar17;
  corners[1].super_RwV3d.z = fHeight;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7554` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6a7580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a758c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009d1, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x6a758c` | **CAST** | `(unique, 0x100009d1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x6a7590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x6a7594` | **CBRANCH** | `` | `(ram, 0x6a75d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a7598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6a7598` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a7598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a759c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6a759c` | **CBRANCH** | `` | `(ram, 0x6a75d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a759c` | **INT_RIGHT** | `(unique, 0x100000df, 1)` | `(unique, 0x100009d2, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x6a759c` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000df, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x6a759c` | **CAST** | `(unique, 0x100009d2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x6a75b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326630, 8), (unique, 0x10000128, 8), (register, 0x4000, 8), (...` | Direct function call |
| 16 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6a75b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a75b0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a75b0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a75b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x6a75b8` | **CBRANCH** | `` | `(ram, 0x6a75d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a75bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x6a75bc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a75bc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a75bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a75c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x6a75c0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6a75c0` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6a75c0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a75c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a75c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x6a75c4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a75c4` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6a75c4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a75c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a75c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x6a75c8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6a75c8` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6a75c8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a75c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a75d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a75d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6a75d0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6a75d0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a75d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a75d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x6a75d4` | **CBRANCH** | `` | `(ram, 0x6a75f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6a75dc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100009d3, 8)` | Direct function call |
| 62 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6a75dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6a75dc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6a75dc` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a75e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6a75e0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a75e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a75e4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a75e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a75e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6a75e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6a75e8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6a75ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6a75ec` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6a75ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a75f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6a75f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6a75f0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6a75f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x6a75f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x6a75f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a7600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x6a7600` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a7600` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6a7604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6a7604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6a7608` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6a7608` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a7608` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a7608` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100006e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a7608` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a7608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a760c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6a760c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a760c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a760c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100006f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a760c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a760c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a7610` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 121 | `0x6a7618` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x6a7618` | **CBRANCH** | `` | `(ram, 0x6a7724, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6a761c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6a761c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a7620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x6a7620` | **CBRANCH** | `` | `(ram, 0x6a7724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6a7624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x6a7624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a7628` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009db, 1), (const, 0x7, 1)` | Bitwise AND |
| 130 | `0x6a7628` | **CAST** | `(unique, 0x100009db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x6a762c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 132 | `0x6a7630` | **CBRANCH** | `` | `(ram, 0x6a7724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6a7634` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x6a7634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a7638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 136 | `0x6a7638` | **CBRANCH** | `` | `(ram, 0x6a7644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6a763c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 138 | `0x6a763c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6a7640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 140 | `0x6a7640` | **CBRANCH** | `` | `(ram, 0x6a7724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6a7658` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 142 | `0x6a765c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 143 | `0x6a7668` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 144 | `0x6a7668` | **CBRANCH** | `` | `(ram, 0x6a7730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6a766c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xff7fffff, 4)` | Direct copy/assignment of a value |
| 146 | `0x6a7670` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 147 | `0x6a7674` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x6a7678` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x6a7688` | **COPY** | `(unique, 0x10000981, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 150 | `0x6a7688` | **COPY** | `(unique, 0x10000985, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 151 | `0x6a7688` | **COPY** | `(unique, 0x100009a1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 152 | `0x6a7688` | **COPY** | `(unique, 0x100009a5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 153 | `0x6a768c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000981, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000985, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100009a1, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6a768c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100009a5, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6a768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6a768c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6a768c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a7690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a7698` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a7698` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a7698` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a7698` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a7698` | **INT_ADD** | `(unique, 0x100009e4, 8)` | `(unique, 0x100009dc, 8), (register, 0x40a8, 8)` | Integer addition |
| 178 | `0x6a7698` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x100008ac, 8)` | Type cast without changing bit representation |
| 179 | `0x6a7698` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009e4, 8)` | Type cast without changing bit representation |
| 180 | `0x6a769c` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 181 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6a769c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6a769c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6a76a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x6a76a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6a76a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6a76b0` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6a76b0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000578, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a76b0` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6a76b0` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6a76b0` | **INT_ADD** | `(unique, 0x100009f4, 8)` | `(unique, 0x100009ec, 8), (register, 0x40a8, 8)` | Integer addition |
| 198 | `0x6a76b0` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0x100008bc, 8)` | Type cast without changing bit representation |
| 199 | `0x6a76b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009f4, 8)` | Type cast without changing bit representation |
| 200 | `0x6a76b4` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 201 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6a76b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6a76b4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6a76c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 211 | `0x6a76c4` | **CBRANCH** | `` | `(ram, 0x6a76d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6a76c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 213 | `0x6a76cc` | **CBRANCH** | `` | `(ram, 0x6a770c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6a76cc` | **COPY** | `(unique, 0x1000098d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 215 | `0x6a76d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 216 | `0x6a76d4` | **CBRANCH** | `` | `(ram, 0x6a76e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6a76dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 218 | `0x6a76dc` | **CBRANCH** | `` | `(ram, 0x6a770c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6a76dc` | **COPY** | `(unique, 0x10000991, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 220 | `0x6a76e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x6a76e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a76e4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a76e4` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a76e4` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6a76e4` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6a76e4` | **INT_ADD** | `(unique, 0x10000a04, 8)` | `(unique, 0x100009fc, 8), (register, 0x40a8, 8)` | Integer addition |
| 227 | `0x6a76e4` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x100008cc, 8)` | Type cast without changing bit representation |
| 228 | `0x6a76e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a04, 8)` | Type cast without changing bit representation |
| 229 | `0x6a76e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 230 | `0x6a76e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 231 | `0x6a76e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6a76ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 233 | `0x6a76ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x6a76ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6a76ec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6a76f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 237 | `0x6a76f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 238 | `0x6a76f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6a76f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6a76f4` | **CALLOTHER** | `(unique, 0x10000a0c, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x6a76f4` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| 242 | `0x6a76f8` | **CALLOTHER** | `(unique, 0x10000a10, 4)` | `(const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x6a76f8` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10000a10, 4)` | Type cast without changing bit representation |
| 244 | `0x6a76fc` | **CALLOTHER** | `(unique, 0x10000a14, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 245 | `0x6a76fc` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| 246 | `0x6a7700` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (unique, 0x10000a18, 4)` | Floating-point less-than-or-equal |
| 247 | `0x6a7700` | **CBRANCH** | `` | `(ram, 0x6a7704, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6a7700` | **COPY** | `(unique, 0x100009ad, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 249 | `0x6a7700` | **COPY** | `(unique, 0x100009b1, 4)` | `(unique, 0x10000a1c, 4)` | Direct copy/assignment of a value |
| 250 | `0x6a7700` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 251 | `0x6a7700` | **CAST** | `(unique, 0x10000a1c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 252 | `0x6a7704` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51c0, 4), (unique, 0x10000a20, 4)` | Floating-point less-than-or-equal |
| 253 | `0x6a7704` | **CBRANCH** | `` | `(ram, 0x6a7708, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6a7704` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x100009ad, 4), (unique, 0x100009b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6a7704` | **COPY** | `(unique, 0x100009b5, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 256 | `0x6a7704` | **COPY** | `(unique, 0x100009b9, 4)` | `(unique, 0x10000a24, 4)` | Direct copy/assignment of a value |
| 257 | `0x6a7704` | **CAST** | `(unique, 0x10000a20, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 258 | `0x6a7704` | **CAST** | `(unique, 0x10000a24, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 259 | `0x6a7708` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (unique, 0x10000a28, 4)` | Floating-point less-than-or-equal |
| 260 | `0x6a7708` | **CBRANCH** | `` | `(ram, 0x6a770c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6a7708` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x100009b5, 4), (unique, 0x100009b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6a7708` | **COPY** | `(unique, 0x10000995, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 263 | `0x6a7708` | **COPY** | `(unique, 0x10000999, 4)` | `(unique, 0x10000a2c, 4)` | Direct copy/assignment of a value |
| 264 | `0x6a7708` | **CAST** | `(unique, 0x10000a28, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 265 | `0x6a7708` | **CAST** | `(unique, 0x10000a2c, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 266 | `0x6a770c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 267 | `0x6a770c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000097, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000009b, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000098d, 4), (unique, 0x10000991, 4), (unique, 0x10000995...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6a770c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6a770c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6a7710` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 276 | `0x6a7714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Integer addition |
| 277 | `0x6a771c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 278 | `0x6a771c` | **CBRANCH** | `` | `(ram, 0x6a768c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6a7724` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 280 | `0x6a7724` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 281 | `0x6a7724` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6a7724` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6a7724` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6a7724` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6a7724` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6a7724` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6a7724` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6a7724` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6a7724` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6a7724` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6a7728` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000754, 8)` | Load value from memory address |
| 292 | `0x6a7728` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 293 | `0x6a7728` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a7728` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6a7728` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6a7728` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6a7728` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6a7728` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6a7728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000075c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6a7728` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x1000076c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6a7728` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6a7728` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6a772c` | **BRANCH** | `` | `(ram, 0x6a788c, 1)` | Unconditional jump to target address |
| 304 | `0x6a7730` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 305 | `0x6a7734` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xff7fffff, 4)` | Direct copy/assignment of a value |
| 306 | `0x6a7744` | **COPY** | `(unique, 0x1000097d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 307 | `0x6a7744` | **COPY** | `(unique, 0x10000989, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 308 | `0x6a7744` | **COPY** | `(unique, 0x1000099d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 309 | `0x6a7744` | **COPY** | `(unique, 0x100009a9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 310 | `0x6a7748` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8)` | Load value from memory address |
| 311 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000097d, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000989, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000099d, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6a7748` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100009a9, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6a7748` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6a7748` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6a7750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 328 | `0x6a7750` | **CBRANCH** | `` | `(ram, 0x6a7888, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6a7754` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 330 | `0x6a7758` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 331 | `0x6a775c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6a775c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6a775c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6a775c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6a775c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6a775c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6a775c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6a775c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6a7760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6a7764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6a776c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6a776c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6a776c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6a776c` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6a776c` | **INT_ADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (register, 0x40a8, 8)` | Integer addition |
| 353 | `0x6a776c` | **CAST** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000904, 8)` | Type cast without changing bit representation |
| 354 | `0x6a776c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 355 | `0x6a7770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8)` | Load value from memory address |
| 356 | `0x6a7770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x6a7770` | **CAST** | `(unique, 0x10000a40, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 358 | `0x6a7778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 359 | `0x6a7780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x6a7780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6a7784` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x6a778c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x6a778c` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6a778c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x10000618, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6a778c` | **INT_ADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000a48, 8), (register, 0x40a8, 8)` | Integer addition |
| 366 | `0x6a778c` | **CAST** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 367 | `0x6a778c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 368 | `0x6a7790` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 369 | `0x6a7794` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000095d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x6a7794` | **INT_RIGHT** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000a58, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x6a7794` | **CAST** | `(unique, 0x10000a58, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 372 | `0x6a779c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 373 | `0x6a77a0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 374 | `0x6a77a0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 375 | `0x6a77a0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 376 | `0x6a77a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 377 | `0x6a77b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x6a77b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6a77b4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6a77b4` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6a77b4` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6a77b4` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x1000086c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6a77b4` | **INT_ADD** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a60, 8), (register, 0x40a8, 8)` | Integer addition |
| 384 | `0x6a77b4` | **CAST** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000914, 8)` | Type cast without changing bit representation |
| 385 | `0x6a77b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 386 | `0x6a77b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8)` | Load value from memory address |
| 387 | `0x6a77b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6a77b8` | **CAST** | `(unique, 0x10000a70, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 389 | `0x6a77c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 390 | `0x6a77c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x6a77c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6a77cc` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x6a77d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x6a77d4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6a77d4` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000650, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6a77d4` | **INT_ADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000a78, 8), (register, 0x40a8, 8)` | Integer addition |
| 397 | `0x6a77d4` | **CAST** | `(unique, 0x10000a78, 8)` | `(unique, 0x100007bc, 8)` | Type cast without changing bit representation |
| 398 | `0x6a77d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 399 | `0x6a77d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 400 | `0x6a77dc` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000965, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x6a77dc` | **INT_RIGHT** | `(unique, 0x10000965, 8)` | `(unique, 0x10000a88, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x6a77dc` | **CAST** | `(unique, 0x10000a88, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 403 | `0x6a77e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 404 | `0x6a77e8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 405 | `0x6a77e8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 406 | `0x6a77e8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 407 | `0x6a77f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 408 | `0x6a77f8` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 409 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6a77f8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6a77fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6a7808` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 420 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6a7808` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6a7808` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6a7814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 430 | `0x6a7818` | **CBRANCH** | `` | `(ram, 0x6a7824, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 431 | `0x6a781c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 432 | `0x6a7820` | **CBRANCH** | `` | `(ram, 0x6a7874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6a7820` | **COPY** | `(unique, 0x1000096d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 434 | `0x6a7828` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 435 | `0x6a7828` | **CBRANCH** | `` | `(ram, 0x6a7834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x6a7830` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 437 | `0x6a7830` | **CBRANCH** | `` | `(ram, 0x6a7874, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6a7830` | **COPY** | `(unique, 0x10000971, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 439 | `0x6a7834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x6a7834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6a7838` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6a7838` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6a7838` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6a7838` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x1000087c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6a7838` | **INT_ADD** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a90, 8), (register, 0x40a8, 8)` | Integer addition |
| 446 | `0x6a7838` | **CAST** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000924, 8)` | Type cast without changing bit representation |
| 447 | `0x6a7838` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a98, 8)` | Type cast without changing bit representation |
| 448 | `0x6a783c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 449 | `0x6a783c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 450 | `0x6a783c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x6a783c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x6a7840` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 453 | `0x6a7840` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 454 | `0x6a7840` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6a7844` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 456 | `0x6a7848` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 457 | `0x6a784c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 458 | `0x6a7850` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 459 | `0x6a7854` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 460 | `0x6a7858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 461 | `0x6a785c` | **CALLOTHER** | `(unique, 0x10000aa0, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 462 | `0x6a785c` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000aa0, 4)` | Type cast without changing bit representation |
| 463 | `0x6a7860` | **CALLOTHER** | `(unique, 0x10000aa4, 4)` | `(const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 464 | `0x6a7860` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| 465 | `0x6a7864` | **CALLOTHER** | `(unique, 0x10000aa8, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 466 | `0x6a7864` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000aa8, 4)` | Type cast without changing bit representation |
| 467 | `0x6a7868` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 468 | `0x6a7868` | **CBRANCH** | `` | `(ram, 0x6a786c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x6a7868` | **COPY** | `(unique, 0x100009bd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 470 | `0x6a7868` | **COPY** | `(unique, 0x100009c1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 471 | `0x6a786c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 472 | `0x6a786c` | **CBRANCH** | `` | `(ram, 0x6a7870, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6a786c` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x100009bd, 4), (unique, 0x100009c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6a786c` | **COPY** | `(unique, 0x100009c5, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 475 | `0x6a786c` | **COPY** | `(unique, 0x100009c9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 476 | `0x6a7870` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 477 | `0x6a7870` | **CBRANCH** | `` | `(ram, 0x6a7874, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6a7870` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x100009c5, 4), (unique, 0x100009c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6a7870` | **COPY** | `(unique, 0x10000975, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 480 | `0x6a7870` | **COPY** | `(unique, 0x10000979, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 481 | `0x6a7874` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 482 | `0x6a7874` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 483 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000096d, 4), (unique, 0x10000971, 4), (unique, 0x10000975...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100000bd, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x100000c1, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6a7874` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6a7874` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a7878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 491 | `0x6a787c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 492 | `0x6a7884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 493 | `0x6a7884` | **CBRANCH** | `` | `(ram, 0x6a775c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6a788c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6a788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6a788c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6a7894` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 508 | `0x6a7894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 509 | `0x6a7894` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6a7894` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6a7898` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 512 | `0x6a7898` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 513 | `0x6a7898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6a7898` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6a789c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 516 | `0x6a789c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 517 | `0x6a789c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6a789c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6a78a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 520 | `0x6a78a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 521 | `0x6a78ac` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 522 | `0x6a78b0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (ram, 0x98c1b0, 4)` | Floating-point subtraction |
| 523 | `0x6a78b4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x51a0, 4), (ram, 0x98c1b0, 4)` | Floating-point subtraction |
| 524 | `0x6a78b8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5140, 4), (ram, 0x98c1b0, 4)` | Floating-point subtraction |
| 525 | `0x6a78bc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5180, 4), (ram, 0x98c1b0, 4)` | Floating-point addition |
| 526 | `0x6a78c0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x51c0, 4), (ram, 0x98c1b0, 4)` | Floating-point addition |
| 527 | `0x6a78c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (ram, 0x98c1b0, 4)` | Floating-point addition |
| 528 | `0x6a78cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 529 | `0x6a78cc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 530 | `0x6a78d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 531 | `0x6a78d0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 532 | `0x6a78d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 533 | `0x6a78d4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 534 | `0x6a78d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 535 | `0x6a78dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 536 | `0x6a78e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 537 | `0x6a78e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 538 | `0x6a78e8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 539 | `0x6a78ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point addition |
| 540 | `0x6a78f0` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 541 | `0x6a78f4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 542 | `0x6a78f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 543 | `0x6a78fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 544 | `0x6a7900` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 545 | `0x6a7904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6a7908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6a7910` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 548 | `0x6a791c` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 549 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6a791c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6a791c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6a7920` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 560 | `0x6a7924` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 561 | `0x6a7928` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 562 | `0x6a792c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 563 | `0x6a7930` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 564 | `0x6a7938` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 565 | `0x6a793c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 566 | `0x6a793c` | **CBRANCH** | `` | `(ram, 0x6a79a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x6a7944` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 568 | `0x6a7944` | **CBRANCH** | `` | `(ram, 0x6a79a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 569 | `0x6a7948` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 570 | `0x6a7948` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 571 | `0x6a7948` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6a7948` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6a7950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6a7954` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x6a7960` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 576 | `0x6a7964` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 577 | `0x6a796c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 578 | `0x6a7970` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 579 | `0x6a7974` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 580 | `0x6a7978` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 581 | `0x6a797c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 582 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6a797c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6a797c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6a7984` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 592 | `0x6a7984` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 593 | `0x6a7984` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6a7984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6a7988` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 596 | `0x6a7988` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 597 | `0x6a7988` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6a7988` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6a798c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 600 | `0x6a7990` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 601 | `0x6a7994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 602 | `0x6a7994` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 603 | `0x6a7998` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 604 | `0x6a7998` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 605 | `0x6a799c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 606 | `0x6a79a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 607 | `0x6a79a4` | **BRANCH** | `` | `(ram, 0x6a7a0c, 1)` | Unconditional jump to target address |
| 608 | `0x6a79ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 609 | `0x6a79ac` | **CBRANCH** | `` | `(ram, 0x6a7a20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6a79b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 611 | `0x6a79b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 612 | `0x6a79b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6a79b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6a79b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6a79bc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x6a79c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 617 | `0x6a79cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 618 | `0x6a79e4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 619 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6a79e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48000, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6a79e4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6a79ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 629 | `0x6a79ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 630 | `0x6a79ec` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6a79ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6a79f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 633 | `0x6a79f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 634 | `0x6a79f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6a79f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6a79f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 637 | `0x6a79f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 638 | `0x6a79fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 639 | `0x6a79fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 640 | `0x6a7a00` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 641 | `0x6a7a00` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 642 | `0x6a7a04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 643 | `0x6a7a08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 644 | `0x6a7a0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 645 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6a7a0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6a7a0c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6a7a10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 655 | `0x6a7a10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 656 | `0x6a7a14` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 657 | `0x6a7a18` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 658 | `0x6a7a1c` | **BRANCH** | `` | `(ram, 0x6a7a90, 1)` | Unconditional jump to target address |
| 659 | `0x6a7a1c` | **COPY** | `(unique, 0x100009cd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 660 | `0x6a7a20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 661 | `0x6a7a20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 662 | `0x6a7a20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6a7a20` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6a7a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6a7a2c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 666 | `0x6a7a38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 667 | `0x6a7a3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 668 | `0x6a7a54` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 669 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6a7a54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48000, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6a7a54` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6a7a5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 679 | `0x6a7a5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 680 | `0x6a7a5c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6a7a5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6a7a60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 683 | `0x6a7a60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 684 | `0x6a7a60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6a7a60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6a7a68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 687 | `0x6a7a6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 688 | `0x6a7a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 689 | `0x6a7a70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 690 | `0x6a7a74` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 691 | `0x6a7a74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 692 | `0x6a7a78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 693 | `0x6a7a7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 694 | `0x6a7a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 695 | `0x6a7a80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 696 | `0x6a7a84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 697 | `0x6a7a88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 698 | `0x6a7a8c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 699 | `0x6a7a90` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 700 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100009cd, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6a7a90` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6a7a90` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6a7a94` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 712 | `0x6a7a98` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 713 | `0x6a7a9c` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 714 | `0x6a7aa0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 715 | `0x6a7aa4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 716 | `0x6a7aa8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 717 | `0x6a7aac` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 718 | `0x6a7ab0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 719 | `0x6a7ab4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 720 | `0x6a7ab8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 721 | `0x6a7abc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 722 | `0x6a7ac0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 723 | `0x6a7ac4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 724 | `0x6a7ac8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 725 | `0x6a7acc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 726 | `0x6a7ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 727 | `0x6a7ad4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 728 | `0x6a7ad8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 729 | `0x6a7adc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 730 | `0x6a7ae0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 731 | `0x6a7ae4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 732 | `0x6a7ae8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 733 | `0x6a7aec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 734 | `0x6a7af0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 735 | `0x6a7af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (register, 0x5040, 4)` | Store value to memory address |
| 736 | `0x6a7af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 737 | `0x6a7af4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6a7af4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6a7af4` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6a7af4` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6a7af4` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6a7af4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6a7af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 744 | `0x6a7af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000690, 8), (register, 0x5200, 4)` | Store value to memory address |
| 745 | `0x6a7af8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6a7af8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6a7af8` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6a7af8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x6a7af8` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6a7af8` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6a7af8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6a7afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 753 | `0x6a7afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 754 | `0x6a7afc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6a7afc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6a7afc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x6a7afc` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6a7afc` | **PTRADD** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x6a7afc` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6a7afc` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6a7afc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6a7b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 763 | `0x6a7b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 764 | `0x6a7b00` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6a7b00` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6a7b00` | **PTRADD** | `(unique, 0x10000440, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x6a7b00` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6a7b00` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x6a7b00` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6a7b00` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6a7b00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6a7b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 773 | `0x6a7b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 774 | `0x6a7b04` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6a7b04` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6a7b04` | **PTRADD** | `(unique, 0x10000468, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x6a7b04` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6a7b04` | **PTRADD** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x6a7b04` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6a7b04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000470, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6a7b04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6a7b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 783 | `0x6a7b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 784 | `0x6a7b08` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6a7b08` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6a7b08` | **PTRADD** | `(unique, 0x10000498, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x6a7b08` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x6a7b08` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x6a7b08` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x6a7b08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6a7b08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6a7b0c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 793 | `0x6a7b34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 794 | `0x6a7b34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 795 | `0x6a7b34` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 796 | `0x6a7b34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 797 | `0x6a7b34` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 798 | `0x6a7b34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (unique, 0x100009cd, 4) | ? | — | 5367 | 6485 | 1118 |
| fVar16 | (register, 0x5100, 4) | ? | — | 294 | 817 | 523 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1380 | 5367 | 3987 |
| fVar16 | (register, 0x5160, 4) | ? | — | 1091 | 5367 | 4276 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 989 | 1010 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5567 | 5587 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5567 | 5587 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5568 | 5587 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5568 | 5569 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5569 | 5586 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5580 | 5586 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5570 | 5582 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5570 | 5571 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5571 | 5582 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5580 | 5581 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5560 | 5572 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5572 | 5573 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5573 | 5580 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5574 | 5580 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5574 | 5574 | 0 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 983 | 1054 | 71 |
| fVar13 | (register, 0x5040, 4) | ? | — | 872 | 6484 | 5612 |
| fVar13 | (register, 0x5080, 4) | ? | — | 977 | 1005 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5501 | 5521 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5501 | 5521 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5502 | 5521 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5502 | 5503 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5503 | 5520 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5514 | 5520 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5504 | 5516 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5504 | 5505 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5505 | 5516 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5514 | 5515 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5500 | 5506 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5506 | 5507 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5507 | 5514 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5508 | 5514 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5508 | 5511 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5511 | 5511 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5510 | 5510 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5509 | 5509 | 0 |
| entity | (register, 0x4000, 8) | ? | — | 80 | 6488 | 6408 |
| fVar20 | (unique, 0x100009a1, 4) | ? | — | 5242 | 6474 | 1232 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1154 | 1522 | 368 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1144 | 1154 | 10 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1260 | 6144 | 4884 |
| fVar20 | (register, 0x5060, 4) | ? | — | 6137 | 6144 | 7 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1244 | 6137 | 4893 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1569 | 6137 | 4568 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1711 | 6144 | 4433 |
| fVar20 | (register, 0x5140, 4) | ? | — | 493 | 5253 | 4760 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1025 | 5220 | 4195 |
| fVar20 | (register, 0x5140, 4) | ? | — | 209 | 5220 | 5011 |
| fVar20 | (register, 0x5140, 4) | ? | — | 5220 | 5225 | 5 |
| fVar20 | (register, 0x5140, 4) | ? | — | 5220 | 5224 | 4 |
| fVar20 | (register, 0x5140, 4) | ? | — | 884 | 5224 | 4340 |
| fVar20 | (register, 0x5140, 4) | ? | — | 5222 | 6521 | 1299 |
| fVar20 | (register, 0x5140, 4) | ? | — | 5225 | 5253 | 28 |
| fVar20 | (register, 0x5140, 4) | ? | — | 5253 | 6498 | 1245 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1829 | 6476 | 4647 |
| fHeight | (register, 0x5000, 4) | ? | — | 86 | 1508 | 1422 |
| fVar19 | (unique, 0x10000097, 4) | ? | — | 5192 | 5299 | 107 |
| fVar19 | (unique, 0x100000bd, 4) | ? | — | 5186 | 5342 | 156 |
| fVar19 | (unique, 0x1000097d, 4) | ? | — | 5183 | 6465 | 1282 |
| fVar19 | (unique, 0x100009ad, 4) | ? | — | 5299 | 6477 | 1178 |
| fVar19 | (unique, 0x100009b1, 4) | ? | — | 5299 | 6478 | 1179 |
| fVar19 | (unique, 0x100009bd, 4) | ? | — | 5342 | 6481 | 1139 |
| fVar19 | (unique, 0x100009c1, 4) | ? | — | 5342 | 6482 | 1140 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1440 | 1480 | 40 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1176 | 1522 | 346 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1159 | 1176 | 17 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1410 | 1440 | 30 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1370 | 3233 | 1863 |
| fVar19 | (register, 0x5060, 4) | ? | — | 3233 | 3234 | 1 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1801 | 3233 | 1432 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1331 | 3234 | 1903 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1656 | 3234 | 1578 |
| fVar19 | (register, 0x5120, 4) | ? | — | 305 | 6467 | 6162 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1030 | 5190 | 4160 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1865 | 5190 | 3325 |
| fVar19 | (register, 0x5180, 4) | ? | — | 890 | 6481 | 5591 |
| fVar19 | (register, 0x5180, 4) | ? | — | 5183 | 5190 | 7 |
| fVar19 | (register, 0x5180, 4) | ? | — | 5183 | 5196 | 13 |
| fVar19 | (register, 0x5180, 4) | ? | — | 5185 | 5190 | 5 |
| fVar19 | (register, 0x5180, 4) | ? | — | 499 | 6477 | 5978 |
| local_90 | (register, 0x5000, 4) | ? | — | 1096 | 5679 | 4583 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5679 | 5682 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5682 | 5682 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5681 | 5681 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5680 | 5680 | 0 |
| fVar18 | (unique, 0x1000096d, 4) | ? | — | 5175 | 6461 | 1286 |
| fVar18 | (unique, 0x10000971, 4) | ? | — | 5175 | 6462 | 1287 |
| fVar18 | (unique, 0x10000975, 4) | ? | — | 5175 | 6463 | 1288 |
| fVar18 | (unique, 0x10000979, 4) | ? | — | 5175 | 6464 | 1289 |
| fVar18 | (unique, 0x10000981, 4) | ? | — | 5200 | 6466 | 1266 |
| fVar18 | (unique, 0x1000098d, 4) | ? | — | 5215 | 6469 | 1254 |
| fVar18 | (unique, 0x10000991, 4) | ? | — | 5215 | 6470 | 1255 |
| fVar18 | (unique, 0x10000995, 4) | ? | — | 5215 | 6471 | 1256 |
| fVar18 | (unique, 0x10000999, 4) | ? | — | 5215 | 6472 | 1257 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1139 | 1149 | 10 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1149 | 1197 | 48 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1255 | 6143 | 4888 |
| fVar18 | (register, 0x5040, 4) | ? | — | 6136 | 6143 | 7 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1239 | 6136 | 4897 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1564 | 6136 | 4572 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1706 | 6143 | 4437 |
| fVar18 | (register, 0x5120, 4) | ? | — | 523 | 6471 | 5948 |
| fVar18 | (register, 0x5120, 4) | ? | — | 914 | 6463 | 5549 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1040 | 5173 | 4133 |
| fVar18 | (register, 0x5120, 4) | ? | — | 203 | 5173 | 4970 |
| fVar18 | (register, 0x5120, 4) | ? | — | 5173 | 5179 | 6 |
| fVar18 | (register, 0x5120, 4) | ? | — | 5173 | 5178 | 5 |
| fVar18 | (register, 0x5120, 4) | ? | — | 5179 | 5215 | 36 |
| fVar18 | (register, 0x5180, 4) | ? | — | 1835 | 6468 | 4633 |
| corners | (register, 0x4008, 8) | ? | — | 80 | 6297 | 6217 |
| fVar17 | (unique, 0x1000009b, 4) | ? | — | 5202 | 5302 | 100 |
| fVar17 | (unique, 0x100000c1, 4) | ? | — | 5206 | 5345 | 139 |
| fVar17 | (unique, 0x10000985, 4) | ? | — | 5201 | 6467 | 1266 |
| fVar17 | (unique, 0x10000989, 4) | ? | — | 5203 | 6468 | 1265 |
| fVar17 | (unique, 0x100009b5, 4) | ? | — | 5302 | 6479 | 1177 |
| fVar17 | (unique, 0x100009b9, 4) | ? | — | 5302 | 6480 | 1178 |
| fVar17 | (unique, 0x100009c5, 4) | ? | — | 5345 | 6483 | 1138 |
| fVar17 | (unique, 0x100009c9, 4) | ? | — | 5345 | 6484 | 1139 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1430 | 1470 | 40 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1405 | 1430 | 25 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1126 | 6485 | 5359 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1035 | 5210 | 4175 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 1871 | 5210 | 3339 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 902 | 6483 | 5581 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 5203 | 5210 | 7 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 511 | 6479 | 5968 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 5201 | 5203 | 2 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 5205 | 5210 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5609 | 5629 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5609 | 5629 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5610 | 5629 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5610 | 5611 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5611 | 5628 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5622 | 5628 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5612 | 5624 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5612 | 5613 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5613 | 5624 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5621 | 5623 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5614 | 5621 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5614 | 5615 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5615 | 5622 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5616 | 5622 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1255 | 5616 | 4361 |
| fVar23 | (register, 0x5000, 4) | ? | — | 959 | 1050 | 91 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1365 | 3463 | 2098 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1349 | 3463 | 2114 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1818 | 3463 | 1645 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 289 | 5318 | 5029 |
| fVar22 | (unique, 0x100009a5, 4) | ? | — | 5243 | 6475 | 1232 |
| fVar22 | (unique, 0x100009a9, 4) | ? | — | 5245 | 6476 | 1231 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1360 | 3577 | 2217 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1342 | 3578 | 2236 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1769 | 3577 | 1808 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1302 | 3578 | 2276 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1627 | 3578 | 1951 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1420 | 1480 | 60 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1020 | 5250 | 4230 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1859 | 5250 | 3391 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 883 | 5248 | 4365 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 5245 | 5250 | 5 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 492 | 5244 | 4752 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 5243 | 5245 | 2 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 5244 | 6497 | 1253 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 5247 | 5250 | 3 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 5248 | 6520 | 1272 |
| fVar21 | (unique, 0x1000099d, 4) | ? | — | 5229 | 6473 | 1244 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1375 | 3348 | 1973 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1354 | 3348 | 1994 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1823 | 3348 | 1525 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1415 | 1475 | 60 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1347 | 3464 | 2117 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1308 | 3464 | 2156 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1633 | 3464 | 1831 |
| fVar21 | (register, 0x5140, 4) | ? | — | 311 | 6475 | 6164 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1015 | 5234 | 4219 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1853 | 5234 | 3381 |
| fVar21 | (register, 0x5160, 4) | ? | — | 882 | 5232 | 4350 |
| fVar21 | (register, 0x5160, 4) | ? | — | 5229 | 5234 | 5 |
| fVar21 | (register, 0x5160, 4) | ? | — | 5229 | 5238 | 9 |
| fVar21 | (register, 0x5160, 4) | ? | — | 5231 | 5234 | 3 |
| fVar21 | (register, 0x5160, 4) | ? | — | 5232 | 6519 | 1287 |
| fVar21 | (register, 0x5160, 4) | ? | — | 491 | 5238 | 4747 |
| fVar21 | (register, 0x5160, 4) | ? | — | 5236 | 6496 | 1260 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 456 | 6495 | 6039 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 201 | 6334 | 6133 |
| bVar4 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 841 | 6518 | 5677 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 606 | 6506 | 5900 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 678 | 6512 | 5834 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 235 | 6354 | 6119 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 543 | 2701 | 2158 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 934 | 2700 | 1766 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 543 | 6433 | 5890 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 316 | 2701 | 2385 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 934 | 6444 | 5510 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 574 | 2700 | 2126 |
| m | (register, 0x40a0, 8) | ? | — | 348 | 6270 | 5922 |
| m | (register, 0x40a0, 8) | ? | — | 165 | 2697 | 2532 |
| m | (register, 0x40a0, 8) | ? | — | 183 | 2697 | 2514 |
| uVar6 | (register, 0x4040, 8) | ? | — | 606 | 6510 | 5904 |
| uVar6 | (register, 0x4040, 8) | ? | — | 678 | 6516 | 5838 |
| fVar12 | (register, 0x5020, 4) | ? | — | 867 | 6482 | 5615 |
| fVar12 | (register, 0x5060, 4) | ? | — | 971 | 1052 | 81 |
| fVar11 | (register, 0x5000, 4) | ? | — | 877 | 6464 | 5587 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1385 | 5431 | 4046 |
| fVar11 | (register, 0x5040, 4) | ? | — | 5431 | 5461 | 30 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1813 | 5431 | 3618 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1336 | 5461 | 4125 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1661 | 5461 | 3800 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 1086 | 1813 | 727 |
| fVar10 | (register, 0x5000, 4) | ? | — | 835 | 877 | 42 |
| fVar10 | (register, 0x5020, 4) | ? | — | 965 | 1000 | 35 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 1425 | 1465 | 40 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 1400 | 1425 | 25 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 536 | 2710 | 2174 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 927 | 2709 | 1782 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 536 | 2710 | 2174 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 317 | 2710 | 2393 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 927 | 2709 | 1782 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 575 | 2709 | 2134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| fHeight | float | 1 |
| corners | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5100, 4) | 0x6a7a90 | FLOAT_MULT@0x6a7aa0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6a75d0 | INDIRECT@0x6a75dc, MULTIEQUAL@0x6a75f0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6a75f0 | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748, MULTIEQUAL@0x6a788c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6a768c | INDIRECT@0x6a769c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6a7748 | MULTIEQUAL@0x6a788c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6a788c | INDIRECT@0x6a791c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a75d0 | INDIRECT@0x6a75dc, MULTIEQUAL@0x6a75f0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a75f0 | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748, MULTIEQUAL@0x6a788c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a768c | INDIRECT@0x6a769c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a7748 | MULTIEQUAL@0x6a788c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a788c | INDIRECT@0x6a791c |
| fVar20 | (register, 0x5060, 4) | 0x6a7a90 | FLOAT_SUB@0x6a7978, FLOAT_ADD@0x6a7970 |
| fVar20 | (register, 0x5060, 4) | 0x6a7a0c | MULTIEQUAL@0x6a7a90 |
| fVar20 | (register, 0x5140, 4) | 0x6a768c | CALLOTHER@0x6a76fc, MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar20 | (register, 0x5140, 4) | 0x6a788c | FLOAT_SUB@0x6a78b8 |
| fVar20 | (register, 0x5140, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar20 | (register, 0x5140, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar20 | (register, 0x5140, 4) | 0x6a775c | CALLOTHER@0x6a7864, MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar20 | (register, 0x5140, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar19 | (unique, 0x10000097, 4) | 0x6a7704 | MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar19 | (unique, 0x100000bd, 4) | 0x6a786c | MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar19 | (register, 0x5060, 4) | 0x6a7a90 | FLOAT_ABS@0x6a7a98 |
| fVar19 | (register, 0x5060, 4) | 0x6a7a0c | MULTIEQUAL@0x6a7a90 |
| fVar19 | (register, 0x5180, 4) | 0x6a788c | FLOAT_ADD@0x6a78bc |
| fVar19 | (register, 0x5180, 4) | 0x6a775c | FLOAT_LESSEQUAL@0x6a7868, COPY@0x6a7868, MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar19 | (register, 0x5180, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar19 | (register, 0x5180, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar19 | (register, 0x5180, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar19 | (register, 0x5180, 4) | 0x6a768c | FLOAT_LESSEQUAL@0x6a7700, COPY@0x6a7700, MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar18 | (register, 0x5040, 4) | 0x6a7a90 | FLOAT_SUB@0x6a7974, FLOAT_ADD@0x6a796c |
| fVar18 | (register, 0x5040, 4) | 0x6a7a0c | MULTIEQUAL@0x6a7a90 |
| fVar18 | (register, 0x5120, 4) | 0x6a768c | COPY@0x6a76cc, COPY@0x6a76dc, FLOAT_LESSEQUAL@0x6a7708, COPY@0x6a7708 |
| fVar18 | (register, 0x5120, 4) | 0x6a775c | COPY@0x6a7820, COPY@0x6a7830, FLOAT_LESSEQUAL@0x6a7870, COPY@0x6a7870 |
| fVar18 | (register, 0x5120, 4) | 0x6a788c | FLOAT_ADD@0x6a78c4 |
| fVar18 | (register, 0x5120, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar18 | (register, 0x5120, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar18 | (register, 0x5120, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar17 | (unique, 0x1000009b, 4) | 0x6a7708 | MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar17 | (unique, 0x100000c1, 4) | 0x6a7870 | MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar17 | (register, 0x51c0, 4) | 0x6a788c | FLOAT_ADD@0x6a78c0 |
| fVar17 | (register, 0x51c0, 4) | 0x6a775c | FLOAT_LESSEQUAL@0x6a786c, COPY@0x6a786c, MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar17 | (register, 0x51c0, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar17 | (register, 0x51c0, 4) | 0x6a768c | FLOAT_LESSEQUAL@0x6a7704, COPY@0x6a7704, MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar17 | (register, 0x51c0, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar17 | (register, 0x51c0, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a75d0 | INDIRECT@0x6a75dc, MULTIEQUAL@0x6a75f0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a75f0 | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748, MULTIEQUAL@0x6a788c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a768c | INDIRECT@0x6a769c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a775c | INDIRECT@0x6a77f8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a788c | INDIRECT@0x6a791c |
| fVar23 | (register, 0x50a0, 4) | 0x6a7a90 | FLOAT_SUB@0x6a7a94 |
| fVar22 | (register, 0x50c0, 4) | 0x6a7a90 | FLOAT_MULT@0x6a7a90 |
| fVar22 | (register, 0x50c0, 4) | 0x6a7a0c | FLOAT_MULT@0x6a7a0c, MULTIEQUAL@0x6a7a90 |
| fVar22 | (register, 0x51a0, 4) | 0x6a788c | FLOAT_SUB@0x6a78b4 |
| fVar22 | (register, 0x51a0, 4) | 0x6a775c | CALLOTHER@0x6a7860, MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar22 | (register, 0x51a0, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar22 | (register, 0x51a0, 4) | 0x6a768c | CALLOTHER@0x6a76f8, MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| fVar22 | (register, 0x51a0, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar22 | (register, 0x51a0, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar21 | (register, 0x5080, 4) | 0x6a7a90 | FLOAT_ABS@0x6a7a9c |
| fVar21 | (register, 0x50a0, 4) | 0x6a7a0c | FLOAT_MULT@0x6a7a10, FLOAT_MULT@0x6a7a14 |
| fVar21 | (register, 0x5160, 4) | 0x6a788c | FLOAT_SUB@0x6a78b0 |
| fVar21 | (register, 0x5160, 4) | 0x6a775c | CALLOTHER@0x6a785c, MULTIEQUAL@0x6a7874, MULTIEQUAL@0x6a7874 |
| fVar21 | (register, 0x5160, 4) | 0x6a7748 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar21 | (register, 0x5160, 4) | 0x6a770c | MULTIEQUAL@0x6a768c, MULTIEQUAL@0x6a7748 |
| fVar21 | (register, 0x5160, 4) | 0x6a7874 | MULTIEQUAL@0x6a775c, MULTIEQUAL@0x6a788c |
| fVar21 | (register, 0x5160, 4) | 0x6a768c | CALLOTHER@0x6a76f4, MULTIEQUAL@0x6a770c, MULTIEQUAL@0x6a770c |
| lVar7 | (register, 0x40a8, 8) | 0x6a768c | INT_ADD@0x6a7698, INT_ADD@0x6a76b0, INT_ADD@0x6a76e4, INT_ADD@0x6a7714 |
| lVar7 | (register, 0x40a8, 8) | 0x6a775c | INT_ADD@0x6a776c, INT_ADD@0x6a778c, INT_ADD@0x6a77b4, INT_ADD@0x6a77d4, INT_ADD@0x6a783... |
| m | (register, 0x40a0, 8) | 0x6a75f0 | CALL@0x6a769c, CALL@0x6a76b4, CALL@0x6a77f8, CALL@0x6a7808, PTRSUB@0x6a7894, PTRSUB@0x6... |
| fVar11 | (register, 0x5040, 4) | 0x6a7a90 | FLOAT_ABS@0x6a7aa4 |
| fVar11 | (register, 0x5040, 4) | 0x6a7a0c | MULTIEQUAL@0x6a7a90 |
| lVar9 | (register, 0x40b8, 8) | 0x6a768c | INT_ADD@0x6a7710 |
| lVar9 | (register, 0x40b8, 8) | 0x6a775c | INT_ADD@0x6a7878 |

### SSA Def-Use Graph

Nodes: 225 | Edges: 691

## Decompiler AST

Nodes: 1646 | Edges: 1645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7554 | — |
| block_1 | BlockNode | B1 | 0x6a7598 | — |
| block_2 | BlockNode | B2 | 0x6a75a0 | — |
| block_3 | BlockNode | B3 | 0x6a75bc | — |
| block_4 | BlockNode | B4 | 0x6a75d0 | — |
| block_5 | BlockNode | B5 | 0x6a75d8 | — |
| block_6 | BlockNode | B6 | 0x6a75f0 | — |
| block_7 | BlockNode | B7 | 0x6a761c | — |
| block_8 | BlockNode | B8 | 0x6a7624 | — |
| block_9 | BlockNode | B9 | 0x6a7634 | — |
| block_10 | BlockNode | B10 | 0x6a763c | — |
| block_11 | BlockNode | B11 | 0x6a7724 | — |
| block_12 | BlockNode | B12 | 0x6a7644 | — |
| block_13 | BlockNode | B13 | 0x6a7730 | — |
| block_14 | BlockNode | B14 | 0x6a766c | — |
| block_15 | BlockNode | B15 | 0x6a768c | — |
| block_16 | BlockNode | B16 | 0x6a76c8 | — |
| block_17 | BlockNode | B17 | 0x6a76d0 | — |
| block_18 | BlockNode | B18 | 0x6a76d8 | — |
| block_19 | BlockNode | B19 | 0x6a76e0 | — |
| block_20 | BlockNode | B20 | 0x6a7700 | — |
| block_21 | BlockNode | B21 | 0x6a7704 | — |
| block_22 | BlockNode | B22 | 0x6a7704 | — |
| block_23 | BlockNode | B23 | 0x6a7708 | — |
| block_24 | BlockNode | B24 | 0x6a7708 | — |
| block_25 | BlockNode | B25 | 0x6a770c | — |
| block_26 | BlockNode | B26 | 0x6a7748 | — |
| block_27 | BlockNode | B27 | 0x6a7754 | — |
| block_28 | BlockNode | B28 | 0x6a775c | — |
| block_29 | BlockNode | B29 | 0x6a781c | — |
| block_30 | BlockNode | B30 | 0x6a7824 | — |
| block_31 | BlockNode | B31 | 0x6a782c | — |
| block_32 | BlockNode | B32 | 0x6a7834 | — |
| block_33 | BlockNode | B33 | 0x6a7868 | — |
| block_34 | BlockNode | B34 | 0x6a786c | — |
| block_35 | BlockNode | B35 | 0x6a786c | — |
| block_36 | BlockNode | B36 | 0x6a7870 | — |
| block_37 | BlockNode | B37 | 0x6a7870 | — |
| block_38 | BlockNode | B38 | 0x6a7874 | — |
| block_39 | BlockNode | B39 | 0x6a788c | — |
| block_40 | BlockNode | B40 | 0x6a7940 | — |
| block_41 | BlockNode | B41 | 0x6a79a8 | — |
| block_42 | BlockNode | B42 | 0x6a79b0 | — |
| block_43 | BlockNode | B43 | 0x6a7a20 | — |
| block_44 | BlockNode | B44 | 0x6a7948 | — |
| block_45 | BlockNode | B45 | 0x6a7a0c | — |
| block_46 | BlockNode | B46 | 0x6a7a90 | — |
| stmt_0 | StmtNode | assignment | 0x6a7554 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a7580 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7580 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a758c | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009d1, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a758c | 4 |
| expr_9 | ExprNode | (unique, 0x100009d1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7590 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6a7594 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a75d0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6a7598 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7598 | 8 |
| expr_17 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7598 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a759c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e0, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6a759c | 11 |
| expr_23 | ExprNode | None (ram, 0x6a75d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a759c | 12 |
| expr_25 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100009d2, 1), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a759c | 13 |
| expr_27 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000df, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a759c | 14 |
| expr_29 | ExprNode | (unique, 0x100009d2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6a75b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x326630, 8), (unique, 0x10000128, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x6a75b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a75b0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a75b0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x50, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a75b0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a75b0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a75b0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a75b0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a75b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a75b0 | 24 |
| expr_49 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a75b0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a75b8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6a75b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a75d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | store | 0x6a75bc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a75bc | 29 |
| expr_59 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a75bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a75bc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6a75c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a75c0 | 33 |
| expr_67 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a75c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a75c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a75c0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6a75c4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a75c4 | 38 |
| expr_77 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a75c4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a75c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a75c4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6a75c8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a75c8 | 43 |
| expr_87 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a75c8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a75c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a75c8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6a75d0 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a75d0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6a75d0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6a75d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6a75d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6a75d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6a75d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6a75d0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6a75d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6a75d0 | 56 |
| expr_113 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a75d0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a75d0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a75d4 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6a75d4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6a75f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6a75dc | 61 |
| expr_123 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100009d3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a75dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xaa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a75dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xaa, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a75dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a75dc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a75dc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xaa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a75dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xaa, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a75dc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xaa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a75dc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a75dc | 70 |
| expr_141 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a75dc | 71 |
| expr_143 | ExprNode | (unique, 0x100009d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x6a75e0 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a75e0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a75e0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a75e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a75e4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6a75e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a75e8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a75e8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a75e8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a75e8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a75e8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a75e8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a75e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a75e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a75e8 | 86 |
| expr_173 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xb5, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6a75ec | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a75ec | 88 |
| expr_177 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a75ec | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a75f0 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a75f0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6a75f0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6a75f0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6a75f0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6a75f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x6a75f0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6a75f0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6a75f0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6a75f0 | 99 |
| expr_199 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x6a75f4 | 100 |
| expr_201 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a75f4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a75f4 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6a7600 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a7600 | 104 |
| expr_209 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a7600 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x6a7604 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a7604 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6a7608 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a7608 | 109 |
| expr_219 | ExprNode | (unique, 0x10000518, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a7608 | 110 |
| expr_221 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a7608 | 111 |
| expr_223 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100006e4, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a7608 | 112 |
| expr_225 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x100007dc, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a7608 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000088c, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6a760c | 114 |
| expr_229 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a760c | 115 |
| expr_231 | ExprNode | (unique, 0x10000528, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a760c | 116 |
| expr_233 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a760c | 117 |
| expr_235 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x100006f4, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a760c | 118 |
| expr_237 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x100007ec, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a760c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000089c, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a7610 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a7618 | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6a7618 | 122 |
| expr_245 | ExprNode | None (ram, 0x6a7724, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6a761c | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a761c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a7620 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6a7620 | 126 |
| expr_253 | ExprNode | None (ram, 0x6a7724, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6a7624 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a7624 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a7628 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009db, 1), (const, 0x7, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a7628 | 130 |
| expr_261 | ExprNode | (unique, 0x100009db, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a762c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x6a7630 | 132 |
| expr_265 | ExprNode | None (ram, 0x6a7724, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6a7634 | 133 |
| expr_267 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a7634 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a7638 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x6a7638 | 136 |
| expr_273 | ExprNode | None (ram, 0x6a7644, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6a763c | 137 |
| expr_275 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a763c | 138 |
| expr_277 | ExprNode | (unique, 0x10000548, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a7640 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x6a7640 | 140 |
| expr_281 | ExprNode | None (ram, 0x6a7724, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a7658 | 141 |
| expr_283 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a765c | 142 |
| expr_285 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a7668 | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x6a7668 | 144 |
| expr_289 | ExprNode | None (ram, 0x6a7730, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a766c | 145 |
| expr_291 | ExprNode | (register, 0x5120, 4) (const, 0xff7fffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a7670 | 146 |
| expr_293 | ExprNode | (register, 0x5140, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a7674 | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a7678 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a7688 | 149 |
| expr_299 | ExprNode | (unique, 0x10000981, 4) (register, 0x5120, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a7688 | 150 |
| expr_301 | ExprNode | (unique, 0x10000985, 4) (register, 0x5120, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a7688 | 151 |
| expr_303 | ExprNode | (unique, 0x100009a1, 4) (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a7688 | 152 |
| expr_305 | ExprNode | (unique, 0x100009a5, 4) (register, 0x5140, 4) | — | — |
| stmt_306 | StmtNode | load | 0x6a768c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a768c | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a768c | 155 |
| expr_311 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a768c | 156 |
| expr_313 | ExprNode | (register, 0x5180, 4) (register, 0x5120, 4), (register, 0x5180, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a768c | 157 |
| expr_315 | ExprNode | (register, 0x5120, 4) (unique, 0x10000981, 4), (register, 0x5120, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a768c | 158 |
| expr_317 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000985, 4), (register, 0x51c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a768c | 159 |
| expr_319 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a768c | 160 |
| expr_321 | ExprNode | (register, 0x5140, 4) (unique, 0x100009a1, 4), (register, 0x5140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a768c | 161 |
| expr_323 | ExprNode | (register, 0x51a0, 4) (unique, 0x100009a5, 4), (register, 0x51a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a768c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6a768c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6a768c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6a768c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6a768c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6a768c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6a768c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6a768c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6a768c | 170 |
| expr_341 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a768c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a7690 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a7698 | 173 |
| expr_347 | ExprNode | (unique, 0x10000558, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a7698 | 174 |
| expr_349 | ExprNode | (unique, 0x10000704, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a7698 | 175 |
| expr_351 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x10000704, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a7698 | 176 |
| expr_353 | ExprNode | (unique, 0x100008ac, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a7698 | 177 |
| expr_355 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x100009dc, 8), (register, 0x40a8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a7698 | 178 |
| expr_357 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x100008ac, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a7698 | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (unique, 0x100009e4, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6a769c | 180 |
| expr_361 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (unique... | — | — |
| stmt_362 | StmtNode | assignment | 0x6a769c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x15c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a769c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x15c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a769c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a769c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a769c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x15c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a769c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x15c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a769c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x15c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a769c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x15c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a769c | 189 |
| expr_379 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x15c, 4) | — | — |
| stmt_380 | StmtNode | load | 0x6a76a0 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a76a0 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a76a4 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a76b0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000578, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a76b0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x10000578, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a76b0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x1000071c, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a76b0 | 196 |
| expr_393 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x1000080c, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a76b0 | 197 |
| expr_395 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x100009ec, 8), (register, 0x40a8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a76b0 | 198 |
| expr_397 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x100008bc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a76b0 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009f4, 8) | — | — |
| stmt_400 | StmtNode | call | 0x6a76b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (unique... | — | — |
| stmt_402 | StmtNode | assignment | 0x6a76b4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x176, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6a76b4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x176, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a76b4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x176, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a76b4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x176, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a76b4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x176, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a76b4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x176, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a76b4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x176, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6a76b4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x176, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a76b4 | 209 |
| expr_419 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x176, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6a76c0 | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6a76c4 | 211 |
| expr_423 | ExprNode | None (ram, 0x6a76d0, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a76c8 | 212 |
| expr_425 | ExprNode | (register, 0x100, 1) (register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6a76cc | 213 |
| expr_427 | ExprNode | None (ram, 0x6a770c, 1), (register, 0x100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a76cc | 214 |
| expr_429 | ExprNode | (unique, 0x1000098d, 4) (register, 0x5120, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a76d4 | 215 |
| expr_431 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffff78, 4), (register, 0x5100, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x6a76d4 | 216 |
| expr_433 | ExprNode | None (ram, 0x6a76e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a76dc | 217 |
| expr_435 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff68, 4), (register, 0x5100, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x6a76dc | 218 |
| expr_437 | ExprNode | None (ram, 0x6a770c, 1), (unique, 0x2800, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a76dc | 219 |
| expr_439 | ExprNode | (unique, 0x10000991, 4) (register, 0x5120, 4) | — | — |
| stmt_440 | StmtNode | load | 0x6a76e0 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6a76e0 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6a76e4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000590, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a76e4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a76e4 | 224 |
| expr_449 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x1000072c, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a76e4 | 225 |
| expr_451 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x1000081c, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7554 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x6a7580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6a7580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x6a758c | (unique, 0x24300, 1) = int_and((unique, 0x100009d1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009d1, 1), (const, 0x7, 1) | inferred |
| 4 | 0x6a758c | (unique, 0x100009d1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009d1, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x6a7590 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6a7594 | if ((register, 0x108, 1)) goto (ram, 0x6a75d0, 1) |  | (ram, 0x6a75d0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6a7598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6a7598 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6a7598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (const, 0x2, 8) | inferred |
| 10 | 0x6a759c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e0, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6a759c | if ((unique, 0x30c00, 1)) goto (ram, 0x6a75d0, 1) |  | (ram, 0x6a75d0, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x6a759c | (unique, 0x100000df, 1) = int_right((unique, 0x100009d2, 1), (const, 0x6, 4)) | (unique, 0x100000df, 1) | (unique, 0x100009d2, 1), (const, 0x6, 4) | inferred |
| 13 | 0x6a759c | (unique, 0x100000e0, 1) = int_and((unique, 0x100000df, 1), (const, 0x1, 1)) | (unique, 0x100000e0, 1) | (unique, 0x100000df, 1), (const, 0x1, 1) | inferred |
| 14 | 0x6a759c | (unique, 0x100009d2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009d2, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x6a75b0 | (register, 0x4000, 1) = (ram, 0x326630, 8)((unique, 0x10000128, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326630, 8), (unique, 0x10000128, 8), (register, 0x4000, 8),... | inferred |
| 16 | 0x6a75b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | inferred |
| 17 | 0x6a75b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 18 | 0x6a75b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x50, 4) | inferred |
| 19 | 0x6a75b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 20 | 0x6a75b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 21 | 0x6a75b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | inferred |
| 22 | 0x6a75b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 23 | 0x6a75b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 24 | 0x6a75b0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x50, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x50, 4) | inferred |
| 25 | 0x6a75b0 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 26 | 0x6a75b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6a75b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6a75d0, 1) |  | (ram, 0x6a75d0, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6a75bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x6a75bc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x56, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x56, 4) | inferred |
| 30 | 0x6a75bc | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a75bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6a75c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x6a75c0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x58, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x58, 4) | inferred |
| 34 | 0x6a75c0 | (unique, 0x10000160, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 35 | 0x6a75c0 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a75c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6a75c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 38 | 0x6a75c4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x5a, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x6a75c4 | (unique, 0x10000178, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 40 | 0x6a75c4 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a75c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6a75c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x6a75c8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x5c, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x6a75c8 | (unique, 0x10000190, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 45 | 0x6a75c8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a75c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6a75d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6a75d0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 49 | 0x6a75d0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 50 | 0x6a75d0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 51 | 0x6a75d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 52 | 0x6a75d0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 53 | 0x6a75d0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 54 | 0x6a75d0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 55 | 0x6a75d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 56 | 0x6a75d0 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 57 | 0x6a75d0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a75d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6a75d4 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a75d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6a75f0, 1) |  | (ram, 0x6a75f0, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x6a75dc | (ram, 0x325610, 8)((unique, 0x100009d3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100009d3, 8) | inferred |
| 62 | 0x6a75dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xaa, 4) | inferred |
| 63 | 0x6a75dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xaa, 4) | inferred |
| 64 | 0x6a75dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | inferred |
| 65 | 0x6a75dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | inferred |
| 66 | 0x6a75dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xaa, 4) | inferred |
| 67 | 0x6a75dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xaa, 4) | inferred |
| 68 | 0x6a75dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xaa, 4) | inferred |
| 69 | 0x6a75dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xaa, 4) | inferred |
| 70 | 0x6a75dc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xaa, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xaa, 4) | inferred |
| 71 | 0x6a75dc | (unique, 0x100009d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6a75e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6a75e0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a75e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6a75e4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a75e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6a75e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x6a75e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb5, 4) | inferred |
| 79 | 0x6a75e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb5, 4) | inferred |
| 80 | 0x6a75e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb5, 4) | inferred |
| 81 | 0x6a75e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | inferred |
| 82 | 0x6a75e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb5, 4) | inferred |
| 83 | 0x6a75e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb5, 4) | inferred |
| 84 | 0x6a75e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb5, 4) | inferred |
| 85 | 0x6a75e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 86 | 0x6a75e8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xb5, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xb5, 4) | inferred |
| 87 | 0x6a75ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6a75ec | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6a75ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6a75f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 91 | 0x6a75f0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 92 | 0x6a75f0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 93 | 0x6a75f0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 94 | 0x6a75f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 95 | 0x6a75f0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 96 | 0x6a75f0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 97 | 0x6a75f0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 98 | 0x6a75f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 99 | 0x6a75f0 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 100 | 0x6a75f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x6a75f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 102 | 0x6a75f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 103 | 0x6a7600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x6a7600 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 105 | 0x6a7600 | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6a7604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6a7604 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 108 | 0x6a7608 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6a7608 | (unique, 0x10000518, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6a7608 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6a7608 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0xc, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100006e4, 8), (const, 0xc, 8) | inferred |
| 112 | 0x6a7608 | (unique, 0x1000088c, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x0, 8)) | (unique, 0x1000088c, 8) | (unique, 0x100007dc, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6a7608 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000088c, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6a760c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6a760c | (unique, 0x10000528, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6a760c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6a760c | (unique, 0x100007ec, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100006f4, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6a760c | (unique, 0x1000089c, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (unique, 0x100007ec, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6a760c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089c, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6a7610 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 121 | 0x6a7618 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 122 | 0x6a7618 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a7724, 1) |  | (ram, 0x6a7724, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x6a761c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6a761c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 125 | 0x6a7620 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6a7620 | if ((unique, 0x31600, 1)) goto (ram, 0x6a7724, 1) |  | (ram, 0x6a7724, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x6a7624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x6a7624 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 129 | 0x6a7628 | (unique, 0x24300, 1) = int_and((unique, 0x100009db, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009db, 1), (const, 0x7, 1) | inferred |
| 130 | 0x6a7628 | (unique, 0x100009db, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009db, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x6a762c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 132 | 0x6a7630 | if ((register, 0x108, 1)) goto (ram, 0x6a7724, 1) |  | (ram, 0x6a7724, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6a7634 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x6a7634 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 135 | 0x6a7638 | (unique, 0x31300, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 136 | 0x6a7638 | if ((unique, 0x31300, 1)) goto (ram, 0x6a7644, 1) |  | (ram, 0x6a7644, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x6a763c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 138 | 0x6a763c | (unique, 0x10000548, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6a7640 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 140 | 0x6a7640 | if ((unique, 0x31500, 1)) goto (ram, 0x6a7724, 1) |  | (ram, 0x6a7724, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x6a7658 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 142 | 0x6a765c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 143 | 0x6a7668 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 144 | 0x6a7668 | if ((unique, 0x2400, 1)) goto (ram, 0x6a7730, 1) |  | (ram, 0x6a7730, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x6a766c | (register, 0x5120, 4) = copy((const, 0xff7fffff, 4)) | (register, 0x5120, 4) | (const, 0xff7fffff, 4) | inferred |
| 146 | 0x6a7670 | (register, 0x5140, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5140, 4) | (const, 0x7f7fffff, 4) | inferred |
| 147 | 0x6a7674 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x6a7678 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x6a7688 | (unique, 0x10000981, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000981, 4) | (register, 0x5120, 4) | inferred |
| 150 | 0x6a7688 | (unique, 0x10000985, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000985, 4) | (register, 0x5120, 4) | inferred |
| 151 | 0x6a7688 | (unique, 0x100009a1, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009a1, 4) | (register, 0x5140, 4) | inferred |
| 152 | 0x6a7688 | (unique, 0x100009a5, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009a5, 4) | (register, 0x5140, 4) | inferred |
| 153 | 0x6a768c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6a768c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x6a768c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x6a768c | (register, 0x5180, 4) = phi((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 157 | 0x6a768c | (register, 0x5120, 4) = phi((unique, 0x10000981, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000981, 4), (register, 0x5120, 4) | inferred |
| 158 | 0x6a768c | (register, 0x51c0, 4) = phi((unique, 0x10000985, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x10000985, 4), (register, 0x51c0, 4) | inferred |
| 159 | 0x6a768c | (register, 0x5160, 4) = phi((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 160 | 0x6a768c | (register, 0x5140, 4) = phi((unique, 0x100009a1, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x100009a1, 4), (register, 0x5140, 4) | inferred |
| 161 | 0x6a768c | (register, 0x51a0, 4) = phi((unique, 0x100009a5, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100009a5, 4), (register, 0x51a0, 4) | inferred |
| 162 | 0x6a768c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 163 | 0x6a768c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 164 | 0x6a768c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 165 | 0x6a768c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 166 | 0x6a768c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 167 | 0x6a768c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 168 | 0x6a768c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 169 | 0x6a768c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 170 | 0x6a768c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 171 | 0x6a768c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 172 | 0x6a7690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 173 | 0x6a7698 | (unique, 0x10000558, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6a7698 | (unique, 0x10000704, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6a7698 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6a7698 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6a7698 | (unique, 0x100009e4, 8) = (unique, 0x100009dc, 8) + (register, 0x40a8, 8) | (unique, 0x100009e4, 8) | (unique, 0x100009dc, 8), (register, 0x40a8, 8) | exact |
| 178 | 0x6a7698 | (unique, 0x100009dc, 8) = cast((unique, 0x100008ac, 8)) | (unique, 0x100009dc, 8) | (unique, 0x100008ac, 8) | inferred |
| 179 | 0x6a7698 | (unique, 0x24100, 8) = cast((unique, 0x100009e4, 8)) | (unique, 0x24100, 8) | (unique, 0x100009e4, 8) | inferred |
| 180 | 0x6a769c | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x24100, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (u... | inferred |
| 181 | 0x6a769c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x15c, 4) | inferred |
| 182 | 0x6a769c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15c, 4) | inferred |
| 183 | 0x6a769c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15c, 4) | inferred |
| 184 | 0x6a769c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | inferred |
| 185 | 0x6a769c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15c, 4) | inferred |
| 186 | 0x6a769c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15c, 4) | inferred |
| 187 | 0x6a769c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15c, 4) | inferred |
| 188 | 0x6a769c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15c, 4) | inferred |
| 189 | 0x6a769c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x15c, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x15c, 4) | inferred |
| 190 | 0x6a76a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x6a76a0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 192 | 0x6a76a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 193 | 0x6a76b0 | (unique, 0x10000578, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6a76b0 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000578, 8), (const, 0xc, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000578, 8), (const, 0xc, 8) | inferred |
| 195 | 0x6a76b0 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6a76b0 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x0, 8)) | (unique, 0x100008bc, 8) | (unique, 0x1000080c, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6a76b0 | (unique, 0x100009f4, 8) = (unique, 0x100009ec, 8) + (register, 0x40a8, 8) | (unique, 0x100009f4, 8) | (unique, 0x100009ec, 8), (register, 0x40a8, 8) | exact |
| 198 | 0x6a76b0 | (unique, 0x100009ec, 8) = cast((unique, 0x100008bc, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100008bc, 8) | inferred |
| 199 | 0x6a76b0 | (unique, 0x23700, 8) = cast((unique, 0x100009f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f4, 8) | inferred |
| 200 | 0x6a76b4 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (u... | inferred |
| 201 | 0x6a76b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x176, 4) | inferred |
| 202 | 0x6a76b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x176, 4) | inferred |
| 203 | 0x6a76b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x176, 4) | inferred |
| 204 | 0x6a76b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x176, 4) | inferred |
| 205 | 0x6a76b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x176, 4) | inferred |
| 206 | 0x6a76b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x176, 4) | inferred |
| 207 | 0x6a76b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x176, 4) | inferred |
| 208 | 0x6a76b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x176, 4) | inferred |
| 209 | 0x6a76b4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x176, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x176, 4) | inferred |
| 210 | 0x6a76c0 | (register, 0x100, 1) = float_lessequal((register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 211 | 0x6a76c4 | if ((register, 0x100, 1)) goto (ram, 0x6a76d0, 1) |  | (ram, 0x6a76d0, 1), (register, 0x100, 1) | inferred |
| 212 | 0x6a76c8 | (register, 0x100, 1) = float_lessequal((register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 213 | 0x6a76cc | if ((register, 0x100, 1)) goto (ram, 0x6a770c, 1) |  | (ram, 0x6a770c, 1), (register, 0x100, 1) | inferred |
| 214 | 0x6a76cc | (unique, 0x1000098d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000098d, 4) | (register, 0x5120, 4) | inferred |
| 215 | 0x6a76d4 | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffff78, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffff78, 4), (register, 0x5100, 4) | inferred |
| 216 | 0x6a76d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a76e0, 1) |  | (ram, 0x6a76e0, 1), (unique, 0x2b00, 1) | inferred |
| 217 | 0x6a76dc | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffff68, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff68, 4), (register, 0x5100, 4) | inferred |
| 218 | 0x6a76dc | if ((unique, 0x2800, 1)) goto (ram, 0x6a770c, 1) |  | (ram, 0x6a770c, 1), (unique, 0x2800, 1) | inferred |
| 219 | 0x6a76dc | (unique, 0x10000991, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000991, 4) | (register, 0x5120, 4) | inferred |
| 220 | 0x6a76e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x6a76e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 222 | 0x6a76e4 | (unique, 0x10000590, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6a76e4 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6a76e4 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6a76e4 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x1000081c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6a76e4 | (unique, 0x10000a04, 8) = (unique, 0x100009fc, 8) + (register, 0x40a8, 8) | (unique, 0x10000a04, 8) | (unique, 0x100009fc, 8), (register, 0x40a8, 8) | exact |
| 227 | 0x6a76e4 | (unique, 0x100009fc, 8) = cast((unique, 0x100008cc, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100008cc, 8) | inferred |
| 228 | 0x6a76e4 | (unique, 0x24100, 8) = cast((unique, 0x10000a04, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a04, 8) | inferred |
| 229 | 0x6a76e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 230 | 0x6a76e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 231 | 0x6a76e8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 232 | 0x6a76ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 233 | 0x6a76ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x6a76ec | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 235 | 0x6a76ec | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 236 | 0x6a76f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 237 | 0x6a76f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 238 | 0x6a76f0 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 239 | 0x6a76f0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6a76f4 | (unique, 0x10000a0c, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x10000a0c, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x6a76f4 | (register, 0x5160, 4) = cast((unique, 0x10000a0c, 4)) | (register, 0x5160, 4) | (unique, 0x10000a0c, 4) | inferred |
| 242 | 0x6a76f8 | (unique, 0x10000a10, 4) = (const, 0xa9, 4)((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x10000a10, 4) | (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 243 | 0x6a76f8 | (register, 0x51a0, 4) = cast((unique, 0x10000a10, 4)) | (register, 0x51a0, 4) | (unique, 0x10000a10, 4) | inferred |
| 244 | 0x6a76fc | (unique, 0x10000a14, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x10000a14, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x6a76fc | (register, 0x5140, 4) = cast((unique, 0x10000a14, 4)) | (register, 0x5140, 4) | (unique, 0x10000a14, 4) | inferred |
| 246 | 0x6a7700 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5180, 4), (unique, 0x10000a18, 4)) | (unique, 0x177b00, 1) | (register, 0x5180, 4), (unique, 0x10000a18, 4) | inferred |
| 247 | 0x6a7700 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a7704, 1) |  | (ram, 0x6a7704, 1), (unique, 0x177b00, 1) | inferred |
| 248 | 0x6a7700 | (unique, 0x100009ad, 4) = copy((register, 0x5180, 4)) | (unique, 0x100009ad, 4) | (register, 0x5180, 4) | inferred |
| 249 | 0x6a7700 | (unique, 0x100009b1, 4) = copy((unique, 0x10000a1c, 4)) | (unique, 0x100009b1, 4) | (unique, 0x10000a1c, 4) | inferred |
| 250 | 0x6a7700 | (unique, 0x10000a18, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000a18, 4) | (register, 0x5060, 4) | inferred |
| 251 | 0x6a7700 | (unique, 0x10000a1c, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000a1c, 4) | (register, 0x5060, 4) | inferred |
| 252 | 0x6a7704 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51c0, 4), (unique, 0x10000a20, 4)) | (unique, 0x177b00, 1) | (register, 0x51c0, 4), (unique, 0x10000a20, 4) | inferred |
| 253 | 0x6a7704 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a7708, 1) |  | (ram, 0x6a7708, 1), (unique, 0x177b00, 1) | inferred |
| 254 | 0x6a7704 | (unique, 0x10000097, 4) = phi((unique, 0x100009ad, 4), (unique, 0x100009b1, 4)) | (unique, 0x10000097, 4) | (unique, 0x100009ad, 4), (unique, 0x100009b1, 4) | inferred |
| 255 | 0x6a7704 | (unique, 0x100009b5, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009b5, 4) | (register, 0x51c0, 4) | inferred |
| 256 | 0x6a7704 | (unique, 0x100009b9, 4) = copy((unique, 0x10000a24, 4)) | (unique, 0x100009b9, 4) | (unique, 0x10000a24, 4) | inferred |
| 257 | 0x6a7704 | (unique, 0x10000a20, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000a20, 4) | (register, 0x5080, 4) | inferred |
| 258 | 0x6a7704 | (unique, 0x10000a24, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000a24, 4) | (register, 0x5080, 4) | inferred |
| 259 | 0x6a7708 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (unique, 0x10000a28, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (unique, 0x10000a28, 4) | inferred |
| 260 | 0x6a7708 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a770c, 1) |  | (ram, 0x6a770c, 1), (unique, 0x177b00, 1) | inferred |
| 261 | 0x6a7708 | (unique, 0x1000009b, 4) = phi((unique, 0x100009b5, 4), (unique, 0x100009b9, 4)) | (unique, 0x1000009b, 4) | (unique, 0x100009b5, 4), (unique, 0x100009b9, 4) | inferred |
| 262 | 0x6a7708 | (unique, 0x10000995, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000995, 4) | (register, 0x5120, 4) | inferred |
| 263 | 0x6a7708 | (unique, 0x10000999, 4) = copy((unique, 0x10000a2c, 4)) | (unique, 0x10000999, 4) | (unique, 0x10000a2c, 4) | inferred |
| 264 | 0x6a7708 | (unique, 0x10000a28, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000a28, 4) | (register, 0x50a0, 4) | inferred |
| 265 | 0x6a7708 | (unique, 0x10000a2c, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000a2c, 4) | (register, 0x50a0, 4) | inferred |
| 266 | 0x6a770c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 267 | 0x6a770c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 268 | 0x6a770c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000097, 4), (unique, 0x10000097, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000097, ... | inferred |
| 269 | 0x6a770c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000009b, 4), (unique, 0x1000009b, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000009b, ... | inferred |
| 270 | 0x6a770c | (register, 0x5120, 4) = phi((unique, 0x1000098d, 4), (unique, 0x10000991, 4), (unique, 0x10000995, 4), (unique, 0x10000999, 4)) | (register, 0x5120, 4) | (unique, 0x1000098d, 4), (unique, 0x10000991, 4), (unique, 0x100009... | inferred |
| 271 | 0x6a770c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 272 | 0x6a770c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 273 | 0x6a770c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 274 | 0x6a770c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 275 | 0x6a7710 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 276 | 0x6a7714 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | exact |
| 277 | 0x6a771c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 278 | 0x6a771c | if ((unique, 0x2400, 1)) goto (ram, 0x6a768c, 1) |  | (ram, 0x6a768c, 1), (unique, 0x2400, 1) | inferred |
| 279 | 0x6a7724 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 280 | 0x6a7724 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 281 | 0x6a7724 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6a7724 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6a7724 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6a7724 | (unique, 0x10000744, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6a7724 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6a7724 | (unique, 0x10000834, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x10000744, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6a7724 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x0, 8)) | (unique, 0x100008dc, 8) | (unique, 0x1000082c, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6a7724 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x10000834, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6a7724 | (unique, 0x10000944, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (unique, 0x100008dc, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6a7724 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008e4, 8), (const, 0x4, 8) | inferred |
| 291 | 0x6a7728 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000754, 8) | exact |
| 292 | 0x6a7728 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 293 | 0x6a7728 | (unique, 0x100005c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6a7728 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6a7728 | (unique, 0x100005d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6a7728 | (unique, 0x10000754, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6a7728 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6a7728 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6a7728 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000075c, 8), (const, 0xc, 8) | inferred |
| 300 | 0x6a7728 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0xc, 8)) | (unique, 0x1000084c, 8) | (unique, 0x1000076c, 8), (const, 0xc, 8) | inferred |
| 301 | 0x6a7728 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x0, 8)) | (unique, 0x100008f4, 8) | (unique, 0x1000084c, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6a7728 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008f4, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6a772c | branch((ram, 0x6a788c, 1)) |  | (ram, 0x6a788c, 1) | inferred |
| 304 | 0x6a7730 | (register, 0x5160, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5160, 4) | (const, 0x7f7fffff, 4) | inferred |
| 305 | 0x6a7734 | (register, 0x5180, 4) = copy((const, 0xff7fffff, 4)) | (register, 0x5180, 4) | (const, 0xff7fffff, 4) | inferred |
| 306 | 0x6a7744 | (unique, 0x1000097d, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000097d, 4) | (register, 0x5180, 4) | inferred |
| 307 | 0x6a7744 | (unique, 0x10000989, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000989, 4) | (register, 0x5180, 4) | inferred |
| 308 | 0x6a7744 | (unique, 0x1000099d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000099d, 4) | (register, 0x5160, 4) | inferred |
| 309 | 0x6a7744 | (unique, 0x100009a9, 4) = copy((register, 0x5160, 4)) | (unique, 0x100009a9, 4) | (register, 0x5160, 4) | inferred |
| 310 | 0x6a7748 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100005e8, 8) | exact |
| 311 | 0x6a7748 | (register, 0x5120, 4) = phi((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 312 | 0x6a7748 | (register, 0x5180, 4) = phi((unique, 0x1000097d, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x1000097d, 4), (register, 0x5180, 4) | inferred |
| 313 | 0x6a7748 | (register, 0x51c0, 4) = phi((unique, 0x10000989, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x10000989, 4), (register, 0x51c0, 4) | inferred |
| 314 | 0x6a7748 | (register, 0x5140, 4) = phi((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 315 | 0x6a7748 | (register, 0x5160, 4) = phi((unique, 0x1000099d, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x1000099d, 4), (register, 0x5160, 4) | inferred |
| 316 | 0x6a7748 | (register, 0x51a0, 4) = phi((unique, 0x100009a9, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100009a9, 4), (register, 0x51a0, 4) | inferred |
| 317 | 0x6a7748 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 318 | 0x6a7748 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 319 | 0x6a7748 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 320 | 0x6a7748 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 321 | 0x6a7748 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 322 | 0x6a7748 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 323 | 0x6a7748 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 324 | 0x6a7748 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 325 | 0x6a7748 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 326 | 0x6a7748 | (unique, 0x100005e8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6a7750 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 328 | 0x6a7750 | if ((unique, 0x2400, 1)) goto (ram, 0x6a7888, 1) |  | (ram, 0x6a7888, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x6a7754 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 330 | 0x6a7758 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 331 | 0x6a775c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x6a775c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x6a775c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x6a775c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 335 | 0x6a775c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 336 | 0x6a775c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 337 | 0x6a775c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 338 | 0x6a775c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 339 | 0x6a775c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 340 | 0x6a775c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 341 | 0x6a775c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 342 | 0x6a775c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 343 | 0x6a775c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 344 | 0x6a775c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 345 | 0x6a775c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 346 | 0x6a7760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 347 | 0x6a7764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 348 | 0x6a776c | (unique, 0x100005f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6a776c | (unique, 0x1000077c, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x100005f8, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6a776c | (unique, 0x1000085c, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6a776c | (unique, 0x10000904, 8) = ptrsub((unique, 0x1000085c, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (unique, 0x1000085c, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6a776c | (unique, 0x10000a38, 8) = (unique, 0x10000a30, 8) + (register, 0x40a8, 8) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (register, 0x40a8, 8) | exact |
| 353 | 0x6a776c | (unique, 0x10000a30, 8) = cast((unique, 0x10000904, 8)) | (unique, 0x10000a30, 8) | (unique, 0x10000904, 8) | inferred |
| 354 | 0x6a776c | (unique, 0x24100, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a38, 8) | inferred |
| 355 | 0x6a7770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a40, 8) | exact |
| 356 | 0x6a7770 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6a7770 | (unique, 0x10000a40, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a40, 8) | (unique, 0xc000, 8) | inferred |
| 358 | 0x6a7778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 359 | 0x6a7780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x6a7780 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 361 | 0x6a7784 | (stack, 0xffffffffffffff50, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6a778c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x6a778c | (unique, 0x10000618, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6a778c | (unique, 0x10000794, 8) = ptrsub((unique, 0x10000618, 8), (const, 0xc, 8)) | (unique, 0x10000794, 8) | (unique, 0x10000618, 8), (const, 0xc, 8) | inferred |
| 365 | 0x6a778c | (unique, 0x10000a50, 8) = (unique, 0x10000a48, 8) + (register, 0x40a8, 8) | (unique, 0x10000a50, 8) | (unique, 0x10000a48, 8), (register, 0x40a8, 8) | exact |
| 366 | 0x6a778c | (unique, 0x10000a48, 8) = cast((unique, 0x10000794, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000794, 8) | inferred |
| 367 | 0x6a778c | (unique, 0xc000, 8) = cast((unique, 0x10000a50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a50, 8) | inferred |
| 368 | 0x6a7790 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | inferred |
| 369 | 0x6a7794 | (stack, 0xffffffffffffff54, 4) = subpiece((unique, 0x1000095d, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000095d, 8), (const, 0x0, 4) | inferred |
| 370 | 0x6a7794 | (unique, 0x1000095d, 8) = int_right((unique, 0x10000a58, 8), (const, 0x20, 4)) | (unique, 0x1000095d, 8) | (unique, 0x10000a58, 8), (const, 0x20, 4) | inferred |
| 371 | 0x6a7794 | (unique, 0x10000a58, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a58, 8) | (register, 0x4040, 8) | inferred |
| 372 | 0x6a779c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x6a77a0 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 374 | 0x6a77a0 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4) | inferred |
| 375 | 0x6a77a0 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4) | inferred |
| 376 | 0x6a77a8 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 377 | 0x6a77b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x6a77b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 379 | 0x6a77b4 | (unique, 0x10000630, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6a77b4 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6a77b4 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x100007a4, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6a77b4 | (unique, 0x10000914, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x0, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000086c, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6a77b4 | (unique, 0x10000a68, 8) = (unique, 0x10000a60, 8) + (register, 0x40a8, 8) | (unique, 0x10000a68, 8) | (unique, 0x10000a60, 8), (register, 0x40a8, 8) | exact |
| 384 | 0x6a77b4 | (unique, 0x10000a60, 8) = cast((unique, 0x10000914, 8)) | (unique, 0x10000a60, 8) | (unique, 0x10000914, 8) | inferred |
| 385 | 0x6a77b4 | (unique, 0x24100, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a68, 8) | inferred |
| 386 | 0x6a77b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a70, 8) | exact |
| 387 | 0x6a77b8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 388 | 0x6a77b8 | (unique, 0x10000a70, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a70, 8) | (unique, 0xc000, 8) | inferred |
| 389 | 0x6a77c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 390 | 0x6a77c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x6a77c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 392 | 0x6a77cc | (stack, 0xffffffffffffff40, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6a77d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x6a77d4 | (unique, 0x10000650, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6a77d4 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x10000650, 8), (const, 0xc, 8)) | (unique, 0x100007bc, 8) | (unique, 0x10000650, 8), (const, 0xc, 8) | inferred |
| 396 | 0x6a77d4 | (unique, 0x10000a80, 8) = (unique, 0x10000a78, 8) + (register, 0x40a8, 8) | (unique, 0x10000a80, 8) | (unique, 0x10000a78, 8), (register, 0x40a8, 8) | exact |
| 397 | 0x6a77d4 | (unique, 0x10000a78, 8) = cast((unique, 0x100007bc, 8)) | (unique, 0x10000a78, 8) | (unique, 0x100007bc, 8) | inferred |
| 398 | 0x6a77d4 | (unique, 0xc000, 8) = cast((unique, 0x10000a80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a80, 8) | inferred |
| 399 | 0x6a77d8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 400 | 0x6a77dc | (stack, 0xffffffffffffff44, 4) = subpiece((unique, 0x10000965, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000965, 8), (const, 0x0, 4) | inferred |
| 401 | 0x6a77dc | (unique, 0x10000965, 8) = int_right((unique, 0x10000a88, 8), (const, 0x20, 4)) | (unique, 0x10000965, 8) | (unique, 0x10000a88, 8), (const, 0x20, 4) | inferred |
| 402 | 0x6a77dc | (unique, 0x10000a88, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a88, 8) | (register, 0x4040, 8) | inferred |
| 403 | 0x6a77e4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 404 | 0x6a77e8 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 405 | 0x6a77e8 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4) | inferred |
| 406 | 0x6a77e8 | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5020, 4) | inferred |
| 407 | 0x6a77f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 408 | 0x6a77f8 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (u... | inferred |
| 409 | 0x6a77f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2e0, 4) | inferred |
| 410 | 0x6a77f8 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x2e0, 4) | inferred |
| 411 | 0x6a77f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2e0, 4) | inferred |
| 412 | 0x6a77f8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x2e0, 4) | inferred |
| 413 | 0x6a77f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2e0, 4) | inferred |
| 414 | 0x6a77f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2e0, 4) | inferred |
| 415 | 0x6a77f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e0, 4) | inferred |
| 416 | 0x6a77f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e0, 4) | inferred |
| 417 | 0x6a77f8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2e0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2e0, 4) | inferred |
| 418 | 0x6a77fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 419 | 0x6a7808 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x8, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 420 | 0x6a7808 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4) | inferred |
| 421 | 0x6a7808 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4) | inferred |
| 422 | 0x6a7808 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2eb, 4) | inferred |
| 423 | 0x6a7808 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4) | inferred |
| 424 | 0x6a7808 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4) | inferred |
| 425 | 0x6a7808 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4) | inferred |
| 426 | 0x6a7808 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4) | inferred |
| 427 | 0x6a7808 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4) | inferred |
| 428 | 0x6a7808 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2eb, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2eb, 4) | inferred |
| 429 | 0x6a7814 | (register, 0x100, 1) = float_lessequal((register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 430 | 0x6a7818 | if ((register, 0x100, 1)) goto (ram, 0x6a7824, 1) |  | (ram, 0x6a7824, 1), (register, 0x100, 1) | inferred |
| 431 | 0x6a781c | (register, 0x100, 1) = float_lessequal((register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 432 | 0x6a7820 | if ((register, 0x100, 1)) goto (ram, 0x6a7874, 1) |  | (ram, 0x6a7874, 1), (register, 0x100, 1) | inferred |
| 433 | 0x6a7820 | (unique, 0x1000096d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000096d, 4) | (register, 0x5120, 4) | inferred |
| 434 | 0x6a7828 | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffff78, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffff78, 4), (register, 0x5100, 4) | inferred |
| 435 | 0x6a7828 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a7834, 1) |  | (ram, 0x6a7834, 1), (unique, 0x2b00, 1) | inferred |
| 436 | 0x6a7830 | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffff68, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff68, 4), (register, 0x5100, 4) | inferred |
| 437 | 0x6a7830 | if ((unique, 0x2800, 1)) goto (ram, 0x6a7874, 1) |  | (ram, 0x6a7874, 1), (unique, 0x2800, 1) | inferred |
| 438 | 0x6a7830 | (unique, 0x10000971, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000971, 4) | (register, 0x5120, 4) | inferred |
| 439 | 0x6a7834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x6a7834 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 441 | 0x6a7838 | (unique, 0x10000668, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6a7838 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6a7838 | (unique, 0x1000087c, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x1000087c, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6a7838 | (unique, 0x10000924, 8) = ptrsub((unique, 0x1000087c, 8), (const, 0x0, 8)) | (unique, 0x10000924, 8) | (unique, 0x1000087c, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6a7838 | (unique, 0x10000a98, 8) = (unique, 0x10000a90, 8) + (register, 0x40a8, 8) | (unique, 0x10000a98, 8) | (unique, 0x10000a90, 8), (register, 0x40a8, 8) | exact |
| 446 | 0x6a7838 | (unique, 0x10000a90, 8) = cast((unique, 0x10000924, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000924, 8) | inferred |
| 447 | 0x6a7838 | (unique, 0x24100, 8) = cast((unique, 0x10000a98, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a98, 8) | inferred |
| 448 | 0x6a783c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 449 | 0x6a783c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 450 | 0x6a783c | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 451 | 0x6a783c | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 452 | 0x6a7840 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 453 | 0x6a7840 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 454 | 0x6a7840 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 455 | 0x6a7844 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x6a7848 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x6a784c | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x6a7850 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x6a7854 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 460 | 0x6a7858 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 461 | 0x6a785c | (unique, 0x10000aa0, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (register, 0x5080, 4)) | (unique, 0x10000aa0, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 462 | 0x6a785c | (register, 0x5160, 4) = cast((unique, 0x10000aa0, 4)) | (register, 0x5160, 4) | (unique, 0x10000aa0, 4) | inferred |
| 463 | 0x6a7860 | (unique, 0x10000aa4, 4) = (const, 0xa9, 4)((register, 0x51a0, 4), (register, 0x50a0, 4)) | (unique, 0x10000aa4, 4) | (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x50a0, 4) | inferred |
| 464 | 0x6a7860 | (register, 0x51a0, 4) = cast((unique, 0x10000aa4, 4)) | (register, 0x51a0, 4) | (unique, 0x10000aa4, 4) | inferred |
| 465 | 0x6a7864 | (unique, 0x10000aa8, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (register, 0x50c0, 4)) | (unique, 0x10000aa8, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 466 | 0x6a7864 | (register, 0x5140, 4) = cast((unique, 0x10000aa8, 4)) | (register, 0x5140, 4) | (unique, 0x10000aa8, 4) | inferred |
| 467 | 0x6a7868 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 468 | 0x6a7868 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a786c, 1) |  | (ram, 0x6a786c, 1), (unique, 0x177b00, 1) | inferred |
| 469 | 0x6a7868 | (unique, 0x100009bd, 4) = copy((register, 0x5180, 4)) | (unique, 0x100009bd, 4) | (register, 0x5180, 4) | inferred |
| 470 | 0x6a7868 | (unique, 0x100009c1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009c1, 4) | (register, 0x5020, 4) | inferred |
| 471 | 0x6a786c | (unique, 0x177b00, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 472 | 0x6a786c | if ((unique, 0x177b00, 1)) goto (ram, 0x6a7870, 1) |  | (ram, 0x6a7870, 1), (unique, 0x177b00, 1) | inferred |
| 473 | 0x6a786c | (unique, 0x100000bd, 4) = phi((unique, 0x100009bd, 4), (unique, 0x100009c1, 4)) | (unique, 0x100000bd, 4) | (unique, 0x100009bd, 4), (unique, 0x100009c1, 4) | inferred |
| 474 | 0x6a786c | (unique, 0x100009c5, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009c5, 4) | (register, 0x51c0, 4) | inferred |
| 475 | 0x6a786c | (unique, 0x100009c9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009c9, 4) | (register, 0x5040, 4) | inferred |
| 476 | 0x6a7870 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 477 | 0x6a7870 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a7874, 1) |  | (ram, 0x6a7874, 1), (unique, 0x177b00, 1) | inferred |
| 478 | 0x6a7870 | (unique, 0x100000c1, 4) = phi((unique, 0x100009c5, 4), (unique, 0x100009c9, 4)) | (unique, 0x100000c1, 4) | (unique, 0x100009c5, 4), (unique, 0x100009c9, 4) | inferred |
| 479 | 0x6a7870 | (unique, 0x10000975, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000975, 4) | (register, 0x5120, 4) | inferred |
| 480 | 0x6a7870 | (unique, 0x10000979, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000979, 4) | (register, 0x5000, 4) | inferred |
| 481 | 0x6a7874 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 482 | 0x6a7874 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 483 | 0x6a7874 | (register, 0x5120, 4) = phi((unique, 0x1000096d, 4), (unique, 0x10000971, 4), (unique, 0x10000975, 4), (unique, 0x10000979, 4)) | (register, 0x5120, 4) | (unique, 0x1000096d, 4), (unique, 0x10000971, 4), (unique, 0x100009... | inferred |
| 484 | 0x6a7874 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100000bd, 4), (unique, 0x100000bd, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100000bd, ... | inferred |
| 485 | 0x6a7874 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x100000c1, 4), (unique, 0x100000c1, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x100000c1, ... | inferred |
| 486 | 0x6a7874 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 487 | 0x6a7874 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 488 | 0x6a7874 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 489 | 0x6a7874 | (unique, 0x10000678, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6a7878 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 491 | 0x6a787c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 492 | 0x6a7884 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 493 | 0x6a7884 | if ((unique, 0x2400, 1)) goto (ram, 0x6a775c, 1) |  | (ram, 0x6a775c, 1), (unique, 0x2400, 1) | inferred |
| 494 | 0x6a788c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 495 | 0x6a788c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 496 | 0x6a788c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 497 | 0x6a788c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 498 | 0x6a788c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 499 | 0x6a788c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7554\n0x6a7594"]
    BB1["Block 1\n0x6a7598\n0x6a759c"]
    BB2["Block 2\n0x6a75a0\n0x6a75b8"]
    BB3["Block 3\n0x6a75bc\n0x6a7b34"]
    BB4["Block 4\n0x6a75d0\n0x6a75d4"]
    BB5["Block 5\n0x6a75d8\n0x6a75ec"]
    BB6["Block 6\n0x6a75f0\n0x6a7618"]
    BB7["Block 7\n0x6a761c\n0x6a7620"]
    BB8["Block 8\n0x6a7624\n0x6a7630"]
    BB9["Block 9\n0x6a7634\n0x6a7638"]
    BB10["Block 10\n0x6a763c\n0x6a7640"]
    BB11["Block 11\n0x6a7724\n0x6a772c"]
    BB12["Block 12\n0x6a7644\n0x6a7668"]
    BB13["Block 13\n0x6a7730\n0x6a7744"]
    BB14["Block 14\n0x6a766c\n0x6a7688"]
    BB15["Block 15\n0x6a768c\n0x6a76c4"]
    BB16["Block 16\n0x6a76c8\n0x6a76cc"]
    BB17["Block 17\n0x6a76d0\n0x6a76d4"]
    BB18["Block 18\n0x6a76d8\n0x6a76dc"]
    BB19["Block 19\n0x6a76e0\n0x6a7700"]
    BB20["Block 20\n0x6a7700\n0x6a7700"]
    BB21["Block 21\n0x6a7704\n0x6a7704"]
    BB22["Block 22\n0x6a7704\n0x6a7704"]
    BB23["Block 23\n0x6a7708\n0x6a7708"]
    BB24["Block 24\n0x6a7708\n0x6a7708"]
    BB25["Block 25\n0x6a770c\n0x6a771c"]
    BB26["Block 26\n0x6a7748\n0x6a7750"]
    BB27["Block 27\n0x6a7754\n0x6a7758"]
    BB28["Block 28\n0x6a775c\n0x6a7818"]
    BB29["Block 29\n0x6a781c\n0x6a7820"]
    BB30["Block 30\n0x6a7824\n0x6a7828"]
    BB31["Block 31\n0x6a782c\n0x6a7830"]
    BB32["Block 32\n0x6a7834\n0x6a7868"]
    BB33["Block 33\n0x6a7868\n0x6a7868"]
    BB34["Block 34\n0x6a786c\n0x6a786c"]
    BB35["Block 35\n0x6a786c\n0x6a786c"]
    BB36["Block 36\n0x6a7870\n0x6a7870"]
    BB37["Block 37\n0x6a7870\n0x6a7870"]
    BB38["Block 38\n0x6a7874\n0x6a7884"]
    BB39["Block 39\n0x6a788c\n0x6a793c"]
    BB40["Block 40\n0x6a7940\n0x6a7944"]
    BB41["Block 41\n0x6a79a8\n0x6a79ac"]
    BB42["Block 42\n0x6a79b0\n0x6a7a08"]
    BB43["Block 43\n0x6a7a20\n0x6a7a8c"]
    BB44["Block 44\n0x6a7948\n0x6a79a4"]
    BB45["Block 45\n0x6a7a0c\n0x6a7a1c"]
    BB46["Block 46\n0x6a7a90\n0x6a7b34"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB39
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB15
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB28
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7554 | 0x6a7594 | 0 | 2 |
| 1 | 0x6a7598 | 0x6a759c | 1 | 2 |
| 2 | 0x6a75a0 | 0x6a75b8 | 1 | 2 |
| 3 | 0x6a75bc | 0x6a7b34 | 1 | 0 |
| 4 | 0x6a75d0 | 0x6a75d4 | 3 | 2 |
| 5 | 0x6a75d8 | 0x6a75ec | 1 | 1 |
| 6 | 0x6a75f0 | 0x6a7618 | 2 | 2 |
| 7 | 0x6a761c | 0x6a7620 | 1 | 2 |
| 8 | 0x6a7624 | 0x6a7630 | 1 | 2 |
| 9 | 0x6a7634 | 0x6a7638 | 1 | 2 |
| 10 | 0x6a763c | 0x6a7640 | 1 | 2 |
| 11 | 0x6a7724 | 0x6a772c | 4 | 1 |
| 12 | 0x6a7644 | 0x6a7668 | 2 | 2 |
| 13 | 0x6a7730 | 0x6a7744 | 1 | 1 |
| 14 | 0x6a766c | 0x6a7688 | 1 | 1 |
| 15 | 0x6a768c | 0x6a76c4 | 2 | 2 |
| 16 | 0x6a76c8 | 0x6a76cc | 1 | 2 |
| 17 | 0x6a76d0 | 0x6a76d4 | 2 | 2 |
| 18 | 0x6a76d8 | 0x6a76dc | 1 | 2 |
| 19 | 0x6a76e0 | 0x6a7700 | 2 | 2 |
| 20 | 0x6a7700 | 0x6a7700 | 1 | 1 |
| 21 | 0x6a7704 | 0x6a7704 | 2 | 2 |
| 22 | 0x6a7704 | 0x6a7704 | 1 | 1 |
| 23 | 0x6a7708 | 0x6a7708 | 2 | 2 |
| 24 | 0x6a7708 | 0x6a7708 | 1 | 1 |
| 25 | 0x6a770c | 0x6a771c | 4 | 2 |
| 26 | 0x6a7748 | 0x6a7750 | 2 | 2 |
| 27 | 0x6a7754 | 0x6a7758 | 1 | 1 |
| 28 | 0x6a775c | 0x6a7818 | 2 | 2 |
| 29 | 0x6a781c | 0x6a7820 | 1 | 2 |
| 30 | 0x6a7824 | 0x6a7828 | 2 | 2 |
| 31 | 0x6a782c | 0x6a7830 | 1 | 2 |
| 32 | 0x6a7834 | 0x6a7868 | 2 | 2 |
| 33 | 0x6a7868 | 0x6a7868 | 1 | 1 |
| 34 | 0x6a786c | 0x6a786c | 2 | 2 |
| 35 | 0x6a786c | 0x6a786c | 1 | 1 |
| 36 | 0x6a7870 | 0x6a7870 | 2 | 2 |
| 37 | 0x6a7870 | 0x6a7870 | 1 | 1 |
| 38 | 0x6a7874 | 0x6a7884 | 4 | 2 |
| 39 | 0x6a788c | 0x6a793c | 3 | 2 |
| 40 | 0x6a7940 | 0x6a7944 | 1 | 2 |
| 41 | 0x6a79a8 | 0x6a79ac | 2 | 2 |
| 42 | 0x6a79b0 | 0x6a7a08 | 1 | 1 |
| 43 | 0x6a7a20 | 0x6a7a8c | 1 | 1 |
| 44 | 0x6a7948 | 0x6a79a4 | 1 | 1 |
| 45 | 0x6a7a0c | 0x6a7a1c | 2 | 1 |
| 46 | 0x6a7a90 | 0x6a7b34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7554\n0x6a7597"]
    BB1["Block 1\n0x6a7598\n0x6a759f"]
    BB2["Block 2\n0x6a75a0\n0x6a75bb"]
    BB3["Block 3\n0x6a75bc\n0x6a75cf"]
    BB4["Block 4\n0x6a75d0\n0x6a75d7"]
    BB5["Block 5\n0x6a75d8\n0x6a75ef"]
    BB6["Block 6\n0x6a75f0\n0x6a761b"]
    BB7["Block 7\n0x6a761c\n0x6a7623"]
    BB8["Block 8\n0x6a7624\n0x6a7633"]
    BB9["Block 9\n0x6a7634\n0x6a763b"]
    BB10["Block 10\n0x6a763c\n0x6a7643"]
    BB11["Block 11\n0x6a7644\n0x6a766b"]
    BB12["Block 12\n0x6a766c\n0x6a768b"]
    BB13["Block 13\n0x6a768c\n0x6a76c7"]
    BB14["Block 14\n0x6a76c8\n0x6a76cf"]
    BB15["Block 15\n0x6a76d0\n0x6a76d7"]
    BB16["Block 16\n0x6a76d8\n0x6a76df"]
    BB17["Block 17\n0x6a76e0\n0x6a770b"]
    BB18["Block 18\n0x6a770c\n0x6a771f"]
    BB19["Block 19\n0x6a7720\n0x6a7723"]
    BB20["Block 20\n0x6a7724\n0x6a772f"]
    BB21["Block 21\n0x6a7730\n0x6a7747"]
    BB22["Block 22\n0x6a7748\n0x6a7753"]
    BB23["Block 23\n0x6a7754\n0x6a775b"]
    BB24["Block 24\n0x6a775c\n0x6a781b"]
    BB25["Block 25\n0x6a781c\n0x6a7823"]
    BB26["Block 26\n0x6a7824\n0x6a782b"]
    BB27["Block 27\n0x6a782c\n0x6a7833"]
    BB28["Block 28\n0x6a7834\n0x6a7873"]
    BB29["Block 29\n0x6a7874\n0x6a7887"]
    BB30["Block 30\n0x6a7888\n0x6a788b"]
    BB31["Block 31\n0x6a788c\n0x6a793f"]
    BB32["Block 32\n0x6a7940\n0x6a7947"]
    BB33["Block 33\n0x6a7948\n0x6a79a7"]
    BB34["Block 34\n0x6a79a8\n0x6a79af"]
    BB35["Block 35\n0x6a79b0\n0x6a7a0b"]
    BB36["Block 36\n0x6a7a0c\n0x6a7a1f"]
    BB37["Block 37\n0x6a7a20\n0x6a7a8f"]
    BB38["Block 38\n0x6a7a90\n0x6a7b0b"]
    BB39["Block 39\n0x6a7b0c\n0x6a7b37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB39
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7554 | 0x6a7597 | 17 |
| 1 | 0x6a7598 | 0x6a759f | 2 |
| 2 | 0x6a75a0 | 0x6a75bb | 7 |
| 3 | 0x6a75bc | 0x6a75cf | 5 |
| 4 | 0x6a75d0 | 0x6a75d7 | 2 |
| 5 | 0x6a75d8 | 0x6a75ef | 6 |
| 6 | 0x6a75f0 | 0x6a761b | 11 |
| 7 | 0x6a761c | 0x6a7623 | 2 |
| 8 | 0x6a7624 | 0x6a7633 | 4 |
| 9 | 0x6a7634 | 0x6a763b | 2 |
| 10 | 0x6a763c | 0x6a7643 | 2 |
| 11 | 0x6a7644 | 0x6a766b | 10 |
| 12 | 0x6a766c | 0x6a768b | 8 |
| 13 | 0x6a768c | 0x6a76c7 | 15 |
| 14 | 0x6a76c8 | 0x6a76cf | 2 |
| 15 | 0x6a76d0 | 0x6a76d7 | 2 |
| 16 | 0x6a76d8 | 0x6a76df | 2 |
| 17 | 0x6a76e0 | 0x6a770b | 11 |
| 18 | 0x6a770c | 0x6a771f | 5 |
| 19 | 0x6a7720 | 0x6a7723 | 1 |
| 20 | 0x6a7724 | 0x6a772f | 3 |
| 21 | 0x6a7730 | 0x6a7747 | 6 |
| 22 | 0x6a7748 | 0x6a7753 | 3 |
| 23 | 0x6a7754 | 0x6a775b | 2 |
| 24 | 0x6a775c | 0x6a781b | 48 |
| 25 | 0x6a781c | 0x6a7823 | 2 |
| 26 | 0x6a7824 | 0x6a782b | 2 |
| 27 | 0x6a782c | 0x6a7833 | 2 |
| 28 | 0x6a7834 | 0x6a7873 | 16 |
| 29 | 0x6a7874 | 0x6a7887 | 5 |
| 30 | 0x6a7888 | 0x6a788b | 1 |
| 31 | 0x6a788c | 0x6a793f | 45 |
| 32 | 0x6a7940 | 0x6a7947 | 2 |
| 33 | 0x6a7948 | 0x6a79a7 | 24 |
| 34 | 0x6a79a8 | 0x6a79af | 2 |
| 35 | 0x6a79b0 | 0x6a7a0b | 23 |
| 36 | 0x6a7a0c | 0x6a7a1f | 5 |
| 37 | 0x6a7a20 | 0x6a7a8f | 28 |
| 38 | 0x6a7a90 | 0x6a7b0b | 31 |
| 39 | 0x6a7b0c | 0x6a7b37 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 26 | 27 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |
| 39 | 45 |
| 39 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | fHeight | float |
| parameter | corners | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000680, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000690, 8) |
| global_write | addr: (unique, 0x100006a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100006b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxCornersUncached["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxCentreUncachedAll_caller["ComputeEntityBoundingBoxCentreUncachedAll"]
    ComputeEntityBoundingBoxCentreUncachedAll_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityBoundingBoxPlanesUncachedAll_caller["ComputeEntityBoundingBoxPlanesUncachedAll"]
    ComputeEntityBoundingBoxPlanesUncachedAll_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> ComputeEntityBoundingBoxCornersUncached
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityHitSide_caller["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityBoundingBoxPlanes_caller["ComputeEntityBoundingBoxPlanes"]
    ComputeEntityBoundingBoxPlanes_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeMoveDirToAvoidEntity_caller["ComputeMoveDirToAvoidEntity"]
    ComputeMoveDirToAvoidEntity_caller --> ComputeEntityBoundingBoxCornersUncached
    LiesInsideBoundingBox_caller["LiesInsideBoundingBox"]
    LiesInsideBoundingBox_caller --> ComputeEntityBoundingBoxCornersUncached
    IsEntityBlockingTarget_caller["IsEntityBlockingTarget"]
    IsEntityBlockingTarget_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityBoundingBoxSegmentPlanesUncachedAll_caller["ComputeEntityBoundingBoxSegmentPlanesUncachedAll"]
    ComputeEntityBoundingBoxSegmentPlanesUncachedAll_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityBoundingSphere_caller["ComputeEntityBoundingSphere"]
    ComputeEntityBoundingSphere_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeEntityBoundingBoxCornersUncached
    ComputeEntityBoundingBoxCentre_caller["ComputeEntityBoundingBoxCentre"]
    ComputeEntityBoundingBoxCentre_caller --> ComputeEntityBoundingBoxCornersUncached
    GetBoundingBox_callee["GetBoundingBox"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| GetBoundingBox_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| UpdateMatrix_callee
    FromMultiply_callee["FromMultiply"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| FromMultiply_callee
    FromMultiply_callee["FromMultiply"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| FromMultiply_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    FromMultiply_callee["FromMultiply"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| FromMultiply_callee
    FromMultiply_callee["FromMultiply"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| FromMultiply_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    None_callee[""]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| None_callee
    FromMultiply_callee["FromMultiply"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| FromMultiply_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxCornersUncached -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntityBoundingBoxCentreUncachedAll` | `CPedGeometryAnalyser` | `0x6a7454` |
| `ComputeEntityBoundingBoxPlanesUncachedAll` | `CPedGeometryAnalyser` | `0x6a7b78` |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a9554` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x6a7160` |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x6a7b38` |
| `ComputeMoveDirToAvoidEntity` | `CPedGeometryAnalyser` | `0x6a9dfc` |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x6aa9e0` |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x6aab90` |
| `ComputeEntityBoundingBoxSegmentPlanesUncachedAll` | `CPedGeometryAnalyser` | `0x6a7d54` |
| `ComputeEntityBoundingSphere` | `CPedGeometryAnalyser` | `0x6a7f3c` |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a95b4` |
| `ComputeEntityBoundingBoxCentre` | `CPedGeometryAnalyser` | `0x6a73d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundingBox` | `InteriorManager_c` | `0x326630` | `0x6a75b0` | No | Yes | GetBoundingBox |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a75dc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a75e8` | No | Yes | UpdateMatrix |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a769c` | No | Yes | FromMultiply |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a76b4` | No | Yes | FromMultiply |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a76f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a76f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a76fc` | No | No |  |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a77f8` | No | Yes | FromMultiply |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a7808` | No | Yes | FromMultiply |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a785c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a7860` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a7864` | No | No |  |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a791c` | No | Yes | FromMultiply |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a797c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a79e4` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a7a54` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2e8` | — | — | INDIRECTION | No | Yes |
| `0x8e4090` | — | — | DATA | No | Yes |
| `0x6a7184` | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7d70` | CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanesUncachedAll | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73f4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCentre | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7474` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCentreUncachedAll | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a74d4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners | CPedGeometryAnalyser | UNCONDITIONAL_JUMP | No | Yes |
| `0x6a7b54` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7b94` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncachedAll | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7f80` | CPedGeometryAnalyser::ComputeEntityBoundingSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7fa4` | CPedGeometryAnalyser::ComputeEntityBoundingSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8160` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8180` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a82b8` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8508` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8528` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a958c` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a95dc` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9928` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e3c` | CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaa74` | CPedGeometryAnalyser::LiesInsideBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aac28` | CPedGeometryAnalyser::IsEntityBlockingTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

