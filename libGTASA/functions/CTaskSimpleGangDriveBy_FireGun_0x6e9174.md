# Function: `FireGun`

> **Qualified Name:** `CTaskSimpleGangDriveBy::FireGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9174` |
| **Signature** | `void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 320 |
| **Body Range** | `0x6e9174` .. `0x6e9673` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8510
DWARF DIE: e92f1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9174
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Fire @ 0x328990 | CWeapon
 * CALLEE: DoGunFlash @ 0x323a30 | CPed
 * TYPE: long | long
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
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8510
   DWARF DIE: e92f1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed) */

void __thiscall CTaskSimpleGangDriveBy::FireGun(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  RwInt32 RVar6;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar7;
  RwV3d *pTargetPosn;
  CWeaponInfo *pCVar8;
  CVehicle *pCVar9;
  CAnimBlendAssociation *pCVar10;
  CVector *pCVar11;
  undefined4 uVar12;
  undefined4 uVar14;
  ulong uVar13;
  CMatrix *pCVar15;
  CEntity *pCVar16;
  CColModel *pCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  RwV3d local_70;
  RwV3d local_60;
  CVector local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: uint16 nDuration@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector vecShot@[???]
                       Unresolved local var: float fOffset@[???]
                       Unresolved local var: float fSideFrac@[???]
                       Unresolved local var: CVector vecOffset@[???] */
  pTargetPosn = &local_70;
  pCVar8 = this->m_pWeaponInfo;
                    /* Begin: inline CVector GetWeaponFireOffset(CWeaponInfo * this) */
  uVar12 = (pCVar8->m_vecFireOffset).super_RwV3d.x;
  uVar14 = (pCVar8->m_vecFireOffset).super_RwV3d.y;
  local_40.z = (pCVar8->m_vecFireOffset).super_RwV3d.z;
  local_40.x = (RwReal)uVar12;
  local_40.y = (RwReal)uVar14;
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
  RVar6 = RpHAnimIDGetIndex(hierarchy,pPed->m_aPedFrames[6]->boneTag);
  pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RwV3dTransformPoints(&local_40,&local_40,1,pRVar7 + RVar6);
  pCVar9 = pPed->m_pMyVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar15 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar15 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar15->tx;
  }
  pCVar17 = CModelInfo::ms_modelInfoPtrs[(pCVar9->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel;
  local_60.z = local_40.z - (pCVar2->m_translate).super_RwV3d.z;
  local_60.y = local_40.y - (pCVar2->m_translate).super_RwV3d.y;
  local_60.x = local_40.x - (pCVar2->m_translate).super_RwV3d.x;
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: CVector vecStart@[???] */
    uVar13 = (ulong)TheCamera.ActiveCam;
    sVar4 = TheCamera.Cams[uVar13].Mode;
    if (sVar4 == 0x37) {
      fVar18 = 20.0;
    }
    else {
      if (sVar4 != 0x31) {
        return;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar15->tx;
      }
      fVar19 = (pCVar2->m_translate).super_RwV3d.y - TheCamera.Cams[uVar13].Source.super_RwV3d.y;
      fVar18 = (pCVar2->m_translate).super_RwV3d.x - TheCamera.Cams[uVar13].Source.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar20 = (pCVar2->m_translate).super_RwV3d.z - TheCamera.Cams[uVar13].Source.super_RwV3d.z;
      fVar18 = SQRT(fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20) + 20.0;
    }
    CVar23.super_RwV3d.y = local_40.y;
    CVar23.super_RwV3d.x = local_40.x;
    CVar23.super_RwV3d.z = local_40.z;
    CCamera::Find3rdPersonCamTargetVector(&TheCamera,fVar18,CVar23,(CVector *)&local_70,&local_50);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    local_50.super_RwV3d.x = local_50.super_RwV3d.x - local_40.x;
    local_50.super_RwV3d.y = local_50.super_RwV3d.y - local_40.y;
    local_50.super_RwV3d.z = local_50.super_RwV3d.z - local_40.z;
    pPed->m_pPlayerData->m_fAttackButtonCounter = 0.0;
  }
  else {
    pCVar16 = this->m_pTargetEntity;
    if (pCVar16 == (CEntity *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_50.super_RwV3d.x = (this->m_vecCoords).super_RwV3d.x - local_40.x;
      local_50.super_RwV3d.y = (this->m_vecCoords).super_RwV3d.y - local_40.y;
      local_50.super_RwV3d.z = (this->m_vecCoords).super_RwV3d.z - local_40.z;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar15 = (pCVar16->super_CPlaceable).m_pMat;
      if (pCVar15 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
        pCVar15 = (pCVar16->super_CPlaceable).m_pMat;
      }
      CVar23 = operator*(pCVar15,&this->m_vecCoords);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_50.super_RwV3d.x = CVar23.super_RwV3d.x - local_40.x;
      local_50.super_RwV3d.y = CVar23.super_RwV3d.y - local_40.y;
      local_50.super_RwV3d.z = CVar23.super_RwV3d.z - local_40.z;
    }
  }
  CVector::Normalise(&local_50);
  pCVar10 = this->m_pAnim;
  if (((pCVar10 == (CAnimBlendAssociation *)0x0) ||
      ((pCVar10->m_animId != 0xe7 && (pCVar10->m_animId != 0xec)))) &&
     (cVar3 = this->m_nFakeShootDirn, cVar3 != '\x01')) {
    if (((pCVar10 == (CAnimBlendAssociation *)0x0) ||
        ((pCVar10->m_animId != 0xe8 && (pCVar10->m_animId != 0xeb)))) && (cVar3 != '\x03')) {
      if (((pCVar10 == (CAnimBlendAssociation *)0x0) || ((ushort)(pCVar10->m_animId | 4U) != 0xee))
         && (cVar3 != '\x02')) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        pCVar15 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar20 = pCVar15->xy;
        fVar21 = pCVar15->yy;
        fVar18 = pCVar15->zy;
        fVar19 = fVar21 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar20 +
                 local_50.super_RwV3d.z * fVar18;
        if (0.1 < fVar19) {
          fVar22 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
          goto LAB_006e9488;
        }
      }
      else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        pCVar15 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar19 = pCVar15->xy;
        fVar20 = pCVar15->yy;
        fVar18 = pCVar15->zy;
        fVar21 = fVar20 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar19 +
                 local_50.super_RwV3d.z * fVar18;
        if (fVar21 < -0.1) {
          fVar22 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          goto LAB_006e93ec;
        }
      }
    }
    else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pCVar15 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar20 = pCVar15->xx;
      fVar21 = pCVar15->yx;
      fVar18 = pCVar15->zx;
      fVar19 = fVar21 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar20 +
               local_50.super_RwV3d.z * fVar18;
      if (0.1 < fVar19) {
        fVar22 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
LAB_006e9488:
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar19 = ((fVar22 - (fVar21 * local_60.y + local_60.x * fVar20 + local_60.z * fVar18)) + 0.2
                 ) / fVar19;
        goto LAB_006e94c0;
      }
    }
  }
  else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar15 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar19 = pCVar15->xx;
    fVar20 = pCVar15->yx;
    fVar18 = pCVar15->zx;
    fVar21 = fVar20 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar19 +
             local_50.super_RwV3d.z * fVar18;
    if (fVar21 < -0.1) {
      fVar22 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
LAB_006e93ec:
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar19 = ((fVar22 - (fVar20 * local_60.y + local_60.x * fVar19 + local_60.z * fVar18)) + -0.2)
               / -fVar21;
LAB_006e94c0:
      local_60.z = local_40.z + fVar19 * local_50.super_RwV3d.z;
      local_60.y = local_40.y + fVar19 * local_50.super_RwV3d.y;
      local_60.x = local_40.x + fVar19 * local_50.super_RwV3d.x;
      goto LAB_006e957c;
    }
  }
  local_60.y = local_40.y;
  local_60.x = local_40.x;
  local_60.z = local_40.z;
LAB_006e957c:
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 1;
  pCVar11 = &this->m_vecCoords;
  if ((((pCVar11->super_RwV3d).x == 0.0) && ((this->m_vecCoords).super_RwV3d.y == 0.0)) &&
     ((this->m_vecCoords).super_RwV3d.z == 0.0)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    pCVar16 = this->m_pTargetEntity;
    lVar1 = (long)pPed->m_nCurrentWeapon << 5;
    pTargetPosn = (RwV3d *)0x0;
  }
  else {
                    /* Begin: lexical_block_26
                       Unresolved local var: CVector tempTargetPos@[???] */
    local_70.z = (this->m_vecCoords).super_RwV3d.z;
    local_70.x = (pCVar11->super_RwV3d).x;
    local_70.y = (pCVar11->super_RwV3d).y;
    pCVar16 = this->m_pTargetEntity;
    if (pCVar16 == (CEntity *)0x0) {
      pCVar16 = (CEntity *)0x0;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar15 = (pCVar16->super_CPlaceable).m_pMat;
      if (pCVar15 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
        pCVar15 = (pCVar16->super_CPlaceable).m_pMat;
      }
      CVar23 = operator*(pCVar15,(CVector *)&local_70);
      local_70.z = CVar23.super_RwV3d.z;
      local_70._0_8_ = CVar23.super_RwV3d._0_8_;
      pCVar16 = this->m_pTargetEntity;
    }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    lVar1 = (long)pPed->m_nCurrentWeapon * 0x20;
  }
  CWeapon::Fire((CWeapon *)((long)&pPed->m_WeaponSlots[0].m_eWeaponType + lVar1),(CEntity *)pPed,
                (CVector *)&local_40,(CVector *)&local_40,pCVar16,(CVector *)pTargetPosn,
                (CVector *)&local_60);
  CPed::DoGunFlash(pPed,0xfa,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9174` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e9174` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e9174` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e918c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6e918c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000aa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000ac0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e9194` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e9194` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8)` | Load value from memory address |
| 12 | `0x6e9194` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8)` | Load value from memory address |
| 13 | `0x6e9198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6e9198` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e9198` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e9198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e91a4` | **LOAD** | `(unique, 0x10000b20, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6e91a4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e91a4` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e91a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000637, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e91a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b20, 8)` | Type cast without changing bit representation |
| 22 | `0x6e91a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000b18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e91a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e91a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e91a8` | **COPY** | `(unique, 0x10000b18, 4)` | `(unique, 0x10000b28, 4)` | Direct copy/assignment of a value |
| 33 | `0x6e91a8` | **COPY** | `(unique, 0x10000b1c, 4)` | `(unique, 0x10000b2c, 4)` | Direct copy/assignment of a value |
| 34 | `0x6e91a8` | **CAST** | `(unique, 0x10000b28, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 35 | `0x6e91a8` | **CAST** | `(unique, 0x10000b2c, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 36 | `0x6e91ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6e91ac` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e91ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6e91b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6e91b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e91b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e91b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e91b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6e91c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6e91c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6e91c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6e91c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6e91cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6e91d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e91d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e91dc` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 66 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6e91dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6e91dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6e91e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6e91e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e91f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6e91f0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e91f0` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e91f0` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e91f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000897, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e91f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x6e91f4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x6e91f4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e91f4` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e91f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000065f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e91f8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e91f8` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e91f8` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e91f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e9200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6e9204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e9208` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x6e9208` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e9208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6e920c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6e920c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b08, 8), (unique, 0x10000b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6e920c` | **COPY** | `(unique, 0x10000b08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x6e920c` | **COPY** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000b30, 8)` | Direct copy/assignment of a value |
| 100 | `0x6e920c` | **CAST** | `(unique, 0x10000b30, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x6e9210` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8)` | Load value from memory address |
| 102 | `0x6e9210` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x6e9210` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e9210` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e9210` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e9210` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e9210` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e9210` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000687, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e9214` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6e9214` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e9214` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e9214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e9218` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x6e9218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6e9220` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 116 | `0x6e9224` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x6e9228` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 118 | `0x6e922c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 119 | `0x6e922c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 120 | `0x6e922c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x6e9234` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6e9234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6e9234` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6e9238` | **CBRANCH** | `` | `(ram, 0x6e92c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6e9248` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x6e9254` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x6e9254` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e9254` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000172, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e9254` | **PTRADD** | `(unique, 0x100006af, 8)` | `(unique, 0x100005c2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6e9254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006af, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e9258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| 141 | `0x6e925c` | **CBRANCH** | `` | `(ram, 0x6e9330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6e9260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| 143 | `0x6e9264` | **CBRANCH** | `` | `(ram, 0x6e9638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6e9268` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6e9268` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e9268` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e9268` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e9268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e9274` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e9274` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e9274` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100006cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e9274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e9278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ff, 8)` | Load value from memory address |
| 154 | `0x6e9278` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e9278` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000182, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e9278` | **PTRADD** | `(unique, 0x100006df, 8)` | `(unique, 0x100005da, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6e9278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006df, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e9278` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e9278` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e927c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x6e927c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6e927c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x10000192, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e927c` | **PTRADD** | `(unique, 0x100006ef, 8)` | `(unique, 0x100005f2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6e927c` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006ef, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e927c` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e927c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e9280` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6e9280` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e9280` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100001a2, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e9280` | **PTRADD** | `(unique, 0x10000707, 8)` | `(unique, 0x1000060a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6e9280` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e9280` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e9280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e9284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e9288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x6e928c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6e928c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000af8, 8), (unique, 0x10000b00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6e928c` | **COPY** | `(unique, 0x10000af8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x6e928c` | **COPY** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000b40, 8)` | Direct copy/assignment of a value |
| 180 | `0x6e928c` | **CAST** | `(unique, 0x10000b40, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x6e9290` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8)` | Load value from memory address |
| 182 | `0x6e9290` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x6e9290` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e9290` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e9290` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e9290` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e9290` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e9290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000727, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e9294` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x6e9294` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e9294` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e9294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000737, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e9298` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 194 | `0x6e929c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 195 | `0x6e92a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 196 | `0x6e92a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 197 | `0x6e92a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x6e92a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x6e92ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 200 | `0x6e92ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x6e92b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 202 | `0x6e92b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 203 | `0x6e92bc` | **BRANCH** | `` | `(ram, 0x6e9334, 1)` | Unconditional jump to target address |
| 204 | `0x6e92c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x6e92c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e92c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x6e92c4` | **CBRANCH** | `` | `(ram, 0x6e9308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6e92c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x6e92c8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e92c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e92cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x6e92cc` | **CBRANCH** | `` | `(ram, 0x6e92e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6e92d4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b38, 8)` | Direct function call |
| 214 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6e92d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6e92d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6e92d4` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x6e92d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x6e92d8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6e92d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e92dc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6e92dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6e92e0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 229 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6e92e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6e92e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6e92e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x6e92e4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6e92e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6e92e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6e92e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6e92e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6e92e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6e92ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 251 | `0x6e92ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x6e92ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x6e92ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6e92ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6e92ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6e92f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 263 | `0x6e92fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 264 | `0x6e9300` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 265 | `0x6e9304` | **BRANCH** | `` | `(ram, 0x6e9324, 1)` | Unconditional jump to target address |
| 266 | `0x6e930c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000767, 8)` | Load value from memory address |
| 267 | `0x6e930c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 268 | `0x6e930c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e930c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6e930c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6e930c` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6e930c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e930c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000076f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e9310` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x6e9310` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6e9310` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6e9310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6e9318` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 279 | `0x6e931c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 280 | `0x6e9320` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 281 | `0x6e9330` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 282 | `0x6e9334` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6e933c` | **PIECE** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000122, 4), (unique, 0x1000011e, 4)` | Concatenate two values into a larger one |
| 284 | `0x6e933c` | **PIECE** | `(unique, 0x1000011e, 12)` | `(unique, 0x10000126, 4), (unique, 0x1000011e, 8)` | Concatenate two values into a larger one |
| 285 | `0x6e933c` | **COPY** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 286 | `0x6e933c` | **COPY** | `(unique, 0x10000122, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 287 | `0x6e933c` | **COPY** | `(unique, 0x1000011e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 288 | `0x6e9348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6e934c` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x1000016a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 290 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6e934c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e934c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e934c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6e934c` | **CAST** | `(unique, 0x10000b48, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 303 | `0x6e9358` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 304 | `0x6e9364` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 305 | `0x6e9370` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 306 | `0x6e9378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x6e9378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6e937c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x6e937c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e937c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6e9380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6e9380` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6e9380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6e9384` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 324 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6e9384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6e9384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e9388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x6e9388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6e938c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 338 | `0x6e938c` | **CBRANCH** | `` | `(ram, 0x6e93a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6e938c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x6e938c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x6e9390` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x6e9390` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6e9394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xe7, 2)` | Integer inequality comparison (!=) |
| 344 | `0x6e9398` | **CBRANCH** | `` | `(ram, 0x6e93b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6e939c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xec, 2)` | Integer inequality comparison (!=) |
| 346 | `0x6e93a0` | **CBRANCH** | `` | `(ram, 0x6e93b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6e93a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x6e93a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6e93a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 350 | `0x6e93ac` | **CBRANCH** | `` | `(ram, 0x6e942c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6e93b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x6e93b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6e93bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6e93bc` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e93bc` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e93bc` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e93bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6e93c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 359 | `0x6e93c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 360 | `0x6e93c0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6e93c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6e93c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x6e93c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6e93d0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 365 | `0x6e93d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 366 | `0x6e93d4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x6e93d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 368 | `0x6e93d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x6e93dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 370 | `0x6e93e0` | **CBRANCH** | `` | `(ram, 0x6e956c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6e93e8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8f, 8)` | Load value from memory address |
| 372 | `0x6e93e8` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6e93e8` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6e93e8` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6e93e8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6e93e8` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6e93ec` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6e93ec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6e93ec` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6e93ec` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6e93ec` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6e93f0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 383 | `0x6e93fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 384 | `0x6e93fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x6e9404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 386 | `0x6e9404` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x6e9410` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 388 | `0x6e9414` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 389 | `0x6e9418` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 390 | `0x6e941c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 391 | `0x6e9420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 392 | `0x6e9420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x6e9424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 394 | `0x6e9424` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 395 | `0x6e9428` | **BRANCH** | `` | `(ram, 0x6e94c0, 1)` | Unconditional jump to target address |
| 396 | `0x6e942c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 397 | `0x6e942c` | **CBRANCH** | `` | `(ram, 0x6e9444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6e9430` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 399 | `0x6e9430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6e9434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xe8, 2)` | Integer inequality comparison (!=) |
| 401 | `0x6e9438` | **CBRANCH** | `` | `(ram, 0x6e944c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6e943c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xeb, 2)` | Integer inequality comparison (!=) |
| 403 | `0x6e9440` | **CBRANCH** | `` | `(ram, 0x6e944c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6e9444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 405 | `0x6e9448` | **CBRANCH** | `` | `(ram, 0x6e94d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x6e944c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x6e944c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e9458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x6e9458` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6e9458` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6e9458` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6e9458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6e945c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 414 | `0x6e945c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 415 | `0x6e945c` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6e945c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6e9460` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x6e9460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6e946c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 420 | `0x6e9470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 421 | `0x6e9470` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 422 | `0x6e9474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 423 | `0x6e9474` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x6e947c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 425 | `0x6e947c` | **CBRANCH** | `` | `(ram, 0x6e956c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x6e9484` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 427 | `0x6e9484` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e9484` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6e9484` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6e9484` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6e9484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000977, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6e9488` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6e9488` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6e9488` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6e9488` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6e9488` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6e948c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 438 | `0x6e9498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 439 | `0x6e9498` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x6e94a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 441 | `0x6e94a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 442 | `0x6e94ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 443 | `0x6e94b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 444 | `0x6e94b4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 445 | `0x6e94c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 446 | `0x6e94c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x6e94c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6e94c4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 449 | `0x6e94c4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 450 | `0x6e94c4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 451 | `0x6e94cc` | **BRANCH** | `` | `(ram, 0x6e957c, 1)` | Unconditional jump to target address |
| 452 | `0x6e94d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 453 | `0x6e94d0` | **CBRANCH** | `` | `(ram, 0x6e94e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 454 | `0x6e94d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 455 | `0x6e94d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6e94d8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Bitwise OR |
| 457 | `0x6e94dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000b50, 2), (const, 0xee, 2)` | Integer inequality comparison (!=) |
| 458 | `0x6e94dc` | **CAST** | `(unique, 0x10000b50, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 459 | `0x6e94e0` | **CBRANCH** | `` | `(ram, 0x6e94ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6e94e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 461 | `0x6e94e8` | **CBRANCH** | `` | `(ram, 0x6e952c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x6e94ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x6e94ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6e94f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x6e94f8` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6e94f8` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6e94f8` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6e94f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000987, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6e94fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 470 | `0x6e94fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 471 | `0x6e94fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6e94fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6e9500` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x6e9500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6e950c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 476 | `0x6e9510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 477 | `0x6e9510` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x6e9514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 479 | `0x6e9514` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 480 | `0x6e9518` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 481 | `0x6e951c` | **CBRANCH** | `` | `(ram, 0x6e956c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6e9524` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x6e9524` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6e9524` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6e9524` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6e9524` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6e9524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6e9528` | **BRANCH** | `` | `(ram, 0x6e93ec, 1)` | Unconditional jump to target address |
| 489 | `0x6e952c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x6e952c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6e9538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x6e9538` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6e9538` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6e9538` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6e9538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6e953c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 497 | `0x6e953c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 498 | `0x6e953c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6e953c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6e9540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x6e9540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6e954c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 503 | `0x6e9550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 504 | `0x6e9550` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x6e9554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 506 | `0x6e9554` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x6e955c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 508 | `0x6e955c` | **CBRANCH** | `` | `(ram, 0x6e956c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x6e9564` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x6e9564` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6e9564` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6e9564` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x100009b7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6e9564` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6e9564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6e9568` | **BRANCH** | `` | `(ram, 0x6e9488, 1)` | Unconditional jump to target address |
| 516 | `0x6e9570` | **PIECE** | `(unique, 0x10000116, 8)` | `(unique, 0x1000011a, 4), (unique, 0x10000116, 4)` | Concatenate two values into a larger one |
| 517 | `0x6e9570` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 518 | `0x6e9570` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 519 | `0x6e9574` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 520 | `0x6e957c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x6e957c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000116, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6e957c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6e957c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6e957c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6e9580` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 526 | `0x6e9584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 527 | `0x6e9584` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6e9584` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6e9584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6e958c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081f, 8)` | Load value from memory address |
| 531 | `0x6e958c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6e958c` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6e958c` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6e9590` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 535 | `0x6e9594` | **CBRANCH** | `` | `(ram, 0x6e95b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6e9598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x6e9598` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6e9598` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6e9598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000827, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6e959c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 541 | `0x6e95a0` | **CBRANCH** | `` | `(ram, 0x6e95b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 542 | `0x6e95a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x6e95a4` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6e95a4` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6e95a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000837, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6e95a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 547 | `0x6e95ac` | **CBRANCH** | `` | `(ram, 0x6e964c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 548 | `0x6e95b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x6e95b0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6e95b0` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6e95b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6e95b8` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6e95b8` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000ad8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6e95b8` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6e95b8` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6e95b8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 557 | `0x6e95b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae0, 8)` | Load value from memory address |
| 558 | `0x6e95b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8)` | Load value from memory address |
| 559 | `0x6e95c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x6e95c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6e95c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 562 | `0x6e95c4` | **CBRANCH** | `` | `(ram, 0x6e9600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 563 | `0x6e95c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x6e95c8` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6e95c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000522, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6e95cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 567 | `0x6e95cc` | **CBRANCH** | `` | `(ram, 0x6e95e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 568 | `0x6e95d4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b52, 8)` | Direct function call |
| 569 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6e95d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6e95d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6e95d4` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x6e95d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x6e95d8` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x6e95d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000532, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6e95dc` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6e95dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000542, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6e95e0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 587 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6e95e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6e95e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6e95e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x6e95e4` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6e95e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000552, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6e95e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6e95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6e95e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6e95ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b5a, 8)` | Direct function call |
| 614 | `0x6e95ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6e95ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6e95ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6e95ec` | **CAST** | `(unique, 0x10000b5a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 627 | `0x6e95f0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 628 | `0x6e95f8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 629 | `0x6e95f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6e95fc` | **BRANCH** | `` | `(ram, 0x6e9604, 1)` | Unconditional jump to target address |
| 631 | `0x6e9600` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 632 | `0x6e9604` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 633 | `0x6e9604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 634 | `0x6e9604` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6e9604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6e9604` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6e9604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6e9608` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6e960c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6e9614` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 650 | `0x6e9618` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6e9618` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6e9618` | **INT_ADD** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b62, 8), (unique, 0x8800, 8)` | Integer addition |
| 653 | `0x6e9618` | **CAST** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000877, 8)` | Type cast without changing bit representation |
| 654 | `0x6e9618` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b6a, 8)` | Type cast without changing bit representation |
| 655 | `0x6e961c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6e9624` | **CALL** | `` | `(ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x10000b72, 8), (...` | Direct function call |
| 657 | `0x6e9624` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6e9624` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6e9624` | **MULTIEQUAL** | `(unique, 0x8800, 8)` | `(unique, 0x8800, 8), (unique, 0x8800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6e9624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6e9624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6e9624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6e9624` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6e9624` | **CAST** | `(unique, 0x10000b72, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 683 | `0x6e9624` | **CAST** | `(unique, 0x10000b7a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 684 | `0x6e9624` | **CAST** | `(unique, 0x10000b82, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 685 | `0x6e9624` | **CAST** | `(unique, 0x10000b8a, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 686 | `0x6e9624` | **CAST** | `(unique, 0x10000b92, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 687 | `0x6e9634` | **CALL** | `` | `(ram, 0x323a30, 8), (register, 0x4008, 8), (const, 0xfa, 4), (const, ...` | Direct function call |
| 688 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6e9634` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6e9634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6e9638` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 700 | `0x6e9648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 701 | `0x6e9648` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 702 | `0x6e9648` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 703 | `0x6e9648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 704 | `0x6e964c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 705 | `0x6e964c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 706 | `0x6e964c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6e9650` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x6e9650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6e965c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x5, 4)` | Left bit shift |
| 710 | `0x6e966c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 711 | `0x6e9670` | **BRANCH** | `` | `(ram, 0x6e9624, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x8800, 8) | ? | — | 3823 | 4506 | 683 |
| lVar1 | (unique, 0x8800, 8) | ? | — | 776 | 3823 | 3047 |
| lVar1 | (unique, 0x8800, 8) | ? | — | 854 | 3823 | 2969 |
| CVar23 | (unique, 0x1000011e, 12) | ? | — | 365 | 4000 | 3635 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 1309 | 1440 | 131 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 748 | 3827 | 3079 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 201 | 219 | 18 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 467 | 1098 | 631 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1652 | 4305 | 2653 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1648 | 4319 | 2671 |
| pCVar2 | (unique, 0x10000af8, 8) | ? | — | 1648 | 4604 | 2956 |
| pCVar2 | (unique, 0x10000b00, 8) | ? | — | 1648 | 4605 | 2957 |
| pCVar2 | (unique, 0x10000b08, 8) | ? | — | 1652 | 4606 | 2954 |
| pCVar2 | (unique, 0x10000b10, 8) | ? | — | 1652 | 4607 | 2955 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 54 | 4290 | 4236 |
| hierarchy | (register, 0x4000, 8) | ? | — | 42 | 54 | 12 |
| RVar6 | (register, 0x4000, 4) | ? | — | 50 | 55 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 185 | 190 | 5 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 438 | 4358 | 3920 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 82 | 4298 | 4216 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 28 | 4582 | 4554 |
| uVar14 | (register, 0x404c, 4) | ? | — | 4587 | 4612 | 25 |
| uVar13 | (register, 0x4048, 8) | ? | — | 197 | 4459 | 4262 |
| uVar12 | (register, 0x4048, 4) | ? | — | 4586 | 4611 | 25 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 4377 | 4599 | 222 |
| fVar18 | (register, 0x5000, 4) | ? | — | 365 | 2415 | 2050 |
| fVar18 | (register, 0x5000, 4) | ? | — | 329 | 2415 | 2086 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1272 | 2415 | 1143 |
| fVar18 | (register, 0x5000, 4) | ? | — | 300 | 315 | 15 |
| fVar18 | (register, 0x5060, 4) | ? | — | 589 | 2835 | 2246 |
| fVar18 | (register, 0x5060, 4) | ? | — | 516 | 2835 | 2319 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1140 | 2835 | 1695 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1036 | 2832 | 1796 |
| fVar18 | (register, 0x5060, 4) | ? | — | 962 | 2832 | 1870 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1223 | 2832 | 1609 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 161 | 4490 | 4329 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 800 | 2159 | 1359 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 2159 | 2161 | 2 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 839 | 2159 | 1320 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 756 | 2161 | 1405 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 834 | 2161 | 1327 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1278 | 4614 | 3336 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 723 | 4618 | 3895 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1309 | 2072 | 763 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1282 | 2072 | 790 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1300 | 2072 | 772 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 748 | 2069 | 1321 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 727 | 2069 | 1342 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 745 | 2069 | 1324 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 502 | 4349 | 3847 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 948 | 4356 | 3408 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1126 | 4364 | 3238 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1209 | 4371 | 3162 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 99 | 4300 | 4201 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 227 | 4315 | 4088 |
| fVar22 | (register, 0x5200, 4) | ? | — | 609 | 3522 | 2913 |
| fVar22 | (register, 0x5200, 4) | ? | — | 558 | 3522 | 2964 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1182 | 3522 | 2340 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1056 | 3521 | 2465 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1005 | 3521 | 2516 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1266 | 3521 | 2255 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 614 | 3255 | 2641 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 536 | 3770 | 3234 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 1160 | 3788 | 2628 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 1016 | 3252 | 2236 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 956 | 3252 | 2296 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 1217 | 3252 | 2035 |
| fVar20 | (register, 0x5040, 4) | ? | — | 310 | 317 | 7 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 569 | 3115 | 2546 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 510 | 3115 | 2605 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 1134 | 3115 | 1981 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 1028 | 3112 | 2084 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 950 | 3112 | 2162 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 1211 | 3112 | 1901 |
| fVar19 | (register, 0x5020, 4) | ? | — | 295 | 305 | 10 |
| fVar19 | (register, 0x5060, 4) | ? | — | 629 | 2838 | 2209 |
| fVar19 | (register, 0x5060, 4) | ? | — | 624 | 2838 | 2214 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1066 | 2838 | 1772 |
| fVar19 | (register, 0x5080, 4) | ? | — | 581 | 2975 | 2394 |
| fVar19 | (register, 0x5080, 4) | ? | — | 504 | 2975 | 2471 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1128 | 2975 | 1847 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1066 | 2972 | 1906 |
| fVar19 | (register, 0x5080, 4) | ? | — | 982 | 2972 | 1990 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1243 | 2972 | 1729 |
| this | (register, 0x4000, 8) | ? | — | 4280 | 4405 | 125 |
| local_60 | (unique, 0x10000116, 8) | ? | — | 3908 | 3998 | 90 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3883 | 3890 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3890 | 3907 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3891 | 3892 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3892 | 3906 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3893 | 3906 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3893 | 3907 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3894 | 3907 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3895 | 3907 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3895 | 4219 | 324 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3885 | 3908 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3896 | 3908 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3896 | 3897 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3897 | 3902 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3898 | 3902 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3898 | 3901 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3901 | 3903 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3899 | 3900 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3899 | 3903 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3900 | 3900 | 0 |
| local_70 | (register, 0x4040, 8) | ? | — | 3838 | 4601 | 763 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3828 | 3828 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3828 | 3829 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3829 | 3830 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3830 | 3831 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3831 | 3832 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3832 | 3849 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3833 | 3834 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3834 | 3848 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3835 | 3848 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3835 | 3849 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3836 | 3849 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3837 | 3849 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3837 | 3845 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3838 | 3839 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3839 | 3843 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3840 | 3843 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3840 | 3840 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3827 | 3844 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3844 | 3845 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3841 | 3842 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3841 | 3845 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3842 | 3842 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 185 | 4622 | 4437 |
| local_50 | (register, 0x5000, 4) | ? | — | 384 | 3953 | 3569 |
| local_50 | (register, 0x5000, 4) | ? | — | 1328 | 3953 | 2625 |
| local_50 | (register, 0x5000, 4) | ? | — | 1387 | 3953 | 2566 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3932 | 3932 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3932 | 3933 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3933 | 3934 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3934 | 3935 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3935 | 3936 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3936 | 3940 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 384 | 3940 | 3556 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3941 | 3953 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 533 | 3949 | 3416 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3942 | 3943 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3943 | 3948 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3944 | 3948 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3944 | 3947 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3947 | 3949 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3945 | 3946 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3945 | 3949 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3946 | 3946 | 0 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 33 | 4047 | 4014 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4047 | 4048 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4048 | 4049 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4049 | 4050 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 173 | 4051 | 3878 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1397 | 4590 | 3193 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4052 | 4053 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4053 | 4067 | 14 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4054 | 4067 | 13 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1338 | 4068 | 2730 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 416 | 4068 | 3652 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4056 | 4068 | 12 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 635 | 4064 | 3429 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4057 | 4058 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4058 | 4063 | 5 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4059 | 4063 | 4 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4059 | 4062 | 3 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4062 | 4064 | 2 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4060 | 4061 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4060 | 4064 | 4 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 4061 | 4061 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x8800, 8) | 0x6e9624 | INT_ADD@0x6e9618 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e920c | PTRSUB@0x6e9210, PTRSUB@0x6e9210, PTRSUB@0x6e9214 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e928c | PTRSUB@0x6e9290, PTRSUB@0x6e9290, PTRSUB@0x6e9294 |
| fVar18 | (register, 0x5000, 4) | 0x6e9334 | CALL@0x6e934c |
| fVar18 | (register, 0x5060, 4) | 0x6e93ec | FLOAT_MULT@0x6e9404 |
| fVar18 | (register, 0x5060, 4) | 0x6e9488 | FLOAT_MULT@0x6e94a0 |
| pCVar16 | (register, 0x4020, 8) | 0x6e9624 | CALL@0x6e9624 |
| pCVar16 | (register, 0x4020, 8) | 0x6e9604 | MULTIEQUAL@0x6e9624 |
| pCVar15 | (register, 0x4000, 8) | 0x6e92e8 | CALL@0x6e92ec |
| pCVar15 | (register, 0x4000, 8) | 0x6e95e8 | CALL@0x6e95ec |
| fVar22 | (register, 0x5200, 4) | 0x6e93ec | FLOAT_SUB@0x6e9410 |
| fVar22 | (register, 0x5200, 4) | 0x6e9488 | FLOAT_SUB@0x6e94ac |
| fVar21 | (register, 0x50c0, 4) | 0x6e93ec | FLOAT_NEG@0x6e9414 |
| fVar21 | (register, 0x50c0, 4) | 0x6e9488 | FLOAT_MULT@0x6e948c |
| fVar20 | (register, 0x50a0, 4) | 0x6e93ec | FLOAT_MULT@0x6e93f0 |
| fVar20 | (register, 0x50a0, 4) | 0x6e9488 | FLOAT_MULT@0x6e9498 |
| fVar19 | (register, 0x5060, 4) | 0x6e94c0 | FLOAT_MULT@0x6e9424, FLOAT_MULT@0x6e9420, FLOAT_MULT@0x6e94c0 |
| fVar19 | (register, 0x5080, 4) | 0x6e93ec | FLOAT_MULT@0x6e93fc |
| fVar19 | (register, 0x5080, 4) | 0x6e9488 | FLOAT_DIV@0x6e94b4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e92e8 | INDIRECT@0x6e92ec |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9380 | INDIRECT@0x6e9384 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e957c | INDIRECT@0x6e95d4, MULTIEQUAL@0x6e95e8, MULTIEQUAL@0x6e9604, MULTIEQUAL@0x6e9624 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e95e8 | INDIRECT@0x6e95ec |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9604 | MULTIEQUAL@0x6e9624 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9624 | INDIRECT@0x6e9624 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6e92e8 | INDIRECT@0x6e92ec |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6e9380 | INDIRECT@0x6e9384 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6e95e8 | INDIRECT@0x6e95ec |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6e9604 | MULTIEQUAL@0x6e9624 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6e9624 | INDIRECT@0x6e9624 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6e9380 | INDIRECT@0x6e9384 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6e95e8 | INDIRECT@0x6e95ec |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6e9604 | MULTIEQUAL@0x6e9624 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6e9624 | INDIRECT@0x6e9624 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6e92e8 | INDIRECT@0x6e92ec |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6e9380 | INDIRECT@0x6e9384 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6e95e8 | INDIRECT@0x6e95ec |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6e9604 | MULTIEQUAL@0x6e9624 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6e9624 | INDIRECT@0x6e9624 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 466

## Decompiler AST

Nodes: 1475 | Edges: 1474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9174 | — |
| block_1 | BlockNode | B1 | 0x6e920c | — |
| block_2 | BlockNode | B2 | 0x6e920c | — |
| block_3 | BlockNode | B3 | 0x6e92c0 | — |
| block_4 | BlockNode | B4 | 0x6e9308 | — |
| block_5 | BlockNode | B5 | 0x6e92c8 | — |
| block_6 | BlockNode | B6 | 0x6e92d0 | — |
| block_7 | BlockNode | B7 | 0x6e92e8 | — |
| block_8 | BlockNode | B8 | 0x6e923c | — |
| block_9 | BlockNode | B9 | 0x6e9330 | — |
| block_10 | BlockNode | B10 | 0x6e9260 | — |
| block_11 | BlockNode | B11 | 0x6e9638 | — |
| block_12 | BlockNode | B12 | 0x6e9268 | — |
| block_13 | BlockNode | B13 | 0x6e928c | — |
| block_14 | BlockNode | B14 | 0x6e928c | — |
| block_15 | BlockNode | B15 | 0x6e9334 | — |
| block_16 | BlockNode | B16 | 0x6e9380 | — |
| block_17 | BlockNode | B17 | 0x6e9390 | — |
| block_18 | BlockNode | B18 | 0x6e939c | — |
| block_19 | BlockNode | B19 | 0x6e93a4 | — |
| block_20 | BlockNode | B20 | 0x6e93b0 | — |
| block_21 | BlockNode | B21 | 0x6e93e4 | — |
| block_22 | BlockNode | B22 | 0x6e942c | — |
| block_23 | BlockNode | B23 | 0x6e9430 | — |
| block_24 | BlockNode | B24 | 0x6e943c | — |
| block_25 | BlockNode | B25 | 0x6e9444 | — |
| block_26 | BlockNode | B26 | 0x6e944c | — |
| block_27 | BlockNode | B27 | 0x6e9480 | — |
| block_28 | BlockNode | B28 | 0x6e94d0 | — |
| block_29 | BlockNode | B29 | 0x6e94d4 | — |
| block_30 | BlockNode | B30 | 0x6e94e4 | — |
| block_31 | BlockNode | B31 | 0x6e94ec | — |
| block_32 | BlockNode | B32 | 0x6e9520 | — |
| block_33 | BlockNode | B33 | 0x6e93ec | — |
| block_34 | BlockNode | B34 | 0x6e952c | — |
| block_35 | BlockNode | B35 | 0x6e9560 | — |
| block_36 | BlockNode | B36 | 0x6e9488 | — |
| block_37 | BlockNode | B37 | 0x6e94c0 | — |
| block_38 | BlockNode | B38 | 0x6e956c | — |
| block_39 | BlockNode | B39 | 0x6e957c | — |
| block_40 | BlockNode | B40 | 0x6e9598 | — |
| block_41 | BlockNode | B41 | 0x6e95a4 | — |
| block_42 | BlockNode | B42 | 0x6e95b0 | — |
| block_43 | BlockNode | B43 | 0x6e9600 | — |
| block_44 | BlockNode | B44 | 0x6e95c8 | — |
| block_45 | BlockNode | B45 | 0x6e95d0 | — |
| block_46 | BlockNode | B46 | 0x6e95e8 | — |
| block_47 | BlockNode | B47 | 0x6e9604 | — |
| block_48 | BlockNode | B48 | 0x6e964c | — |
| block_49 | BlockNode | B49 | 0x6e9624 | — |
| stmt_0 | StmtNode | assignment | 0x6e9174 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e9174 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9174 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e918c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e918c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e9194 | 5 |
| expr_11 | ExprNode | (unique, 0x10000aa8, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e9194 | 6 |
| expr_13 | ExprNode | (unique, 0x10000ab0, 8) (unique, 0x10000aa8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e9194 | 7 |
| expr_15 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x10000ab0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e9194 | 8 |
| expr_17 | ExprNode | (unique, 0x10000ac0, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e9194 | 9 |
| expr_19 | ExprNode | (unique, 0x10000ac8, 8) (unique, 0x10000ac0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e9194 | 10 |
| expr_21 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x10000ac8, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6e9194 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e9194 | 12 |
| expr_25 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000ad0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6e9198 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e9198 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9198 | 15 |
| expr_31 | ExprNode | (unique, 0x10000627, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e9198 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000627, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6e91a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000b20, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e91a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e91a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000637, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e91a4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000637, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e91a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b20, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6e91a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e91a8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e91a8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e91a8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e91a8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e91a8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e91a8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000b18, 4), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e91a8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000b1c, 4), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e91a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e91a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e91a8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b18, 4) (unique, 0x10000b28, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e91a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b1c, 4) (unique, 0x10000b2c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e91a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b28, 4) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e91a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b2c, 4) (register, 0x404c, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6e91ac | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e91ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e91ac | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6e91b4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e91b4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6e91b8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x6e91b8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e91b8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e91b8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e91b8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e91b8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e91b8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e91b8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e91b8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e91b8 | 50 |
| expr_101 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6e91c4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e91c4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e91c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e91c4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e91c4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e91c4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e91c4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e91c4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e91c4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x36, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e91c4 | 60 |
| expr_121 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x36, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e91c8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e91cc | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x6e91d0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e91d4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6e91dc | 65 |
| expr_131 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x6e91dc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e91dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e91dc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e91dc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e91dc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e91dc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e91dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e91dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e91dc | 74 |
| expr_149 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6e91e0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e91e0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6e91f0 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e91f0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e91f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e91f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e91f0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000897, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6e91f4 | 82 |
| expr_165 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e91f4 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e91f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e91f4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e91f4 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000065f, 8), (const, 0x32, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e91f8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e91f8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e91f8 | 89 |
| expr_179 | ExprNode | (unique, 0x100008af, 8) (unique, 0x1000066f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e91f8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008af, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e9200 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e9204 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6e9208 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e9208 | 94 |
| expr_189 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e9208 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | branch | 0x6e920c | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e920c | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b08, 8), (unique, 0x10000b10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e920c | 98 |
| expr_197 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e920c | 99 |
| expr_199 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x10000b30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e920c | 100 |
| expr_201 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e9210 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008bf, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6e9210 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e9210 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e9210 | 104 |
| expr_209 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e9210 | 105 |
| expr_211 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e9210 | 106 |
| expr_213 | ExprNode | (unique, 0x10000687, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e9210 | 107 |
| expr_215 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x1000067f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e9210 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000687, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6e9214 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e9214 | 110 |
| expr_221 | ExprNode | (unique, 0x10000292, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e9214 | 111 |
| expr_223 | ExprNode | (unique, 0x10000697, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e9214 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000697, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6e9218 | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e9218 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e9220 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e9224 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e9228 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e922c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6e922c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e922c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x6e9234 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e9234 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e9234 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e9234 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e9234 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xb9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e9234 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e9234 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e9234 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e9234 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e9234 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e9234 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e9234 | 132 |
| expr_265 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6e9238 | 133 |
| expr_267 | ExprNode | None (ram, 0x6e92c0, 1), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e9248 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6e9254 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e9254 | 136 |
| expr_273 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e9254 | 137 |
| expr_275 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000172, 8), (const, 0x178, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e9254 | 138 |
| expr_277 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100005c2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x6e9254 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006af, 8), (const, 0xe, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e9258 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x6e925c | 141 |
| expr_283 | ExprNode | None (ram, 0x6e9330, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e9260 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x6e9264 | 143 |
| expr_287 | ExprNode | None (ram, 0x6e9638, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6e9268 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e9268 | 145 |
| expr_291 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e9268 | 146 |
| expr_293 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e9268 | 147 |
| expr_295 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x100006bf, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e9268 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d7, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e9274 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e9274 | 150 |
| expr_301 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e9274 | 151 |
| expr_303 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x100006cf, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e9274 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008e7, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6e9278 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009ff, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e9278 | 154 |
| expr_309 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e9278 | 155 |
| expr_311 | ExprNode | (unique, 0x100005da, 8) (unique, 0x10000182, 8), (const, 0x178, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e9278 | 156 |
| expr_313 | ExprNode | (unique, 0x100006df, 8) (unique, 0x100005da, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x6e9278 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006df, 8), (const, 0x174, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e9278 | 158 |
| expr_317 | ExprNode | (unique, 0x100008f7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e9278 | 159 |
| expr_319 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x100008f7, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6e927c | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e927c | 161 |
| expr_323 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e927c | 162 |
| expr_325 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x10000192, 8), (const, 0x178, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e927c | 163 |
| expr_327 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100005f2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x6e927c | 164 |
| expr_329 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x100006ef, 8), (const, 0x174, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e927c | 165 |
| expr_331 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100006f7, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e927c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ff, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6e9280 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e9280 | 168 |
| expr_337 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e9280 | 169 |
| expr_339 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x100001a2, 8), (const, 0x178, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e9280 | 170 |
| expr_341 | ExprNode | (unique, 0x10000707, 8) (unique, 0x1000060a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x6e9280 | 171 |
| expr_343 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000707, 8), (const, 0x174, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e9280 | 172 |
| expr_345 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e9280 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000090f, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e9284 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e9288 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6e928c | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e928c | 177 |
| expr_355 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000af8, 8), (unique, 0x10000b00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e928c | 178 |
| expr_357 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e928c | 179 |
| expr_359 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x10000b40, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e928c | 180 |
| expr_361 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6e9290 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000091f, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6e9290 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e9290 | 183 |
| expr_367 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e9290 | 184 |
| expr_369 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e9290 | 185 |
| expr_371 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e9290 | 186 |
| expr_373 | ExprNode | (unique, 0x10000727, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e9290 | 187 |
| expr_375 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x1000071f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e9290 | 188 |
| expr_377 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000727, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6e9294 | 189 |
| expr_379 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e9294 | 190 |
| expr_381 | ExprNode | (unique, 0x10000302, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e9294 | 191 |
| expr_383 | ExprNode | (unique, 0x10000737, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e9294 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000737, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e9298 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e929c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e92a0 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e92a4 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e92a8 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e92a8 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e92ac | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e92ac | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e92b0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e92b8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6e92bc | 203 |
| expr_407 | ExprNode | None (ram, 0x6e9334, 1) | — | — |
| stmt_408 | StmtNode | load | 0x6e92c0 | 204 |
| expr_409 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e92c0 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e92c4 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6e92c4 | 207 |
| expr_415 | ExprNode | None (ram, 0x6e9308, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | load | 0x6e92c8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e92c8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000031a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e92c8 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031a, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e92cc | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x6e92cc | 212 |
| expr_425 | ExprNode | None (ram, 0x6e92e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | call | 0x6e92d4 | 213 |
| expr_427 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b38, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e92d4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x507, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e92d4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x507, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e92d4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x507, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e92d4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x507, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e92d4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x507, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e92d4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x507, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e92d4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x507, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e92d4 | 221 |
| expr_443 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x507, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e92d4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000b38, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | load | 0x6e92d8 | 223 |
| expr_447 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e92d8 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9174 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6e9174 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x6e9174 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x6e918c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6e918c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x6e9194 | (unique, 0x10000aa8, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000aa8, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 6 | 0x6e9194 | (unique, 0x10000ab0, 8) = ptrsub((unique, 0x10000aa8, 8), (const, 0x0, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x10000aa8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e9194 | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x0, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000ab0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e9194 | (unique, 0x10000ac0, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6e9194 | (unique, 0x10000ac8, 8) = ptrsub((unique, 0x10000ac0, 8), (const, 0x0, 8)) | (unique, 0x10000ac8, 8) | (unique, 0x10000ac0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e9194 | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x10000ac8, 8), (const, 0x4, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x10000ac8, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6e9194 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | exact |
| 12 | 0x6e9194 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000ad0, 8) | exact |
| 13 | 0x6e9198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6e9198 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 15 | 0x6e9198 | (unique, 0x10000627, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e9198 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6e91a4 | (unique, 0x10000b20, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b20, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6e91a4 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e91a4 | (unique, 0x10000637, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e91a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000637, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6e91a4 | (register, 0x4000, 8) = cast((unique, 0x10000b20, 8)) | (register, 0x4000, 8) | (unique, 0x10000b20, 8) | inferred |
| 22 | 0x6e91a8 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6e91a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2a, 4) | inferred |
| 24 | 0x6e91a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a, 4) | inferred |
| 25 | 0x6e91a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | inferred |
| 26 | 0x6e91a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | inferred |
| 27 | 0x6e91a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | inferred |
| 28 | 0x6e91a8 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000b18, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000b18, 4), (const, 0x2a, 4) | inferred |
| 29 | 0x6e91a8 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000b1c, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000b1c, 4), (const, 0x2a, 4) | inferred |
| 30 | 0x6e91a8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 31 | 0x6e91a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a, 4) | inferred |
| 32 | 0x6e91a8 | (unique, 0x10000b18, 4) = copy((unique, 0x10000b28, 4)) | (unique, 0x10000b18, 4) | (unique, 0x10000b28, 4) | inferred |
| 33 | 0x6e91a8 | (unique, 0x10000b1c, 4) = copy((unique, 0x10000b2c, 4)) | (unique, 0x10000b1c, 4) | (unique, 0x10000b2c, 4) | inferred |
| 34 | 0x6e91a8 | (unique, 0x10000b28, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000b28, 4) | (register, 0x4048, 4) | inferred |
| 35 | 0x6e91a8 | (unique, 0x10000b2c, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000b2c, 4) | (register, 0x404c, 4) | inferred |
| 36 | 0x6e91ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6e91ac | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 38 | 0x6e91ac | (unique, 0xc200, 8) = ptradd((unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6e91b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6e91b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6e91b8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x6e91b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | inferred |
| 43 | 0x6e91b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | inferred |
| 44 | 0x6e91b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 45 | 0x6e91b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x32, 4) | inferred |
| 46 | 0x6e91b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 47 | 0x6e91b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 48 | 0x6e91b8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | inferred |
| 49 | 0x6e91b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 50 | 0x6e91b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x32, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x32, 4) | inferred |
| 51 | 0x6e91c4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6e91c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x36, 4) | inferred |
| 53 | 0x6e91c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | inferred |
| 54 | 0x6e91c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x36, 4) | inferred |
| 55 | 0x6e91c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | inferred |
| 56 | 0x6e91c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | inferred |
| 57 | 0x6e91c4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x36, 4) | inferred |
| 58 | 0x6e91c4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x36, 4) | inferred |
| 59 | 0x6e91c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x36, 4) | inferred |
| 60 | 0x6e91c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x36, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x36, 4) | inferred |
| 61 | 0x6e91c8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 62 | 0x6e91cc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 63 | 0x6e91d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 64 | 0x6e91d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 65 | 0x6e91dc | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 66 | 0x6e91dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | inferred |
| 67 | 0x6e91dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | inferred |
| 68 | 0x6e91dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | inferred |
| 69 | 0x6e91dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | inferred |
| 70 | 0x6e91dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | inferred |
| 71 | 0x6e91dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x50, 4) | inferred |
| 72 | 0x6e91dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x50, 4) | inferred |
| 73 | 0x6e91dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | inferred |
| 74 | 0x6e91dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x50, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x50, 4) | inferred |
| 75 | 0x6e91e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6e91e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 77 | 0x6e91f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6e91f0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e91f0 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e91f0 | (unique, 0x10000897, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e91f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000897, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6e91f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x6e91f4 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 84 | 0x6e91f4 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e91f4 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e91f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000065f, 8), (const, 0x32, 8) | inferred |
| 87 | 0x6e91f8 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6e91f8 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6e91f8 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e91f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008af, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6e9200 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e9204 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 93 | 0x6e9208 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x6e9208 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 95 | 0x6e9208 | (unique, 0xe300, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6e920c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6e920c | (unique, 0x3b500, 8) = phi((unique, 0x10000b08, 8), (unique, 0x10000b10, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b08, 8), (unique, 0x10000b10, 8) | inferred |
| 98 | 0x6e920c | (unique, 0x10000b08, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b08, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x6e920c | (unique, 0x10000b10, 8) = copy((unique, 0x10000b30, 8)) | (unique, 0x10000b10, 8) | (unique, 0x10000b30, 8) | inferred |
| 100 | 0x6e920c | (unique, 0x10000b30, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b30, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x6e9210 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008bf, 8) | exact |
| 102 | 0x6e9210 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x6e9210 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6e9210 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e9210 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6e9210 | (unique, 0x10000687, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e9210 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x1000067f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e9210 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000687, 8), (const, 0x4, 8) | inferred |
| 109 | 0x6e9214 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6e9214 | (unique, 0x10000292, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e9214 | (unique, 0x10000697, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e9214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6e9218 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x6e9218 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 115 | 0x6e9220 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x6e9224 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x6e9228 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x6e922c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 119 | 0x6e922c | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 120 | 0x6e922c | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x6e9234 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x6e9234 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | inferred |
| 123 | 0x6e9234 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | inferred |
| 124 | 0x6e9234 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4) | inferred |
| 125 | 0x6e9234 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xb9, 4) | inferred |
| 126 | 0x6e9234 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4) | inferred |
| 127 | 0x6e9234 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4) | inferred |
| 128 | 0x6e9234 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 129 | 0x6e9234 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb9, 4) | inferred |
| 130 | 0x6e9234 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb9, 4) | inferred |
| 131 | 0x6e9234 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | inferred |
| 132 | 0x6e9234 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb9, 4) | inferred |
| 133 | 0x6e9238 | if ((register, 0x4000, 1)) goto (ram, 0x6e92c0, 1) |  | (ram, 0x6e92c0, 1), (register, 0x4000, 1) | inferred |
| 134 | 0x6e9248 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 135 | 0x6e9254 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x6e9254 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 137 | 0x6e9254 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x178, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000172, 8), (const, 0x178, 8) | inferred |
| 138 | 0x6e9254 | (unique, 0x100006af, 8) = ptradd((unique, 0x100005c2, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100006af, 8) | (unique, 0x100005c2, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 139 | 0x6e9254 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006af, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006af, 8), (const, 0xe, 8) | inferred |
| 140 | 0x6e9258 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 141 | 0x6e925c | if ((register, 0x108, 1)) goto (ram, 0x6e9330, 1) |  | (ram, 0x6e9330, 1), (register, 0x108, 1) | inferred |
| 142 | 0x6e9260 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 143 | 0x6e9264 | if ((register, 0x108, 1)) goto (ram, 0x6e9638, 1) |  | (ram, 0x6e9638, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6e9268 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6e9268 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6e9268 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6e9268 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6e9268 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d7, 8), (const, 0x18, 8) | inferred |
| 149 | 0x6e9274 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6e9274 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6e9274 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x100006cf, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6e9274 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6e9278 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009ff, 8) | exact |
| 154 | 0x6e9278 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 155 | 0x6e9278 | (unique, 0x100005da, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x178, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000182, 8), (const, 0x178, 8) | inferred |
| 156 | 0x6e9278 | (unique, 0x100006df, 8) = ptradd((unique, 0x100005da, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100006df, 8) | (unique, 0x100005da, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 157 | 0x6e9278 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x100006df, 8), (const, 0x174, 8) | inferred |
| 158 | 0x6e9278 | (unique, 0x100008f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6e9278 | (unique, 0x100009ff, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (unique, 0x100008f7, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6e927c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x6e927c | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 162 | 0x6e927c | (unique, 0x100005f2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x178, 8)) | (unique, 0x100005f2, 8) | (unique, 0x10000192, 8), (const, 0x178, 8) | inferred |
| 163 | 0x6e927c | (unique, 0x100006ef, 8) = ptradd((unique, 0x100005f2, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100005f2, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 164 | 0x6e927c | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x174, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100006ef, 8), (const, 0x174, 8) | inferred |
| 165 | 0x6e927c | (unique, 0x100008ff, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6e927c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ff, 8), (const, 0x4, 8) | inferred |
| 167 | 0x6e9280 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6e9280 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 169 | 0x6e9280 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x178, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100001a2, 8), (const, 0x178, 8) | inferred |
| 170 | 0x6e9280 | (unique, 0x10000707, 8) = ptradd((unique, 0x1000060a, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000707, 8) | (unique, 0x1000060a, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 171 | 0x6e9280 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x174, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (const, 0x174, 8) | inferred |
| 172 | 0x6e9280 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6e9280 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090f, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6e9284 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 175 | 0x6e9288 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6e928c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6e928c | (unique, 0x3b500, 8) = phi((unique, 0x10000af8, 8), (unique, 0x10000b00, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000af8, 8), (unique, 0x10000b00, 8) | inferred |
| 178 | 0x6e928c | (unique, 0x10000af8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000af8, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x6e928c | (unique, 0x10000b00, 8) = copy((unique, 0x10000b40, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000b40, 8) | inferred |
| 180 | 0x6e928c | (unique, 0x10000b40, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b40, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6e9290 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000091f, 8) | exact |
| 182 | 0x6e9290 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x6e9290 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6e9290 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6e9290 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6e9290 | (unique, 0x10000727, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e9290 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e9290 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000727, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6e9294 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x6e9294 | (unique, 0x10000302, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6e9294 | (unique, 0x10000737, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6e9294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000737, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6e9298 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x6e929c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x6e92a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x6e92a4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x6e92a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x6e92a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x6e92ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x6e92ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x6e92b0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x6e92b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 203 | 0x6e92bc | branch((ram, 0x6e9334, 1)) |  | (ram, 0x6e9334, 1) | inferred |
| 204 | 0x6e92c0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x6e92c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 206 | 0x6e92c4 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e92c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e9308, 1) |  | (ram, 0x6e9308, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x6e92c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x6e92c8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6e92c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031a, 8), (const, 0x18, 8) | inferred |
| 211 | 0x6e92cc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6e92cc | if ((unique, 0x31400, 1)) goto (ram, 0x6e92e8, 1) |  | (ram, 0x6e92e8, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x6e92d4 | (ram, 0x325610, 8)((unique, 0x10000b38, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b38, 8) | inferred |
| 214 | 0x6e92d4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x507, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x507, 4) | inferred |
| 215 | 0x6e92d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x507, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x507, 4) | inferred |
| 216 | 0x6e92d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x507, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x507, 4) | inferred |
| 217 | 0x6e92d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x507, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x507, 4) | inferred |
| 218 | 0x6e92d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x507, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x507, 4) | inferred |
| 219 | 0x6e92d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x507, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x507, 4) | inferred |
| 220 | 0x6e92d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x507, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x507, 4) | inferred |
| 221 | 0x6e92d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x507, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x507, 4) | inferred |
| 222 | 0x6e92d4 | (unique, 0x10000b38, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000b38, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 223 | 0x6e92d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x6e92d8 | (unique, 0x1000032a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6e92d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x18, 8) | inferred |
| 226 | 0x6e92dc | (unique, 0x1000033a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6e92dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 228 | 0x6e92e0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x6e92e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x512, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x512, 4) | inferred |
| 230 | 0x6e92e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x512, 4) | inferred |
| 231 | 0x6e92e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x512, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x512, 4) | inferred |
| 232 | 0x6e92e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x512, 4) | inferred |
| 233 | 0x6e92e0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x512, 4) | inferred |
| 234 | 0x6e92e0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x512, 4) | inferred |
| 235 | 0x6e92e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x512, 4) | inferred |
| 236 | 0x6e92e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x512, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x512, 4) | inferred |
| 237 | 0x6e92e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x6e92e4 | (unique, 0x1000034a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6e92e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 240 | 0x6e92e8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x6e92e8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 242 | 0x6e92e8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 243 | 0x6e92e8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 244 | 0x6e92e8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 245 | 0x6e92e8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 246 | 0x6e92e8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 247 | 0x6e92e8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 248 | 0x6e92e8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 249 | 0x6e92e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 250 | 0x6e92ec | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x6e92ec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 252 | 0x6e92ec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 253 | 0x6e92ec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 254 | 0x6e92ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51d, 4) | inferred |
| 255 | 0x6e92ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x51d, 4) | inferred |
| 256 | 0x6e92ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x51d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x51d, 4) | inferred |
| 257 | 0x6e92ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x51d, 4) | inferred |
| 258 | 0x6e92ec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x51d, 4) | inferred |
| 259 | 0x6e92ec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x51d, 4) | inferred |
| 260 | 0x6e92ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x51d, 4) | inferred |
| 261 | 0x6e92ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51d, 4) | inferred |
| 262 | 0x6e92f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 263 | 0x6e92fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 264 | 0x6e9300 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 265 | 0x6e9304 | branch((ram, 0x6e9324, 1)) |  | (ram, 0x6e9324, 1) | inferred |
| 266 | 0x6e930c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000767, 8) | exact |
| 267 | 0x6e930c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 268 | 0x6e930c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 269 | 0x6e930c | (unique, 0x1000036a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6e930c | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 271 | 0x6e930c | (unique, 0x10000767, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6e930c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6e930c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000076f, 8), (const, 0x4, 8) | inferred |
| 274 | 0x6e9310 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x6e9310 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 276 | 0x6e9310 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6e9310 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077f, 8), (const, 0x8, 8) | inferred |
| 278 | 0x6e9318 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 279 | 0x6e931c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 280 | 0x6e9320 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 281 | 0x6e9330 | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 282 | 0x6e9334 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x6e933c | (unique, 0x1000011e, 8) = piece((unique, 0x10000122, 4), (unique, 0x1000011e, 4)) | (unique, 0x1000011e, 8) | (unique, 0x10000122, 4), (unique, 0x1000011e, 4) | inferred |
| 284 | 0x6e933c | (unique, 0x1000011e, 12) = piece((unique, 0x10000126, 4), (unique, 0x1000011e, 8)) | (unique, 0x1000011e, 12) | (unique, 0x10000126, 4), (unique, 0x1000011e, 8) | inferred |
| 285 | 0x6e933c | (unique, 0x10000126, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000126, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 286 | 0x6e933c | (unique, 0x10000122, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000122, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 287 | 0x6e933c | (unique, 0x1000011e, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000011e, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 288 | 0x6e9348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 289 | 0x6e934c | (ram, 0x330000, 8)((unique, 0x1000016a, 8), (register, 0x5000, 4), (unique, 0x1000011e, 12), (unique, 0x10000b48, 8), (unique, 0x23700, 8)) |  | (ram, 0x330000, 8), (unique, 0x1000016a, 8), (register, 0x5000, 4),... | inferred |
| 290 | 0x6e934c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16d, 4) | inferred |
| 291 | 0x6e934c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | inferred |
| 292 | 0x6e934c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4) | inferred |
| 293 | 0x6e934c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4) | inferred |
| 294 | 0x6e934c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4) | inferred |
| 295 | 0x6e934c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4) | inferred |
| 296 | 0x6e934c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4) | inferred |
| 297 | 0x6e934c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4) | inferred |
| 298 | 0x6e934c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4) | inferred |
| 299 | 0x6e934c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4) | inferred |
| 300 | 0x6e934c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16d, 4) | inferred |
| 301 | 0x6e934c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 302 | 0x6e934c | (unique, 0x10000b48, 8) = cast((register, 0x8, 8)) | (unique, 0x10000b48, 8) | (register, 0x8, 8) | inferred |
| 303 | 0x6e9358 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 304 | 0x6e9364 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 305 | 0x6e9370 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 306 | 0x6e9378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x6e9378 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 308 | 0x6e937c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 309 | 0x6e937c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ab, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ab, 4) | inferred |
| 310 | 0x6e937c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 311 | 0x6e9380 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 312 | 0x6e9380 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 313 | 0x6e9380 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 314 | 0x6e9380 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 315 | 0x6e9380 | (stack, 0xffffffffffffffb0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x6e9380 | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x6e9380 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 318 | 0x6e9380 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 319 | 0x6e9380 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 320 | 0x6e9380 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 321 | 0x6e9380 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 322 | 0x6e9380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 323 | 0x6e9384 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x6e9384 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b4, 4) | inferred |
| 325 | 0x6e9384 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4) | inferred |
| 326 | 0x6e9384 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4) | inferred |
| 327 | 0x6e9384 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4) | inferred |
| 328 | 0x6e9384 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4) | inferred |
| 329 | 0x6e9384 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4) | inferred |
| 330 | 0x6e9384 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4) | inferred |
| 331 | 0x6e9384 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4) | inferred |
| 332 | 0x6e9384 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4) | inferred |
| 333 | 0x6e9384 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4) | inferred |
| 334 | 0x6e9384 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b4, 4) | inferred |
| 335 | 0x6e9388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x6e9388 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 337 | 0x6e938c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6e938c | if ((unique, 0x31600, 1)) goto (ram, 0x6e93a4, 1) |  | (ram, 0x6e93a4, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x6e938c | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6e938c | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 341 | 0x6e9390 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x6e9390 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 343 | 0x6e9394 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xe7, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xe7, 2) | inferred |
| 344 | 0x6e9398 | if ((register, 0x108, 1)) goto (ram, 0x6e93b0, 1) |  | (ram, 0x6e93b0, 1), (register, 0x108, 1) | inferred |
| 345 | 0x6e939c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xec, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xec, 2) | inferred |
| 346 | 0x6e93a0 | if ((register, 0x108, 1)) goto (ram, 0x6e93b0, 1) |  | (ram, 0x6e93b0, 1), (register, 0x108, 1) | inferred |
| 347 | 0x6e93a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x6e93a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 349 | 0x6e93a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 350 | 0x6e93ac | if ((register, 0x108, 1)) goto (ram, 0x6e942c, 1) |  | (ram, 0x6e942c, 1), (register, 0x108, 1) | inferred |
| 351 | 0x6e93b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x6e93b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 353 | 0x6e93bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6e93bc | (unique, 0x100003d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6e93bc | (unique, 0x1000078f, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6e93bc | (unique, 0x10000947, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6e93bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000947, 8), (const, 0x18, 8) | inferred |
| 358 | 0x6e93c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 359 | 0x6e93c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 360 | 0x6e93c0 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6e93c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 362 | 0x6e93c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x6e93c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 364 | 0x6e93d0 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 365 | 0x6e93d4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4) | inferred |
| 366 | 0x6e93d4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x6e93d8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4) | inferred |
| 368 | 0x6e93d8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x6e93dc | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0xbdcccccd, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | inferred |
| 370 | 0x6e93e0 | if ((register, 0x100, 1)) goto (ram, 0x6e956c, 1) |  | (ram, 0x6e956c, 1), (register, 0x100, 1) | inferred |
| 371 | 0x6e93e8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000a8f, 8) | exact |
| 372 | 0x6e93e8 | (unique, 0x1000079f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6e93e8 | (unique, 0x10000957, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6e93e8 | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6e93e8 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x10000a1f, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6e93e8 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x10000a67, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6e93ec | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 378 | 0x6e93ec | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 379 | 0x6e93ec | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 380 | 0x6e93ec | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 381 | 0x6e93ec | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 382 | 0x6e93f0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 383 | 0x6e93fc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4) | inferred |
| 384 | 0x6e93fc | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x6e9404 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x6e9404 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x6e9410 | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 388 | 0x6e9414 | (register, 0x50c0, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 389 | 0x6e9418 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbe4ccccd, 4) | inferred |
| 390 | 0x6e941c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 391 | 0x6e9420 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 392 | 0x6e9420 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x6e9424 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 394 | 0x6e9424 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x176400, 4) | inferred |
| 395 | 0x6e9428 | branch((ram, 0x6e94c0, 1)) |  | (ram, 0x6e94c0, 1) | inferred |
| 396 | 0x6e942c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6e942c | if ((unique, 0x31600, 1)) goto (ram, 0x6e9444, 1) |  | (ram, 0x6e9444, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x6e9430 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 399 | 0x6e9430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 400 | 0x6e9434 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xe8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xe8, 2) | inferred |
| 401 | 0x6e9438 | if ((register, 0x108, 1)) goto (ram, 0x6e944c, 1) |  | (ram, 0x6e944c, 1), (register, 0x108, 1) | inferred |
| 402 | 0x6e943c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xeb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xeb, 2) | inferred |
| 403 | 0x6e9440 | if ((register, 0x108, 1)) goto (ram, 0x6e944c, 1) |  | (ram, 0x6e944c, 1), (register, 0x108, 1) | inferred |
| 404 | 0x6e9444 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 405 | 0x6e9448 | if ((register, 0x108, 1)) goto (ram, 0x6e94d0, 1) |  | (ram, 0x6e94d0, 1), (register, 0x108, 1) | inferred |
| 406 | 0x6e944c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x6e944c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 408 | 0x6e9458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x6e9458 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6e9458 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6e9458 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6e9458 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000095f, 8), (const, 0x18, 8) | inferred |
| 413 | 0x6e945c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 414 | 0x6e945c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 415 | 0x6e945c | (unique, 0x1000041a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6e945c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 417 | 0x6e9460 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x6e9460 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 419 | 0x6e946c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 420 | 0x6e9470 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x50a0, 4) | inferred |
| 421 | 0x6e9470 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 422 | 0x6e9474 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4) | inferred |
| 423 | 0x6e9474 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x6e947c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5080, 4) | inferred |
| 425 | 0x6e947c | if ((unique, 0x2b00, 1)) goto (ram, 0x6e956c, 1) |  | (ram, 0x6e956c, 1), (unique, 0x2b00, 1) | inferred |
| 426 | 0x6e9484 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000096f, 8) | exact |
| 427 | 0x6e9484 | (unique, 0x100007b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6e9484 | (unique, 0x100007bf, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6e9484 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6e9484 | (unique, 0x10000977, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6e9484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000977, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000977, 8), (const, 0xc, 8) | inferred |
| 432 | 0x6e9488 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 433 | 0x6e9488 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 434 | 0x6e9488 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 435 | 0x6e9488 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 436 | 0x6e9488 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 437 | 0x6e948c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 438 | 0x6e9498 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4) | inferred |
| 439 | 0x6e9498 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 440 | 0x6e94a0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4) | inferred |
| 441 | 0x6e94a0 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 442 | 0x6e94ac | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 443 | 0x6e94b0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 444 | 0x6e94b4 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 445 | 0x6e94c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 446 | 0x6e94c0 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x6e94c0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 448 | 0x6e94c4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 449 | 0x6e94c4 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 450 | 0x6e94c4 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 451 | 0x6e94cc | branch((ram, 0x6e957c, 1)) |  | (ram, 0x6e957c, 1) | inferred |
| 452 | 0x6e94d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6e94d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e94e4, 1) |  | (ram, 0x6e94e4, 1), (unique, 0x31600, 1) | inferred |
| 454 | 0x6e94d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 455 | 0x6e94d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 456 | 0x6e94d8 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 457 | 0x6e94dc | (register, 0x108, 1) = int_notequal((unique, 0x10000b50, 2), (const, 0xee, 2)) | (register, 0x108, 1) | (unique, 0x10000b50, 2), (const, 0xee, 2) | inferred |
| 458 | 0x6e94dc | (unique, 0x10000b50, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000b50, 2) | (unique, 0x59b00, 2) | inferred |
| 459 | 0x6e94e0 | if ((register, 0x108, 1)) goto (ram, 0x6e94ec, 1) |  | (ram, 0x6e94ec, 1), (register, 0x108, 1) | inferred |
| 460 | 0x6e94e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 461 | 0x6e94e8 | if ((register, 0x108, 1)) goto (ram, 0x6e952c, 1) |  | (ram, 0x6e952c, 1), (register, 0x108, 1) | inferred |
| 462 | 0x6e94ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x6e94ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 464 | 0x6e94f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x6e94f8 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6e94f8 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 467 | 0x6e94f8 | (unique, 0x10000987, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 468 | 0x6e94f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000987, 8), (const, 0x18, 8) | inferred |
| 469 | 0x6e94fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 470 | 0x6e94fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 471 | 0x6e94fc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 472 | 0x6e94fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 473 | 0x6e9500 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 474 | 0x6e9500 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 475 | 0x6e950c | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 476 | 0x6e9510 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4) | inferred |
| 477 | 0x6e9510 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x6e9514 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5060, 4) | inferred |
| 479 | 0x6e9514 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 480 | 0x6e9518 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0xbdcccccd, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | inferred |
| 481 | 0x6e951c | if ((register, 0x100, 1)) goto (ram, 0x6e956c, 1) |  | (ram, 0x6e956c, 1), (register, 0x100, 1) | inferred |
| 482 | 0x6e9524 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x6e9524 | (unique, 0x100007df, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6e9524 | (unique, 0x10000997, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x100007df, 8), (const, 0x0, 8) | inferred |
| 485 | 0x6e9524 | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 486 | 0x6e9524 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x10000a3f, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x10000a3f, 8), (const, 0x0, 8) | inferred |
| 487 | 0x6e9524 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a6f, 8), (const, 0x4, 8) | inferred |
| 488 | 0x6e9528 | branch((ram, 0x6e93ec, 1)) |  | (ram, 0x6e93ec, 1) | inferred |
| 489 | 0x6e952c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x6e952c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 491 | 0x6e9538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x6e9538 | (unique, 0x10000482, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6e9538 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 494 | 0x6e9538 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x100007ef, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6e9538 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009a7, 8), (const, 0x18, 8) | inferred |
| 496 | 0x6e953c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 497 | 0x6e953c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 498 | 0x6e953c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 499 | 0x6e953c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9174\n0x6e920c"]
    BB1["Block 1\n0x6e920c\n0x6e920c"]
    BB2["Block 2\n0x6e920c\n0x6e9238"]
    BB3["Block 3\n0x6e92c0\n0x6e92c4"]
    BB4["Block 4\n0x6e9308\n0x6e9320"]
    BB5["Block 5\n0x6e92c8\n0x6e92cc"]
    BB6["Block 6\n0x6e92d0\n0x6e92e4"]
    BB7["Block 7\n0x6e92e8\n0x6e9304"]
    BB8["Block 8\n0x6e923c\n0x6e925c"]
    BB9["Block 9\n0x6e9330\n0x6e9330"]
    BB10["Block 10\n0x6e9260\n0x6e9264"]
    BB11["Block 11\n0x6e9638\n0x6e9648"]
    BB12["Block 12\n0x6e9268\n0x6e928c"]
    BB13["Block 13\n0x6e928c\n0x6e928c"]
    BB14["Block 14\n0x6e928c\n0x6e92bc"]
    BB15["Block 15\n0x6e9334\n0x6e937c"]
    BB16["Block 16\n0x6e9380\n0x6e938c"]
    BB17["Block 17\n0x6e9390\n0x6e9398"]
    BB18["Block 18\n0x6e939c\n0x6e93a0"]
    BB19["Block 19\n0x6e93a4\n0x6e93ac"]
    BB20["Block 20\n0x6e93b0\n0x6e93e0"]
    BB21["Block 21\n0x6e93e4\n0x6e93e8"]
    BB22["Block 22\n0x6e942c\n0x6e942c"]
    BB23["Block 23\n0x6e9430\n0x6e9438"]
    BB24["Block 24\n0x6e943c\n0x6e9440"]
    BB25["Block 25\n0x6e9444\n0x6e9448"]
    BB26["Block 26\n0x6e944c\n0x6e947c"]
    BB27["Block 27\n0x6e9480\n0x6e9484"]
    BB28["Block 28\n0x6e94d0\n0x6e94d0"]
    BB29["Block 29\n0x6e94d4\n0x6e94e0"]
    BB30["Block 30\n0x6e94e4\n0x6e94e8"]
    BB31["Block 31\n0x6e94ec\n0x6e951c"]
    BB32["Block 32\n0x6e9520\n0x6e9528"]
    BB33["Block 33\n0x6e93ec\n0x6e9428"]
    BB34["Block 34\n0x6e952c\n0x6e955c"]
    BB35["Block 35\n0x6e9560\n0x6e9568"]
    BB36["Block 36\n0x6e9488\n0x6e94bc"]
    BB37["Block 37\n0x6e94c0\n0x6e94cc"]
    BB38["Block 38\n0x6e956c\n0x6e9578"]
    BB39["Block 39\n0x6e957c\n0x6e9594"]
    BB40["Block 40\n0x6e9598\n0x6e95a0"]
    BB41["Block 41\n0x6e95a4\n0x6e95ac"]
    BB42["Block 42\n0x6e95b0\n0x6e95c4"]
    BB43["Block 43\n0x6e9600\n0x6e9600"]
    BB44["Block 44\n0x6e95c8\n0x6e95cc"]
    BB45["Block 45\n0x6e95d0\n0x6e95e4"]
    BB46["Block 46\n0x6e95e8\n0x6e95fc"]
    BB47["Block 47\n0x6e9604\n0x6e9620"]
    BB48["Block 48\n0x6e964c\n0x6e9670"]
    BB49["Block 49\n0x6e9624\n0x6e9648"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9174 | 0x6e920c | 0 | 2 |
| 1 | 0x6e920c | 0x6e920c | 1 | 1 |
| 2 | 0x6e920c | 0x6e9238 | 2 | 2 |
| 3 | 0x6e92c0 | 0x6e92c4 | 1 | 2 |
| 4 | 0x6e9308 | 0x6e9320 | 1 | 1 |
| 5 | 0x6e92c8 | 0x6e92cc | 1 | 2 |
| 6 | 0x6e92d0 | 0x6e92e4 | 1 | 1 |
| 7 | 0x6e92e8 | 0x6e9304 | 2 | 1 |
| 8 | 0x6e923c | 0x6e925c | 1 | 2 |
| 9 | 0x6e9330 | 0x6e9330 | 1 | 1 |
| 10 | 0x6e9260 | 0x6e9264 | 1 | 2 |
| 11 | 0x6e9638 | 0x6e9648 | 1 | 0 |
| 12 | 0x6e9268 | 0x6e928c | 1 | 2 |
| 13 | 0x6e928c | 0x6e928c | 1 | 1 |
| 14 | 0x6e928c | 0x6e92bc | 2 | 1 |
| 15 | 0x6e9334 | 0x6e937c | 2 | 1 |
| 16 | 0x6e9380 | 0x6e938c | 3 | 2 |
| 17 | 0x6e9390 | 0x6e9398 | 1 | 2 |
| 18 | 0x6e939c | 0x6e93a0 | 1 | 2 |
| 19 | 0x6e93a4 | 0x6e93ac | 2 | 2 |
| 20 | 0x6e93b0 | 0x6e93e0 | 3 | 2 |
| 21 | 0x6e93e4 | 0x6e93e8 | 1 | 1 |
| 22 | 0x6e942c | 0x6e942c | 1 | 2 |
| 23 | 0x6e9430 | 0x6e9438 | 1 | 2 |
| 24 | 0x6e943c | 0x6e9440 | 1 | 2 |
| 25 | 0x6e9444 | 0x6e9448 | 2 | 2 |
| 26 | 0x6e944c | 0x6e947c | 3 | 2 |
| 27 | 0x6e9480 | 0x6e9484 | 1 | 1 |
| 28 | 0x6e94d0 | 0x6e94d0 | 1 | 2 |
| 29 | 0x6e94d4 | 0x6e94e0 | 1 | 2 |
| 30 | 0x6e94e4 | 0x6e94e8 | 2 | 2 |
| 31 | 0x6e94ec | 0x6e951c | 2 | 2 |
| 32 | 0x6e9520 | 0x6e9528 | 1 | 1 |
| 33 | 0x6e93ec | 0x6e9428 | 2 | 1 |
| 34 | 0x6e952c | 0x6e955c | 1 | 2 |
| 35 | 0x6e9560 | 0x6e9568 | 1 | 1 |
| 36 | 0x6e9488 | 0x6e94bc | 2 | 1 |
| 37 | 0x6e94c0 | 0x6e94cc | 2 | 1 |
| 38 | 0x6e956c | 0x6e9578 | 4 | 1 |
| 39 | 0x6e957c | 0x6e9594 | 2 | 2 |
| 40 | 0x6e9598 | 0x6e95a0 | 1 | 2 |
| 41 | 0x6e95a4 | 0x6e95ac | 1 | 2 |
| 42 | 0x6e95b0 | 0x6e95c4 | 3 | 2 |
| 43 | 0x6e9600 | 0x6e9600 | 1 | 1 |
| 44 | 0x6e95c8 | 0x6e95cc | 1 | 2 |
| 45 | 0x6e95d0 | 0x6e95e4 | 1 | 1 |
| 46 | 0x6e95e8 | 0x6e95fc | 2 | 1 |
| 47 | 0x6e9604 | 0x6e9620 | 2 | 1 |
| 48 | 0x6e964c | 0x6e9670 | 1 | 1 |
| 49 | 0x6e9624 | 0x6e9648 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9174\n0x6e923b"]
    BB1["Block 1\n0x6e923c\n0x6e925f"]
    BB2["Block 2\n0x6e9260\n0x6e9267"]
    BB3["Block 3\n0x6e9268\n0x6e92bf"]
    BB4["Block 4\n0x6e92c0\n0x6e92c7"]
    BB5["Block 5\n0x6e92c8\n0x6e92cf"]
    BB6["Block 6\n0x6e92d0\n0x6e92e7"]
    BB7["Block 7\n0x6e92e8\n0x6e9307"]
    BB8["Block 8\n0x6e9308\n0x6e9323"]
    BB9["Block 9\n0x6e9324\n0x6e932f"]
    BB10["Block 10\n0x6e9330\n0x6e9333"]
    BB11["Block 11\n0x6e9334\n0x6e937f"]
    BB12["Block 12\n0x6e9380\n0x6e938f"]
    BB13["Block 13\n0x6e9390\n0x6e939b"]
    BB14["Block 14\n0x6e939c\n0x6e93a3"]
    BB15["Block 15\n0x6e93a4\n0x6e93af"]
    BB16["Block 16\n0x6e93b0\n0x6e93e3"]
    BB17["Block 17\n0x6e93e4\n0x6e93eb"]
    BB18["Block 18\n0x6e93ec\n0x6e942b"]
    BB19["Block 19\n0x6e942c\n0x6e942f"]
    BB20["Block 20\n0x6e9430\n0x6e943b"]
    BB21["Block 21\n0x6e943c\n0x6e9443"]
    BB22["Block 22\n0x6e9444\n0x6e944b"]
    BB23["Block 23\n0x6e944c\n0x6e947f"]
    BB24["Block 24\n0x6e9480\n0x6e9487"]
    BB25["Block 25\n0x6e9488\n0x6e94bf"]
    BB26["Block 26\n0x6e94c0\n0x6e94cf"]
    BB27["Block 27\n0x6e94d0\n0x6e94d3"]
    BB28["Block 28\n0x6e94d4\n0x6e94e3"]
    BB29["Block 29\n0x6e94e4\n0x6e94eb"]
    BB30["Block 30\n0x6e94ec\n0x6e951f"]
    BB31["Block 31\n0x6e9520\n0x6e952b"]
    BB32["Block 32\n0x6e952c\n0x6e955f"]
    BB33["Block 33\n0x6e9560\n0x6e956b"]
    BB34["Block 34\n0x6e956c\n0x6e957b"]
    BB35["Block 35\n0x6e957c\n0x6e9597"]
    BB36["Block 36\n0x6e9598\n0x6e95a3"]
    BB37["Block 37\n0x6e95a4\n0x6e95af"]
    BB38["Block 38\n0x6e95b0\n0x6e95c7"]
    BB39["Block 39\n0x6e95c8\n0x6e95cf"]
    BB40["Block 40\n0x6e95d0\n0x6e95e7"]
    BB41["Block 41\n0x6e95e8\n0x6e95ff"]
    BB42["Block 42\n0x6e9600\n0x6e9603"]
    BB43["Block 43\n0x6e9604\n0x6e9623"]
    BB44["Block 44\n0x6e9624\n0x6e9637"]
    BB45["Block 45\n0x6e9638\n0x6e964b"]
    BB46["Block 46\n0x6e964c\n0x6e9673"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB45
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB18
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB25
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9174 | 0x6e923b | 50 |
| 1 | 0x6e923c | 0x6e925f | 9 |
| 2 | 0x6e9260 | 0x6e9267 | 2 |
| 3 | 0x6e9268 | 0x6e92bf | 22 |
| 4 | 0x6e92c0 | 0x6e92c7 | 2 |
| 5 | 0x6e92c8 | 0x6e92cf | 2 |
| 6 | 0x6e92d0 | 0x6e92e7 | 6 |
| 7 | 0x6e92e8 | 0x6e9307 | 8 |
| 8 | 0x6e9308 | 0x6e9323 | 7 |
| 9 | 0x6e9324 | 0x6e932f | 3 |
| 10 | 0x6e9330 | 0x6e9333 | 1 |
| 11 | 0x6e9334 | 0x6e937f | 19 |
| 12 | 0x6e9380 | 0x6e938f | 4 |
| 13 | 0x6e9390 | 0x6e939b | 3 |
| 14 | 0x6e939c | 0x6e93a3 | 2 |
| 15 | 0x6e93a4 | 0x6e93af | 3 |
| 16 | 0x6e93b0 | 0x6e93e3 | 13 |
| 17 | 0x6e93e4 | 0x6e93eb | 2 |
| 18 | 0x6e93ec | 0x6e942b | 16 |
| 19 | 0x6e942c | 0x6e942f | 1 |
| 20 | 0x6e9430 | 0x6e943b | 3 |
| 21 | 0x6e943c | 0x6e9443 | 2 |
| 22 | 0x6e9444 | 0x6e944b | 2 |
| 23 | 0x6e944c | 0x6e947f | 13 |
| 24 | 0x6e9480 | 0x6e9487 | 2 |
| 25 | 0x6e9488 | 0x6e94bf | 14 |
| 26 | 0x6e94c0 | 0x6e94cf | 4 |
| 27 | 0x6e94d0 | 0x6e94d3 | 1 |
| 28 | 0x6e94d4 | 0x6e94e3 | 4 |
| 29 | 0x6e94e4 | 0x6e94eb | 2 |
| 30 | 0x6e94ec | 0x6e951f | 13 |
| 31 | 0x6e9520 | 0x6e952b | 3 |
| 32 | 0x6e952c | 0x6e955f | 13 |
| 33 | 0x6e9560 | 0x6e956b | 3 |
| 34 | 0x6e956c | 0x6e957b | 4 |
| 35 | 0x6e957c | 0x6e9597 | 7 |
| 36 | 0x6e9598 | 0x6e95a3 | 3 |
| 37 | 0x6e95a4 | 0x6e95af | 3 |
| 38 | 0x6e95b0 | 0x6e95c7 | 6 |
| 39 | 0x6e95c8 | 0x6e95cf | 2 |
| 40 | 0x6e95d0 | 0x6e95e7 | 6 |
| 41 | 0x6e95e8 | 0x6e95ff | 6 |
| 42 | 0x6e9600 | 0x6e9603 | 1 |
| 43 | 0x6e9604 | 0x6e9623 | 8 |
| 44 | 0x6e9624 | 0x6e9637 | 5 |
| 45 | 0x6e9638 | 0x6e964b | 5 |
| 46 | 0x6e964c | 0x6e9673 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 16 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 16 | 33 |
| 30 | 34 |
| 34 | 35 |
| 22 | 36 |
| 16 | 37 |
| 16 | 38 |
| 16 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 42 | 47 |
| 41 | 48 |
| 39 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x328990, 8) |
| call_arg | callee: (ram, 0x323a30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireGun["FireGun"]
    FireGun_caller["FireGun"]
    FireGun_caller --> FireGun
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FireGun
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    FireGun -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FireGun -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FireGun -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    FireGun -->|"call"| RwV3dTransformPoints_callee
    IsPlayer_callee["IsPlayer"]
    FireGun -->|"call"| IsPlayer_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireGun -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireGun -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    FireGun -->|"call"| operator__callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    FireGun -->|"call"| Find3rdPersonCamTargetVector_callee
    Normalise_callee["Normalise"]
    FireGun -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireGun -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireGun -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    FireGun -->|"call"| operator__callee
    Fire_callee["Fire"]
    FireGun -->|"call"| Fire_callee
    DoGunFlash_callee["DoGunFlash"]
    FireGun -->|"call"| DoGunFlash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x328a90` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6e91a8` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6e91b8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6e91c4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6e91dc` | No | Yes | RwV3dTransformPoints |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e9234` | No | Yes | IsPlayer |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6e92d4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6e92e0` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6e92ec` | No | Yes | operator* |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x6e934c` | No | Yes | Find3rdPersonCamTargetVector |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6e9384` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6e95d4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6e95e0` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6e95ec` | No | Yes | operator* |
| `Fire` | `CWeapon` | `0x328990` | `0x6e9624` | No | Yes | Fire |
| `DoGunFlash` | `CPed` | `0x323a30` | `0x6e9634` | No | Yes | DoGunFlash |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455f8` | — | — | DATA | No | Yes |
| `0x328a9c` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | COMPUTED_CALL | Yes | Yes |
| `0x87f0a8` | — | — | INDIRECTION | No | Yes |
| `0x8ebde8` | — | — | DATA | No | Yes |
| `0x6e8560` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
