# Function: `SetupSuspensionLines`

> **Qualified Name:** `CAutomobile::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ee5c` |
| **Signature** | `void SetupSuspensionLines(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x76ee5c` .. `0x76f37b` |

## Function Metadata

**Comment:**

Automobile.cpp:601
DWARF DIE: 10ca1a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupSuspensionLines(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ee5c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetupSuspensionLines(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * TYPE: uint | uint
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColDisk * | CColDisk
 * TYPE: CColSphere * | CColSphere
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: bool | bool
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CColModel * | CColModel
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: CColLine * | CColLine
 * TYPE: short | short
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
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:601
   DWARF DIE: 10ca1a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupSuspensionLines(CAutomobile * this) */

void __thiscall CAutomobile::SetupSuspensionLines(CAutomobile *this)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  float *pfVar5;
  CColModel *pCVar6;
  bool bVar7;
  eVehicleAppearance eVar8;
  CColModel *pCVar9;
  short sVar10;
  tHandlingData *ptVar11;
  CColLine *pCVar12;
  CVector *pCVar13;
  long lVar14;
  uint uVar15;
  int16 iVar16;
  CColDisk *pCVar17;
  CColSphere *pCVar18;
  CVehicleModelInfo *this_00;
  CCollisionData *pCVar19;
  int iVar20;
  long lVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CVector local_80;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: bool bFirstTime@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: bool bFrontWheel@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fStart@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar9 = CEntity::GetColModel((CEntity *)this);
  pCVar19 = pCVar9->m_pColData;
  if ((pCVar19->field_9).m_pLineArray == (CColLine *)0x0) {
    uVar15 = 0xc;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b0) {
      uVar15 = 4;
    }
    (pCVar19->field_3).m_nNoOfLines = (int8)uVar15;
    pCVar12 = CMemoryMgr::Malloc((ulong)uVar15 << 5);
    bVar7 = false;
    (pCVar19->field_9).m_pLineArray = pCVar12;
  }
  else {
    bVar7 = true;
  }
  lVar21 = 0;
  pfVar2 = &this_00->m_wheelScale;
  pfVar3 = &this_00->m_wheelScaleRear;
  iVar20 = -4;
  pfVar22 = this->m_fLineLength;
  do {
    uVar15 = iVar20 + 4;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector posn@[???] */
    CVehicleModelInfo::GetWheelPosn(this_00,uVar15,&local_80,false);
    if ((this->super_CVehicle).m_vehicleType == 2) {
      local_80.super_RwV3d.x =
           local_80.super_RwV3d.x + (float)(&DAT_00861308)[0.0 < local_80.super_RwV3d.x];
    }
    iVar20 = iVar20 + 1;
    pfVar22[-0x14] = local_80.super_RwV3d.z;
    local_80.super_RwV3d.z =
         ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit + local_80.super_RwV3d.z;
    puVar4 = (undefined8 *)
             ((long)&(((pCVar19->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar21);
    *(RwReal *)(puVar4 + 1) = local_80.super_RwV3d.z;
    *puVar4 = CONCAT44(local_80.super_RwV3d.y,local_80.super_RwV3d.x);
    ptVar11 = (this->super_CVehicle).pHandling;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
    pfVar5 = pfVar2;
    if ((uVar15 & 0xffff | 2) != 2) {
      pfVar5 = pfVar3;
    }
    local_80.super_RwV3d.z =
         local_80.super_RwV3d.z +
         (ptVar11->fSuspensionLowerLimit - ptVar11->fSuspensionUpperLimit) + *pfVar5 * -0.5;
    pCVar12 = (pCVar19->field_9).m_pLineArray;
    *(RwReal *)((long)&(pCVar12->m_vecEnd).super_RwV3d.z + lVar21) = local_80.super_RwV3d.z;
    *(ulong *)((long)&(pCVar12->m_vecEnd).super_RwV3d.x + lVar21) =
         CONCAT44(local_80.super_RwV3d.y,local_80.super_RwV3d.x);
    ptVar11 = (this->super_CVehicle).pHandling;
    pfVar22[-4] = ptVar11->fSuspensionUpperLimit - ptVar11->fSuspensionLowerLimit;
    pfVar5 = (float *)((long)&(((pCVar19->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z + lVar21
                      );
    pfVar1 = (float *)((long)&(((pCVar19->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z + lVar21);
    lVar21 = lVar21 + 0x20;
    *pfVar22 = *pfVar5 - *pfVar1;
    pfVar22 = pfVar22 + 1;
  } while (lVar21 != 0x80);
  eVar8 = CVehicle::GetVehicleAppearance(&this->super_CVehicle);
  if (eVar8 != APR_PLANE) {
    CVehicle::GetVehicleAppearance(&this->super_CVehicle);
  }
  ptVar11 = (this->super_CVehicle).pHandling;
  fVar23 = (this->m_fSuspensionLength[0] * (1.0 - 1.0 / (ptVar11->fSuspensionForce * 4.0)) -
           (((pCVar19->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z) + *pfVar2 * 0.5;
  this->m_fHeightAboveRoad = fVar23;
  this->m_fRearHeightAboveRoad =
       (this->m_fSuspensionLength[3] * (1.0 - 1.0 / (ptVar11->fSuspensionForce * 4.0)) -
       (pCVar19->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.z) + *pfVar3 * 0.5;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
  this->m_aWheelSuspensionHeights[0] = *pfVar2 * 0.5 - fVar23;
  this->m_aWheelSuspensionHeights[1] = *pfVar3 * 0.5 - fVar23;
  this->m_aWheelSuspensionHeights[2] = *pfVar2 * 0.5 - fVar23;
  this->m_aWheelSuspensionHeights[3] = *pfVar3 * 0.5 - fVar23;
  fVar24 = (((pCVar19->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z;
  fVar23 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  if (fVar24 < fVar23) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar24;
    fVar23 = fVar24;
  }
  fVar26 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar24 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  pCVar13 = &(pCVar9->super_CBoundingBox).m_boxBound.m_vecMax;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar27 = (pCVar13->super_RwV3d).x;
  fVar28 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar25 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  pCVar6 = pCVar9;
  if (SQRT(fVar24 * fVar24 + fVar26 * fVar26 + fVar23 * fVar23) <=
      SQRT(fVar28 * fVar28 + fVar27 * fVar27 + fVar25 * fVar25)) {
    pCVar6 = (CColModel *)pCVar13;
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar24 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar23 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar25 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar23 = SQRT(fVar23 * fVar23 + fVar24 * fVar24 + fVar25 * fVar25);
  if ((pCVar9->super_CBoundingBox).m_sphereBound.m_fRadius < fVar23) {
    (pCVar9->super_CBoundingBox).m_sphereBound.m_fRadius = fVar23;
  }
  if (((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b9) &&
     ((pCVar9->super_CBoundingBox).m_sphereBound.m_fRadius = 2.0, 0 < pCVar19->m_nNoOfSpheres)) {
    sVar10 = 0;
    do {
      lVar21 = (long)sVar10;
      sVar10 = sVar10 + 1;
      pCVar19->m_pSphereArray[lVar21].super_CSphere.m_fRadius = 0.3;
    } while (sVar10 < pCVar19->m_nNoOfSpheres);
  }
  if (!bVar7 && (((this->super_CVehicle).pHandling)->mFlags & 0x40000000) != 0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float MIN_CLEARANCE_ON_MODEL@[???]
                       Unresolved local var: float fMinPos@[???]
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
    fVar23 = 0.12;
                    /* Begin: lexical_block_10_1 - Disjoint
                       Unresolved local var: int i@[???] */
    iVar16 = pCVar19->m_nNoOfSpheres;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x23b) {
      fVar23 = 0.25;
    }
    if (0 < iVar16) {
      lVar14 = 0;
      lVar21 = 0;
      fVar23 = fVar23 - this->m_fHeightAboveRoad;
      do {
        pCVar18 = pCVar19->m_pSphereArray;
        fVar24 = *(float *)((long)&(pCVar18->super_CSphere).m_vecCentre.super_RwV3d.z + lVar14);
        fVar25 = *(float *)((long)&(pCVar18->super_CSphere).m_fRadius + lVar14);
        if (fVar24 - fVar25 < fVar23) {
          if (0.4 < fVar25) {
            fVar24 = fVar24 - fVar23;
            if (fVar24 <= 0.4) {
              fVar24 = 0.4;
            }
            *(float *)((long)&(pCVar18->super_CSphere).m_fRadius + lVar14) = fVar24;
            pCVar18 = pCVar19->m_pSphereArray;
            fVar25 = *(float *)((long)&(pCVar18->super_CSphere).m_fRadius + lVar14);
          }
          *(float *)((long)&(pCVar18->super_CSphere).m_vecCentre.super_RwV3d.z + lVar14) =
               fVar23 + fVar25;
          iVar16 = pCVar19->m_nNoOfSpheres;
        }
        lVar21 = lVar21 + 1;
        lVar14 = lVar14 + 0x14;
      } while (lVar21 < iVar16);
    }
  }
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b0) {
    iVar20 = 1;
    lVar21 = 0x98;
    do {
                    /* Begin: lexical_block_12
                       Unresolved local var: int nSide@[???]
                       Begin: lexical_block_12_0
                       Unresolved local var: int nLine@[???]
                       Begin: lexical_block_12_0_0 - Disjoint
                       Unresolved local var: float fMaxMult@[???]
                       Unresolved local var: float fMinMult@[???] */
      pCVar17 = (pCVar19->field_9).m_pDiskArray;
      fVar23 = (float)iVar20 * 0.2;
      fVar24 = 1.0 - fVar23;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = pCVar17[1].super_CColSphere.super_CSphere.m_vecCentre.super_RwV3d.x;
      fVar28 = pCVar17[1].super_CColSphere.super_CSphere.m_vecCentre.super_RwV3d.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar25 = (pCVar17->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.y;
      fVar26 = (pCVar17->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      *(float *)((long)pCVar17 + lVar21 + -0x18) =
           fVar23 * pCVar17->m_fThickness +
           (pCVar17->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.x * fVar24;
      *(float *)((long)pCVar17 + lVar21 + -0x14) = fVar23 * fVar27 + fVar25 * fVar24;
      *(float *)((long)pCVar17 + lVar21 + -0x10) = fVar23 * fVar28 + fVar26 * fVar24;
      pCVar12 = (pCVar19->field_9).m_pLineArray;
      iVar20 = iVar20 + 1;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = pCVar12[1].m_vecEnd.super_RwV3d.y;
      fVar28 = pCVar12[1].m_vecEnd.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar25 = (pCVar12->m_vecEnd).super_RwV3d.y;
      fVar26 = (pCVar12->m_vecEnd).super_RwV3d.z;
      pfVar2 = (float *)((long)&(pCVar12->m_vecStart).super_RwV3d.x + lVar21);
      lVar21 = lVar21 + 0x20;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pfVar2[-2] = fVar23 * pCVar12[1].m_vecEnd.super_RwV3d.x +
                   (pCVar12->m_vecEnd).super_RwV3d.x * fVar24;
      pfVar2[-1] = fVar23 * fVar27 + fVar25 * fVar24;
      *pfVar2 = fVar23 * fVar28 + fVar26 * fVar24;
    } while (lVar21 != 0x118);
    iVar20 = 1;
    lVar21 = 0x118;
    do {
      pCVar12 = (pCVar19->field_9).m_pLineArray;
      fVar23 = (float)iVar20 * 0.2;
      fVar24 = 1.0 - fVar23;
      fVar27 = pCVar12[3].m_vecStart.super_RwV3d.y;
      fVar28 = pCVar12[3].m_vecStart.super_RwV3d.z;
      fVar25 = pCVar12[2].m_vecStart.super_RwV3d.y;
      fVar26 = pCVar12[2].m_vecStart.super_RwV3d.z;
      *(float *)((long)pCVar12 + lVar21 + -0x18) =
           fVar23 * pCVar12[3].m_vecStart.super_RwV3d.x +
           pCVar12[2].m_vecStart.super_RwV3d.x * fVar24;
      *(float *)((long)pCVar12 + lVar21 + -0x14) = fVar23 * fVar27 + fVar25 * fVar24;
      *(float *)((long)pCVar12 + lVar21 + -0x10) = fVar23 * fVar28 + fVar26 * fVar24;
      pCVar12 = (pCVar19->field_9).m_pLineArray;
      iVar20 = iVar20 + 1;
      fVar27 = pCVar12[3].m_vecEnd.super_RwV3d.y;
      fVar28 = pCVar12[3].m_vecEnd.super_RwV3d.z;
      fVar25 = pCVar12[2].m_vecEnd.super_RwV3d.y;
      fVar26 = pCVar12[2].m_vecEnd.super_RwV3d.z;
      pfVar2 = (float *)((long)&(pCVar12->m_vecStart).super_RwV3d.x + lVar21);
      lVar21 = lVar21 + 0x20;
      pfVar2[-2] = fVar23 * pCVar12[3].m_vecEnd.super_RwV3d.x +
                   pCVar12[2].m_vecEnd.super_RwV3d.x * fVar24;
      pfVar2[-1] = fVar23 * fVar27 + fVar25 * fVar24;
      *pfVar2 = fVar23 * fVar28 + fVar26 * fVar24;
    } while (lVar21 != 0x198);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ee88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x76ee88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x76ee88` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ee88` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76ee88` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ee88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ee90` | **LOAD** | `(unique, 0x10000fb1, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x76ee90` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76ee90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x76ee90` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000fb1, 8)` | Type cast without changing bit representation |
| 10 | `0x76ee94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000fb9, 8)` | Direct function call |
| 11 | `0x76ee94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76ee94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76ee94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76ee94` | **CAST** | `(unique, 0x10000fb9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x76ee9c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x76ee9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76eea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8)` | Load value from memory address |
| 18 | `0x76eea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76eea0` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x76eea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x76eea4` | **CBRANCH** | `` | `(ram, 0x76eeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76eeac` | **COPY** | `(unique, 0x100000f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x76eeb0` | **BRANCH** | `` | `(ram, 0x76eedc, 1)` | Unconditional jump to target address |
| 24 | `0x76eeb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x76eeb4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76eeb4` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76eeb4` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76eeb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b8d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76eebc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 30 | `0x76eec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 31 | `0x76eec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76eec4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x76eec4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x76eec4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x76eec8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 36 | `0x76eecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc9, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 37 | `0x76eecc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x76eecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76eecc` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x76eed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x76eed0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76eed0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76eed0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x76eed4` | **COPY** | `(unique, 0x100000f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x76eed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x76eed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76eed8` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x76eedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76eedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76eedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76eedc` | **MULTIEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76eee0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x76eee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76eee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76eeec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76eef0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 57 | `0x76eef8` | **COPY** | `(unique, 0x10000f91, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x76eefc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x76eefc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000f91, 8), (unique, 0x10000f99, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x76eefc` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x76eefc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x76eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x76eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76ef00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76ef10` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a8, 8), (unique, 0x23700, 4), (uni...` | Direct function call |
| 67 | `0x76ef10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76ef10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76ef10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76ef14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x76ef14` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76ef14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76ef18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 74 | `0x76ef1c` | **CBRANCH** | `` | `(ram, 0x76ef38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x76ef28` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 76 | `0x76ef28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x76ef2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 78 | `0x76ef2c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x861308, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76ef2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x76ef30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000fd9, 4)` | Floating-point addition |
| 81 | `0x76ef30` | **CAST** | `(unique, 0x10000fd9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 82 | `0x76ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x76ef40` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x76ef44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 85 | `0x76ef44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x76ef48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x76ef48` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x76ef48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x76ef50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x76ef50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76ef54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| 92 | `0x76ef5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fdd, 8)` | Load value from memory address |
| 93 | `0x76ef5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76ef5c` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x76ef64` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76ef64` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x76ef64` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76ef64` | **INT_ADD** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fe5, 8), (register, 0x40d8, 8)` | Integer addition |
| 99 | `0x76ef64` | **CAST** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000b9d, 8)` | Type cast without changing bit representation |
| 100 | `0x76ef64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000fed, 8)` | Type cast without changing bit representation |
| 101 | `0x76ef68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x76ef68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x76ef68` | **CAST** | `(unique, 0x10000ff5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x76ef6c` | **PIECE** | `(unique, 0x100000bf, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 105 | `0x76ef70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000bf, 8)` | Store value to memory address |
| 106 | `0x76ef74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x76ef74` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x76ef74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x76ef78` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x100000a9, 4), (const, 0x2, 4)` | Bitwise OR |
| 110 | `0x76ef78` | **INT_AND** | `(unique, 0x100000a9, 4)` | `(unique, 0x23700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 111 | `0x76ef7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 112 | `0x76ef80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x76ef80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f81, 8), (unique, 0x10000f89, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x76ef80` | **COPY** | `(unique, 0x10000f81, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x76ef80` | **COPY** | `(unique, 0x10000f89, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x76ef84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x76ef84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x76ef84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x76ef84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76ef88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 121 | `0x76ef90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 122 | `0x76ef94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 123 | `0x76ef94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x76ef98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 125 | `0x76efa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ffd, 8)` | Load value from memory address |
| 126 | `0x76efa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x76efa0` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x76efac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x76efac` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x76efac` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76efac` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x1000081d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x76efac` | **INT_ADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x10001005, 8), (register, 0x40d8, 8)` | Integer addition |
| 133 | `0x76efac` | **CAST** | `(unique, 0x10001005, 8)` | `(unique, 0x10000bb5, 8)` | Type cast without changing bit representation |
| 134 | `0x76efac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000100d, 8)` | Type cast without changing bit representation |
| 135 | `0x76efb0` | **PIECE** | `(unique, 0x100000c7, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 136 | `0x76efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c7, 8)` | Store value to memory address |
| 137 | `0x76efb4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x76efb4` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x76efb4` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x76efb4` | **INT_ADD** | `(unique, 0x1000101d, 8)` | `(unique, 0x10001015, 8), (register, 0x40d8, 8)` | Integer addition |
| 141 | `0x76efb4` | **CAST** | `(unique, 0x10001015, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 142 | `0x76efb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000101d, 8)` | Type cast without changing bit representation |
| 143 | `0x76efb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x76efb8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x76efb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x76efbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 147 | `0x76efbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x76efbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x76efbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x76efc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 151 | `0x76efc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 152 | `0x76efc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x76efc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001025, 8)` | Load value from memory address |
| 154 | `0x76efc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x76efc8` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x76efd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x76efd0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76efd0` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x76efd0` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000845, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x76efd0` | **INT_ADD** | `(unique, 0x10001035, 8)` | `(unique, 0x1000102d, 8), (register, 0x40d8, 8)` | Integer addition |
| 161 | `0x76efd0` | **CAST** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000bdd, 8)` | Type cast without changing bit representation |
| 162 | `0x76efd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001035, 8)` | Type cast without changing bit representation |
| 163 | `0x76efd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x76efd4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x76efd4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x76efd4` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000855, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x76efd4` | **INT_ADD** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (register, 0x40d8, 8)` | Integer addition |
| 168 | `0x76efd4` | **CAST** | `(unique, 0x1000103d, 8)` | `(unique, 0x10000bf5, 8)` | Type cast without changing bit representation |
| 169 | `0x76efd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001045, 8)` | Type cast without changing bit representation |
| 170 | `0x76efd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Integer addition |
| 171 | `0x76efdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 172 | `0x76efe0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 173 | `0x76efe4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 174 | `0x76efe4` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x76efe8` | **CBRANCH** | `` | `(ram, 0x76eefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x76efe8` | **COPY** | `(unique, 0x10000f99, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 177 | `0x76eff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x1000104d, 8)` | Direct function call |
| 178 | `0x76eff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76eff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76eff0` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x76eff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 182 | `0x76eff8` | **CBRANCH** | `` | `(ram, 0x76f004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x76f000` | **CALL** | `` | `(ram, 0x324530, 8), (unique, 0x10001055, 8)` | Direct function call |
| 184 | `0x76f000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76f000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76f000` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x76f004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x76f004` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x76f004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x76f008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000105d, 8)` | Load value from memory address |
| 191 | `0x76f008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x76f008` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x76f00c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x76f00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76f014` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x76f014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76f018` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x76f018` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76f018` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x76f018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000086d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76f020` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 202 | `0x76f024` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 203 | `0x76f028` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 204 | `0x76f02c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 205 | `0x76f034` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 206 | `0x76f034` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 207 | `0x76f038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 208 | `0x76f038` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x76f03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 210 | `0x76f03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x76f040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001065, 8)` | Load value from memory address |
| 212 | `0x76f040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x76f040` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x76f044` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x76f044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x76f048` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x76f048` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x76f048` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x76f04c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x76f04c` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x76f04c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x76f04c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x76f04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x76f050` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 225 | `0x76f054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 226 | `0x76f058` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 227 | `0x76f05c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 228 | `0x76f060` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 229 | `0x76f060` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 230 | `0x76f064` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 231 | `0x76f064` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x76f068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 233 | `0x76f068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x76f06c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 235 | `0x76f070` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 236 | `0x76f070` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 237 | `0x76f074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 238 | `0x76f074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x76f078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 240 | `0x76f07c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 241 | `0x76f07c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 242 | `0x76f080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 243 | `0x76f080` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x76f080` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x76f084` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 246 | `0x76f088` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 247 | `0x76f088` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 248 | `0x76f08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 249 | `0x76f08c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x76f08c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x76f090` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 252 | `0x76f094` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 253 | `0x76f094` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 254 | `0x76f098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 255 | `0x76f098` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x76f098` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x76f09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000106d, 8)` | Load value from memory address |
| 258 | `0x76f09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x76f09c` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x76f0a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x76f0a4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x76f0a4` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x76f0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x76f0a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x76f0a8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x76f0a8` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x76f0a8` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x100008bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x76f0a8` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x76f0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x76f0ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 271 | `0x76f0b0` | **CBRANCH** | `` | `(ram, 0x76f0bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 272 | `0x76f0b0` | **COPY** | `(unique, 0x10000fa9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 273 | `0x76f0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 274 | `0x76f0b8` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76f0b8` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x76f0b8` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x76f0b8` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x76f0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x76f0b8` | **COPY** | `(unique, 0x10000fad, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 280 | `0x76f0bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f0d, 8)` | Load value from memory address |
| 281 | `0x76f0bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 282 | `0x76f0bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000fa9, 4), (unique, 0x10000fad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x76f0bc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x76f0bc` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x76f0bc` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x100008dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x76f0bc` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x76f0bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x76f0c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 294 | `0x76f0c4` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x76f0c4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x76f0c4` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x76f0c4` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x76f0c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100008fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x76f0c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 300 | `0x76f0cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 301 | `0x76f0cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x76f0d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x76f0d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x76f0d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 305 | `0x76f0d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 306 | `0x76f0d4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x76f0d4` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x76f0d4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x76f0d4` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x76f0d4` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x1000090d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x76f0d4` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x1000091d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x76f0d4` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x76f0d4` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x76f0d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x76f0d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x76f0d8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 317 | `0x76f0dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 318 | `0x76f0e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 319 | `0x76f0e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x76f0e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 321 | `0x76f0e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x76f0e8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 323 | `0x76f0f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 324 | `0x76f0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 325 | `0x76f0f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f71, 8), (unique, 0x10000f79, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x76f0f0` | **COPY** | `(unique, 0x10000f71, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 327 | `0x76f0f0` | **COPY** | `(unique, 0x10000f79, 8)` | `(unique, 0x10001075, 8)` | Direct copy/assignment of a value |
| 328 | `0x76f0f0` | **CAST** | `(unique, 0x10001075, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 329 | `0x76f0f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f2d, 8)` | Load value from memory address |
| 330 | `0x76f0f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 331 | `0x76f0f4` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x76f0f4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x76f0f4` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x76f0f4` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x76f0f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x76f0f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x76f0f8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x76f0f8` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x76f0f8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x76f0f8` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x76f0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76f0fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x76f0fc` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x76f0fc` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000040d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x76f0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000955, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x76f100` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 352 | `0x76f104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 353 | `0x76f104` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x76f108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 355 | `0x76f108` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x76f10c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 357 | `0x76f110` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 358 | `0x76f114` | **CBRANCH** | `` | `(ram, 0x76f11c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 359 | `0x76f118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 360 | `0x76f118` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x76f118` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x1000041d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x76f118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000965, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x76f11c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 364 | `0x76f11c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x76f11c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x76f11c` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x76f11c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cbd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x76f120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 369 | `0x76f124` | **CBRANCH** | `` | `(ram, 0x76f170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x76f12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 371 | `0x76f12c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x76f12c` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x1000043d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x76f12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000985, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x76f130` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 375 | `0x76f130` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x76f138` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 377 | `0x76f138` | **CBRANCH** | `` | `(ram, 0x76f170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x76f140` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 379 | `0x76f14c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x76f14c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x76f14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x76f150` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 383 | `0x76f154` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 384 | `0x76f160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 385 | `0x76f160` | **PTRADD** | `(unique, 0x10000465, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x76f160` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x76f160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x76f164` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8)` | Load value from memory address |
| 389 | `0x76f164` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x76f16c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 391 | `0x76f16c` | **CBRANCH** | `` | `(ram, 0x76f14c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 392 | `0x76f170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x76f170` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x76f170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x76f178` | **LOAD** | `(unique, 0x10000f6d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000495, 8)` | Load value from memory address |
| 396 | `0x76f178` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x76f17c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x76f17c` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x10000f6d, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 399 | `0x76f188` | **CBRANCH** | `` | `(ram, 0x76f220, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 400 | `0x76f188` | **BOOL_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e3, 1), (register, 0x108, 1)` | Boolean AND |
| 401 | `0x76f188` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(unique, 0x100000f1, 1)` | Boolean NOT (logical negation) |
| 402 | `0x76f18c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 403 | `0x76f18c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x76f18c` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x76f18c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x76f18c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cd5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x76f194` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3df5c28f, 4)` | Direct copy/assignment of a value |
| 408 | `0x76f198` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 409 | `0x76f198` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x76f1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23b, 2)` | Integer inequality comparison (!=) |
| 411 | `0x76f1a4` | **CBRANCH** | `` | `(ram, 0x76f1a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x76f1a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 413 | `0x76f1a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x76f1ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 415 | `0x76f1ac` | **CBRANCH** | `` | `(ram, 0x76f220, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x76f1b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x76f1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x76f1b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 419 | `0x76f1bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 420 | `0x76f1c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 421 | `0x76f1c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 422 | `0x76f1c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x76f1c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x76f1c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x76f1c8` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4bb00, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x76f1c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x76f1d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 428 | `0x76f1d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 429 | `0x76f1d0` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x76f1d0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x76f1d0` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x76f1d0` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100004f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x76f1d0` | **INT_ADD** | `(unique, 0x10001095, 8)` | `(unique, 0x1000108d, 8), (register, 0x4040, 8)` | Integer addition |
| 434 | `0x76f1d0` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x76f1d0` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000ce5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x76f1d0` | **INT_ADD** | `(unique, 0x10001085, 8)` | `(unique, 0x1000107d, 8), (register, 0x4040, 8)` | Integer addition |
| 437 | `0x76f1d0` | **CAST** | `(unique, 0x1000107d, 8)` | `(unique, 0x10000e8d, 8)` | Type cast without changing bit representation |
| 438 | `0x76f1d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001085, 8)` | Type cast without changing bit representation |
| 439 | `0x76f1d0` | **CAST** | `(unique, 0x1000108d, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 440 | `0x76f1d0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001095, 8)` | Type cast without changing bit representation |
| 441 | `0x76f1d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 442 | `0x76f1d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 443 | `0x76f1dc` | **CBRANCH** | `` | `(ram, 0x76f210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 444 | `0x76f1e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 445 | `0x76f1e4` | **CBRANCH** | `` | `(ram, 0x76f200, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 446 | `0x76f1e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 447 | `0x76f1ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 448 | `0x76f1ec` | **CBRANCH** | `` | `(ram, 0x76f1f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x76f1ec` | **COPY** | `(unique, 0x10000fa1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 450 | `0x76f1ec` | **COPY** | `(unique, 0x10000fa5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 451 | `0x76f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 452 | `0x76f1f0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000fa1, 4), (unique, 0x10000fa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x76f1f0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x76f1f0` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000505, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x76f1f0` | **INT_ADD** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (register, 0x4040, 8)` | Integer addition |
| 456 | `0x76f1f0` | **CAST** | `(unique, 0x1000109d, 8)` | `(unique, 0x100009e5, 8)` | Type cast without changing bit representation |
| 457 | `0x76f1f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010a5, 8)` | Type cast without changing bit representation |
| 458 | `0x76f1f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x76f1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x76f1fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x76f1fc` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x76f1fc` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000525, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x76f1fc` | **INT_ADD** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010ad, 8), (register, 0x4040, 8)` | Integer addition |
| 464 | `0x76f1fc` | **CAST** | `(unique, 0x100010ad, 8)` | `(unique, 0x100009fd, 8)` | Type cast without changing bit representation |
| 465 | `0x76f1fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010b5, 8)` | Type cast without changing bit representation |
| 466 | `0x76f200` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 467 | `0x76f200` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x76f200` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x76f208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 470 | `0x76f208` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x76f208` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x76f208` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x76f208` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000cf5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x76f208` | **INT_ADD** | `(unique, 0x100010c5, 8)` | `(unique, 0x100010bd, 8), (register, 0x4040, 8)` | Integer addition |
| 475 | `0x76f208` | **CAST** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000ea5, 8)` | Type cast without changing bit representation |
| 476 | `0x76f208` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010c5, 8)` | Type cast without changing bit representation |
| 477 | `0x76f20c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 478 | `0x76f20c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x76f210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 480 | `0x76f210` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x76f214` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 482 | `0x76f218` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 483 | `0x76f21c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 484 | `0x76f21c` | **CBRANCH** | `` | `(ram, 0x76f1c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 485 | `0x76f220` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 486 | `0x76f220` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x76f220` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x76f220` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x76f220` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d05, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x76f224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 491 | `0x76f228` | **CBRANCH** | `` | `(ram, 0x76f358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x76f234` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 493 | `0x76f238` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x98, 8)` | Direct copy/assignment of a value |
| 494 | `0x76f23c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100010cd, 8)` | Load value from memory address |
| 495 | `0x76f23c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x76f23c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x76f23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x76f23c` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x76f240` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 500 | `0x76f244` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 501 | `0x76f248` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 502 | `0x76f24c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 503 | `0x76f24c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f45, 8)` | Load value from memory address |
| 504 | `0x76f24c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x76f24c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x76f24c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x76f24c` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x76f24c` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x76f24c` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x76f24c` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x76f250` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x76f250` | **PTRADD** | `(unique, 0x10000585, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x76f250` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x76f250` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x76f250` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x76f250` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x76f250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x76f254` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f55, 8)` | Load value from memory address |
| 519 | `0x76f254` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 520 | `0x76f254` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x76f254` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x76f254` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x76f254` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x76f254` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x76f254` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x76f254` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x76f254` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000d35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x76f254` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x76f254` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000edd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x76f258` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x76f258` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x76f258` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x76f258` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x76f258` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000d45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x76f258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x76f25c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 537 | `0x76f260` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 538 | `0x76f264` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 539 | `0x76f26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 540 | `0x76f26c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 541 | `0x76f270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 542 | `0x76f270` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 543 | `0x76f274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 544 | `0x76f274` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 545 | `0x76f278` | **INT_ADD** | `(unique, 0x100010dd, 8)` | `(unique, 0x100010d5, 8), (unique, 0x100005c5, 8)` | Integer addition |
| 546 | `0x76f278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 547 | `0x76f278` | **INT_ADD** | `(unique, 0x100010ed, 8)` | `(unique, 0x100010e5, 8), (unique, 0x100005cd, 8)` | Integer addition |
| 548 | `0x76f278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 549 | `0x76f278` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 550 | `0x76f278` | **INT_ADD** | `(unique, 0x100005cd, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 551 | `0x76f278` | **CAST** | `(unique, 0x100010d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 552 | `0x76f278` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100010dd, 8)` | Type cast without changing bit representation |
| 553 | `0x76f278` | **CAST** | `(unique, 0x100010e5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 554 | `0x76f278` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100010ed, 8)` | Type cast without changing bit representation |
| 555 | `0x76f27c` | **INT_ADD** | `(unique, 0x100010fd, 8)` | `(unique, 0x100010f5, 8), (unique, 0x100005d5, 8)` | Integer addition |
| 556 | `0x76f27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 557 | `0x76f27c` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 558 | `0x76f27c` | **CAST** | `(unique, 0x100010f5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 559 | `0x76f27c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100010fd, 8)` | Type cast without changing bit representation |
| 560 | `0x76f280` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001105, 8)` | Load value from memory address |
| 561 | `0x76f280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x76f280` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 563 | `0x76f284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 564 | `0x76f288` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8)` | Load value from memory address |
| 565 | `0x76f288` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 566 | `0x76f288` | **PTRADD** | `(unique, 0x100005e5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x76f288` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x76f288` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x76f288` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x76f288` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x76f288` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x76f288` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x76f288` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x76f28c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x76f28c` | **PTRADD** | `(unique, 0x10000615, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x76f28c` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x76f28c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x76f28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x76f290` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 580 | `0x76f290` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 581 | `0x76f290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x76f290` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x76f290` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x76f290` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x76f290` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x76f290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x76f294` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x76f294` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x76f294` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x76f294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x76f298` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x76f298` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x76f298` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x76f298` | **INT_ADD** | `(unique, 0x10001115, 8)` | `(unique, 0x1000110d, 8), (register, 0x4048, 8)` | Integer addition |
| 595 | `0x76f298` | **CAST** | `(unique, 0x1000110d, 8)` | `(unique, 0x10000d75, 8)` | Type cast without changing bit representation |
| 596 | `0x76f298` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001115, 8)` | Type cast without changing bit representation |
| 597 | `0x76f29c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 598 | `0x76f2a0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 599 | `0x76f2a4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 600 | `0x76f2a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 601 | `0x76f2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x118, 8)` | Integer inequality comparison (!=) |
| 602 | `0x76f2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 603 | `0x76f2b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 604 | `0x76f2b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 605 | `0x76f2b4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 606 | `0x76f2b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 607 | `0x76f2b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 608 | `0x76f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 609 | `0x76f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 610 | `0x76f2bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x76f2bc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x76f2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 613 | `0x76f2c4` | **CBRANCH** | `` | `(ram, 0x76f23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 614 | `0x76f2c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 615 | `0x76f2c8` | **COPY** | `(unique, 0x100000f5, 8)` | `(const, 0x118, 8)` | Direct copy/assignment of a value |
| 616 | `0x76f2cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000111d, 8)` | Load value from memory address |
| 617 | `0x76f2cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000f5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x76f2cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x76f2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x76f2cc` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x76f2d0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 622 | `0x76f2d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 623 | `0x76f2d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 624 | `0x76f2dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d85, 8)` | Load value from memory address |
| 625 | `0x76f2dc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 626 | `0x76f2dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x76f2dc` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x76f2dc` | **PTRADD** | `(unique, 0x10000695, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x76f2dc` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x76f2dc` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x76f2dc` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x76f2dc` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x76f2dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ad5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x76f2e0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x76f2e0` | **PTRADD** | `(unique, 0x100006ad, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x76f2e0` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x76f2e0` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x76f2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x76f2e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9d, 8)` | Load value from memory address |
| 640 | `0x76f2e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 641 | `0x76f2e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x76f2e4` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x76f2e4` | **PTRADD** | `(unique, 0x100006d5, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x76f2e4` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x76f2e4` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x76f2e4` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x76f2e4` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x76f2e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000afd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x76f2e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x76f2e8` | **PTRADD** | `(unique, 0x100006ed, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x76f2e8` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x76f2e8` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x76f2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x76f2ec` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 655 | `0x76f2f0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 656 | `0x76f2f4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 657 | `0x76f2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 658 | `0x76f2fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 659 | `0x76f300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 660 | `0x76f300` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x76f304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 662 | `0x76f304` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x76f308` | **INT_ADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001125, 8), (unique, 0x10000705, 8)` | Integer addition |
| 664 | `0x76f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 665 | `0x76f308` | **INT_ADD** | `(unique, 0x1000113d, 8)` | `(unique, 0x10001135, 8), (unique, 0x1000070d, 8)` | Integer addition |
| 666 | `0x76f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 667 | `0x76f308` | **INT_ADD** | `(unique, 0x10000705, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 668 | `0x76f308` | **INT_ADD** | `(unique, 0x1000070d, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 669 | `0x76f308` | **CAST** | `(unique, 0x10001125, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 670 | `0x76f308` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000112d, 8)` | Type cast without changing bit representation |
| 671 | `0x76f308` | **CAST** | `(unique, 0x10001135, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 672 | `0x76f308` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000113d, 8)` | Type cast without changing bit representation |
| 673 | `0x76f30c` | **INT_ADD** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001145, 8), (unique, 0x10000715, 8)` | Integer addition |
| 674 | `0x76f30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 675 | `0x76f30c` | **INT_ADD** | `(unique, 0x10000715, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 676 | `0x76f30c` | **CAST** | `(unique, 0x10001145, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 677 | `0x76f30c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000114d, 8)` | Type cast without changing bit representation |
| 678 | `0x76f310` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001155, 8)` | Load value from memory address |
| 679 | `0x76f310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x76f310` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 681 | `0x76f314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 682 | `0x76f318` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8)` | Load value from memory address |
| 683 | `0x76f318` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 684 | `0x76f318` | **PTRADD** | `(unique, 0x10000725, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x76f318` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000725, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x76f318` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x76f318` | **PTRADD** | `(unique, 0x1000073d, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x76f318` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x1000073d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x76f318` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x76f318` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x76f318` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x76f31c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 693 | `0x76f31c` | **PTRADD** | `(unique, 0x10000755, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x76f31c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000755, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x76f31c` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x76f31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x76f320` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b45, 8)` | Load value from memory address |
| 698 | `0x76f320` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 699 | `0x76f320` | **PTRADD** | `(unique, 0x1000076d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x76f320` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000076d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x76f320` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x76f320` | **PTRADD** | `(unique, 0x10000785, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x76f320` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000785, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x76f320` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x76f320` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x76f320` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x76f324` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 708 | `0x76f324` | **PTRADD** | `(unique, 0x1000079d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x76f324` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000079d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x76f324` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x76f324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x76f328` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x76f328` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x76f328` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x76f328` | **INT_ADD** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (register, 0x4048, 8)` | Integer addition |
| 716 | `0x76f328` | **CAST** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000dd5, 8)` | Type cast without changing bit representation |
| 717 | `0x76f328` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001165, 8)` | Type cast without changing bit representation |
| 718 | `0x76f32c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 719 | `0x76f330` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 720 | `0x76f334` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 721 | `0x76f338` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 722 | `0x76f33c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x198, 8)` | Integer inequality comparison (!=) |
| 723 | `0x76f340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 724 | `0x76f340` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 725 | `0x76f344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 726 | `0x76f344` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 727 | `0x76f348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 728 | `0x76f348` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 729 | `0x76f34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 730 | `0x76f34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 731 | `0x76f34c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x76f34c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x76f350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 734 | `0x76f354` | **CBRANCH** | `` | `(ram, 0x76f2cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x76f378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (unique, 0x23700, 4) | ? | — | 128 | 2955 | 2827 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1504 | 1709 | 205 |
| uVar15 | (register, 0x4048, 4) | ? | — | 1690 | 2017 | 327 |
| uVar15 | (register, 0x4050, 4) | ? | — | 1690 | 2828 | 1138 |
| iVar16 | (unique, 0x4a500, 2) | ? | — | 1008 | 3150 | 2142 |
| iVar16 | (unique, 0x4bb00, 2) | ? | — | 843 | 3151 | 2308 |
| iVar16 | (register, 0x4050, 2) | ? | — | 1018 | 3151 | 2133 |
| iVar16 | (register, 0x4050, 2) | ? | — | 3150 | 3151 | 1 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 3247 | 3656 | 409 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1033 | 2001 | 968 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1033 | 3597 | 2564 |
| lVar14 | (register, 0x4040, 8) | ? | — | 897 | 2001 | 1104 |
| this_00 | (register, 0x40a8, 8) | ? | — | 128 | 3631 | 3503 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 63 | 3355 | 3292 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 1064 | 3672 | 2608 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 2064 | 3295 | 1231 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 905 | 3288 | 2383 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 979 | 3292 | 2313 |
| pfVar22 | (unique, 0x10000f91, 8) | ? | — | 2090 | 3625 | 1535 |
| pfVar22 | (unique, 0x10000f99, 8) | ? | — | 2090 | 3626 | 1536 |
| pfVar22 | (register, 0x40e0, 8) | ? | — | 375 | 3211 | 2836 |
| fVar23 | (unique, 0x10000fa9, 4) | ? | — | 2879 | 3629 | 750 |
| fVar23 | (unique, 0x10000fad, 4) | ? | — | 2879 | 3630 | 751 |
| fVar23 | (register, 0x5020, 4) | ? | — | 631 | 2879 | 2248 |
| fVar23 | (register, 0x5020, 4) | ? | — | 581 | 3629 | 3048 |
| fVar23 | (register, 0x5020, 4) | ? | — | 460 | 563 | 103 |
| fVar23 | (register, 0x5020, 4) | ? | — | 690 | 707 | 17 |
| fVar23 | (register, 0x5020, 4) | ? | — | 716 | 2906 | 2190 |
| fVar23 | (register, 0x5020, 4) | ? | — | 837 | 2312 | 1475 |
| fVar23 | (register, 0x5040, 4) | ? | — | 899 | 2927 | 2028 |
| fVar23 | (register, 0x5040, 4) | ? | — | 899 | 2312 | 1413 |
| fVar23 | (register, 0x5040, 4) | ? | — | 867 | 2312 | 1445 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1070 | 1219 | 149 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1256 | 1405 | 149 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1155 | 2946 | 1791 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1341 | 2950 | 1609 |
| iVar20 | (unique, 0x23700, 4) | ? | — | 2834 | 2835 | 1 |
| iVar20 | (register, 0x4040, 4) | ? | — | 1065 | 2946 | 1881 |
| iVar20 | (register, 0x4040, 4) | ? | — | 2946 | 2948 | 2 |
| iVar20 | (register, 0x4040, 4) | ? | — | 1251 | 2950 | 1699 |
| iVar20 | (register, 0x4040, 4) | ? | — | 2950 | 2952 | 2 |
| iVar20 | (register, 0x40c0, 4) | ? | — | 2831 | 2835 | 4 |
| iVar20 | (register, 0x40c0, 4) | ? | — | 2834 | 2838 | 4 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 354 | 2089 | 1735 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1013 | 2024 | 1011 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1205 | 2027 | 822 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1391 | 2026 | 635 |
| lVar21 | (unique, 0x100000f5, 8) | ? | — | 2026 | 3158 | 1132 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1013 | 2024 | 1011 |
| lVar21 | (register, 0x4048, 8) | ? | — | 898 | 2024 | 1126 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1205 | 3559 | 2354 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1062 | 2027 | 965 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1391 | 3571 | 2180 |
| lVar21 | (register, 0x4060, 8) | ? | — | 780 | 3268 | 2488 |
| lVar21 | (register, 0x40d8, 8) | ? | — | 354 | 3511 | 3157 |
| lVar21 | (register, 0x40d8, 8) | ? | — | 73 | 2089 | 2016 |
| fVar26 | (register, 0x5060, 4) | ? | — | 606 | 629 | 23 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1111 | 1142 | 31 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1190 | 1238 | 48 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1297 | 1328 | 31 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1376 | 1424 | 48 |
| fVar27 | (register, 0x5080, 4) | ? | — | 619 | 655 | 36 |
| fVar27 | (register, 0x5200, 4) | ? | — | 1087 | 1121 | 34 |
| fVar27 | (register, 0x5200, 4) | ? | — | 1166 | 1214 | 48 |
| fVar27 | (register, 0x5200, 4) | ? | — | 1273 | 1307 | 34 |
| fVar27 | (register, 0x5200, 4) | ? | — | 1352 | 1400 | 48 |
| fVar24 | (unique, 0x10000fa1, 4) | ? | — | 2374 | 3627 | 1253 |
| fVar24 | (unique, 0x10000fa5, 4) | ? | — | 2374 | 3628 | 1254 |
| fVar24 | (register, 0x5040, 4) | ? | — | 575 | 3630 | 3055 |
| fVar24 | (register, 0x5040, 4) | ? | — | 612 | 624 | 12 |
| fVar24 | (register, 0x5040, 4) | ? | — | 684 | 712 | 28 |
| fVar24 | (register, 0x5060, 4) | ? | — | 977 | 2374 | 1397 |
| fVar24 | (register, 0x5060, 4) | ? | — | 959 | 3627 | 2668 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1075 | 1238 | 163 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1261 | 1424 | 163 |
| fVar24 | (register, 0x5080, 4) | ? | — | 914 | 959 | 45 |
| fVar25 | (register, 0x5040, 4) | ? | — | 640 | 657 | 17 |
| fVar25 | (register, 0x5060, 4) | ? | — | 696 | 714 | 18 |
| fVar25 | (register, 0x5060, 4) | ? | — | 993 | 2373 | 1380 |
| fVar25 | (register, 0x5060, 4) | ? | — | 920 | 2373 | 1453 |
| fVar25 | (register, 0x5060, 4) | ? | — | 988 | 2373 | 1385 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1105 | 1140 | 35 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1184 | 1236 | 52 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1291 | 1326 | 35 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1370 | 1422 | 52 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 489 | 3624 | 3135 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 234 | 3639 | 3405 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 346 | 3650 | 3304 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 428 | 3623 | 3195 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 1245 | 3676 | 2431 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 1431 | 3686 | 2255 |
| bVar7 | (unique, 0x100000f1, 1) | ? | — | 3136 | 3154 | 18 |
| bVar7 | (unique, 0x100000f3, 1) | ? | — | 3154 | 3156 | 2 |
| bVar7 | (unique, 0x100000f4, 1) | ? | — | 3154 | 3157 | 3 |
| eVar8 | (register, 0x4000, 4) | ? | — | 380 | 386 | 6 |
| pfVar5 | (unique, 0xc000, 8) | ? | — | 340 | 3648 | 3308 |
| pfVar5 | (unique, 0x3b500, 8) | ? | — | 266 | 1693 | 1427 |
| pfVar5 | (unique, 0x10000f81, 8) | ? | — | 1693 | 3623 | 1930 |
| pfVar5 | (unique, 0x10000f89, 8) | ? | — | 1693 | 3624 | 1931 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 1692 | 3255 | 1563 |
| pCVar6 | (unique, 0x10000f71, 8) | ? | — | 1692 | 3621 | 1929 |
| pCVar6 | (unique, 0x10000f79, 8) | ? | — | 1692 | 3622 | 1930 |
| ptVar11 | (register, 0x4040, 8) | ? | — | 236 | 3188 | 2952 |
| ptVar11 | (register, 0x4040, 8) | ? | — | 310 | 3201 | 2891 |
| ptVar11 | (register, 0x4048, 8) | ? | — | 396 | 3221 | 2825 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1510 | 1515 | 5 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 292 | 3196 | 2904 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1151 | 3331 | 2180 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1250 | 3682 | 2432 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1337 | 3374 | 2037 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 59 | 3621 | 3562 |
| sVar10 | (unique, 0x7c800, 2) | ? | — | 784 | 2965 | 2181 |
| sVar10 | (register, 0x4040, 2) | ? | — | 780 | 2965 | 2185 |
| sVar10 | (register, 0x4040, 2) | ? | — | 2965 | 2967 | 2 |
| local_80 | (register, 0x5000, 4) | ? | — | 175 | 2985 | 2810 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2979 | 2979 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2979 | 2987 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2980 | 2987 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2986 | 2987 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2981 | 2986 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 165 | 2985 | 2820 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2977 | 2986 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2982 | 2983 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2983 | 2983 | 0 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 634 | 650 | 16 |
| fVar28 | (register, 0x5220, 4) | ? | — | 1093 | 1126 | 33 |
| fVar28 | (register, 0x5220, 4) | ? | — | 1172 | 1219 | 47 |
| fVar28 | (register, 0x5220, 4) | ? | — | 1279 | 1312 | 33 |
| fVar28 | (register, 0x5220, 4) | ? | — | 1358 | 1405 | 47 |
| this | (register, 0x4000, 8) | ? | — | 3161 | 3652 | 491 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (unique, 0x3b200, 4) | 0x76eec4 | INT_ZEXT@0x76eec4, SUBPIECE@0x76eecc |
| iVar16 | (register, 0x4050, 2) | 0x76f210 | MULTIEQUAL@0x76f1c8, INT_SEXT@0x76f214 |
| iVar16 | (register, 0x4050, 2) | 0x76f1c8 | MULTIEQUAL@0x76f210 |
| lVar14 | (register, 0x4040, 8) | 0x76f1c8 | INT_ADD@0x76f1d0, INT_ADD@0x76f1d0, INT_ADD@0x76f1f0, INT_ADD@0x76f1fc, INT_ADD@0x76f20... |
| pCVar18 | (register, 0x4058, 8) | 0x76f200 | PTRSUB@0x76f208 |
| pfVar22 | (register, 0x40e0, 8) | 0x76eefc | PTRADD@0x76ef44, PTRADD@0x76efc4, PTRADD@0x76efe4, STORE@0x76efe4 |
| fVar23 | (register, 0x5020, 4) | 0x76f0bc | FLOAT_MULT@0x76f0d0, FLOAT_MULT@0x76f0d0 |
| fVar23 | (register, 0x5040, 4) | 0x76f1a8 | FLOAT_SUB@0x76f1c4 |
| iVar20 | (register, 0x4040, 4) | 0x76f23c | INT2FLOAT@0x76f240, INT_ADD@0x76f284 |
| iVar20 | (register, 0x4040, 4) | 0x76f2cc | INT2FLOAT@0x76f2d0, INT_ADD@0x76f314 |
| iVar20 | (register, 0x40c0, 4) | 0x76eefc | INT_ADD@0x76eefc, INT_ADD@0x76ef40 |
| lVar21 | (register, 0x4048, 8) | 0x76f1c8 | INT_ADD@0x76f210 |
| lVar21 | (register, 0x4048, 8) | 0x76f23c | INT_ADD@0x76f278, INT_ADD@0x76f278, INT_ADD@0x76f27c, INT_ADD@0x76f298, INT_ADD@0x76f29c |
| lVar21 | (register, 0x4048, 8) | 0x76f2cc | INT_ADD@0x76f308, INT_ADD@0x76f308, INT_ADD@0x76f30c, INT_ADD@0x76f328, INT_ADD@0x76f32c |
| lVar21 | (register, 0x40d8, 8) | 0x76eefc | INT_ADD@0x76ef64, INT_ADD@0x76efac, INT_ADD@0x76efb4, INT_ADD@0x76efd0, INT_ADD@0x76efd... |
| fVar24 | (register, 0x5060, 4) | 0x76f1f0 | STORE@0x76f1f0 |
| fVar25 | (register, 0x5060, 4) | 0x76f200 | FLOAT_ADD@0x76f200 |
| bVar7 | (unique, 0x100000f1, 1) | 0x76eedc | BOOL_NEGATE@0x76f188 |
| pfVar5 | (unique, 0x3b500, 8) | 0x76ef80 | LOAD@0x76ef88 |
| pCVar6 | (unique, 0x3b500, 8) | 0x76f0f0 | PTRSUB@0x76f0f4, PTRSUB@0x76f0f4, PTRSUB@0x76f0f8 |
| sVar10 | (register, 0x4040, 2) | 0x76f14c | INT_SEXT@0x76f150, INT_ADD@0x76f154 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x76eedc | MULTIEQUAL@0x76eefc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x76eefc | INDIRECT@0x76ef10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x76ef38 | MULTIEQUAL@0x76eefc, PIECE@0x76ef6c, PIECE@0x76efb0, INDIRECT@0x76eff0 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 447

## Decompiler AST

Nodes: 1514 | Edges: 1513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ee5c | — |
| block_1 | BlockNode | B1 | 0x76eeb4 | — |
| block_2 | BlockNode | B2 | 0x76eec4 | — |
| block_3 | BlockNode | B3 | 0x76eec4 | — |
| block_4 | BlockNode | B4 | 0x76eea8 | — |
| block_5 | BlockNode | B5 | 0x76eedc | — |
| block_6 | BlockNode | B6 | 0x76eefc | — |
| block_7 | BlockNode | B7 | 0x76ef20 | — |
| block_8 | BlockNode | B8 | 0x76ef38 | — |
| block_9 | BlockNode | B9 | 0x76ef80 | — |
| block_10 | BlockNode | B10 | 0x76ef80 | — |
| block_11 | BlockNode | B11 | 0x76efec | — |
| block_12 | BlockNode | B12 | 0x76effc | — |
| block_13 | BlockNode | B13 | 0x76f004 | — |
| block_14 | BlockNode | B14 | 0x76f0b4 | — |
| block_15 | BlockNode | B15 | 0x76f0bc | — |
| block_16 | BlockNode | B16 | 0x76f0f0 | — |
| block_17 | BlockNode | B17 | 0x76f0f0 | — |
| block_18 | BlockNode | B18 | 0x76f118 | — |
| block_19 | BlockNode | B19 | 0x76f11c | — |
| block_20 | BlockNode | B20 | 0x76f128 | — |
| block_21 | BlockNode | B21 | 0x76f13c | — |
| block_22 | BlockNode | B22 | 0x76f14c | — |
| block_23 | BlockNode | B23 | 0x76f170 | — |
| block_24 | BlockNode | B24 | 0x76f18c | — |
| block_25 | BlockNode | B25 | 0x76f1a4 | — |
| block_26 | BlockNode | B26 | 0x76f1a8 | — |
| block_27 | BlockNode | B27 | 0x76f1b0 | — |
| block_28 | BlockNode | B28 | 0x76f1c8 | — |
| block_29 | BlockNode | B29 | 0x76f1e0 | — |
| block_30 | BlockNode | B30 | 0x76f1e8 | — |
| block_31 | BlockNode | B31 | 0x76f1ec | — |
| block_32 | BlockNode | B32 | 0x76f1f0 | — |
| block_33 | BlockNode | B33 | 0x76f200 | — |
| block_34 | BlockNode | B34 | 0x76f210 | — |
| block_35 | BlockNode | B35 | 0x76f220 | — |
| block_36 | BlockNode | B36 | 0x76f22c | — |
| block_37 | BlockNode | B37 | 0x76f23c | — |
| block_38 | BlockNode | B38 | 0x76f2c8 | — |
| block_39 | BlockNode | B39 | 0x76f2cc | — |
| block_40 | BlockNode | B40 | 0x76f358 | — |
| stmt_0 | StmtNode | load | 0x76ee88 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ee88 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ee88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ee88 | 3 |
| expr_7 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ee88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000b7d, 8) (unique, 0x100007d5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ee88 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b7d, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x76ee90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000fb1, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ee90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ee90 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x76ee90 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000fb1, 8) | — | — |
| stmt_20 | StmtNode | call | 0x76ee94 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000fb9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ee94 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76ee94 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ee94 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ee94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000fb9, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x76ee9c | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ee9c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76eea0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000fc1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76eea0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76eea0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000fc1, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76eea4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x76eea4 | 21 |
| expr_43 | ExprNode | None (ram, 0x76eeb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76eeac | 22 |
| expr_45 | ExprNode | (unique, 0x100000f4, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x76eeb0 | 23 |
| expr_47 | ExprNode | None (ram, 0x76eedc, 1) | — | — |
| stmt_48 | StmtNode | load | 0x76eeb4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76eeb4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76eeb4 | 26 |
| expr_53 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76eeb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000b8d, 8) (unique, 0x100007e5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76eeb4 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b8d, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76eebc | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (const, 0xc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76eec0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x76eec4 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76eec4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76eec4 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76eec4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76eec8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_72 | StmtNode | store | 0x76eecc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fc9, 8), (unique, 0x74700, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76eecc | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76eecc | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76eecc | 39 |
| expr_79 | ExprNode | (unique, 0x10000fc9, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x76eed0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76eed0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5e6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76eed0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5e6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76eed0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5e6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76eed4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f3, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x76eed8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fd1, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76eed8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76eed8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000fd1, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76eedc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x76eedc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x76eedc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x76eedc | 51 |
| expr_103 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000f4, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76eee0 | 52 |
| expr_105 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76eee4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76eee8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x74, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76eeec | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76eef0 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76eef8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000f91, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76eefc | 58 |
| expr_117 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76eefc | 59 |
| expr_119 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000f91, 8), (unique, 0x10000f99, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76eefc | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 4) (register, 0x40c0, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76eefc | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23700, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76eefc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x76eefc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x76eefc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5... | — | — |
| stmt_130 | StmtNode | assignment | 0x76ef00 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | call | 0x76ef10 | 66 |
| expr_133 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a8, 8), (unique, 0x23700, 4), (unique... | — | — |
| stmt_134 | StmtNode | assignment | 0x76ef10 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76ef10 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76ef10 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | load | 0x76ef14 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76ef14 | 71 |
| expr_143 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76ef14 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x738, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76ef18 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x76ef1c | 74 |
| expr_149 | ExprNode | None (ram, 0x76ef38, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x76ef28 | 75 |
| expr_151 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76ef28 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_154 | StmtNode | load | 0x76ef2c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76ef2c | 78 |
| expr_157 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x861308, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76ef2c | 79 |
| expr_159 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000fd, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x76ef30 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x10000fd9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76ef30 | 81 |
| expr_163 | ExprNode | (unique, 0x10000fd9, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76ef38 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5... | — | — |
| stmt_166 | StmtNode | assignment | 0x76ef40 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | store | 0x76ef44 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76ef44 | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_172 | StmtNode | load | 0x76ef48 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x76ef48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76ef48 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x4a8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x76ef50 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76ef50 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xb8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76ef54 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_184 | StmtNode | load | 0x76ef5c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76ef5c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76ef5c | 94 |
| expr_189 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76ef64 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76ef64 | 96 |
| expr_193 | ExprNode | (unique, 0x10000805, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76ef64 | 97 |
| expr_195 | ExprNode | (unique, 0x10000b9d, 8) (unique, 0x10000805, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76ef64 | 98 |
| expr_197 | ExprNode | (unique, 0x10000fed, 8) (unique, 0x10000fe5, 8), (register, 0x40d8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76ef64 | 99 |
| expr_199 | ExprNode | (unique, 0x10000fe5, 8) (unique, 0x10000b9d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76ef64 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000fed, 8) | — | — |
| stmt_202 | StmtNode | store | 0x76ef68 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76ef68 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76ef68 | 103 |
| expr_207 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76ef6c | 104 |
| expr_209 | ExprNode | (unique, 0x100000bf, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_210 | StmtNode | store | 0x76ef70 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_212 | StmtNode | load | 0x76ef74 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76ef74 | 107 |
| expr_215 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76ef74 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x4a8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76ef78 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000a9, 4), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76ef78 | 110 |
| expr_221 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x23700, 4), (const, 0xffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76ef7c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x76ef80 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x76ef80 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000f81, 8), (unique, 0x10000f89, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76ef80 | 114 |
| expr_229 | ExprNode | (unique, 0x10000f81, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76ef80 | 115 |
| expr_231 | ExprNode | (unique, 0x10000f89, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x76ef84 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x76ef84 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76ef84 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76ef84 | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_240 | StmtNode | load | 0x76ef88 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76ef90 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76ef94 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76ef94 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76ef98 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | load | 0x76efa0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ffd, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76efa0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76efa0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000ffd, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x76efac | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76efac | 129 |
| expr_259 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76efac | 130 |
| expr_261 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76efac | 131 |
| expr_263 | ExprNode | (unique, 0x10000bb5, 8) (unique, 0x1000081d, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76efac | 132 |
| expr_265 | ExprNode | (unique, 0x1000100d, 8) (unique, 0x10001005, 8), (register, 0x40d8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76efac | 133 |
| expr_267 | ExprNode | (unique, 0x10001005, 8) (unique, 0x10000bb5, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76efac | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000100d, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76efb0 | 135 |
| expr_271 | ExprNode | (unique, 0x100000c7, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_272 | StmtNode | store | 0x76efb4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76efb4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000225, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76efb4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000082d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76efb4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000bc5, 8) (unique, 0x1000082d, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76efb4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000101d, 8) (unique, 0x10001015, 8), (register, 0x40d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76efb4 | 141 |
| expr_283 | ExprNode | (unique, 0x10001015, 8) (unique, 0x10000bc5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76efb4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000101d, 8) | — | — |
| stmt_286 | StmtNode | load | 0x76efb8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76efb8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76efb8 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x4a8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x76efbc | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | load | 0x76efbc | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76efbc | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76efbc | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76efc0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | store | 0x76efc4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76efc4 | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_306 | StmtNode | load | 0x76efc8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001025, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76efc8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76efc8 | 155 |
| expr_311 | ExprNode | (unique, 0x10001025, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x76efd0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76efd0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000275, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76efd0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000845, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76efd0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000bdd, 8) (unique, 0x10000845, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76efd0 | 160 |
| expr_321 | ExprNode | (unique, 0x10001035, 8) (unique, 0x1000102d, 8), (register, 0x40d8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76efd0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000102d, 8) (unique, 0x10000bdd, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76efd0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001035, 8) | — | — |
| stmt_326 | StmtNode | load | 0x76efd4 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76efd4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76efd4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000855, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76efd4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000bf5, 8) (unique, 0x10000855, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76efd4 | 167 |
| expr_335 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (register, 0x40d8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76efd4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000103d, 8) (unique, 0x10000bf5, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76efd4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001045, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76efd8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76efdc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76efe0 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | store | 0x76efe4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76efe4 | 174 |
| expr_349 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x76efe8 | 175 |
| expr_351 | ExprNode | None (ram, 0x76eefc, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x76efe8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000f99, 8) (register, 0x40e0, 8) | — | — |
| stmt_354 | StmtNode | call | 0x76eff0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (unique, 0x1000104d, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76eff0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76eff0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x17c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76eff0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000104d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76eff4 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x76eff8 | 182 |
| expr_365 | ExprNode | None (ram, 0x76f004, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | call | 0x76f000 | 183 |
| expr_367 | ExprNode | None (ram, 0x324530, 8), (unique, 0x10001055, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x76f000 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76f000 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76f000 | 186 |
| expr_373 | ExprNode | (unique, 0x10001055, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | load | 0x76f004 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x76f004 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x76f004 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x4a8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x76f008 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000105d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x76f008 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x76f008 | 192 |
| expr_385 | ExprNode | (unique, 0x1000105d, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | load | 0x76f00c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76f00c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa94, 8) | — | — |
| stmt_390 | StmtNode | load | 0x76f014 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76f014 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_394 | StmtNode | load | 0x76f018 | 197 |
| expr_395 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x76f018 | 198 |
| expr_397 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76f018 | 199 |
| expr_399 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76f018 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000086d, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x76f020 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76f024 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x76f028 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76f02c | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76f034 | 205 |
| expr_411 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76f034 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76f038 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76f038 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | store | 0x76f03c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76f03c | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xab4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x76f040 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001065, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x76f040 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x76f040 | 213 |
| expr_427 | ExprNode | (unique, 0x10001065, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | load | 0x76f044 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x76f044 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_432 | StmtNode | load | 0x76f048 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x76f048 | 217 |
| expr_435 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0xa94, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x76f048 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | load | 0x76f04c | 219 |
| expr_439 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x76f04c | 220 |
| expr_441 | ExprNode | (unique, 0x10000305, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76f04c | 221 |
| expr_443 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76f04c | 222 |
| expr_445 | ExprNode | (unique, 0x10000885, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x76f04c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000885, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x76f050 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_450 | StmtNode | load | 0x76f054 | 225 |
| expr_451 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x76f058 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76f05c | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76f060 | 228 |
| expr_457 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ee88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x76ee88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x76ee88 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76ee88 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76ee88 | (unique, 0x10000b7d, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x10000b7d, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76ee88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b7d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b7d, 8), (const, 0x32, 8) | inferred |
| 6 | 0x76ee90 | (unique, 0x10000fb1, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000fb1, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x76ee90 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x76ee90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x76ee90 | (register, 0x40a8, 8) = cast((unique, 0x10000fb1, 8)) | (register, 0x40a8, 8) | (unique, 0x10000fb1, 8) | inferred |
| 10 | 0x76ee94 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000fb9, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000fb9, 8) | inferred |
| 11 | 0x76ee94 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x76ee94 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x76ee94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x76ee94 | (unique, 0x10000fb9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fb9, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x76ee9c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x76ee9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x76eea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000fc1, 8) | exact |
| 18 | 0x76eea0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 19 | 0x76eea0 | (unique, 0x10000fc1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000fc1, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 20 | 0x76eea4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76eea4 | if ((unique, 0x31600, 1)) goto (ram, 0x76eeb4, 1) |  | (ram, 0x76eeb4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x76eeac | (unique, 0x100000f4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000f4, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x76eeb0 | branch((ram, 0x76eedc, 1)) |  | (ram, 0x76eedc, 1) | inferred |
| 24 | 0x76eeb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x76eeb4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76eeb4 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 27 | 0x76eeb4 | (unique, 0x10000b8d, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x0, 8)) | (unique, 0x10000b8d, 8) | (unique, 0x100007e5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76eeb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b8d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b8d, 8), (const, 0x32, 8) | inferred |
| 29 | 0x76eebc | (register, 0x4050, 4) = copy((const, 0xc, 4)) | (register, 0x4050, 4) | (const, 0xc, 4) | inferred |
| 30 | 0x76eec0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 31 | 0x76eec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x76eec4 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x76eec4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x76eec4 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 35 | 0x76eec8 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 36 | 0x76eecc | *((unique, 0x10000fc9, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fc9, 8), (unique, 0x74700, 1) | exact |
| 37 | 0x76eecc | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 38 | 0x76eecc | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x6, 8) | inferred |
| 39 | 0x76eecc | (unique, 0x10000fc9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000fc9, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 40 | 0x76eed0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x76eed0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5e6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5e6, 4) | inferred |
| 42 | 0x76eed0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5e6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5e6, 4) | inferred |
| 43 | 0x76eed0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5e6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5e6, 4) | inferred |
| 44 | 0x76eed4 | (unique, 0x100000f3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f3, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x76eed8 | *((unique, 0x10000fd1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000fd1, 8), (register, 0x4000, 8) | exact |
| 46 | 0x76eed8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 47 | 0x76eed8 | (unique, 0x10000fd1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000fd1, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 48 | 0x76eedc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 49 | 0x76eedc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 50 | 0x76eedc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 51 | 0x76eedc | (unique, 0x100000f1, 1) = phi((unique, 0x100000f4, 1), (unique, 0x100000f3, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000f4, 1), (unique, 0x100000f3, 1) | inferred |
| 52 | 0x76eee0 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x76eee4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 54 | 0x76eee8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x74, 8) | inferred |
| 55 | 0x76eeec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 56 | 0x76eef0 | (register, 0x40c0, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x40c0, 4) | (const, 0xfffffffc, 4) | inferred |
| 57 | 0x76eef8 | (unique, 0x10000f91, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f91, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x76eefc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x76eefc | (register, 0x40e0, 8) = phi((unique, 0x10000f91, 8), (unique, 0x10000f99, 8)) | (register, 0x40e0, 8) | (unique, 0x10000f91, 8), (unique, 0x10000f99, 8) | inferred |
| 60 | 0x76eefc | (unique, 0x23700, 4) = (register, 0x40c0, 4) + (const, 0x4, 4) | (unique, 0x23700, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | exact |
| 61 | 0x76eefc | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23700, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23700, 4) | inferred |
| 62 | 0x76eefc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 63 | 0x76eefc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 64 | 0x76eefc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x76ef00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x76ef10 | (ram, 0x31dfc0, 8)((register, 0x40a8, 8), (unique, 0x23700, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a8, 8), (unique, 0x23700, 4), (u... | inferred |
| 67 | 0x76ef10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x80, 4) | inferred |
| 68 | 0x76ef10 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x80, 4) | inferred |
| 69 | 0x76ef10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | inferred |
| 70 | 0x76ef14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x76ef14 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x76ef14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x738, 8) | inferred |
| 73 | 0x76ef18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 74 | 0x76ef1c | if ((register, 0x108, 1)) goto (ram, 0x76ef38, 1) |  | (ram, 0x76ef38, 1), (register, 0x108, 1) | inferred |
| 75 | 0x76ef28 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 76 | 0x76ef28 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 77 | 0x76ef2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 78 | 0x76ef2c | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x861308, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x861308, 8) | inferred |
| 79 | 0x76ef2c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 80 | 0x76ef30 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x10000fd9, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x10000fd9, 4) | inferred |
| 81 | 0x76ef30 | (unique, 0x10000fd9, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000fd9, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x76ef38 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x76ef40 | (unique, 0x23700, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x23700, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 84 | 0x76ef44 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 85 | 0x76ef44 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8) | inferred |
| 86 | 0x76ef48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x76ef48 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x76ef48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x4a8, 8) | inferred |
| 89 | 0x76ef50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x76ef50 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xb8, 8) | inferred |
| 91 | 0x76ef54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 92 | 0x76ef5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | exact |
| 93 | 0x76ef5c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 94 | 0x76ef5c | (unique, 0x10000fdd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000fdd, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 95 | 0x76ef64 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x76ef64 | (unique, 0x10000805, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 97 | 0x76ef64 | (unique, 0x10000b9d, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x10000b9d, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 98 | 0x76ef64 | (unique, 0x10000fed, 8) = (unique, 0x10000fe5, 8) + (register, 0x40d8, 8) | (unique, 0x10000fed, 8) | (unique, 0x10000fe5, 8), (register, 0x40d8, 8) | exact |
| 99 | 0x76ef64 | (unique, 0x10000fe5, 8) = cast((unique, 0x10000b9d, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000b9d, 8) | inferred |
| 100 | 0x76ef64 | (unique, 0x24100, 8) = cast((unique, 0x10000fed, 8)) | (unique, 0x24100, 8) | (unique, 0x10000fed, 8) | inferred |
| 101 | 0x76ef68 | *((unique, 0x10000ff5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (register, 0x5000, 4) | exact |
| 102 | 0x76ef68 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x76ef68 | (unique, 0x10000ff5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ff5, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x76ef6c | (unique, 0x100000bf, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100000bf, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 105 | 0x76ef70 | *((unique, 0x24100, 8)) = (unique, 0x100000bf, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000bf, 8) | exact |
| 106 | 0x76ef74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x76ef74 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76ef74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x4a8, 8) | inferred |
| 109 | 0x76ef78 | (unique, 0x24300, 4) = int_or((unique, 0x100000a9, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x100000a9, 4), (const, 0x2, 4) | inferred |
| 110 | 0x76ef78 | (unique, 0x100000a9, 4) = int_and((unique, 0x23700, 4), (const, 0xffff, 4)) | (unique, 0x100000a9, 4) | (unique, 0x23700, 4), (const, 0xffff, 4) | inferred |
| 111 | 0x76ef7c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 112 | 0x76ef80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x76ef80 | (unique, 0x3b500, 8) = phi((unique, 0x10000f81, 8), (unique, 0x10000f89, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f81, 8), (unique, 0x10000f89, 8) | inferred |
| 114 | 0x76ef80 | (unique, 0x10000f81, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f81, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x76ef80 | (unique, 0x10000f89, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f89, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x76ef84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x76ef84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x76ef84 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 119 | 0x76ef84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 120 | 0x76ef88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 121 | 0x76ef90 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x76ef94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 123 | 0x76ef94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x76ef98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x76efa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ffd, 8) | exact |
| 126 | 0x76efa0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 127 | 0x76efa0 | (unique, 0x10000ffd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000ffd, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 128 | 0x76efac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x76efac | (unique, 0x1000020d, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 130 | 0x76efac | (unique, 0x1000081d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 131 | 0x76efac | (unique, 0x10000bb5, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x8, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x1000081d, 8), (const, 0x8, 8) | inferred |
| 132 | 0x76efac | (unique, 0x1000100d, 8) = (unique, 0x10001005, 8) + (register, 0x40d8, 8) | (unique, 0x1000100d, 8) | (unique, 0x10001005, 8), (register, 0x40d8, 8) | exact |
| 133 | 0x76efac | (unique, 0x10001005, 8) = cast((unique, 0x10000bb5, 8)) | (unique, 0x10001005, 8) | (unique, 0x10000bb5, 8) | inferred |
| 134 | 0x76efac | (unique, 0xc000, 8) = cast((unique, 0x1000100d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000100d, 8) | inferred |
| 135 | 0x76efb0 | (unique, 0x100000c7, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100000c7, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 136 | 0x76efb4 | *((unique, 0xc200, 8)) = (unique, 0x100000c7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c7, 8) | exact |
| 137 | 0x76efb4 | (unique, 0x10000225, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000225, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 138 | 0x76efb4 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 139 | 0x76efb4 | (unique, 0x10000bc5, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 140 | 0x76efb4 | (unique, 0x1000101d, 8) = (unique, 0x10001015, 8) + (register, 0x40d8, 8) | (unique, 0x1000101d, 8) | (unique, 0x10001015, 8), (register, 0x40d8, 8) | exact |
| 141 | 0x76efb4 | (unique, 0x10001015, 8) = cast((unique, 0x10000bc5, 8)) | (unique, 0x10001015, 8) | (unique, 0x10000bc5, 8) | inferred |
| 142 | 0x76efb4 | (unique, 0xc200, 8) = cast((unique, 0x1000101d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000101d, 8) | inferred |
| 143 | 0x76efb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x76efb8 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x76efb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x4a8, 8) | inferred |
| 146 | 0x76efbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 147 | 0x76efbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x76efbc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 149 | 0x76efbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 150 | 0x76efc0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x76efc4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 152 | 0x76efc4 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 153 | 0x76efc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001025, 8) | exact |
| 154 | 0x76efc8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 155 | 0x76efc8 | (unique, 0x10001025, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001025, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 156 | 0x76efd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x76efd0 | (unique, 0x10000275, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x76efd0 | (unique, 0x10000845, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 159 | 0x76efd0 | (unique, 0x10000bdd, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x8, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x10000845, 8), (const, 0x8, 8) | inferred |
| 160 | 0x76efd0 | (unique, 0x10001035, 8) = (unique, 0x1000102d, 8) + (register, 0x40d8, 8) | (unique, 0x10001035, 8) | (unique, 0x1000102d, 8), (register, 0x40d8, 8) | exact |
| 161 | 0x76efd0 | (unique, 0x1000102d, 8) = cast((unique, 0x10000bdd, 8)) | (unique, 0x1000102d, 8) | (unique, 0x10000bdd, 8) | inferred |
| 162 | 0x76efd0 | (unique, 0xc000, 8) = cast((unique, 0x10001035, 8)) | (unique, 0xc000, 8) | (unique, 0x10001035, 8) | inferred |
| 163 | 0x76efd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x76efd4 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000028d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 165 | 0x76efd4 | (unique, 0x10000855, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 166 | 0x76efd4 | (unique, 0x10000bf5, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x8, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x10000855, 8), (const, 0x8, 8) | inferred |
| 167 | 0x76efd4 | (unique, 0x10001045, 8) = (unique, 0x1000103d, 8) + (register, 0x40d8, 8) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (register, 0x40d8, 8) | exact |
| 168 | 0x76efd4 | (unique, 0x1000103d, 8) = cast((unique, 0x10000bf5, 8)) | (unique, 0x1000103d, 8) | (unique, 0x10000bf5, 8) | inferred |
| 169 | 0x76efd4 | (unique, 0xc000, 8) = cast((unique, 0x10001045, 8)) | (unique, 0xc000, 8) | (unique, 0x10001045, 8) | inferred |
| 170 | 0x76efd8 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x20, 8) | exact |
| 171 | 0x76efdc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 172 | 0x76efe0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x76efe4 | *((register, 0x40e0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x5000, 4) | exact |
| 174 | 0x76efe4 | (register, 0x40e0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x76efe8 | if ((register, 0x108, 1)) goto (ram, 0x76eefc, 1) |  | (ram, 0x76eefc, 1), (register, 0x108, 1) | inferred |
| 176 | 0x76efe8 | (unique, 0x10000f99, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000f99, 8) | (register, 0x40e0, 8) | inferred |
| 177 | 0x76eff0 | (register, 0x4000, 4) = (ram, 0x324530, 8)((unique, 0x1000104d, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (unique, 0x1000104d, 8) | inferred |
| 178 | 0x76eff0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | inferred |
| 179 | 0x76eff0 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x17c, 4) | inferred |
| 180 | 0x76eff0 | (unique, 0x1000104d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000104d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 181 | 0x76eff4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 182 | 0x76eff8 | if ((register, 0x108, 1)) goto (ram, 0x76f004, 1) |  | (ram, 0x76f004, 1), (register, 0x108, 1) | inferred |
| 183 | 0x76f000 | (ram, 0x324530, 8)((unique, 0x10001055, 8)) |  | (ram, 0x324530, 8), (unique, 0x10001055, 8) | inferred |
| 184 | 0x76f000 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | inferred |
| 185 | 0x76f000 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18a, 4) | inferred |
| 186 | 0x76f000 | (unique, 0x10001055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001055, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 187 | 0x76f004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x76f004 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x76f004 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x4a8, 8) | inferred |
| 190 | 0x76f008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000105d, 8) | exact |
| 191 | 0x76f008 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 192 | 0x76f008 | (unique, 0x1000105d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000105d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 193 | 0x76f00c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x76f00c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa94, 8) | inferred |
| 195 | 0x76f014 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x76f014 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 197 | 0x76f018 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x76f018 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x76f018 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 200 | 0x76f018 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086d, 8), (const, 0x8, 8) | inferred |
| 201 | 0x76f020 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 202 | 0x76f024 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 203 | 0x76f028 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 204 | 0x76f02c | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x76f034 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 206 | 0x76f034 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 207 | 0x76f038 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 208 | 0x76f038 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x76f03c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 210 | 0x76f03c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab4, 8) | inferred |
| 211 | 0x76f040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001065, 8) | exact |
| 212 | 0x76f040 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 213 | 0x76f040 | (unique, 0x10001065, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001065, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 214 | 0x76f044 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x76f044 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 216 | 0x76f048 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x76f048 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xa94, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0xa94, 8) | inferred |
| 218 | 0x76f048 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 219 | 0x76f04c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x76f04c | (unique, 0x10000305, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000305, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 221 | 0x76f04c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 222 | 0x76f04c | (unique, 0x10000885, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 223 | 0x76f04c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000885, 8), (const, 0x8, 8) | inferred |
| 224 | 0x76f050 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 225 | 0x76f054 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 226 | 0x76f058 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x76f05c | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 228 | 0x76f060 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x76f060 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 230 | 0x76f064 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 231 | 0x76f064 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x76f068 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 233 | 0x76f068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab8, 8) | inferred |
| 234 | 0x76f06c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 235 | 0x76f070 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 236 | 0x76f070 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x76f074 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 238 | 0x76f074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa54, 8) | inferred |
| 239 | 0x76f078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 240 | 0x76f07c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 241 | 0x76f07c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x76f080 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 243 | 0x76f080 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa54, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0xa54, 8) | inferred |
| 244 | 0x76f080 | (unique, 0xc000, 8) = ptradd((unique, 0x1000032d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 245 | 0x76f084 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 246 | 0x76f088 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 247 | 0x76f088 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x76f08c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 249 | 0x76f08c | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa54, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0xa54, 8) | inferred |
| 250 | 0x76f08c | (unique, 0xc000, 8) = ptradd((unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 251 | 0x76f090 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 252 | 0x76f094 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 253 | 0x76f094 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x76f098 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 255 | 0x76f098 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa54, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0xa54, 8) | inferred |
| 256 | 0x76f098 | (unique, 0xc000, 8) = ptradd((unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 257 | 0x76f09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000106d, 8) | exact |
| 258 | 0x76f09c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 259 | 0x76f09c | (unique, 0x1000106d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000106d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 260 | 0x76f0a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x76f0a4 | (unique, 0x10000365, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000365, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 262 | 0x76f0a4 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 263 | 0x76f0a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ad, 8), (const, 0x8, 8) | inferred |
| 264 | 0x76f0a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x76f0a8 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x76f0a8 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 267 | 0x76f0a8 | (unique, 0x10000c1d, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x0, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x100008bd, 8), (const, 0x0, 8) | inferred |
| 268 | 0x76f0a8 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x10000c1d, 8), (const, 0x0, 8)) | (unique, 0x10000df5, 8) | (unique, 0x10000c1d, 8), (const, 0x0, 8) | inferred |
| 269 | 0x76f0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000df5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df5, 8), (const, 0x8, 8) | inferred |
| 270 | 0x76f0ac | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x76f0b0 | if ((register, 0x100, 1)) goto (ram, 0x76f0bc, 1) |  | (ram, 0x76f0bc, 1), (register, 0x100, 1) | inferred |
| 272 | 0x76f0b0 | (unique, 0x10000fa9, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000fa9, 4) | (register, 0x5020, 4) | inferred |
| 273 | 0x76f0b8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 274 | 0x76f0b8 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x76f0b8 | (unique, 0x100008cd, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 276 | 0x76f0b8 | (unique, 0x10000c2d, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x0, 8)) | (unique, 0x10000c2d, 8) | (unique, 0x100008cd, 8), (const, 0x0, 8) | inferred |
| 277 | 0x76f0b8 | (unique, 0x10000e05, 8) = ptrsub((unique, 0x10000c2d, 8), (const, 0x0, 8)) | (unique, 0x10000e05, 8) | (unique, 0x10000c2d, 8), (const, 0x0, 8) | inferred |
| 278 | 0x76f0b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e05, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e05, 8), (const, 0x8, 8) | inferred |
| 279 | 0x76f0b8 | (unique, 0x10000fad, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000fad, 4) | (register, 0x5040, 4) | inferred |
| 280 | 0x76f0bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000f0d, 8) | exact |
| 281 | 0x76f0bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 282 | 0x76f0bc | (register, 0x5020, 4) = phi((unique, 0x10000fa9, 4), (unique, 0x10000fad, 4)) | (register, 0x5020, 4) | (unique, 0x10000fa9, 4), (unique, 0x10000fad, 4) | inferred |
| 283 | 0x76f0bc | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x76f0bc | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x76f0bc | (unique, 0x100008dd, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 286 | 0x76f0bc | (unique, 0x100008e5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 287 | 0x76f0bc | (unique, 0x10000c3d, 8) = ptrsub((unique, 0x100008dd, 8), (const, 0x0, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x100008dd, 8), (const, 0x0, 8) | inferred |
| 288 | 0x76f0bc | (unique, 0x10000c45, 8) = ptrsub((unique, 0x100008e5, 8), (const, 0x0, 8)) | (unique, 0x10000c45, 8) | (unique, 0x100008e5, 8), (const, 0x0, 8) | inferred |
| 289 | 0x76f0bc | (unique, 0x10000e15, 8) = ptrsub((unique, 0x10000c3d, 8), (const, 0x0, 8)) | (unique, 0x10000e15, 8) | (unique, 0x10000c3d, 8), (const, 0x0, 8) | inferred |
| 290 | 0x76f0bc | (unique, 0x10000e1d, 8) = ptrsub((unique, 0x10000c45, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x10000c45, 8), (const, 0x0, 8) | inferred |
| 291 | 0x76f0bc | (unique, 0x10000f0d, 8) = ptrsub((unique, 0x10000e15, 8), (const, 0x0, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x10000e15, 8), (const, 0x0, 8) | inferred |
| 292 | 0x76f0bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e1d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e1d, 8), (const, 0x4, 8) | inferred |
| 293 | 0x76f0c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008f5, 8) | exact |
| 294 | 0x76f0c4 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x76f0c4 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x76f0c4 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 297 | 0x76f0c4 | (unique, 0x100008fd, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 298 | 0x76f0c4 | (register, 0x4040, 8) = ptrsub((unique, 0x100008fd, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100008fd, 8), (const, 0xc, 8) | inferred |
| 299 | 0x76f0c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 300 | 0x76f0cc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 301 | 0x76f0cc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x76f0d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x76f0d0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x76f0d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 305 | 0x76f0d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 306 | 0x76f0d4 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x76f0d4 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x76f0d4 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 309 | 0x76f0d4 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 310 | 0x76f0d4 | (unique, 0x10000c65, 8) = ptrsub((unique, 0x1000090d, 8), (const, 0xc, 8)) | (unique, 0x10000c65, 8) | (unique, 0x1000090d, 8), (const, 0xc, 8) | inferred |
| 311 | 0x76f0d4 | (unique, 0x10000c75, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0xc, 8)) | (unique, 0x10000c75, 8) | (unique, 0x1000091d, 8), (const, 0xc, 8) | inferred |
| 312 | 0x76f0d4 | (unique, 0x10000e2d, 8) = ptrsub((unique, 0x10000c65, 8), (const, 0x0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000c65, 8), (const, 0x0, 8) | inferred |
| 313 | 0x76f0d4 | (unique, 0x10000e3d, 8) = ptrsub((unique, 0x10000c75, 8), (const, 0x0, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x10000c75, 8), (const, 0x0, 8) | inferred |
| 314 | 0x76f0d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000e2d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e2d, 8), (const, 0x4, 8) | inferred |
| 315 | 0x76f0d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e3d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e3d, 8), (const, 0x8, 8) | inferred |
| 316 | 0x76f0d8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 317 | 0x76f0dc | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 318 | 0x76f0e0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 319 | 0x76f0e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x76f0e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 321 | 0x76f0e4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x76f0e8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 323 | 0x76f0f0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x76f0f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 325 | 0x76f0f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000f71, 8), (unique, 0x10000f79, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f71, 8), (unique, 0x10000f79, 8) | inferred |
| 326 | 0x76f0f0 | (unique, 0x10000f71, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000f71, 8) | (register, 0x4000, 8) | inferred |
| 327 | 0x76f0f0 | (unique, 0x10000f79, 8) = copy((unique, 0x10001075, 8)) | (unique, 0x10000f79, 8) | (unique, 0x10001075, 8) | inferred |
| 328 | 0x76f0f0 | (unique, 0x10001075, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001075, 8) | (register, 0x4040, 8) | inferred |
| 329 | 0x76f0f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000f2d, 8) | exact |
| 330 | 0x76f0f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 331 | 0x76f0f4 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 332 | 0x76f0f4 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x76f0f4 | (unique, 0x1000092d, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 334 | 0x76f0f4 | (unique, 0x10000935, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000935, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 335 | 0x76f0f4 | (unique, 0x10000c85, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x0, 8)) | (unique, 0x10000c85, 8) | (unique, 0x1000092d, 8), (const, 0x0, 8) | inferred |
| 336 | 0x76f0f4 | (unique, 0x10000c8d, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x0, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x10000935, 8), (const, 0x0, 8) | inferred |
| 337 | 0x76f0f4 | (unique, 0x10000e4d, 8) = ptrsub((unique, 0x10000c85, 8), (const, 0x0, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000c85, 8), (const, 0x0, 8) | inferred |
| 338 | 0x76f0f4 | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000c8d, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000c8d, 8), (const, 0x0, 8) | inferred |
| 339 | 0x76f0f4 | (unique, 0x10000f2d, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0x0, 8)) | (unique, 0x10000f2d, 8) | (unique, 0x10000e4d, 8), (const, 0x0, 8) | inferred |
| 340 | 0x76f0f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e55, 8), (const, 0x4, 8) | inferred |
| 341 | 0x76f0f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x76f0f8 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 343 | 0x76f0f8 | (unique, 0x10000945, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 344 | 0x76f0f8 | (unique, 0x10000c9d, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x0, 8)) | (unique, 0x10000c9d, 8) | (unique, 0x10000945, 8), (const, 0x0, 8) | inferred |
| 345 | 0x76f0f8 | (unique, 0x10000e65, 8) = ptrsub((unique, 0x10000c9d, 8), (const, 0x0, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000c9d, 8), (const, 0x0, 8) | inferred |
| 346 | 0x76f0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e65, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e65, 8), (const, 0x8, 8) | inferred |
| 347 | 0x76f0fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x76f0fc | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x76f0fc | (unique, 0x10000955, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x18, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000040d, 8), (const, 0x18, 8) | inferred |
| 350 | 0x76f0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000955, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000955, 8), (const, 0xc, 8) | inferred |
| 351 | 0x76f100 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x76f104 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 353 | 0x76f104 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x76f108 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 355 | 0x76f108 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x76f10c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 357 | 0x76f110 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 358 | 0x76f114 | if ((register, 0x100, 1)) goto (ram, 0x76f11c, 1) |  | (ram, 0x76f11c, 1), (register, 0x100, 1) | inferred |
| 359 | 0x76f118 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 360 | 0x76f118 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x76f118 | (unique, 0x10000965, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x18, 8)) | (unique, 0x10000965, 8) | (unique, 0x1000041d, 8), (const, 0x18, 8) | inferred |
| 362 | 0x76f118 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000965, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000965, 8), (const, 0xc, 8) | inferred |
| 363 | 0x76f11c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 364 | 0x76f11c | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x76f11c | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 366 | 0x76f11c | (unique, 0x10000cbd, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x10000cbd, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 367 | 0x76f11c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000cbd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cbd, 8), (const, 0x32, 8) | inferred |
| 368 | 0x76f120 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 369 | 0x76f124 | if ((register, 0x108, 1)) goto (ram, 0x76f170, 1) |  | (ram, 0x76f170, 1), (register, 0x108, 1) | inferred |
| 370 | 0x76f12c | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 371 | 0x76f12c | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x76f12c | (unique, 0x10000985, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x18, 8)) | (unique, 0x10000985, 8) | (unique, 0x1000043d, 8), (const, 0x18, 8) | inferred |
| 373 | 0x76f12c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000985, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000985, 8), (const, 0xc, 8) | inferred |
| 374 | 0x76f130 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 375 | 0x76f130 | (unique, 0x1000044d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 376 | 0x76f138 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 377 | 0x76f138 | if ((unique, 0x2400, 1)) goto (ram, 0x76f170, 1) |  | (ram, 0x76f170, 1), (unique, 0x2400, 1) | inferred |
| 378 | 0x76f140 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 379 | 0x76f14c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x76f14c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x7c800, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x7c800, 2) | inferred |
| 381 | 0x76f14c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 382 | 0x76f150 | (register, 0x4060, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4060, 8) | (register, 0x4040, 2) | inferred |
| 383 | 0x76f154 | (unique, 0x7c800, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 384 | 0x76f160 | *((unique, 0xc000, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e99999a, 4) | exact |
| 385 | 0x76f160 | (unique, 0x10000465, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000465, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 386 | 0x76f160 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 387 | 0x76f160 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046d, 8), (const, 0xc, 8) | inferred |
| 388 | 0x76f164 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000047d, 8) | exact |
| 389 | 0x76f164 | (unique, 0x1000047d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 390 | 0x76f16c | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 391 | 0x76f16c | if ((unique, 0x2400, 1)) goto (ram, 0x76f14c, 1) |  | (ram, 0x76f14c, 1), (unique, 0x2400, 1) | inferred |
| 392 | 0x76f170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x76f170 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x76f170 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x4a8, 8) | inferred |
| 395 | 0x76f178 | (unique, 0x10000f6d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f6d, 4) | (const, 0x1b1, 4), (unique, 0x10000495, 8) | exact |
| 396 | 0x76f178 | (unique, 0x10000495, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000495, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 397 | 0x76f17c | (register, 0x108, 1) = int_notequal((unique, 0x100000a8, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000a8, 1), (const, 0x0, 4) | inferred |
| 398 | 0x76f17c | (unique, 0x100000a8, 1) = int_and((unique, 0x10000f6d, 4), (const, 0x40000000, 4)) | (unique, 0x100000a8, 1) | (unique, 0x10000f6d, 4), (const, 0x40000000, 4) | inferred |
| 399 | 0x76f188 | if ((unique, 0x100000e2, 1)) goto (ram, 0x76f220, 1) |  | (ram, 0x76f220, 1), (unique, 0x100000e2, 1) | inferred |
| 400 | 0x76f188 | (unique, 0x100000e2, 1) = bool_and((unique, 0x100000e3, 1), (register, 0x108, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e3, 1), (register, 0x108, 1) | inferred |
| 401 | 0x76f188 | (unique, 0x100000e3, 1) = bool_negate((unique, 0x100000f1, 1)) | (unique, 0x100000e3, 1) | (unique, 0x100000f1, 1) | inferred |
| 402 | 0x76f18c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 403 | 0x76f18c | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x76f18c | (unique, 0x100009a5, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 405 | 0x76f18c | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x0, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x100009a5, 8), (const, 0x0, 8) | inferred |
| 406 | 0x76f18c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000cd5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cd5, 8), (const, 0x32, 8) | inferred |
| 407 | 0x76f194 | (register, 0x5020, 4) = copy((const, 0x3df5c28f, 4)) | (register, 0x5020, 4) | (const, 0x3df5c28f, 4) | inferred |
| 408 | 0x76f198 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 409 | 0x76f198 | (unique, 0x100004b5, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 410 | 0x76f1a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x23b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x23b, 2) | inferred |
| 411 | 0x76f1a4 | if ((register, 0x108, 1)) goto (ram, 0x76f1a8, 1) |  | (ram, 0x76f1a8, 1), (register, 0x108, 1) | inferred |
| 412 | 0x76f1a4 | (register, 0x5040, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5040, 4) | (const, 0x3e800000, 4) | inferred |
| 413 | 0x76f1a8 | (register, 0x5040, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 414 | 0x76f1ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 415 | 0x76f1ac | if ((unique, 0x2400, 1)) goto (ram, 0x76f220, 1) |  | (ram, 0x76f220, 1), (unique, 0x2400, 1) | inferred |
| 416 | 0x76f1b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x76f1b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab4, 8) | inferred |
| 418 | 0x76f1b8 | (register, 0x5020, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (const, 0x3ecccccd, 4) | inferred |
| 419 | 0x76f1bc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 420 | 0x76f1c0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 421 | 0x76f1c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 422 | 0x76f1c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x76f1c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 424 | 0x76f1c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 425 | 0x76f1c8 | (register, 0x4050, 2) = phi((unique, 0x4bb00, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x4bb00, 2), (register, 0x4050, 2) | inferred |
| 426 | 0x76f1c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 427 | 0x76f1d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 428 | 0x76f1d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 429 | 0x76f1d0 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 430 | 0x76f1d0 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 431 | 0x76f1d0 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 432 | 0x76f1d0 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0xc, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100004f5, 8), (const, 0xc, 8) | inferred |
| 433 | 0x76f1d0 | (unique, 0x10001095, 8) = (unique, 0x1000108d, 8) + (register, 0x4040, 8) | (unique, 0x10001095, 8) | (unique, 0x1000108d, 8), (register, 0x4040, 8) | exact |
| 434 | 0x76f1d0 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x0, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x100009b5, 8), (const, 0x0, 8) | inferred |
| 435 | 0x76f1d0 | (unique, 0x10000e8d, 8) = ptrsub((unique, 0x10000ce5, 8), (const, 0x8, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x10000ce5, 8), (const, 0x8, 8) | inferred |
| 436 | 0x76f1d0 | (unique, 0x10001085, 8) = (unique, 0x1000107d, 8) + (register, 0x4040, 8) | (unique, 0x10001085, 8) | (unique, 0x1000107d, 8), (register, 0x4040, 8) | exact |
| 437 | 0x76f1d0 | (unique, 0x1000107d, 8) = cast((unique, 0x10000e8d, 8)) | (unique, 0x1000107d, 8) | (unique, 0x10000e8d, 8) | inferred |
| 438 | 0x76f1d0 | (unique, 0xef00, 8) = cast((unique, 0x10001085, 8)) | (unique, 0xef00, 8) | (unique, 0x10001085, 8) | inferred |
| 439 | 0x76f1d0 | (unique, 0x1000108d, 8) = cast((unique, 0x100009cd, 8)) | (unique, 0x1000108d, 8) | (unique, 0x100009cd, 8) | inferred |
| 440 | 0x76f1d0 | (unique, 0x1a2300, 8) = cast((unique, 0x10001095, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001095, 8) | inferred |
| 441 | 0x76f1d4 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 442 | 0x76f1d8 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 443 | 0x76f1dc | if ((register, 0x100, 1)) goto (ram, 0x76f210, 1) |  | (ram, 0x76f210, 1), (register, 0x100, 1) | inferred |
| 444 | 0x76f1e4 | (unique, 0x2b00, 1) = float_less((const, 0x3ecccccd, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3ecccccd, 4), (register, 0x5060, 4) | inferred |
| 445 | 0x76f1e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x76f200, 1) |  | (ram, 0x76f200, 1), (unique, 0x2b00, 1) | inferred |
| 446 | 0x76f1e8 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 447 | 0x76f1ec | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 448 | 0x76f1ec | if ((unique, 0x177b00, 1)) goto (ram, 0x76f1f0, 1) |  | (ram, 0x76f1f0, 1), (unique, 0x177b00, 1) | inferred |
| 449 | 0x76f1ec | (unique, 0x10000fa1, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000fa1, 4) | (register, 0x5060, 4) | inferred |
| 450 | 0x76f1ec | (unique, 0x10000fa5, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000fa5, 4) | (register, 0x5020, 4) | inferred |
| 451 | 0x76f1f0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 452 | 0x76f1f0 | (register, 0x5060, 4) = phi((unique, 0x10000fa1, 4), (unique, 0x10000fa5, 4)) | (register, 0x5060, 4) | (unique, 0x10000fa1, 4), (unique, 0x10000fa5, 4) | inferred |
| 453 | 0x76f1f0 | (unique, 0x10000505, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 454 | 0x76f1f0 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x10000505, 8), (const, 0xc, 8)) | (unique, 0x100009e5, 8) | (unique, 0x10000505, 8), (const, 0xc, 8) | inferred |
| 455 | 0x76f1f0 | (unique, 0x100010a5, 8) = (unique, 0x1000109d, 8) + (register, 0x4040, 8) | (unique, 0x100010a5, 8) | (unique, 0x1000109d, 8), (register, 0x4040, 8) | exact |
| 456 | 0x76f1f0 | (unique, 0x1000109d, 8) = cast((unique, 0x100009e5, 8)) | (unique, 0x1000109d, 8) | (unique, 0x100009e5, 8) | inferred |
| 457 | 0x76f1f0 | (unique, 0xc000, 8) = cast((unique, 0x100010a5, 8)) | (unique, 0xc000, 8) | (unique, 0x100010a5, 8) | inferred |
| 458 | 0x76f1f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x76f1f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 460 | 0x76f1fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x76f1fc | (unique, 0x10000525, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 462 | 0x76f1fc | (unique, 0x100009fd, 8) = ptrsub((unique, 0x10000525, 8), (const, 0xc, 8)) | (unique, 0x100009fd, 8) | (unique, 0x10000525, 8), (const, 0xc, 8) | inferred |
| 463 | 0x76f1fc | (unique, 0x100010b5, 8) = (unique, 0x100010ad, 8) + (register, 0x4040, 8) | (unique, 0x100010b5, 8) | (unique, 0x100010ad, 8), (register, 0x4040, 8) | exact |
| 464 | 0x76f1fc | (unique, 0x100010ad, 8) = cast((unique, 0x100009fd, 8)) | (unique, 0x100010ad, 8) | (unique, 0x100009fd, 8) | inferred |
| 465 | 0x76f1fc | (unique, 0xc000, 8) = cast((unique, 0x100010b5, 8)) | (unique, 0xc000, 8) | (unique, 0x100010b5, 8) | inferred |
| 466 | 0x76f200 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 467 | 0x76f200 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 468 | 0x76f200 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 469 | 0x76f208 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 470 | 0x76f208 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 471 | 0x76f208 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x1000053d, 8), (const, 0x0, 8) | inferred |
| 472 | 0x76f208 | (unique, 0x10000cf5, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 8) | inferred |
| 473 | 0x76f208 | (unique, 0x10000ea5, 8) = ptrsub((unique, 0x10000cf5, 8), (const, 0x8, 8)) | (unique, 0x10000ea5, 8) | (unique, 0x10000cf5, 8), (const, 0x8, 8) | inferred |
| 474 | 0x76f208 | (unique, 0x100010c5, 8) = (unique, 0x100010bd, 8) + (register, 0x4040, 8) | (unique, 0x100010c5, 8) | (unique, 0x100010bd, 8), (register, 0x4040, 8) | exact |
| 475 | 0x76f208 | (unique, 0x100010bd, 8) = cast((unique, 0x10000ea5, 8)) | (unique, 0x100010bd, 8) | (unique, 0x10000ea5, 8) | inferred |
| 476 | 0x76f208 | (unique, 0xc000, 8) = cast((unique, 0x100010c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100010c5, 8) | inferred |
| 477 | 0x76f20c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 478 | 0x76f20c | (unique, 0x1000054d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 479 | 0x76f210 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 480 | 0x76f210 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (unique, 0x4a500, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (unique, 0x4a500, 2) | inferred |
| 481 | 0x76f214 | (unique, 0xb500, 8) = int_sext((register, 0x4050, 2)) | (unique, 0xb500, 8) | (register, 0x4050, 2) | inferred |
| 482 | 0x76f218 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 483 | 0x76f21c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 484 | 0x76f21c | if ((unique, 0x2400, 1)) goto (ram, 0x76f1c8, 1) |  | (ram, 0x76f1c8, 1), (unique, 0x2400, 1) | inferred |
| 485 | 0x76f220 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 486 | 0x76f220 | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x76f220 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 488 | 0x76f220 | (unique, 0x10000d05, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x0, 8)) | (unique, 0x10000d05, 8) | (unique, 0x10000a1d, 8), (const, 0x0, 8) | inferred |
| 489 | 0x76f220 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000d05, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000d05, 8), (const, 0x32, 8) | inferred |
| 490 | 0x76f224 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 491 | 0x76f228 | if ((register, 0x108, 1)) goto (ram, 0x76f358, 1) |  | (ram, 0x76f358, 1), (register, 0x108, 1) | inferred |
| 492 | 0x76f234 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 493 | 0x76f238 | (register, 0x4048, 8) = copy((const, 0x98, 8)) | (register, 0x4048, 8) | (const, 0x98, 8) | inferred |
| 494 | 0x76f23c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100010cd, 8) | exact |
| 495 | 0x76f23c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x76f23c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 497 | 0x76f23c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 498 | 0x76f23c | (unique, 0x100010cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010cd, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 499 | 0x76f240 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x76ee5c\n0x76eea4"]
    BB1["Block 1\n0x76eeb4\n0x76eec4"]
    BB2["Block 2\n0x76eec4\n0x76eec4"]
    BB3["Block 3\n0x76eec4\n0x76eed8"]
    BB4["Block 4\n0x76eea8\n0x76eeb0"]
    BB5["Block 5\n0x76eedc\n0x76eef8"]
    BB6["Block 6\n0x76eefc\n0x76ef1c"]
    BB7["Block 7\n0x76ef20\n0x76ef34"]
    BB8["Block 8\n0x76ef38\n0x76ef80"]
    BB9["Block 9\n0x76ef80\n0x76ef80"]
    BB10["Block 10\n0x76ef80\n0x76efe8"]
    BB11["Block 11\n0x76efec\n0x76eff8"]
    BB12["Block 12\n0x76effc\n0x76f000"]
    BB13["Block 13\n0x76f004\n0x76f0b0"]
    BB14["Block 14\n0x76f0b4\n0x76f0b8"]
    BB15["Block 15\n0x76f0bc\n0x76f0f0"]
    BB16["Block 16\n0x76f0f0\n0x76f0f0"]
    BB17["Block 17\n0x76f0f0\n0x76f114"]
    BB18["Block 18\n0x76f118\n0x76f118"]
    BB19["Block 19\n0x76f11c\n0x76f124"]
    BB20["Block 20\n0x76f128\n0x76f138"]
    BB21["Block 21\n0x76f13c\n0x76f148"]
    BB22["Block 22\n0x76f14c\n0x76f16c"]
    BB23["Block 23\n0x76f170\n0x76f188"]
    BB24["Block 24\n0x76f18c\n0x76f1a4"]
    BB25["Block 25\n0x76f1a4\n0x76f1a4"]
    BB26["Block 26\n0x76f1a8\n0x76f1ac"]
    BB27["Block 27\n0x76f1b0\n0x76f1c4"]
    BB28["Block 28\n0x76f1c8\n0x76f1dc"]
    BB29["Block 29\n0x76f1e0\n0x76f1e4"]
    BB30["Block 30\n0x76f1e8\n0x76f1ec"]
    BB31["Block 31\n0x76f1ec\n0x76f1ec"]
    BB32["Block 32\n0x76f1f0\n0x76f1fc"]
    BB33["Block 33\n0x76f200\n0x76f20c"]
    BB34["Block 34\n0x76f210\n0x76f21c"]
    BB35["Block 35\n0x76f220\n0x76f228"]
    BB36["Block 36\n0x76f22c\n0x76f238"]
    BB37["Block 37\n0x76f23c\n0x76f2c4"]
    BB38["Block 38\n0x76f2c8\n0x76f2c8"]
    BB39["Block 39\n0x76f2cc\n0x76f354"]
    BB40["Block 40\n0x76f358\n0x76f378"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB28
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ee5c | 0x76eea4 | 0 | 2 |
| 1 | 0x76eeb4 | 0x76eec4 | 1 | 2 |
| 2 | 0x76eec4 | 0x76eec4 | 1 | 1 |
| 3 | 0x76eec4 | 0x76eed8 | 2 | 1 |
| 4 | 0x76eea8 | 0x76eeb0 | 1 | 1 |
| 5 | 0x76eedc | 0x76eef8 | 2 | 1 |
| 6 | 0x76eefc | 0x76ef1c | 2 | 2 |
| 7 | 0x76ef20 | 0x76ef34 | 1 | 1 |
| 8 | 0x76ef38 | 0x76ef80 | 2 | 2 |
| 9 | 0x76ef80 | 0x76ef80 | 1 | 1 |
| 10 | 0x76ef80 | 0x76efe8 | 2 | 2 |
| 11 | 0x76efec | 0x76eff8 | 1 | 2 |
| 12 | 0x76effc | 0x76f000 | 1 | 1 |
| 13 | 0x76f004 | 0x76f0b0 | 2 | 2 |
| 14 | 0x76f0b4 | 0x76f0b8 | 1 | 1 |
| 15 | 0x76f0bc | 0x76f0f0 | 2 | 2 |
| 16 | 0x76f0f0 | 0x76f0f0 | 1 | 1 |
| 17 | 0x76f0f0 | 0x76f114 | 2 | 2 |
| 18 | 0x76f118 | 0x76f118 | 1 | 1 |
| 19 | 0x76f11c | 0x76f124 | 2 | 2 |
| 20 | 0x76f128 | 0x76f138 | 1 | 2 |
| 21 | 0x76f13c | 0x76f148 | 1 | 1 |
| 22 | 0x76f14c | 0x76f16c | 2 | 2 |
| 23 | 0x76f170 | 0x76f188 | 3 | 2 |
| 24 | 0x76f18c | 0x76f1a4 | 1 | 2 |
| 25 | 0x76f1a4 | 0x76f1a4 | 1 | 1 |
| 26 | 0x76f1a8 | 0x76f1ac | 2 | 2 |
| 27 | 0x76f1b0 | 0x76f1c4 | 1 | 1 |
| 28 | 0x76f1c8 | 0x76f1dc | 2 | 2 |
| 29 | 0x76f1e0 | 0x76f1e4 | 1 | 2 |
| 30 | 0x76f1e8 | 0x76f1ec | 1 | 2 |
| 31 | 0x76f1ec | 0x76f1ec | 1 | 1 |
| 32 | 0x76f1f0 | 0x76f1fc | 2 | 1 |
| 33 | 0x76f200 | 0x76f20c | 2 | 1 |
| 34 | 0x76f210 | 0x76f21c | 2 | 2 |
| 35 | 0x76f220 | 0x76f228 | 3 | 2 |
| 36 | 0x76f22c | 0x76f238 | 1 | 1 |
| 37 | 0x76f23c | 0x76f2c4 | 2 | 2 |
| 38 | 0x76f2c8 | 0x76f2c8 | 1 | 1 |
| 39 | 0x76f2cc | 0x76f354 | 2 | 2 |
| 40 | 0x76f358 | 0x76f378 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x76ee5c\n0x76eea7"]
    BB1["Block 1\n0x76eea8\n0x76eeb3"]
    BB2["Block 2\n0x76eeb4\n0x76eedb"]
    BB3["Block 3\n0x76eedc\n0x76eefb"]
    BB4["Block 4\n0x76eefc\n0x76ef1f"]
    BB5["Block 5\n0x76ef20\n0x76ef37"]
    BB6["Block 6\n0x76ef38\n0x76efeb"]
    BB7["Block 7\n0x76efec\n0x76effb"]
    BB8["Block 8\n0x76effc\n0x76f003"]
    BB9["Block 9\n0x76f004\n0x76f0b3"]
    BB10["Block 10\n0x76f0b4\n0x76f0bb"]
    BB11["Block 11\n0x76f0bc\n0x76f117"]
    BB12["Block 12\n0x76f118\n0x76f11b"]
    BB13["Block 13\n0x76f11c\n0x76f127"]
    BB14["Block 14\n0x76f128\n0x76f13b"]
    BB15["Block 15\n0x76f13c\n0x76f14b"]
    BB16["Block 16\n0x76f14c\n0x76f16f"]
    BB17["Block 17\n0x76f170\n0x76f18b"]
    BB18["Block 18\n0x76f18c\n0x76f1af"]
    BB19["Block 19\n0x76f1b0\n0x76f1c7"]
    BB20["Block 20\n0x76f1c8\n0x76f1df"]
    BB21["Block 21\n0x76f1e0\n0x76f1e7"]
    BB22["Block 22\n0x76f1e8\n0x76f1ff"]
    BB23["Block 23\n0x76f200\n0x76f20f"]
    BB24["Block 24\n0x76f210\n0x76f21f"]
    BB25["Block 25\n0x76f220\n0x76f22b"]
    BB26["Block 26\n0x76f22c\n0x76f23b"]
    BB27["Block 27\n0x76f23c\n0x76f2c7"]
    BB28["Block 28\n0x76f2c8\n0x76f2cb"]
    BB29["Block 29\n0x76f2cc\n0x76f357"]
    BB30["Block 30\n0x76f358\n0x76f37b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB20
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ee5c | 0x76eea7 | 19 |
| 1 | 0x76eea8 | 0x76eeb3 | 3 |
| 2 | 0x76eeb4 | 0x76eedb | 10 |
| 3 | 0x76eedc | 0x76eefb | 8 |
| 4 | 0x76eefc | 0x76ef1f | 9 |
| 5 | 0x76ef20 | 0x76ef37 | 6 |
| 6 | 0x76ef38 | 0x76efeb | 45 |
| 7 | 0x76efec | 0x76effb | 4 |
| 8 | 0x76effc | 0x76f003 | 2 |
| 9 | 0x76f004 | 0x76f0b3 | 44 |
| 10 | 0x76f0b4 | 0x76f0bb | 2 |
| 11 | 0x76f0bc | 0x76f117 | 23 |
| 12 | 0x76f118 | 0x76f11b | 1 |
| 13 | 0x76f11c | 0x76f127 | 3 |
| 14 | 0x76f128 | 0x76f13b | 5 |
| 15 | 0x76f13c | 0x76f14b | 4 |
| 16 | 0x76f14c | 0x76f16f | 9 |
| 17 | 0x76f170 | 0x76f18b | 7 |
| 18 | 0x76f18c | 0x76f1af | 9 |
| 19 | 0x76f1b0 | 0x76f1c7 | 6 |
| 20 | 0x76f1c8 | 0x76f1df | 6 |
| 21 | 0x76f1e0 | 0x76f1e7 | 2 |
| 22 | 0x76f1e8 | 0x76f1ff | 6 |
| 23 | 0x76f200 | 0x76f20f | 4 |
| 24 | 0x76f210 | 0x76f21f | 4 |
| 25 | 0x76f220 | 0x76f22b | 3 |
| 26 | 0x76f22c | 0x76f23b | 4 |
| 27 | 0x76f23c | 0x76f2c7 | 35 |
| 28 | 0x76f2c8 | 0x76f2cb | 1 |
| 29 | 0x76f2cc | 0x76f357 | 35 |
| 30 | 0x76f358 | 0x76f37b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 28 | 34 |
| 23 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 35 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000fc9, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x10000fd1, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000ff5, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> SetupSuspensionLines
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> SetupSuspensionLines
    GetColModel_callee["GetColModel"]
    SetupSuspensionLines -->|"call"| GetColModel_callee
    Malloc_callee["Malloc"]
    SetupSuspensionLines -->|"call"| Malloc_callee
    GetWheelPosn_callee["GetWheelPosn"]
    SetupSuspensionLines -->|"call"| GetWheelPosn_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    SetupSuspensionLines -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    SetupSuspensionLines -->|"call"| GetVehicleAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSuspensionLines` | `CAutomobile` | `0x320de0` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x76ee94` | No | Yes | GetColModel |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x76eed0` | No | Yes | Malloc |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76ef10` | No | Yes | GetWheelPosn |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x76eff0` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x76f000` | No | Yes | GetVehicleAppearance |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417a0` | — | — | DATA | No | Yes |
| `0x320dec` | CAutomobile::SetupSuspensionLines | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884898` | — | — | INDIRECTION | No | Yes |
| `0x902678` | — | — | DATA | No | Yes |
| `0x76eb94` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x93bcd8` | — | — | DATA | No | Yes |
| `0x93c650` | — | — | DATA | No | Yes |
| `0x93caf0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
