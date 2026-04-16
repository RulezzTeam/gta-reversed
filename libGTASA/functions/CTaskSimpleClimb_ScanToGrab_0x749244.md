# Function: `ScanToGrab`

> **Qualified Name:** `CTaskSimpleClimb::ScanToGrab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749244` |
| **Signature** | `CEntity * ScanToGrab(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch, bool bTestStandup, bool bTestDropOtherSide, CVector * pAbsPos)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 297 |
| **Body Range** | `0x749244` .. `0x7496e7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3117
DWARF DIE: ffeed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x749244
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CEntity * ScanToGrab(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch, bool bTestStandup, bool bTestDropOtherSide, CVector * pAbsPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateColModel @ 0x7496e8 | CTaskSimpleClimb
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ScanToGrabSectorList @ 0x74a290 | CTaskSimpleClimb
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: bool | bool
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
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3117
   DWARF DIE: ffeed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CTaskSimpleClimb::ScanToGrab
                    (CPed *pPed,CVector *vecTargetPos,float *fGrabHeading,uint8 *nSurfaceType,
                    bool bLaunch,bool bTestStandup,bool bTestDropOtherSide,CVector *pAbsPos)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  RwReal RVar10;
  CEntity *pCVar11;
  CEntity *pCVar12;
  CMatrix *pCVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector CVar22;
  CEntity *local_110;
  CMatrix CStack_d0;
  
                    /* Unresolved local var: CVector vecColCentre@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: CEntity * pColEnt@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: CVector vecOrigPos@[???] */
  if (ms_ClimbColModel.m_pColData == (CCollisionData *)0x0) {
    CreateColModel();
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar4 = pCVar5;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar13->tx;
  }
  fVar19 = (pCVar4->m_translate).super_RwV3d.x;
  fVar6 = (pCVar4->m_translate).super_RwV3d.y;
  fVar7 = (pCVar4->m_translate).super_RwV3d.z;
  if (pAbsPos != (CVector *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    fVar20 = (pAbsPos->super_RwV3d).x;
    fVar21 = (pAbsPos->super_RwV3d).y;
    fVar8 = (pAbsPos->super_RwV3d).z;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar20;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar21;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar8;
    }
    else {
      pCVar13->tx = fVar20;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar21;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar8;
      pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar5 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  (vecTargetPos->super_RwV3d).z = (pCVar5->m_translate).super_RwV3d.z;
  RVar10 = (pCVar5->m_translate).super_RwV3d.y;
  (vecTargetPos->super_RwV3d).x = (pCVar5->m_translate).super_RwV3d.x;
  (vecTargetPos->super_RwV3d).y = RVar10;
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar20 = pCVar13->yy;
  fVar21 = pCVar13->zy;
  (vecTargetPos->super_RwV3d).x = (vecTargetPos->super_RwV3d).x + pCVar13->xy * 10.0;
  (vecTargetPos->super_RwV3d).y = (vecTargetPos->super_RwV3d).y + fVar20 * 10.0;
  (vecTargetPos->super_RwV3d).z = (vecTargetPos->super_RwV3d).z + fVar21 * 10.0;
  CVar22 = operator*((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                     &ms_ClimbColModel.super_CBoundingBox.m_sphereBound.m_vecCentre);
  fVar20 = ms_ClimbColModel.super_CBoundingBox.m_sphereBound.m_fRadius;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  uVar16 = (uint)((CVar22.super_RwV3d.y -
                  ms_ClimbColModel.super_CBoundingBox.m_sphereBound.m_fRadius) / 50.0 + 60.0);
  iVar15 = (int)((ms_ClimbColModel.super_CBoundingBox.m_sphereBound.m_fRadius + CVar22.super_RwV3d.y
                 ) / 50.0 + 60.0);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if (iVar15 < (int)uVar16) {
    local_110 = (CEntity *)0x0;
  }
  else {
    uVar17 = (uint)((CVar22.super_RwV3d.x - fVar20) / 50.0 + 60.0);
    iVar14 = (int)((fVar20 + CVar22.super_RwV3d.x) / 50.0 + 60.0);
    local_110 = (CEntity *)0x0;
    do {
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar17 <= iVar14) {
        uVar2 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar18 = uVar17;
        do {
                    /* Begin: lexical_block_8_0_0 - Disjoint
                       Unresolved local var: CEntity * pTempEnt@[???]
                       Unresolved local var: CEntity * pTempObj@[???]
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar9 = uVar18 & 0xf | (uVar16 & 0xf) << 4;
          pCVar11 = ScanToGrabSectorList
                              ((CPtrList *)(CWorld::ms_aSectors + (uVar3 + uVar2 * 0x78)),pPed,
                               vecTargetPos,fGrabHeading,nSurfaceType,bLaunch,bTestStandup,
                               bTestDropOtherSide);
          pCVar12 = ScanToGrabSectorList
                              (&CWorld::ms_aRepeatSectors[uVar9].m_ptrListArray[2].super_CPtrList,
                               pPed,vecTargetPos,fGrabHeading,nSurfaceType,bLaunch,bTestStandup,
                               bTestDropOtherSide);
          if (pCVar12 == (CEntity *)0x0) {
            pCVar12 = ScanToGrabSectorList
                                ((CPtrList *)(CWorld::ms_aRepeatSectors + uVar9),pPed,vecTargetPos,
                                 fGrabHeading,nSurfaceType,bLaunch,bTestStandup,bTestDropOtherSide);
          }
          if (pCVar11 == (CEntity *)0x1) {
            return (CEntity *)0x0;
          }
          if (pCVar12 == (CEntity *)0x1) {
            return (CEntity *)0x0;
          }
          if (pCVar12 != (CEntity *)0x0) {
            pCVar11 = pCVar12;
          }
          if (pCVar11 != (CEntity *)0x0) {
            if ((bTestStandup || bTestDropOtherSide) && pAbsPos != (CVector *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar13->tx = fVar19;
                ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar6;
                ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar7;
                return pCVar11;
              }
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = fVar19;
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = fVar6;
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = fVar7;
              return pCVar11;
            }
            local_110 = pCVar11;
            if (bTestStandup || bTestDropOtherSide) {
              return pCVar11;
            }
          }
          bVar1 = (int)uVar18 < iVar14;
          uVar18 = uVar18 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar16 < iVar15;
      uVar16 = uVar16 + 1;
    } while (bVar1);
  }
  if (pAbsPos != (CVector *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar19;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar6;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar7;
    }
    else {
      pCVar13->tx = fVar19;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar6;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar7;
    }
  }
  if (local_110 == (CEntity *)0x0) {
    local_110 = (CEntity *)0x0;
  }
  else {
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    if ((byte)(((byte)local_110->m_info & 7) - 2) < 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar13 = (local_110->super_CPlaceable).m_pMat;
      if (pCVar13 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&local_110->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(local_110->super_CPlaceable).m_transform,(local_110->super_CPlaceable).m_pMat);
        pCVar13 = (local_110->super_CPlaceable).m_pMat;
      }
      Invert(&CStack_d0,pCVar13);
      CVar22 = operator*(&CStack_d0,vecTargetPos);
      (vecTargetPos->super_RwV3d).x = CVar22.super_RwV3d.x;
      (vecTargetPos->super_RwV3d).y = CVar22.super_RwV3d.y;
      (vecTargetPos->super_RwV3d).z = CVar22.super_RwV3d.z;
      CMatrix::~CMatrix(&CStack_d0);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar13 = (local_110->super_CPlaceable).m_pMat;
      if (pCVar13 == (CMatrix *)0x0) {
        fVar19 = (local_110->super_CPlaceable).m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar19 = atan2f(-pCVar13->xy,pCVar13->yy);
      }
      *fGrabHeading = *fGrabHeading - fVar19;
    }
  }
  return local_110;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749290` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9f440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x749290` | **CBRANCH** | `` | `(ram, 0x749298, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x749294` | **CALL** | `` | `(ram, 0x7496e8, 8)` | Direct function call |
| 3 | `0x749294` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x749294` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x749294` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x749298` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x749298` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x749298` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x749298` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x749298` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x749298` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x749298` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x749298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74929c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74929c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74929c` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74929c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7492a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7492a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7492a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7492a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b3b, 8), (unique, 0x10000b43, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7492a8` | **COPY** | `(unique, 0x10000b3b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x7492a8` | **COPY** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000b6b, 8)` | Direct copy/assignment of a value |
| 24 | `0x7492a8` | **CAST** | `(unique, 0x10000b6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x7492ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 26 | `0x7492ac` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7492ac` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7492ac` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7492b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7492b4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7492b4` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7492b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7492bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7492bc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7492bc` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7492bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7492c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7492c4` | **CBRANCH** | `` | `(ram, 0x7492f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7492c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8)` | Load value from memory address |
| 40 | `0x7492c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x7492c8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7492c8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7492c8` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7492c8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7492cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7492cc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7492cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7492d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x7492d0` | **CBRANCH** | `` | `(ram, 0x7492f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7492d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 51 | `0x7492d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7492d4` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7492d4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7492d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7492d8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7492d8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7492d8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7492d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000786, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7492dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 60 | `0x7492dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7492dc` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7492dc` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7492dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7492e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7492e0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7492e0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7492e0` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7492e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000796, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7492e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x7492e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7492e4` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7492e4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7492e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7492e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7492e8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7492e8` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7492e8` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7492e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7492ec` | **BRANCH** | `` | `(ram, 0x7492f8, 1)` | Unconditional jump to target address |
| 80 | `0x7492f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 81 | `0x7492f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 82 | `0x7492f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7492f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7492f0` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7492f0` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7492f0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7492f0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7492f0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7492f0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7492f0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7492f0` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7492f0` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7492f0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7492f0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7492f0` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7492f0` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7492f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7492f0` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100007ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7492f0` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7492f0` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7492f0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000a2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7492f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x7492f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7492f4` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7492f4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7492f4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7492f4` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7492f4` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7492f4` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x100007de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7492f4` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7492f4` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x100009de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7492f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7492f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7492f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7492f8` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7492f8` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7492f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7492fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x749300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x749300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b2b, 8), (unique, 0x10000b33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x749300` | **COPY** | `(unique, 0x10000b2b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x749300` | **COPY** | `(unique, 0x10000b33, 8)` | `(unique, 0x10000b73, 8)` | Direct copy/assignment of a value |
| 123 | `0x749300` | **CAST** | `(unique, 0x10000b73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x749304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x749304` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x749304` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x749304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x749314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x749314` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x749314` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x749314` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x749314` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x749314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x749318` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x749318` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x749318` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000ac7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x749318` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x749318` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x749318` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x749318` | **LOAD** | `(unique, 0x10000aef, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8)` | Load value from memory address |
| 141 | `0x749318` | **LOAD** | `(unique, 0x10000af3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8)` | Load value from memory address |
| 142 | `0x74931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aff, 8), (unique, 0x10000aef, 4)` | Store value to memory address |
| 143 | `0x74931c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x74931c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74931c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x74931c` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x74931c` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x74931c` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x74931c` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000b07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8), (unique, 0x10000af3, 4)` | Store value to memory address |
| 151 | `0x749320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x749320` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x749320` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x749320` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x749320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x749324` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x749324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x749324` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x749324` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x749324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x749324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x749328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8)` | Load value from memory address |
| 163 | `0x749328` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x749328` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x74932c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 166 | `0x74932c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x74932c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x74932c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x749330` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x749330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x749334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 172 | `0x749334` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x749338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 174 | `0x749338` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x74933c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 176 | `0x74933c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x749340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 178 | `0x749340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 179 | `0x749340` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x749340` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x749340` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x749340` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x749340` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x749340` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x749340` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x749340` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x749340` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x749340` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x749344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x749344` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x749344` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x749344` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x749344` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x749344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x749348` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x749348` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x749348` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x749348` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x749348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000806, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x74934c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b7b, 8)` | Direct function call |
| 201 | `0x74934c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x74934c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x74934c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x74934c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x74934c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x74934c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x74934c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x74934c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100002ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x74934c` | **COPY** | `(unique, 0x10000b17, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 210 | `0x74934c` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x749374` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xd9f434, 4)` | Floating-point subtraction |
| 212 | `0x749378` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xd9f434, 4), (register, 0x5020, 4)` | Floating-point addition |
| 213 | `0x74937c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 214 | `0x749380` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 215 | `0x749388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 216 | `0x74938c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 217 | `0x749390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 218 | `0x749394` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 219 | `0x749398` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 220 | `0x74939c` | **CBRANCH** | `` | `(ram, 0x7493a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7493a0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 222 | `0x7493a4` | **BRANCH** | `` | `(ram, 0x7493b0, 1)` | Unconditional jump to target address |
| 223 | `0x7493a8` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 224 | `0x7493a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7493a8` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7493a8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7493ac` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 228 | `0x7493b0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7493b0` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7493b0` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7493bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40b8, 4), (unique, 0x10000b83, 4)` | Signed integer less-than (<) |
| 232 | `0x7493bc` | **CBRANCH** | `` | `(ram, 0x749474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7493bc` | **CAST** | `(unique, 0x10000b83, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 234 | `0x7493c0` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 235 | `0x7493c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x7493c4` | **CBRANCH** | `` | `(ram, 0x7493f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7493c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7493c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7493c4` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7493c4` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7493cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x7493cc` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7493cc` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7493cc` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7493cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7493d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x7493d0` | **CBRANCH** | `` | `(ram, 0x749664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7493d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 249 | `0x7493d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7493d8` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7493d8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7493d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7493dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x7493dc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7493dc` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7493dc` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7493dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7493e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 259 | `0x7493e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7493e4` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7493e4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7493e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7493e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x7493e8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7493e8` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7493e8` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7493e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000836, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7493f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 269 | `0x7493f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7493f0` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7493f0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7493f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7493fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x7493fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x749400` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000bbb, 1), (const, 0x7, 1)` | Bitwise AND |
| 276 | `0x749400` | **CAST** | `(unique, 0x10000bbb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 277 | `0x749404` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 278 | `0x749410` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000bbc, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 279 | `0x749410` | **CBRANCH** | `` | `(ram, 0x7496a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x749410` | **CAST** | `(unique, 0x10000bbc, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 281 | `0x749414` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x749414` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x749414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x749418` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 285 | `0x749418` | **CBRANCH** | `` | `(ram, 0x749434, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 286 | `0x749420` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bbd, 8)` | Direct function call |
| 287 | `0x749420` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x749420` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x749420` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x749420` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x749424` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x749424` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x749424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x749428` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x749428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x74942c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 297 | `0x74942c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x74942c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x74942c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x749430` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x749430` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x749430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x749434` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x749434` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x749434` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x749434` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x749434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x749438` | **CALL** | `` | `(ram, 0x32e9b0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x749438` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x749438` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x749438` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x749440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x749448` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 314 | `0x749448` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x749448` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x749448` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x749448` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x749448` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x749448` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x74944c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x749450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x5000, 4)` | Store value to memory address |
| 322 | `0x749450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 323 | `0x749450` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x749450` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x749450` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x749450` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x749450` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x749450` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x749450` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x749450` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x749450` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x749450` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x749454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 334 | `0x749454` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x749454` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x749454` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x749454` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x749454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x749458` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 340 | `0x749458` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x749458` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x749458` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x74945c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x74945c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x74945c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x749460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x749460` | **CBRANCH** | `` | `(ram, 0x74968c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x749464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 349 | `0x749464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 350 | `0x749464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x749464` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x749468` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 353 | `0x74946c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 354 | `0x74946c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x74946c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x74946c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x749470` | **BRANCH** | `` | `(ram, 0x749690, 1)` | Unconditional jump to target address |
| 358 | `0x749478` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000b17, 4)` | Floating-point subtraction |
| 359 | `0x74947c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000b17, 4), (register, 0x5000, 4)` | Floating-point addition |
| 360 | `0x749488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x74948c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 362 | `0x749490` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 363 | `0x749494` | **BOOL_OR** | `(unique, 0x10000100, 1)` | `(register, 0x4028, 1), (register, 0x4030, 1)` | Boolean OR |
| 364 | `0x74949c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 365 | `0x7494a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 366 | `0x7494a4` | **BOOL_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x10000100, 1), (register, 0x108, 1)` | Boolean AND |
| 367 | `0x7494a8` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 368 | `0x7494ac` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 369 | `0x7494b0` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x7494c0` | **COPY** | `(unique, 0x10000b4b, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 371 | `0x7494c4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000b4b, 4), (unique, 0x10000b4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7494c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7494c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7494c4` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7494c4` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7494cc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000b87, 4), (register, 0x4058, 4)` | Signed integer less-than-or-equal (<=) |
| 377 | `0x7494cc` | **CBRANCH** | `` | `(ram, 0x749614, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 378 | `0x7494cc` | **CAST** | `(unique, 0x10000b87, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 379 | `0x7494d0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000b8b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 380 | `0x7494d0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 381 | `0x7494d0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 382 | `0x7494d0` | **CAST** | `(unique, 0x10000b8b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 383 | `0x7494dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000b8f, 4)` | Signed integer less-than (<) |
| 384 | `0x7494dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7494dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 386 | `0x7494dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7494dc` | **CAST** | `(unique, 0x10000b8f, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 388 | `0x7494e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 389 | `0x7494ec` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000e8, 4), (const, 0x4, 4)` | Left bit shift |
| 390 | `0x7494ec` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 391 | `0x7494f0` | **COPY** | `(unique, 0x10000b53, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 392 | `0x7494f4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000b93, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 393 | `0x7494f4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 394 | `0x7494f4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 395 | `0x7494f4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000b53, 4), (unique, 0x10000b57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7494f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7494f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7494f4` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7494f4` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7494f4` | **CAST** | `(unique, 0x10000b93, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 401 | `0x749500` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000b97, 4)` | Signed integer less-than (<) |
| 402 | `0x749500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x749500` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 404 | `0x749500` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x749500` | **CAST** | `(unique, 0x10000b97, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 406 | `0x749508` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 407 | `0x749514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 408 | `0x74951c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 409 | `0x74951c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 410 | `0x74951c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x749530` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x749530` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x749530` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000106, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x749560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74a290, 8), (unique, 0x10000b9b, 8), (register, 0x4000, 8), (...` | Direct function call |
| 415 | `0x749560` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x749560` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x749560` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x749560` | **CAST** | `(unique, 0x10000b9b, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 419 | `0x74957c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x74957c` | **PTRADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000116, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x74957c` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x74957c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x749598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74a290, 8), (unique, 0x10000ba3, 8), (register, 0x4000, 8), (...` | Direct function call |
| 424 | `0x749598` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x749598` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x749598` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x749598` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x7495a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 429 | `0x7495a0` | **CBRANCH** | `` | `(ram, 0x7495d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7495b8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7495b8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x7495c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74a290, 8), (unique, 0x10000bab, 8), (register, 0x4000, 8), (...` | Direct function call |
| 433 | `0x7495c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7495c8` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7495c8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7495c8` | **CAST** | `(unique, 0x10000bab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 437 | `0x7495d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 438 | `0x7495d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7495d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7495d0` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7495d0` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7495d8` | **CBRANCH** | `` | `(ram, 0x7496a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7495dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 444 | `0x7495e0` | **CBRANCH** | `` | `(ram, 0x7496a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7495e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x7495e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x7495e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b1b, 8), (unique, 0x10000b23, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7495e8` | **COPY** | `(unique, 0x10000b1b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 449 | `0x7495e8` | **COPY** | `(unique, 0x10000b23, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 450 | `0x7495ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x7495ec` | **CBRANCH** | `` | `(ram, 0x749604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7495ec` | **COPY** | `(unique, 0x10000b5b, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Direct copy/assignment of a value |
| 453 | `0x7495f4` | **CBRANCH** | `` | `(ram, 0x749634, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 454 | `0x749600` | **CBRANCH** | `` | `(ram, 0x7496a4, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x749600` | **COPY** | `(unique, 0x10000b63, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 456 | `0x749604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000b5b, 8), (unique, 0x10000b63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x74960c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 458 | `0x749610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000bb3, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 459 | `0x749610` | **CBRANCH** | `` | `(ram, 0x7494f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x749610` | **COPY** | `(unique, 0x10000b57, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 461 | `0x749610` | **CAST** | `(unique, 0x10000bb3, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 462 | `0x749614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x749614` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x749614` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x749614` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x749624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 467 | `0x74962c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000bb7, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 468 | `0x74962c` | **CBRANCH** | `` | `(ram, 0x7494c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 469 | `0x74962c` | **COPY** | `(unique, 0x10000b4f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 470 | `0x74962c` | **CAST** | `(unique, 0x10000bb7, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 471 | `0x749638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x749638` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x749638` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x749638` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x749638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000846, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x74963c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 477 | `0x74963c` | **CBRANCH** | `` | `(ram, 0x7496cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 478 | `0x749644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 479 | `0x749644` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x749644` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x749644` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x749644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x749648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x749648` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x749648` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x749648` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x749648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000856, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x749650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 489 | `0x749650` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x749650` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x749650` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x749650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x749654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x749654` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x749654` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x749654` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x749654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x74965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 499 | `0x74965c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x74965c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x74965c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x74965c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x749668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 504 | `0x749668` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x749668` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x749668` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x749668` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x749668` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x749668` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x749668` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x749668` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x749668` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x749668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x749670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 515 | `0x749670` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x749670` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x749670` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x749670` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x749670` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x749670` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x749670` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x1000088e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x749670` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x749670` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x749670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x749678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 526 | `0x749678` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x749678` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x749678` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x749678` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x749678` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x749678` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x749678` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x1000089e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x749678` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x749678` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x749678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x749680` | **INT_EQUAL** | `(unique, 0x10000103, 1)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 537 | `0x749680` | **CBRANCH** | `` | `(ram, 0x7493fc, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 538 | `0x749680` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x749680` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x749680` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x749684` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 542 | `0x749688` | **BRANCH** | `` | `(ram, 0x7496a4, 1)` | Unconditional jump to target address |
| 543 | `0x74968c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x74968c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x74968c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x10000486, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x74968c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000706, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x749690` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x749690` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x749690` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x749690` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x749694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 552 | `0x749698` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 553 | `0x74969c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 554 | `0x74969c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x74969c` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x74969c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7496a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7496a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7496a4` | **MULTIEQUAL** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7496a4` | **MULTIEQUAL** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7496a4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 562 | `0x7496a4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 563 | `0x7496a4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 564 | `0x7496a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 565 | `0x7496a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 566 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 567 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 568 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 569 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 570 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 571 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 572 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 573 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 574 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 575 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 576 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 577 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 578 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 579 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 580 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 581 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 582 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 583 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 584 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 585 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 586 | `0x7496c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 587 | `0x7496c8` | **COPY** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4)` | Direct copy/assignment of a value |
| 588 | `0x7496c8` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 589 | `0x7496c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 590 | `0x7496d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 591 | `0x7496d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7496d0` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7496d0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7496d0` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7496d0` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7496d0` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7496d0` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7496d0` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7496d0` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7496d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7496d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 602 | `0x7496d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7496d8` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7496d8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7496d8` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7496d8` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7496d8` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7496d8` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100008ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7496d8` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7496d8` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7496d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7496e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 613 | `0x7496e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7496e0` | **INDIRECT** | `(ram, 0xd9f434, 4)` | `(ram, 0xd9f434, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7496e0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7496e0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7496e0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7496e0` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7496e0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100008de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7496e0` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7496e0` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7496e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 120 | 1012 | 892 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 115 | 1007 | 892 |
| local_110 | (unique, 0x10000b5b, 8) | ? | — | 3625 | 4803 | 1178 |
| local_110 | (unique, 0x10000b63, 8) | ? | — | 3625 | 4804 | 1179 |
| local_110 | (register, 0x4000, 8) | ? | — | 567 | 1654 | 1087 |
| local_110 | (register, 0x4000, 8) | ? | — | 574 | 1654 | 1080 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 353 | 3633 | 3280 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 593 | 4821 | 4228 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 659 | 3632 | 2973 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3626 | 3632 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3627 | 4803 | 1176 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3625 | 3627 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3626 | 3633 | 7 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 4679 | 4797 | 118 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1298 | 4780 | 3482 |
| pCVar5 | (unique, 0x10000b2b, 8) | ? | — | 1298 | 4795 | 3497 |
| pCVar5 | (unique, 0x10000b33, 8) | ? | — | 1298 | 4796 | 3498 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1299 | 4439 | 3140 |
| pCVar4 | (unique, 0x10000b3b, 8) | ? | — | 1299 | 4797 | 3498 |
| pCVar4 | (unique, 0x10000b43, 8) | ? | — | 1299 | 4798 | 3499 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 732 | 4813 | 4081 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 760 | 1285 | 525 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 748 | 1285 | 537 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 694 | 4811 | 4117 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 715 | 1289 | 574 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 710 | 1289 | 579 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 937 | 938 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 969 | 970 | 1 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 249 | 1056 | 807 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 447 | 1060 | 613 |
| fVar21 | (unique, 0x48000, 4) | ? | — | 130 | 1022 | 892 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 229 | 238 | 9 |
| fVar20 | (unique, 0x47c00, 4) | ? | — | 127 | 1020 | 893 |
| fVar20 | (unique, 0x10000b17, 4) | ? | — | 603 | 4792 | 4189 |
| fVar20 | (register, 0x5080, 4) | ? | — | 223 | 236 | 13 |
| fVar19 | (unique, 0x48f00, 4) | ? | — | 110 | 1002 | 892 |
| fVar19 | (register, 0x5000, 4) | ? | — | 495 | 2206 | 1711 |
| fVar19 | (register, 0x5000, 4) | ? | — | 485 | 2206 | 1721 |
| fVar19 | (register, 0x5000, 4) | ? | — | 569 | 2206 | 1637 |
| uVar18 | (unique, 0x10000b53, 4) | ? | — | 3346 | 4801 | 1455 |
| uVar18 | (unique, 0x10000b57, 4) | ? | — | 3346 | 4802 | 1456 |
| uVar18 | (register, 0x40d8, 4) | ? | — | 732 | 4817 | 4085 |
| uVar17 | (register, 0x40d8, 4) | ? | — | 653 | 4809 | 4156 |
| uVar16 | (unique, 0x10000b4b, 4) | ? | — | 3320 | 4799 | 1479 |
| uVar16 | (unique, 0x10000b4f, 4) | ? | — | 3320 | 4800 | 1480 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 694 | 4818 | 4124 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 321 | 4808 | 4487 |
| iVar15 | (register, 0x40b8, 4) | ? | — | 323 | 969 | 646 |
| iVar14 | (register, 0x4058, 4) | ? | — | 655 | 937 | 282 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 435 | 1660 | 1225 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 408 | 1660 | 1252 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 426 | 1660 | 1234 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 197 | 4478 | 4281 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 975 | 4523 | 3548 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 359 | 4490 | 4131 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 464 | 4517 | 4053 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 164 | 4462 | 4298 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 80 | 4435 | 4355 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 150 | 1956 | 1806 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 834 | 1906 | 1072 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 862 | 1906 | 1044 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 881 | 4794 | 3913 |
| pCVar11 | (unique, 0x3b500, 8) | ? | — | 901 | 4804 | 3903 |
| pCVar11 | (unique, 0x10000b1b, 8) | ? | — | 1292 | 4793 | 3501 |
| pCVar11 | (unique, 0x10000b23, 8) | ? | — | 1292 | 4794 | 3502 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 807 | 4793 | 3986 |
| RVar10 | (unique, 0x10000af3, 4) | ? | — | 4784 | 4789 | 5 |
| uVar9 | (unique, 0x5a100, 4) | ? | — | 767 | 4791 | 4024 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 135 | 1024 | 889 |
| vecTargetPos | (register, 0x4008, 8) | ? | — | 447 | 4787 | 4340 |
| pPed | (register, 0x4000, 8) | ? | — | 807 | 4544 | 3737 |
| nSurfaceType | (register, 0x4018, 8) | ? | — | 807 | 862 | 55 |
| fGrabHeading | (register, 0x4010, 8) | ? | — | 490 | 862 | 372 |
| bTestStandup | (register, 0x4028, 1) | ? | — | 807 | 4256 | 3449 |
| bLaunch | (register, 0x4020, 1) | ? | — | 807 | 862 | 55 |
| pAbsPos | (register, 0x4038, 8) | ? | — | 124 | 4444 | 4320 |
| bTestDropOtherSide | (register, 0x4030, 1) | ? | — | 807 | 4256 | 3449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |
| nSurfaceType | uint8 * | 1 |
| fGrabHeading | float * | 1 |
| bTestStandup | bool | 1 |
| bLaunch | bool | 1 |
| pAbsPos | CVector * | 1 |
| bTestDropOtherSide | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_110 | CEntity * | (register, 0x4000, 8) |
| local_110 | CEntity * | (register, 0x4000, 8) |
| pCVar13 | CMatrix * | (register, 0x4000, 8) |
| pCVar13 | CMatrix * | (register, 0x4000, 8) |
| pCVar13 | CMatrix * | (register, 0x4000, 8) |
| pCVar12 | CEntity * | (register, 0x4000, 8) |
| pCVar12 | CEntity * | (register, 0x4000, 8) |
| pCVar11 | CEntity * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_110 | (register, 0x4000, 8) | 0x7496a4 | RETURN@0x7496c8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7493c4 | INT_EQUAL@0x749680, PTRSUB@0x7493fc, PTRSUB@0x749414, PTRSUB@0x749420, PTRSUB@0x749424,... |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7494c4 | MULTIEQUAL@0x7494f4, MULTIEQUAL@0x749614 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7494f4 | COPY@0x7495ec |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x749604 | MULTIEQUAL@0x7494f4, MULTIEQUAL@0x749614 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x749614 | MULTIEQUAL@0x7494c4, MULTIEQUAL@0x7493c4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x749300 | PTRSUB@0x749304, PTRSUB@0x749318, PTRSUB@0x749318 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7492a8 | PTRSUB@0x7492ac, PTRSUB@0x7492b4, PTRSUB@0x7492bc |
| uVar3 | (unique, 0x3b200, 4) | 0x749500 | INT_ADD@0x749514 |
| uVar2 | (unique, 0x3b200, 4) | 0x7494dc | INT_MULT@0x7494e4 |
| fVar19 | (register, 0x5000, 4) | 0x749690 | FLOAT_SUB@0x749698 |
| uVar18 | (register, 0x40d8, 4) | 0x7494f4 | CAST@0x7494f4, INT_AND@0x7494f4, INT_AND@0x749508, INT_ADD@0x74960c, CAST@0x749610 |
| uVar16 | (register, 0x40c0, 4) | 0x7494c4 | CAST@0x7494d0, INT_AND@0x7494d0, INT_AND@0x7494ec, INT_ADD@0x749624, CAST@0x74962c |
| pCVar13 | (register, 0x4000, 8) | 0x749434 | CALL@0x749438 |
| pCVar13 | (register, 0x4048, 8) | 0x7492f8 | PTRSUB@0x7492f8, INT_NOTEQUAL@0x7492fc |
| pCVar12 | (register, 0x4040, 8) | 0x7495d0 | INT_EQUAL@0x7495dc, INT_NOTEQUAL@0x7495e4, COPY@0x7495e8 |
| pCVar11 | (unique, 0x3b500, 8) | 0x7495e8 | INT_NOTEQUAL@0x7495ec, COPY@0x7496a4, COPY@0x7496a4, COPY@0x749600, COPY@0x7496a4 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 273

## Decompiler AST

Nodes: 1300 | Edges: 1299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x749244 | — |
| block_1 | BlockNode | B1 | 0x749294 | — |
| block_2 | BlockNode | B2 | 0x749298 | — |
| block_3 | BlockNode | B3 | 0x7492a8 | — |
| block_4 | BlockNode | B4 | 0x7492a8 | — |
| block_5 | BlockNode | B5 | 0x7492c8 | — |
| block_6 | BlockNode | B6 | 0x7492f0 | — |
| block_7 | BlockNode | B7 | 0x7492d4 | — |
| block_8 | BlockNode | B8 | 0x7492f8 | — |
| block_9 | BlockNode | B9 | 0x749300 | — |
| block_10 | BlockNode | B10 | 0x749300 | — |
| block_11 | BlockNode | B11 | 0x7493a8 | — |
| block_12 | BlockNode | B12 | 0x7493a0 | — |
| block_13 | BlockNode | B13 | 0x7493b0 | — |
| block_14 | BlockNode | B14 | 0x749474 | — |
| block_15 | BlockNode | B15 | 0x7494c4 | — |
| block_16 | BlockNode | B16 | 0x7494d0 | — |
| block_17 | BlockNode | B17 | 0x7494dc | — |
| block_18 | BlockNode | B18 | 0x7494dc | — |
| block_19 | BlockNode | B19 | 0x7494f4 | — |
| block_20 | BlockNode | B20 | 0x749500 | — |
| block_21 | BlockNode | B21 | 0x749500 | — |
| block_22 | BlockNode | B22 | 0x7495a4 | — |
| block_23 | BlockNode | B23 | 0x7495d0 | — |
| block_24 | BlockNode | B24 | 0x7496a4 | — |
| block_25 | BlockNode | B25 | 0x7495dc | — |
| block_26 | BlockNode | B26 | 0x7496a4 | — |
| block_27 | BlockNode | B27 | 0x7495e4 | — |
| block_28 | BlockNode | B28 | 0x7495e8 | — |
| block_29 | BlockNode | B29 | 0x7495e8 | — |
| block_30 | BlockNode | B30 | 0x7495f0 | — |
| block_31 | BlockNode | B31 | 0x749634 | — |
| block_32 | BlockNode | B32 | 0x7496a4 | — |
| block_33 | BlockNode | B33 | 0x749640 | — |
| block_34 | BlockNode | B34 | 0x7495f8 | — |
| block_35 | BlockNode | B35 | 0x7496a4 | — |
| block_36 | BlockNode | B36 | 0x749604 | — |
| block_37 | BlockNode | B37 | 0x749614 | — |
| block_38 | BlockNode | B38 | 0x7493c0 | — |
| block_39 | BlockNode | B39 | 0x7493c4 | — |
| block_40 | BlockNode | B40 | 0x7493c8 | — |
| block_41 | BlockNode | B41 | 0x749664 | — |
| block_42 | BlockNode | B42 | 0x7493d4 | — |
| block_43 | BlockNode | B43 | 0x749680 | — |
| block_44 | BlockNode | B44 | 0x749684 | — |
| block_45 | BlockNode | B45 | 0x7493fc | — |
| block_46 | BlockNode | B46 | 0x749414 | — |
| block_47 | BlockNode | B47 | 0x74941c | — |
| block_48 | BlockNode | B48 | 0x749434 | — |
| block_49 | BlockNode | B49 | 0x74968c | — |
| block_50 | BlockNode | B50 | 0x749464 | — |
| block_51 | BlockNode | B51 | 0x749690 | — |
| block_52 | BlockNode | B52 | 0x7496a4 | — |
| stmt_0 | StmtNode | assignment | 0x749290 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9f440, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x749290 | 1 |
| expr_3 | ExprNode | None (ram, 0x749298, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x749294 | 2 |
| expr_5 | ExprNode | None (ram, 0x7496e8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x749294 | 3 |
| expr_7 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x749294 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x749294 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x4e, 4) | — | — |
| stmt_12 | StmtNode | load | 0x749298 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x749298 | 7 |
| expr_15 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x749298 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x749298 | 9 |
| expr_19 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x749298 | 10 |
| expr_21 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x749298 | 11 |
| expr_23 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x749298 | 12 |
| expr_25 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x100004e6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x749298 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074e, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74929c | 14 |
| expr_29 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74929c | 15 |
| expr_31 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74929c | 16 |
| expr_33 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74929c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000075e, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7492a0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7492a4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7492a8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7492a8 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b3b, 8), (unique, 0x10000b43, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7492a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b3b, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7492a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000b43, 8) (unique, 0x10000b6b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7492a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000b6b, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7492ac | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000076e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7492ac | 26 |
| expr_53 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7492ac | 27 |
| expr_55 | ExprNode | (unique, 0x10000506, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7492ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7492b4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7492b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7492b4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7492b4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7492bc | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7492bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7492bc | 35 |
| expr_71 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7492bc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7492c4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7492c4 | 38 |
| expr_77 | ExprNode | None (ram, 0x7492f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7492c8 | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000052e, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7492c8 | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7492c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000186, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7492c8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7492c8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7492c8 | 44 |
| expr_89 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7492cc | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7492cc | 46 |
| expr_93 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7492cc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7492d0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7492d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x7492f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | store | 0x7492d4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7492d4 | 51 |
| expr_103 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7492d4 | 52 |
| expr_105 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7492d4 | 53 |
| expr_107 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7492d8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7492d8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7492d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7492d8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000786, 8) (unique, 0x10000546, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7492d8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000786, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | store | 0x7492dc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7492dc | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7492dc | 61 |
| expr_123 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7492dc | 62 |
| expr_125 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7492dc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7492e0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7492e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7492e0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7492e0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000796, 8) (unique, 0x10000556, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7492e0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000796, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7492e4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7492e4 | 70 |
| expr_141 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7492e4 | 71 |
| expr_143 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7492e4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7492e4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7492e8 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7492e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7492e8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7492e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7492e8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a6, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7492ec | 79 |
| expr_159 | ExprNode | None (ram, 0x7492f8, 1) | — | — |
| stmt_160 | StmtNode | store | 0x7492f0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b6, 8), (unique, 0x47c00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x7492f0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7492f0 | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3fc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7492f0 | 83 |
| expr_167 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3fe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7492f0 | 84 |
| expr_169 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x3fc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7492f0 | 85 |
| expr_171 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x3fe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7492f0 | 86 |
| expr_173 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x3fc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7492f0 | 87 |
| expr_175 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x3fe, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7492f0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7492f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000206, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7492f0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7492f0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7492f0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7492f0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7492f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x10000576, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7492f0 | 95 |
| expr_191 | ExprNode | (unique, 0x100007be, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7492f0 | 96 |
| expr_193 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x1000058e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7492f0 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x100007be, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7492f0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000091e, 8) (unique, 0x100007ce, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7492f0 | 99 |
| expr_199 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x1000091e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7492f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000a2e, 8) (unique, 0x100009ce, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7492f0 | 101 |
| expr_203 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000a2e, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7492f4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7492f4 | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7492f4 | 104 |
| expr_209 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0x400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7492f4 | 105 |
| expr_211 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7492f4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7492f4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7492f4 | 108 |
| expr_217 | ExprNode | (unique, 0x100007de, 8) (unique, 0x1000059e, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7492f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x100007de, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7492f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100009de, 8) (unique, 0x1000092e, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7492f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000a3e, 8) (unique, 0x100009de, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7492f4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a3e, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7492f8 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x7492f8 | 114 |
| expr_229 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7492f8 | 115 |
| expr_231 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7492f8 | 116 |
| expr_233 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7492f8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7492fc | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x749300 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x749300 | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b2b, 8), (unique, 0x10000b33, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x749300 | 121 |
| expr_243 | ExprNode | (unique, 0x10000b2b, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x749300 | 122 |
| expr_245 | ExprNode | (unique, 0x10000b33, 8) (unique, 0x10000b73, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x749300 | 123 |
| expr_247 | ExprNode | (unique, 0x10000b73, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x749304 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x749304 | 125 |
| expr_251 | ExprNode | (unique, 0x10000236, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x749304 | 126 |
| expr_253 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x749304 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ae, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x749314 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x749314 | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xbf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x749314 | 130 |
| expr_261 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xbf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x749314 | 131 |
| expr_263 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xbf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x749314 | 132 |
| expr_265 | ExprNode | (unique, 0x10000246, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x749314 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x749318 | 134 |
| expr_269 | ExprNode | (unique, 0x10000abf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x749318 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ac7, 8) (unique, 0x10000abf, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x749318 | 136 |
| expr_273 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x10000ac7, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x749318 | 137 |
| expr_275 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x749318 | 138 |
| expr_277 | ExprNode | (unique, 0x10000adf, 8) (unique, 0x10000ad7, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x749318 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x10000adf, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x749318 | 140 |
| expr_281 | ExprNode | (unique, 0x10000aef, 4) (const, 0x1b1, 4), (unique, 0x10000acf, 8) | — | — |
| stmt_282 | StmtNode | load | 0x749318 | 141 |
| expr_283 | ExprNode | (unique, 0x10000af3, 4) (const, 0x1b1, 4), (unique, 0x10000ae7, 8) | — | — |
| stmt_284 | StmtNode | store | 0x74931c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aff, 8), (unique, 0x10000aef, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74931c | 143 |
| expr_287 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74931c | 144 |
| expr_289 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xc3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74931c | 145 |
| expr_291 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xc3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x74931c | 146 |
| expr_293 | ExprNode | (unique, 0x10000af7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74931c | 147 |
| expr_295 | ExprNode | (unique, 0x10000aff, 8) (unique, 0x10000af7, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74931c | 148 |
| expr_297 | ExprNode | (unique, 0x10000b07, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74931c | 149 |
| expr_299 | ExprNode | (unique, 0x10000b0f, 8) (unique, 0x10000b07, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x74931c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b0f, 8), (unique, 0x10000af3, 4) | — | — |
| stmt_302 | StmtNode | load | 0x749320 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x749320 | 152 |
| expr_305 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x749320 | 153 |
| expr_307 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x749320 | 154 |
| expr_309 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x749320 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f6, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x749324 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x749324 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x749324 | 158 |
| expr_317 | ExprNode | (unique, 0x10000276, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x749324 | 159 |
| expr_319 | ExprNode | (unique, 0x10000286, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x749324 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x749324 | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x749328 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005ee, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x749328 | 163 |
| expr_327 | ExprNode | (unique, 0x10000296, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x749328 | 164 |
| expr_329 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x74932c | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_332 | StmtNode | load | 0x74932c | 166 |
| expr_333 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x74932c | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x74932c | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | load | 0x749330 | 169 |
| expr_339 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x749330 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x749334 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x41200000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x749334 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x749338 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x41200000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x749338 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74933c | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x41200000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x74933c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | store | 0x749340 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f6, 8), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | store | 0x749340 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x749340 | 179 |
| expr_359 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x749340 | 180 |
| expr_361 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x749340 | 181 |
| expr_363 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xf1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x749340 | 182 |
| expr_365 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xf3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x749340 | 183 |
| expr_367 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xf1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x749340 | 184 |
| expr_369 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xf3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x749340 | 185 |
| expr_371 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x749340 | 186 |
| expr_373 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x749340 | 187 |
| expr_375 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x749340 | 188 |
| expr_377 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002be, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x749344 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x749344 | 190 |
| expr_381 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x749344 | 191 |
| expr_383 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xf5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x749344 | 192 |
| expr_385 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xf5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x749344 | 193 |
| expr_387 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x749344 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x749348 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x749348 | 196 |
| expr_393 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x749348 | 197 |
| expr_395 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x749348 | 198 |
| expr_397 | ExprNode | (unique, 0x10000806, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x749348 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000806, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | call | 0x74934c | 200 |
| expr_401 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_402 | StmtNode | assignment | 0x74934c | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x74934c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x74934c | 203 |
| expr_407 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x74934c | 204 |
| expr_409 | ExprNode | (ram, 0xd9f434, 4) (ram, 0xd9f434, 4), (const, 0xf9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x74934c | 205 |
| expr_411 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x74934c | 206 |
| expr_413 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x74934c | 207 |
| expr_415 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x74934c | 208 |
| expr_417 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100002ee, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x74934c | 209 |
| expr_419 | ExprNode | (unique, 0x10000b17, 4) (ram, 0xd9f434, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x74934c | 210 |
| expr_421 | ExprNode | (unique, 0x10000b7b, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x749374 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0xd9f434, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x749378 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (ram, 0xd9f434, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x74937c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x749380 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x749388 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x74938c | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x749390 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x749394 | 218 |
| expr_437 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x749398 | 219 |
| expr_439 | ExprNode | (register, 0x40b8, 4) (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x74939c | 220 |
| expr_441 | ExprNode | None (ram, 0x7493a8, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7493a0 | 221 |
| expr_443 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_444 | StmtNode | branch | 0x7493a4 | 222 |
| expr_445 | ExprNode | None (ram, 0x7493b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x749290 | (unique, 0x31400, 1) = int_equal((ram, 0xd9f440, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9f440, 8), (const, 0x0, 8) | inferred |
| 1 | 0x749290 | if ((unique, 0x31400, 1)) goto (ram, 0x749298, 1) |  | (ram, 0x749298, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x749294 | (ram, 0x7496e8, 8)() |  | (ram, 0x7496e8, 8) | inferred |
| 3 | 0x749294 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4e, 4) | inferred |
| 4 | 0x749294 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x4e, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x4e, 4) | inferred |
| 5 | 0x749294 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x4e, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x4e, 4) | inferred |
| 6 | 0x749298 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x749298 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 8 | 0x749298 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 9 | 0x749298 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 10 | 0x749298 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x749298 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 12 | 0x749298 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x749298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074e, 8), (const, 0x18, 8) | inferred |
| 14 | 0x74929c | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74929c | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74929c | (unique, 0x1000075e, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74929c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075e, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7492a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7492a4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7492a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7492a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b3b, 8), (unique, 0x10000b43, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b3b, 8), (unique, 0x10000b43, 8) | inferred |
| 22 | 0x7492a8 | (unique, 0x10000b3b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b3b, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7492a8 | (unique, 0x10000b43, 8) = copy((unique, 0x10000b6b, 8)) | (unique, 0x10000b43, 8) | (unique, 0x10000b6b, 8) | inferred |
| 24 | 0x7492a8 | (unique, 0x10000b6b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x7492ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 26 | 0x7492ac | (unique, 0x1000015e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7492ac | (unique, 0x10000506, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7492ac | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7492b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7492b4 | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7492b4 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7492b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7492bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7492bc | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7492bc | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7492bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7492c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7492c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7492f8, 1) |  | (ram, 0x7492f8, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7492c8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000052e, 8) | exact |
| 40 | 0x7492c8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x7492c8 | (unique, 0x10000186, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7492c8 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7492c8 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7492c8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7492cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7492cc | (unique, 0x1000019e, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7492cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7492d0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7492d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7492f0, 1) |  | (ram, 0x7492f0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x7492d4 | *((unique, 0x23700, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4) | exact |
| 51 | 0x7492d4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x8c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x8c, 4) | inferred |
| 52 | 0x7492d4 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x8c, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x7492d4 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x8c, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x8c, 4) | inferred |
| 54 | 0x7492d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7492d8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7492d8 | (unique, 0x10000546, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7492d8 | (unique, 0x10000786, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7492d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000786, 8), (const, 0x18, 8) | inferred |
| 59 | 0x7492dc | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 60 | 0x7492dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x90, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x90, 4) | inferred |
| 61 | 0x7492dc | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x90, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x90, 4) | inferred |
| 62 | 0x7492dc | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x90, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x90, 4) | inferred |
| 63 | 0x7492dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 64 | 0x7492e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7492e0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7492e0 | (unique, 0x10000556, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7492e0 | (unique, 0x10000796, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7492e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000796, 8), (const, 0x18, 8) | inferred |
| 69 | 0x7492e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x7492e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x94, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x94, 4) | inferred |
| 71 | 0x7492e4 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x94, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x94, 4) | inferred |
| 72 | 0x7492e4 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x94, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x94, 4) | inferred |
| 73 | 0x7492e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 74 | 0x7492e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7492e8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7492e8 | (unique, 0x10000566, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7492e8 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7492e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a6, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7492ec | branch((ram, 0x7492f8, 1)) |  | (ram, 0x7492f8, 1) | inferred |
| 80 | 0x7492f0 | *((unique, 0x100007b6, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b6, 8), (unique, 0x47c00, 4) | exact |
| 81 | 0x7492f0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 82 | 0x7492f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3fc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3fc, 4) | inferred |
| 83 | 0x7492f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3fe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3fe, 4) | inferred |
| 84 | 0x7492f0 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x3fc, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x3fc, 4) | inferred |
| 85 | 0x7492f0 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x3fe, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x3fe, 4) | inferred |
| 86 | 0x7492f0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3fc, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3fc, 4) | inferred |
| 87 | 0x7492f0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3fe, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3fe, 4) | inferred |
| 88 | 0x7492f0 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7492f0 | (unique, 0x10000206, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7492f0 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7492f0 | (unique, 0x10000576, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7492f0 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7492f0 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7492f0 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7492f0 | (unique, 0x100007be, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7492f0 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7492f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100007be, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7492f0 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x8, 8)) | (unique, 0x1000091e, 8) | (unique, 0x100007ce, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7492f0 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x1000091e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7492f0 | (unique, 0x10000a2e, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x0, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x100009ce, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7492f0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000a2e, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7492f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x7492f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x400, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x400, 4) | inferred |
| 104 | 0x7492f4 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x400, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x400, 4) | inferred |
| 105 | 0x7492f4 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x400, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x400, 4) | inferred |
| 106 | 0x7492f4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7492f4 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7492f4 | (unique, 0x100007de, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7492f4 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x8, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100007de, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7492f4 | (unique, 0x100009de, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x100009de, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7492f4 | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x100009de, 8), (const, 0x0, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x100009de, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7492f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3e, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7492f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 114 | 0x7492f8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 115 | 0x7492f8 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 116 | 0x7492f8 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 117 | 0x7492f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 118 | 0x7492fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 119 | 0x749300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x749300 | (unique, 0x3b500, 8) = phi((unique, 0x10000b2b, 8), (unique, 0x10000b33, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b2b, 8), (unique, 0x10000b33, 8) | inferred |
| 121 | 0x749300 | (unique, 0x10000b2b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b2b, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x749300 | (unique, 0x10000b33, 8) = copy((unique, 0x10000b73, 8)) | (unique, 0x10000b33, 8) | (unique, 0x10000b73, 8) | inferred |
| 123 | 0x749300 | (unique, 0x10000b73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b73, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x749304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x749304 | (unique, 0x10000236, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x749304 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 127 | 0x749304 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ae, 8), (const, 0x8, 8) | inferred |
| 128 | 0x749314 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x749314 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xbf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xbf, 4) | inferred |
| 130 | 0x749314 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xbf, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xbf, 4) | inferred |
| 131 | 0x749314 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xbf, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xbf, 4) | inferred |
| 132 | 0x749314 | (unique, 0x10000246, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x749314 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 134 | 0x749318 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x749318 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x10000abf, 8), (const, 0x0, 8) | inferred |
| 136 | 0x749318 | (unique, 0x10000acf, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x0, 8)) | (unique, 0x10000acf, 8) | (unique, 0x10000ac7, 8), (const, 0x0, 8) | inferred |
| 137 | 0x749318 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x749318 | (unique, 0x10000adf, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 8) | inferred |
| 139 | 0x749318 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x4, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000adf, 8), (const, 0x4, 8) | inferred |
| 140 | 0x749318 | (unique, 0x10000aef, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000aef, 4) | (const, 0x1b1, 4), (unique, 0x10000acf, 8) | exact |
| 141 | 0x749318 | (unique, 0x10000af3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000af3, 4) | (const, 0x1b1, 4), (unique, 0x10000ae7, 8) | exact |
| 142 | 0x74931c | *((unique, 0x10000aff, 8)) = (unique, 0x10000aef, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aff, 8), (unique, 0x10000aef, 4) | exact |
| 143 | 0x74931c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc3, 4) | inferred |
| 144 | 0x74931c | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xc3, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xc3, 4) | inferred |
| 145 | 0x74931c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xc3, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xc3, 4) | inferred |
| 146 | 0x74931c | (unique, 0x10000af7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000af7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x74931c | (unique, 0x10000aff, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0x0, 8)) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x0, 8) | inferred |
| 148 | 0x74931c | (unique, 0x10000b07, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b07, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x74931c | (unique, 0x10000b0f, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x4, 8)) | (unique, 0x10000b0f, 8) | (unique, 0x10000b07, 8), (const, 0x4, 8) | inferred |
| 150 | 0x74931c | *((unique, 0x10000b0f, 8)) = (unique, 0x10000af3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b0f, 8), (unique, 0x10000af3, 4) | exact |
| 151 | 0x749320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x749320 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x749320 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 154 | 0x749320 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 155 | 0x749320 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f6, 8), (const, 0x18, 8) | inferred |
| 156 | 0x749324 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x749324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x749324 | (unique, 0x10000276, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x749324 | (unique, 0x10000286, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x749324 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 161 | 0x749324 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 162 | 0x749328 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ee, 8) | exact |
| 163 | 0x749328 | (unique, 0x10000296, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x749328 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 165 | 0x74932c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 166 | 0x74932c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x74932c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 168 | 0x74932c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 169 | 0x749330 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x749330 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 171 | 0x749334 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 172 | 0x749334 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x749338 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x41200000, 4) | inferred |
| 174 | 0x749338 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x74933c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x41200000, 4) | inferred |
| 176 | 0x74933c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x749340 | *((unique, 0x100005f6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f6, 8), (register, 0x5020, 4) | exact |
| 178 | 0x749340 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 179 | 0x749340 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf1, 4) | inferred |
| 180 | 0x749340 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf3, 4) | inferred |
| 181 | 0x749340 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xf1, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xf1, 4) | inferred |
| 182 | 0x749340 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xf3, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xf3, 4) | inferred |
| 183 | 0x749340 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xf1, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xf1, 4) | inferred |
| 184 | 0x749340 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xf3, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xf3, 4) | inferred |
| 185 | 0x749340 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 186 | 0x749340 | (unique, 0x100002be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x749340 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 188 | 0x749340 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002be, 8), (const, 0x4, 8) | inferred |
| 189 | 0x749344 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 190 | 0x749344 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf5, 4) | inferred |
| 191 | 0x749344 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xf5, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xf5, 4) | inferred |
| 192 | 0x749344 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xf5, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xf5, 4) | inferred |
| 193 | 0x749344 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x749344 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 195 | 0x749348 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x749348 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x749348 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 198 | 0x749348 | (unique, 0x10000806, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 199 | 0x749348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000806, 8), (const, 0x18, 8) | inferred |
| 200 | 0x74934c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000b7b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b7b, 8) | inferred |
| 201 | 0x74934c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 202 | 0x74934c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 203 | 0x74934c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf9, 4) | inferred |
| 204 | 0x74934c | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0xf9, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0xf9, 4) | inferred |
| 205 | 0x74934c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xf9, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xf9, 4) | inferred |
| 206 | 0x74934c | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 207 | 0x74934c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 208 | 0x74934c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100002ee, 8), (const, 0x18, 8) | inferred |
| 209 | 0x74934c | (unique, 0x10000b17, 4) = copy((ram, 0xd9f434, 4)) | (unique, 0x10000b17, 4) | (ram, 0xd9f434, 4) | inferred |
| 210 | 0x74934c | (unique, 0x10000b7b, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x10000b7b, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 211 | 0x749374 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (ram, 0xd9f434, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xd9f434, 4) | inferred |
| 212 | 0x749378 | (register, 0x5020, 4) = float_add((ram, 0xd9f434, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xd9f434, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x74937c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 214 | 0x749380 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 215 | 0x749388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 216 | 0x74938c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 217 | 0x749390 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 218 | 0x749394 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 219 | 0x749398 | (register, 0x40b8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b8, 4) | (register, 0x5020, 4) | inferred |
| 220 | 0x74939c | if ((register, 0x108, 1)) goto (ram, 0x7493a8, 1) |  | (ram, 0x7493a8, 1), (register, 0x108, 1) | inferred |
| 221 | 0x7493a0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 222 | 0x7493a4 | branch((ram, 0x7493b0, 1)) |  | (ram, 0x7493b0, 1) | inferred |
| 223 | 0x7493a8 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 224 | 0x7493a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3f7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3f7, 4) | inferred |
| 225 | 0x7493a8 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x3f7, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x3f7, 4) | inferred |
| 226 | 0x7493a8 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3f7, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3f7, 4) | inferred |
| 227 | 0x7493ac | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 228 | 0x7493b0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 229 | 0x7493b0 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 230 | 0x7493b0 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 231 | 0x7493bc | (unique, 0x2b00, 1) = int_sless((register, 0x40b8, 4), (unique, 0x10000b83, 4)) | (unique, 0x2b00, 1) | (register, 0x40b8, 4), (unique, 0x10000b83, 4) | inferred |
| 232 | 0x7493bc | if ((unique, 0x2b00, 1)) goto (ram, 0x749474, 1) |  | (ram, 0x749474, 1), (unique, 0x2b00, 1) | inferred |
| 233 | 0x7493bc | (unique, 0x10000b83, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000b83, 4) | (register, 0x40c0, 4) | inferred |
| 234 | 0x7493c0 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 235 | 0x7493c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7493c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7493f4, 1) |  | (ram, 0x7493f4, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x7493c4 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 238 | 0x7493c4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 239 | 0x7493c4 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 240 | 0x7493c4 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 241 | 0x7493cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x7493cc | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7493cc | (unique, 0x10000626, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7493cc | (unique, 0x10000816, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7493cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000816, 8), (const, 0x18, 8) | inferred |
| 246 | 0x7493d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7493d0 | if ((unique, 0x31600, 1)) goto (ram, 0x749664, 1) |  | (ram, 0x749664, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x7493d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 249 | 0x7493d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16e, 4) | inferred |
| 250 | 0x7493d8 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x16e, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x16e, 4) | inferred |
| 251 | 0x7493d8 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x16e, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x16e, 4) | inferred |
| 252 | 0x7493d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 253 | 0x7493dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x7493dc | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7493dc | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7493dc | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7493dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (const, 0x18, 8) | inferred |
| 258 | 0x7493e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 259 | 0x7493e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x175, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x175, 4) | inferred |
| 260 | 0x7493e4 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x175, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x175, 4) | inferred |
| 261 | 0x7493e4 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x175, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x175, 4) | inferred |
| 262 | 0x7493e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 263 | 0x7493e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x7493e8 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7493e8 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7493e8 | (unique, 0x10000836, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7493e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000836, 8), (const, 0x18, 8) | inferred |
| 268 | 0x7493f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 269 | 0x7493f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17c, 4) | inferred |
| 270 | 0x7493f0 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x17c, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x17c, 4) | inferred |
| 271 | 0x7493f0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x17c, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x17c, 4) | inferred |
| 272 | 0x7493f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 273 | 0x7493fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x7493fc | (unique, 0xbc00, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x5a, 8) | inferred |
| 275 | 0x749400 | (unique, 0x24300, 1) = int_and((unique, 0x10000bbb, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000bbb, 1), (const, 0x7, 1) | inferred |
| 276 | 0x749400 | (unique, 0x10000bbb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bbb, 1) | (unique, 0x4a100, 1) | inferred |
| 277 | 0x749404 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 278 | 0x749410 | (unique, 0x1d00, 1) = int_less((unique, 0x10000bbc, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000bbc, 1), (const, 0x3, 1) | inferred |
| 279 | 0x749410 | if ((unique, 0x1d00, 1)) goto (ram, 0x7496a0, 1) |  | (ram, 0x7496a0, 1), (unique, 0x1d00, 1) | inferred |
| 280 | 0x749410 | (unique, 0x10000bbc, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000bbc, 1) | (unique, 0x78c00, 1) | inferred |
| 281 | 0x749414 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x749414 | (unique, 0x1000034e, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x749414 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x18, 8) | inferred |
| 284 | 0x749418 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x749418 | if ((unique, 0x31400, 1)) goto (ram, 0x749434, 1) |  | (ram, 0x749434, 1), (unique, 0x31400, 1) | inferred |
| 286 | 0x749420 | (ram, 0x325610, 8)((unique, 0x10000bbd, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000bbd, 8) | inferred |
| 287 | 0x749420 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19d, 4) | inferred |
| 288 | 0x749420 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x19d, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x19d, 4) | inferred |
| 289 | 0x749420 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x19d, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x19d, 4) | inferred |
| 290 | 0x749420 | (unique, 0x10000bbd, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 4)) | (unique, 0x10000bbd, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 4) | inferred |
| 291 | 0x749424 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x749424 | (unique, 0x1000035e, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 293 | 0x749424 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 294 | 0x749428 | (unique, 0x1000036e, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x749428 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8) | inferred |
| 296 | 0x74942c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x74942c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a8, 4) | inferred |
| 298 | 0x74942c | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1a8, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1a8, 4) | inferred |
| 299 | 0x74942c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1a8, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1a8, 4) | inferred |
| 300 | 0x749430 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x749430 | (unique, 0x1000037e, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 302 | 0x749430 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037e, 8), (const, 0x18, 8) | inferred |
| 303 | 0x749434 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x749434 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 305 | 0x749434 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 306 | 0x749434 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 307 | 0x749434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 308 | 0x749438 | (ram, 0x32e9b0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x32e9b0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x749438 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1b3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1b3, 4) | inferred |
| 310 | 0x749438 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1b3, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1b3, 4) | inferred |
| 311 | 0x749438 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1b3, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1b3, 4) | inferred |
| 312 | 0x749440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 313 | 0x749448 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 314 | 0x749448 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 315 | 0x749448 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 316 | 0x749448 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 317 | 0x749448 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1bf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1bf, 4) | inferred |
| 318 | 0x749448 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1bf, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1bf, 4) | inferred |
| 319 | 0x749448 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1bf, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1bf, 4) | inferred |
| 320 | 0x74944c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 321 | 0x749450 | *((unique, 0x10000676, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x5000, 4) | exact |
| 322 | 0x749450 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 323 | 0x749450 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c8, 4) | inferred |
| 324 | 0x749450 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ca, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ca, 4) | inferred |
| 325 | 0x749450 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1c8, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1c8, 4) | inferred |
| 326 | 0x749450 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1ca, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1ca, 4) | inferred |
| 327 | 0x749450 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1c8, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1c8, 4) | inferred |
| 328 | 0x749450 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1ca, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1ca, 4) | inferred |
| 329 | 0x749450 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x749450 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 331 | 0x749450 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 332 | 0x749450 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ae, 8), (const, 0x4, 8) | inferred |
| 333 | 0x749454 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 334 | 0x749454 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1cc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1cc, 4) | inferred |
| 335 | 0x749454 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1cc, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1cc, 4) | inferred |
| 336 | 0x749454 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1cc, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1cc, 4) | inferred |
| 337 | 0x749454 | (unique, 0x100003be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 338 | 0x749454 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 339 | 0x749458 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x749458 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ce, 4) | inferred |
| 341 | 0x749458 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1ce, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1ce, 4) | inferred |
| 342 | 0x749458 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1ce, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1ce, 4) | inferred |
| 343 | 0x74945c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x74945c | (unique, 0x100003ce, 8) = ptrsub((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 345 | 0x74945c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x18, 8) | inferred |
| 346 | 0x749460 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 347 | 0x749460 | if ((unique, 0x31600, 1)) goto (ram, 0x74968c, 1) |  | (ram, 0x74968c, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x749464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 349 | 0x749464 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 350 | 0x749464 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 351 | 0x749464 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 352 | 0x749468 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 353 | 0x74946c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 354 | 0x74946c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e5, 4) | inferred |
| 355 | 0x74946c | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x1e5, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x1e5, 4) | inferred |
| 356 | 0x74946c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1e5, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1e5, 4) | inferred |
| 357 | 0x749470 | branch((ram, 0x749690, 1)) |  | (ram, 0x749690, 1) | inferred |
| 358 | 0x749478 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000b17, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000b17, 4) | inferred |
| 359 | 0x74947c | (register, 0x5020, 4) = float_add((unique, 0x10000b17, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x10000b17, 4), (register, 0x5000, 4) | inferred |
| 360 | 0x749488 | (register, 0x108, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 361 | 0x74948c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 362 | 0x749490 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 363 | 0x749494 | (unique, 0x10000100, 1) = bool_or((register, 0x4028, 1), (register, 0x4030, 1)) | (unique, 0x10000100, 1) | (register, 0x4028, 1), (register, 0x4030, 1) | inferred |
| 364 | 0x74949c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 365 | 0x7494a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 366 | 0x7494a4 | (unique, 0x10000101, 1) = bool_and((unique, 0x10000100, 1), (register, 0x108, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000100, 1), (register, 0x108, 1) | inferred |
| 367 | 0x7494a8 | (register, 0x40d8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d8, 4) | (register, 0x5000, 4) | inferred |
| 368 | 0x7494ac | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 369 | 0x7494b0 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x7494c0 | (unique, 0x10000b4b, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000b4b, 4) | (register, 0x40c0, 4) | inferred |
| 371 | 0x7494c4 | (register, 0x40c0, 4) = phi((unique, 0x10000b4b, 4), (unique, 0x10000b4f, 4)) | (register, 0x40c0, 4) | (unique, 0x10000b4b, 4), (unique, 0x10000b4f, 4) | inferred |
| 372 | 0x7494c4 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 373 | 0x7494c4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 374 | 0x7494c4 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 375 | 0x7494c4 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 376 | 0x7494cc | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000b87, 4), (register, 0x4058, 4)) | (unique, 0x2800, 1) | (unique, 0x10000b87, 4), (register, 0x4058, 4) | inferred |
| 377 | 0x7494cc | if ((unique, 0x2800, 1)) goto (ram, 0x749614, 1) |  | (ram, 0x749614, 1), (unique, 0x2800, 1) | inferred |
| 378 | 0x7494cc | (unique, 0x10000b87, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000b87, 4) | (register, 0x40d8, 4) | inferred |
| 379 | 0x7494d0 | (unique, 0x8100, 4) = int_sright((unique, 0x10000b8b, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000b8b, 4), (const, 0x1f, 4) | inferred |
| 380 | 0x7494d0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 381 | 0x7494d0 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 382 | 0x7494d0 | (unique, 0x10000b8b, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000b8b, 4) | (register, 0x40c0, 4) | inferred |
| 383 | 0x7494dc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000b8f, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000b8f, 4) | inferred |
| 384 | 0x7494dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 385 | 0x7494dc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 386 | 0x7494dc | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 387 | 0x7494dc | (unique, 0x10000b8f, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000b8f, 4) | (unique, 0x2b900, 4) | inferred |
| 388 | 0x7494e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 389 | 0x7494ec | (unique, 0x7f400, 4) = int_left((unique, 0x100000e8, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000e8, 4), (const, 0x4, 4) | inferred |
| 390 | 0x7494ec | (unique, 0x100000e8, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x100000e8, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 391 | 0x7494f0 | (unique, 0x10000b53, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000b53, 4) | (register, 0x40d8, 4) | inferred |
| 392 | 0x7494f4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000b93, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000b93, 4), (const, 0x1f, 4) | inferred |
| 393 | 0x7494f4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 394 | 0x7494f4 | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 395 | 0x7494f4 | (register, 0x40d8, 4) = phi((unique, 0x10000b53, 4), (unique, 0x10000b57, 4)) | (register, 0x40d8, 4) | (unique, 0x10000b53, 4), (unique, 0x10000b57, 4) | inferred |
| 396 | 0x7494f4 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 397 | 0x7494f4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 398 | 0x7494f4 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 399 | 0x7494f4 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 400 | 0x7494f4 | (unique, 0x10000b93, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000b93, 4) | (register, 0x40d8, 4) | inferred |
| 401 | 0x749500 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000b97, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000b97, 4) | inferred |
| 402 | 0x749500 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 403 | 0x749500 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 404 | 0x749500 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 405 | 0x749500 | (unique, 0x10000b97, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000b97, 4) | (unique, 0x2b900, 4) | inferred |
| 406 | 0x749508 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 407 | 0x749514 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 408 | 0x74951c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 409 | 0x74951c | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 410 | 0x74951c | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 411 | 0x749530 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 412 | 0x749530 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 413 | 0x749530 | (unique, 0x22800, 8) = ptradd((unique, 0x10000106, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000106, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 414 | 0x749560 | (register, 0x4000, 8) = (ram, 0x74a290, 8)((unique, 0x10000b9b, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x74a290, 8), (unique, 0x10000b9b, 8), (register, 0x4000, 8),... | inferred |
| 415 | 0x749560 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x327, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x327, 4) | inferred |
| 416 | 0x749560 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x327, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x327, 4) | inferred |
| 417 | 0x749560 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x327, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x327, 4) | inferred |
| 418 | 0x749560 | (unique, 0x10000b9b, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x22800, 8) | inferred |
| 419 | 0x74957c | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 420 | 0x74957c | (unique, 0x100004ce, 8) = ptradd((unique, 0x10000116, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000116, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 421 | 0x74957c | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 422 | 0x74957c | (unique, 0x23700, 8) = ptradd((unique, 0x100004d6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 423 | 0x749598 | (register, 0x4000, 8) = (ram, 0x74a290, 8)((unique, 0x10000ba3, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x74a290, 8), (unique, 0x10000ba3, 8), (register, 0x4000, 8),... | inferred |
| 424 | 0x749598 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x342, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x342, 4) | inferred |
| 425 | 0x749598 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x342, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x342, 4) | inferred |
| 426 | 0x749598 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x342, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x342, 4) | inferred |
| 427 | 0x749598 | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ba3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 428 | 0x7495a0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7495a0 | if ((unique, 0x31400, 1)) goto (ram, 0x7495d0, 1) |  | (ram, 0x7495d0, 1), (unique, 0x31400, 1) | inferred |
| 430 | 0x7495b8 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 431 | 0x7495b8 | (register, 0x4000, 8) = ptradd((unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 432 | 0x7495c8 | (register, 0x4000, 8) = (ram, 0x74a290, 8)((unique, 0x10000bab, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x74a290, 8), (unique, 0x10000bab, 8), (register, 0x4000, 8),... | inferred |
| 433 | 0x7495c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x35e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x35e, 4) | inferred |
| 434 | 0x7495c8 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x35e, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x35e, 4) | inferred |
| 435 | 0x7495c8 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x35e, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x35e, 4) | inferred |
| 436 | 0x7495c8 | (unique, 0x10000bab, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bab, 8) | (register, 0x4000, 8) | inferred |
| 437 | 0x7495d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 438 | 0x7495d0 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x7495d0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 440 | 0x7495d0 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 441 | 0x7495d0 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 442 | 0x7495d8 | if ((register, 0x108, 1)) goto (ram, 0x7496a4, 1) |  | (ram, 0x7496a4, 1), (register, 0x108, 1) | inferred |
| 443 | 0x7495dc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 444 | 0x7495e0 | if ((register, 0x108, 1)) goto (ram, 0x7496a4, 1) |  | (ram, 0x7496a4, 1), (register, 0x108, 1) | inferred |
| 445 | 0x7495e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7495e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 447 | 0x7495e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b1b, 8), (unique, 0x10000b23, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b1b, 8), (unique, 0x10000b23, 8) | inferred |
| 448 | 0x7495e8 | (unique, 0x10000b1b, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000b1b, 8) | (register, 0x4000, 8) | inferred |
| 449 | 0x7495e8 | (unique, 0x10000b23, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000b23, 8) | (register, 0x4040, 8) | inferred |
| 450 | 0x7495ec | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7495ec | if ((unique, 0x31600, 1)) goto (ram, 0x749604, 1) |  | (ram, 0x749604, 1), (unique, 0x31600, 1) | inferred |
| 452 | 0x7495ec | (unique, 0x10000b5b, 8) = copy((stack, 0xfffffffffffffef0, 8)) | (unique, 0x10000b5b, 8) | (stack, 0xfffffffffffffef0, 8) | inferred |
| 453 | 0x7495f4 | if ((unique, 0x10000101, 1)) goto (ram, 0x749634, 1) |  | (ram, 0x749634, 1), (unique, 0x10000101, 1) | inferred |
| 454 | 0x749600 | if ((unique, 0x10000100, 1)) goto (ram, 0x7496a4, 1) |  | (ram, 0x7496a4, 1), (unique, 0x10000100, 1) | inferred |
| 455 | 0x749600 | (unique, 0x10000b63, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000b63, 8) | (unique, 0x3b500, 8) | inferred |
| 456 | 0x749604 | (stack, 0xfffffffffffffef0, 8) = phi((unique, 0x10000b5b, 8), (unique, 0x10000b63, 8)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000b5b, 8), (unique, 0x10000b63, 8) | inferred |
| 457 | 0x74960c | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 458 | 0x749610 | (unique, 0x2400, 1) = int_sless((unique, 0x10000bb3, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (unique, 0x10000bb3, 4), (register, 0x4058, 4) | inferred |
| 459 | 0x749610 | if ((unique, 0x2400, 1)) goto (ram, 0x7494f4, 1) |  | (ram, 0x7494f4, 1), (unique, 0x2400, 1) | inferred |
| 460 | 0x749610 | (unique, 0x10000b57, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000b57, 4) | (unique, 0x22f00, 4) | inferred |
| 461 | 0x749610 | (unique, 0x10000bb3, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000bb3, 4) | (register, 0x40d8, 4) | inferred |
| 462 | 0x749614 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 463 | 0x749614 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 464 | 0x749614 | (ram, 0xd9f434, 4) = phi((ram, 0xd9f434, 4), (ram, 0xd9f434, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (ram, 0xd9f434, 4) | inferred |
| 465 | 0x749614 | (ram, 0xd9f440, 8) = phi((ram, 0xd9f440, 8), (ram, 0xd9f440, 8)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (ram, 0xd9f440, 8) | inferred |
| 466 | 0x749624 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 467 | 0x74962c | (unique, 0x2400, 1) = int_sless((unique, 0x10000bb7, 4), (register, 0x40b8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000bb7, 4), (register, 0x40b8, 4) | inferred |
| 468 | 0x74962c | if ((unique, 0x2400, 1)) goto (ram, 0x7494c4, 1) |  | (ram, 0x7494c4, 1), (unique, 0x2400, 1) | inferred |
| 469 | 0x74962c | (unique, 0x10000b4f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000b4f, 4) | (unique, 0x22f00, 4) | inferred |
| 470 | 0x74962c | (unique, 0x10000bb7, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000bb7, 4) | (register, 0x40c0, 4) | inferred |
| 471 | 0x749638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x749638 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x749638 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 474 | 0x749638 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 475 | 0x749638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000846, 8), (const, 0x18, 8) | inferred |
| 476 | 0x74963c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x74963c | if ((unique, 0x31600, 1)) goto (ram, 0x7496cc, 1) |  | (ram, 0x7496cc, 1), (unique, 0x31600, 1) | inferred |
| 478 | 0x749644 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 479 | 0x749644 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3d6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3d6, 4) | inferred |
| 480 | 0x749644 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x3d6, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x3d6, 4) | inferred |
| 481 | 0x749644 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3d6, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3d6, 4) | inferred |
| 482 | 0x749644 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 483 | 0x749648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x749648 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x749648 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 486 | 0x749648 | (unique, 0x10000856, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 487 | 0x749648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000856, 8), (const, 0x18, 8) | inferred |
| 488 | 0x749650 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 489 | 0x749650 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3dd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3dd, 4) | inferred |
| 490 | 0x749650 | (ram, 0xd9f434, 4) = indirect((ram, 0xd9f434, 4), (const, 0x3dd, 4)) | (ram, 0xd9f434, 4) | (ram, 0xd9f434, 4), (const, 0x3dd, 4) | inferred |
| 491 | 0x749650 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3dd, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3dd, 4) | inferred |
| 492 | 0x749650 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 493 | 0x749654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x749654 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x749654 | (unique, 0x100006be, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 496 | 0x749654 | (unique, 0x10000866, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 497 | 0x749654 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000866, 8), (const, 0x18, 8) | inferred |
| 498 | 0x74965c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 499 | 0x74965c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3e4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x749244\n0x749290"]
    BB1["Block 1\n0x749294\n0x749294"]
    BB2["Block 2\n0x749298\n0x7492a8"]
    BB3["Block 3\n0x7492a8\n0x7492a8"]
    BB4["Block 4\n0x7492a8\n0x7492c4"]
    BB5["Block 5\n0x7492c8\n0x7492d0"]
    BB6["Block 6\n0x7492f0\n0x7492f4"]
    BB7["Block 7\n0x7492d4\n0x7492ec"]
    BB8["Block 8\n0x7492f8\n0x749300"]
    BB9["Block 9\n0x749300\n0x749300"]
    BB10["Block 10\n0x749300\n0x74939c"]
    BB11["Block 11\n0x7493a8\n0x7493ac"]
    BB12["Block 12\n0x7493a0\n0x7493a4"]
    BB13["Block 13\n0x7493b0\n0x7493bc"]
    BB14["Block 14\n0x749474\n0x7494c0"]
    BB15["Block 15\n0x7494c4\n0x7494cc"]
    BB16["Block 16\n0x7494d0\n0x7494dc"]
    BB17["Block 17\n0x7494dc\n0x7494dc"]
    BB18["Block 18\n0x7494dc\n0x7494f0"]
    BB19["Block 19\n0x7494f4\n0x749500"]
    BB20["Block 20\n0x749500\n0x749500"]
    BB21["Block 21\n0x749500\n0x7495a0"]
    BB22["Block 22\n0x7495a4\n0x7495cc"]
    BB23["Block 23\n0x7495d0\n0x7495d8"]
    BB24["Block 24\n0x7496a4\n0x7496c8"]
    BB25["Block 25\n0x7495dc\n0x7495e0"]
    BB26["Block 26\n0x7496a4\n0x7496c8"]
    BB27["Block 27\n0x7495e4\n0x7495e8"]
    BB28["Block 28\n0x7495e8\n0x7495e8"]
    BB29["Block 29\n0x7495e8\n0x7495ec"]
    BB30["Block 30\n0x7495f0\n0x7495f4"]
    BB31["Block 31\n0x749634\n0x74963c"]
    BB32["Block 32\n0x7496a4\n0x7496e4"]
    BB33["Block 33\n0x749640\n0x7496c8"]
    BB34["Block 34\n0x7495f8\n0x749600"]
    BB35["Block 35\n0x7496a4\n0x7496c8"]
    BB36["Block 36\n0x749604\n0x749610"]
    BB37["Block 37\n0x749614\n0x74962c"]
    BB38["Block 38\n0x7493c0\n0x7493c0"]
    BB39["Block 39\n0x7493c4\n0x7493c4"]
    BB40["Block 40\n0x7493c8\n0x7493d0"]
    BB41["Block 41\n0x749664\n0x749680"]
    BB42["Block 42\n0x7493d4\n0x7493f0"]
    BB43["Block 43\n0x749680\n0x749680"]
    BB44["Block 44\n0x749684\n0x749688"]
    BB45["Block 45\n0x7493fc\n0x749410"]
    BB46["Block 46\n0x749414\n0x749418"]
    BB47["Block 47\n0x74941c\n0x749430"]
    BB48["Block 48\n0x749434\n0x749460"]
    BB49["Block 49\n0x74968c\n0x74968c"]
    BB50["Block 50\n0x749464\n0x749470"]
    BB51["Block 51\n0x749690\n0x74969c"]
    BB52["Block 52\n0x7496a4\n0x7496c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB38
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB52
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB52
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB52
    BB31 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB52
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB19
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB15
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749244 | 0x749290 | 0 | 2 |
| 1 | 0x749294 | 0x749294 | 1 | 1 |
| 2 | 0x749298 | 0x7492a8 | 2 | 2 |
| 3 | 0x7492a8 | 0x7492a8 | 1 | 1 |
| 4 | 0x7492a8 | 0x7492c4 | 2 | 2 |
| 5 | 0x7492c8 | 0x7492d0 | 1 | 2 |
| 6 | 0x7492f0 | 0x7492f4 | 1 | 1 |
| 7 | 0x7492d4 | 0x7492ec | 1 | 1 |
| 8 | 0x7492f8 | 0x749300 | 3 | 2 |
| 9 | 0x749300 | 0x749300 | 1 | 1 |
| 10 | 0x749300 | 0x74939c | 2 | 2 |
| 11 | 0x7493a8 | 0x7493ac | 1 | 1 |
| 12 | 0x7493a0 | 0x7493a4 | 1 | 1 |
| 13 | 0x7493b0 | 0x7493bc | 2 | 2 |
| 14 | 0x749474 | 0x7494c0 | 1 | 1 |
| 15 | 0x7494c4 | 0x7494cc | 2 | 2 |
| 16 | 0x7494d0 | 0x7494dc | 1 | 2 |
| 17 | 0x7494dc | 0x7494dc | 1 | 1 |
| 18 | 0x7494dc | 0x7494f0 | 2 | 1 |
| 19 | 0x7494f4 | 0x749500 | 2 | 2 |
| 20 | 0x749500 | 0x749500 | 1 | 1 |
| 21 | 0x749500 | 0x7495a0 | 2 | 2 |
| 22 | 0x7495a4 | 0x7495cc | 1 | 1 |
| 23 | 0x7495d0 | 0x7495d8 | 2 | 2 |
| 24 | 0x7496a4 | 0x7496c8 | 1 | 0 |
| 25 | 0x7495dc | 0x7495e0 | 1 | 2 |
| 26 | 0x7496a4 | 0x7496c8 | 1 | 0 |
| 27 | 0x7495e4 | 0x7495e8 | 1 | 2 |
| 28 | 0x7495e8 | 0x7495e8 | 1 | 1 |
| 29 | 0x7495e8 | 0x7495ec | 2 | 2 |
| 30 | 0x7495f0 | 0x7495f4 | 1 | 2 |
| 31 | 0x749634 | 0x74963c | 1 | 2 |
| 32 | 0x7496a4 | 0x7496e4 | 1 | 0 |
| 33 | 0x749640 | 0x7496c8 | 1 | 0 |
| 34 | 0x7495f8 | 0x749600 | 1 | 2 |
| 35 | 0x7496a4 | 0x7496c8 | 1 | 0 |
| 36 | 0x749604 | 0x749610 | 2 | 2 |
| 37 | 0x749614 | 0x74962c | 2 | 2 |
| 38 | 0x7493c0 | 0x7493c0 | 1 | 1 |
| 39 | 0x7493c4 | 0x7493c4 | 2 | 2 |
| 40 | 0x7493c8 | 0x7493d0 | 1 | 2 |
| 41 | 0x749664 | 0x749680 | 1 | 1 |
| 42 | 0x7493d4 | 0x7493f0 | 1 | 1 |
| 43 | 0x749680 | 0x749680 | 3 | 2 |
| 44 | 0x749684 | 0x749688 | 1 | 1 |
| 45 | 0x7493fc | 0x749410 | 1 | 2 |
| 46 | 0x749414 | 0x749418 | 1 | 2 |
| 47 | 0x74941c | 0x749430 | 1 | 1 |
| 48 | 0x749434 | 0x749460 | 2 | 2 |
| 49 | 0x74968c | 0x74968c | 1 | 1 |
| 50 | 0x749464 | 0x749470 | 1 | 1 |
| 51 | 0x749690 | 0x74969c | 2 | 1 |
| 52 | 0x7496a4 | 0x7496c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x749244\n0x749293"]
    BB1["Block 1\n0x749294\n0x749297"]
    BB2["Block 2\n0x749298\n0x7492c7"]
    BB3["Block 3\n0x7492c8\n0x7492d3"]
    BB4["Block 4\n0x7492d4\n0x7492ef"]
    BB5["Block 5\n0x7492f0\n0x7492f7"]
    BB6["Block 6\n0x7492f8\n0x74939f"]
    BB7["Block 7\n0x7493a0\n0x7493a7"]
    BB8["Block 8\n0x7493a8\n0x7493af"]
    BB9["Block 9\n0x7493b0\n0x7493bf"]
    BB10["Block 10\n0x7493c0\n0x7493c3"]
    BB11["Block 11\n0x7493c4\n0x7493c7"]
    BB12["Block 12\n0x7493c8\n0x7493d3"]
    BB13["Block 13\n0x7493d4\n0x7493f3"]
    BB14["Block 14\n0x7493f4\n0x7493fb"]
    BB15["Block 15\n0x7493fc\n0x749413"]
    BB16["Block 16\n0x749414\n0x74941b"]
    BB17["Block 17\n0x74941c\n0x749433"]
    BB18["Block 18\n0x749434\n0x749463"]
    BB19["Block 19\n0x749464\n0x749473"]
    BB20["Block 20\n0x749474\n0x7494c3"]
    BB21["Block 21\n0x7494c4\n0x7494cf"]
    BB22["Block 22\n0x7494d0\n0x7494f3"]
    BB23["Block 23\n0x7494f4\n0x7495a3"]
    BB24["Block 24\n0x7495a4\n0x7495cf"]
    BB25["Block 25\n0x7495d0\n0x7495db"]
    BB26["Block 26\n0x7495dc\n0x7495e3"]
    BB27["Block 27\n0x7495e4\n0x7495ef"]
    BB28["Block 28\n0x7495f0\n0x7495f7"]
    BB29["Block 29\n0x7495f8\n0x749603"]
    BB30["Block 30\n0x749604\n0x749613"]
    BB31["Block 31\n0x749614\n0x74962f"]
    BB32["Block 32\n0x749630\n0x749633"]
    BB33["Block 33\n0x749634\n0x74963f"]
    BB34["Block 34\n0x749640\n0x749663"]
    BB35["Block 35\n0x749664\n0x749683"]
    BB36["Block 36\n0x749684\n0x74968b"]
    BB37["Block 37\n0x74968c\n0x74968f"]
    BB38["Block 38\n0x749690\n0x74969f"]
    BB39["Block 39\n0x7496a0\n0x7496a3"]
    BB40["Block 40\n0x7496a4\n0x7496cb"]
    BB41["Block 41\n0x7496cc\n0x7496e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB40
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB23
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB21
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB11
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB15
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x749244 | 0x749293 | 20 |
| 1 | 0x749294 | 0x749297 | 1 |
| 2 | 0x749298 | 0x7492c7 | 12 |
| 3 | 0x7492c8 | 0x7492d3 | 3 |
| 4 | 0x7492d4 | 0x7492ef | 7 |
| 5 | 0x7492f0 | 0x7492f7 | 2 |
| 6 | 0x7492f8 | 0x74939f | 42 |
| 7 | 0x7493a0 | 0x7493a7 | 2 |
| 8 | 0x7493a8 | 0x7493af | 2 |
| 9 | 0x7493b0 | 0x7493bf | 4 |
| 10 | 0x7493c0 | 0x7493c3 | 1 |
| 11 | 0x7493c4 | 0x7493c7 | 1 |
| 12 | 0x7493c8 | 0x7493d3 | 3 |
| 13 | 0x7493d4 | 0x7493f3 | 8 |
| 14 | 0x7493f4 | 0x7493fb | 2 |
| 15 | 0x7493fc | 0x749413 | 6 |
| 16 | 0x749414 | 0x74941b | 2 |
| 17 | 0x74941c | 0x749433 | 6 |
| 18 | 0x749434 | 0x749463 | 12 |
| 19 | 0x749464 | 0x749473 | 4 |
| 20 | 0x749474 | 0x7494c3 | 20 |
| 21 | 0x7494c4 | 0x7494cf | 3 |
| 22 | 0x7494d0 | 0x7494f3 | 9 |
| 23 | 0x7494f4 | 0x7495a3 | 44 |
| 24 | 0x7495a4 | 0x7495cf | 11 |
| 25 | 0x7495d0 | 0x7495db | 3 |
| 26 | 0x7495dc | 0x7495e3 | 2 |
| 27 | 0x7495e4 | 0x7495ef | 3 |
| 28 | 0x7495f0 | 0x7495f7 | 2 |
| 29 | 0x7495f8 | 0x749603 | 3 |
| 30 | 0x749604 | 0x749613 | 4 |
| 31 | 0x749614 | 0x74962f | 7 |
| 32 | 0x749630 | 0x749633 | 1 |
| 33 | 0x749634 | 0x74963f | 3 |
| 34 | 0x749640 | 0x749663 | 9 |
| 35 | 0x749664 | 0x749683 | 8 |
| 36 | 0x749684 | 0x74968b | 2 |
| 37 | 0x74968c | 0x74968f | 1 |
| 38 | 0x749690 | 0x74969f | 4 |
| 39 | 0x7496a0 | 0x7496a3 | 1 |
| 40 | 0x7496a4 | 0x7496cb | 10 |
| 41 | 0x7496cc | 0x7496e7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 15 | 16 |
| 21 | 22 |
| 21 | 23 |
| 23 | 25 |
| 25 | 27 |
| 29 | 30 |
| 30 | 31 |
| 31 | 33 |
| 30 | 34 |
| 29 | 36 |
| 13 | 38 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | CVector * |
| parameter | pPed | CPed * |
| parameter | nSurfaceType | uint8 * |
| parameter | fGrabHeading | float * |
| parameter | bTestStandup | bool |
| parameter | bLaunch | bool |
| parameter | pAbsPos | CVector * |
| parameter | bTestDropOtherSide | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7496e8, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b6, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000aff, 8) |
| global_write | addr: (unique, 0x10000b0f, 8) |
| global_write | addr: (unique, 0x100005f6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32e9b0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000676, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x74a290, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanToGrab["ScanToGrab"]
    TestForStandUp_caller["TestForStandUp"]
    TestForStandUp_caller --> ScanToGrab
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ScanToGrab
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> ScanToGrab
    TestForVault_caller["TestForVault"]
    TestForVault_caller --> ScanToGrab
    CreateColModel_callee["CreateColModel"]
    ScanToGrab -->|"call"| CreateColModel_callee
    operator__callee["operator*"]
    ScanToGrab -->|"call"| operator__callee
    ClearScanCodes_callee["ClearScanCodes"]
    ScanToGrab -->|"call"| ClearScanCodes_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ScanToGrab -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ScanToGrab -->|"call"| UpdateMatrix_callee
    Invert_callee["Invert"]
    ScanToGrab -->|"call"| Invert_callee
    operator__callee["operator*"]
    ScanToGrab -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ScanToGrab -->|"call"| _CMatrix_callee
    atan2f_callee["atan2f"]
    ScanToGrab -->|"call"| atan2f_callee
    ScanToGrabSectorList_callee["ScanToGrabSectorList"]
    ScanToGrab -->|"call"| ScanToGrabSectorList_callee
    ScanToGrabSectorList_callee["ScanToGrabSectorList"]
    ScanToGrab -->|"call"| ScanToGrabSectorList_callee
    ScanToGrabSectorList_callee["ScanToGrabSectorList"]
    ScanToGrab -->|"call"| ScanToGrabSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForStandUp` | `CTaskSimpleClimb` | `0x748c88` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` |
| `TestForVault` | `CTaskSimpleClimb` | `0x748bb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateColModel` | `CTaskSimpleClimb` | `0x7496e8` | `0x749294` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x74934c` | No | Yes | operator* |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7493a8` | No | Yes | ClearScanCodes |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x749420` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x74942c` | No | Yes | UpdateMatrix |
| `Invert` | `—` | `0x32e9b0` | `0x749438` | No | Yes | Invert |
| `operator*` | `—` | `0x3272a0` | `0x749448` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x749458` | No | Yes | ~CMatrix |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x74946c` | No | Yes | atan2f |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` | `0x749560` | No | No |  |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` | `0x749598` | No | No |  |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` | `0x7495c8` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836a8` | — | — | INDIRECTION | No | Yes |
| `0x8fd9d8` | — | — | DATA | No | Yes |
| `0x745c5c` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d5c` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74824c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7487f4` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748884` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748c64` | CTaskSimpleClimb::TestForVault | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748d1c` | CTaskSimpleClimb::TestForStandUp | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
