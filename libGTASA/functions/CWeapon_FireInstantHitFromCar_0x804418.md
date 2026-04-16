# Function: `FireInstantHitFromCar`

> **Qualified Name:** `CWeapon::FireInstantHitFromCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804418` |
| **Signature** | `bool FireInstantHitFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 348 |
| **Body Range** | `0x804418` .. `0x804987` |

## Function Metadata

**Comment:**

Weapon.cpp:2802
DWARF DIE: 1329285
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireInstantHitFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x804418
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireInstantHitFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DoDriveByAutoAiming @ 0x804eec | CWeapon
 * CALLEE: FireInstantHitFromCar2 @ 0x807098 | CWeapon
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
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
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: uint | uint
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpClump * | RpClump
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CWeapon * | CWeapon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2802
   DWARF DIE: 1329285
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireInstantHitFromCar(CWeapon * this, CVehicle * pVehicle, bool
   LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes) */

bool __thiscall
CWeapon::FireInstantHitFromCar
          (CWeapon *this,CVehicle *pVehicle,bool LeftIsTrue_FalseIsRight,
          bool RightIsTrue_ForceForBikes)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  RwInt32 RVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  CWeaponInfo *pCVar15;
  RpClump *pClump;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar16;
  CPlayerPed *pEntity;
  CColModel *pCVar17;
  CMatrix *pCVar18;
  long lVar19;
  CBaseModelInfo *pCVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector vecShotOrigin;
  CVector CVar25;
  CVector local_b0;
  RwV3d local_a0;
  CVector local_90;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CVector vecShotVector@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecFlashOrigin@[???] */
  pCVar15 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  if (pVehicle->m_baseVehicleType == 9) {
    if (pVehicle->pDriver == (CPed *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar20 = CModelInfo::ms_modelInfoPtrs
                [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
      if (LeftIsTrue_FalseIsRight) {
        pCVar17 = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
        iVar2._0_2_ = pCVar20[1].m_txdIndex;
        iVar2._2_1_ = pCVar20[1].m_alpha;
        iVar2._3_1_ = pCVar20[1].m_num2dEffects;
        lVar19 = 0x30;
        lVar1 = 0;
        if (iVar2 != 5) {
          lVar1 = lVar19;
        }
        fVar21 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
        fVar22 = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 4);
        uVar12 = rand();
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
        iVar3._0_2_ = pCVar20[1].m_txdIndex;
        iVar3._2_1_ = pCVar20[1].m_alpha;
        iVar3._3_1_ = pCVar20[1].m_num2dEffects;
        lVar1 = 0;
        if (iVar3 != 5) {
          lVar1 = lVar19;
        }
        local_90.super_RwV3d.y = fVar22 + -0.05 + (float)(uVar12 & 0xff) * 0.001;
        local_90.super_RwV3d.z =
             *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8) + 0.63;
        local_90.super_RwV3d.x = -0.25 - fVar21;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        CVar25 = operator*(pCVar18,&local_90);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_a0.z = CVar25.super_RwV3d.z +
                     (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep
        ;
        local_a0.y = CVar25.super_RwV3d.y +
                     (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep
        ;
        local_a0.x = CVar25.super_RwV3d.x +
                     (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep
        ;
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
        iVar4._0_2_ = pCVar20[1].m_txdIndex;
        iVar4._2_1_ = pCVar20[1].m_alpha;
        iVar4._3_1_ = pCVar20[1].m_num2dEffects;
        lVar1 = 0;
        if (iVar4 != 5) {
          lVar1 = lVar19;
        }
        pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        local_b0.super_RwV3d.y = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 4);
        local_b0.super_RwV3d.x = -pCVar15->m_fWeaponRange;
        local_b0.super_RwV3d.z = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8) + 0.6
        ;
      }
      else {
        if (RightIsTrue_ForceForBikes) {
          pCVar17 = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar5._0_2_ = pCVar20[1].m_txdIndex;
          iVar5._2_1_ = pCVar20[1].m_alpha;
          iVar5._3_1_ = pCVar20[1].m_num2dEffects;
          lVar19 = 0x30;
          lVar1 = 0;
          if (iVar5 != 5) {
            lVar1 = lVar19;
          }
          fVar21 = (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
          fVar22 = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 4);
          uVar12 = rand();
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar6._0_2_ = pCVar20[1].m_txdIndex;
          iVar6._2_1_ = pCVar20[1].m_alpha;
          iVar6._3_1_ = pCVar20[1].m_num2dEffects;
          lVar1 = 0;
          if (iVar6 != 5) {
            lVar1 = lVar19;
          }
          local_90.super_RwV3d.y = fVar22 + -0.18 + (float)(uVar12 & 0xff) * 0.001;
          local_90.super_RwV3d.z =
               *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8) + 0.52;
          local_90.super_RwV3d.x = fVar21 + 0.25;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          CVar25 = operator*(pCVar18,&local_90);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_a0.z = CVar25.super_RwV3d.z +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z *
                       CTimer::ms_fTimeStep;
          local_a0.y = CVar25.super_RwV3d.y +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y *
                       CTimer::ms_fTimeStep;
          local_a0.x = CVar25.super_RwV3d.x +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                       CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar7._0_2_ = pCVar20[1].m_txdIndex;
          iVar7._2_1_ = pCVar20[1].m_alpha;
          iVar7._3_1_ = pCVar20[1].m_num2dEffects;
          local_b0.super_RwV3d.x = pCVar15->m_fWeaponRange;
          pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          lVar1 = 0;
          if (iVar7 != 5) {
            lVar1 = lVar19;
          }
          local_b0.super_RwV3d.z = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8);
          local_b0.super_RwV3d.y = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 4);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        }
        else {
          uVar12 = rand();
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar8._0_2_ = pCVar20[1].m_txdIndex;
          iVar8._2_1_ = pCVar20[1].m_alpha;
          iVar8._3_1_ = pCVar20[1].m_num2dEffects;
          lVar19 = 0x30;
          lVar1 = 0;
          if (iVar8 != 5) {
            lVar1 = lVar19;
          }
          fVar21 = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 4);
          pCVar17 = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar9._0_2_ = pCVar20[1].m_txdIndex;
          iVar9._2_1_ = pCVar20[1].m_alpha;
          iVar9._3_1_ = pCVar20[1].m_num2dEffects;
          lVar1 = 0;
          if (iVar9 != 5) {
            lVar1 = lVar19;
          }
          local_90.super_RwV3d.y =
               fVar21 + (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 0.2;
          local_90.super_RwV3d.z =
               *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8) + 0.55;
          local_90.super_RwV3d.x = (float)(uVar12 & 0xff) * 0.001 + -0.4;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          CVar25 = operator*(pCVar18,&local_90);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_a0.z = CVar25.super_RwV3d.z +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z *
                       CTimer::ms_fTimeStep;
          local_a0.y = CVar25.super_RwV3d.y +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y *
                       CTimer::ms_fTimeStep;
          local_a0.x = CVar25.super_RwV3d.x +
                       (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                       CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
          iVar10._0_2_ = pCVar20[1].m_txdIndex;
          iVar10._2_1_ = pCVar20[1].m_alpha;
          iVar10._3_1_ = pCVar20[1].m_num2dEffects;
          pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          lVar1 = 0;
          if (iVar10 != 5) {
            lVar1 = lVar19;
          }
          local_b0.super_RwV3d.z = *(float *)((long)pCVar20[2]._vptr_CBaseModelInfo + lVar1 + 8);
          local_b0.super_RwV3d.y = pCVar15->m_fWeaponRange;
          local_b0.super_RwV3d.x = 0.0;
        }
        local_b0.super_RwV3d.z = local_b0.super_RwV3d.z + 0.5;
      }
      CVar25 = operator*(pCVar18,&local_b0);
      local_90.super_RwV3d.z = CVar25.super_RwV3d.z;
      local_90.super_RwV3d.y = CVar25.super_RwV3d.y;
      local_90.super_RwV3d.x = CVar25.super_RwV3d.x;
      goto LAB_008045a4;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Begin: inline CVector GetWeaponFireOffset(CWeaponInfo * this) */
    local_a0.x = (pCVar15->m_vecFireOffset).super_RwV3d.x;
    local_a0.y = (pCVar15->m_vecFireOffset).super_RwV3d.y;
    local_a0.z = (pCVar15->m_vecFireOffset).super_RwV3d.z;
    pClump = (RpClump *)(pVehicle->pDriver->super_CPhysical).super_CEntity.m_pRwObject;
  }
  else {
                    /* Begin: lexical_block_36 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Begin: inline CVector GetWeaponFireOffset(CWeaponInfo * this) */
    local_a0.x = (pCVar15->m_vecFireOffset).super_RwV3d.x;
    local_a0.y = (pCVar15->m_vecFireOffset).super_RwV3d.y;
    local_a0.z = (pCVar15->m_vecFireOffset).super_RwV3d.z;
    if (RightIsTrue_ForceForBikes) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_a0.x = local_a0.x * 1.8;
      local_a0.y = local_a0.y * 1.8;
      local_a0.z = local_a0.z * 1.8 + -0.1;
    }
    pClump = (RpClump *)(pVehicle->pDriver->super_CPhysical).super_CEntity.m_pRwObject;
  }
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  RVar11 = RpHAnimIDGetIndex(hierarchy,pVehicle->pDriver->m_aPedFrames[6]->boneTag);
  pRVar16 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RwV3dTransformPoints(&local_a0,&local_a0,1,pRVar16 + RVar11);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_90.super_RwV3d.x =
       local_a0.x + (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
  local_a0.y = local_a0.y +
               (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
  local_a0.x = local_90.super_RwV3d.x;
  local_a0.z = local_a0.z +
               (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
  fVar21 = pCVar15->m_fWeaponRange;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (LeftIsTrue_FalseIsRight) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = local_90.super_RwV3d.x - pCVar18->xx * fVar21;
    local_90.super_RwV3d.y = local_a0.y - pCVar18->yx * fVar21;
    local_90.super_RwV3d.z = local_a0.z - pCVar18->zx * fVar21;
  }
  else {
    if (RightIsTrue_ForceForBikes) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar22 = pCVar18->xx;
      fVar23 = pCVar18->yx;
      fVar24 = pCVar18->zx;
    }
    else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar22 = pCVar18->xy;
      fVar23 = pCVar18->yy;
      fVar24 = pCVar18->zy;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = local_90.super_RwV3d.x + fVar22 * fVar21;
    local_90.super_RwV3d.y = local_a0.y + fVar23 * fVar21;
    local_90.super_RwV3d.z = local_a0.z + fVar24 * fVar21;
  }
LAB_008045a4:
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar12 = rand();
  uVar13 = rand();
  uVar14 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_90.super_RwV3d.x = local_90.super_RwV3d.x + (float)(uVar12 & 0xff) * 0.01 + -1.28;
  local_90.super_RwV3d.y = (float)(uVar13 & 0xff) * 0.01 + -1.28 + local_90.super_RwV3d.y;
  local_90.super_RwV3d.z = (float)(uVar14 & 0xff) * 0.01 + -1.28 + local_90.super_RwV3d.z;
  pEntity = FindPlayerPed(-1);
  DoDriveByAutoAiming((CEntity *)pEntity,pVehicle,(CVector *)&local_a0,&local_90,false);
  vecShotOrigin.super_RwV3d.y = *(undefined4 *)((ulong)&local_a0 | 4);
  CVar25.super_RwV3d.y = local_90.super_RwV3d.y;
  CVar25.super_RwV3d.x = local_90.super_RwV3d.x;
  CVar25.super_RwV3d.z = local_90.super_RwV3d.z;
  vecShotOrigin.super_RwV3d.x = local_a0.x;
  vecShotOrigin.super_RwV3d.z = local_a0.z;
  FireInstantHitFromCar2(this,vecShotOrigin,CVar25,pVehicle,(CEntity *)pVehicle->pDriver);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804418` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x804444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 2 | `0x804444` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x804458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 4 | `0x804458` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x804458` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x804458` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x804458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80445c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x80445c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x804464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 11 | `0x804468` | **CBRANCH** | `` | `(ram, 0x80449c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x80446c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x80446c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x804474` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x804474` | **CBRANCH** | `` | `(ram, 0x804674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x804478` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x804478` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x804478` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x804478` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x804478` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x804478` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x804478` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 23 | `0x804478` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000990, 8)` | Load value from memory address |
| 24 | `0x804478` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a8, 8)` | Load value from memory address |
| 25 | `0x80447c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x80447c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x80447c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x80447c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x804488` | **LOAD** | `(unique, 0x10000ccc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x804488` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x804488` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x804488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x804488` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ccc, 8)` | Type cast without changing bit representation |
| 34 | `0x804490` | **INT_OR** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000cd4, 8), (const, 0x4, 8)` | Bitwise OR |
| 35 | `0x804490` | **CAST** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 36 | `0x804490` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000cdc, 8)` | Type cast without changing bit representation |
| 37 | `0x804498` | **BRANCH** | `` | `(ram, 0x8044e4, 1)` | Unconditional jump to target address |
| 38 | `0x80449c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 39 | `0x80449c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x80449c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x80449c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x80449c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x80449c` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x80449c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x80449c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x8044a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x8044a0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x8044a0` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x8044a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x8044a4` | **CBRANCH** | `` | `(ram, 0x8044c4, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 51 | `0x8044b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 52 | `0x8044bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 53 | `0x8044c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 54 | `0x8044c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 55 | `0x8044c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x8044c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x8044c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x8044c4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 59 | `0x8044c4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 60 | `0x8044c4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 61 | `0x8044cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x8044cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x8044dc` | **LOAD** | `(unique, 0x10000bfc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x8044dc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x8044dc` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x8044dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x8044dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bfc, 8)` | Type cast without changing bit representation |
| 68 | `0x8044e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x8044e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x8044e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x8044e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x8044e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x8044e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x8044e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x8044e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x8044e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x8044e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x8044e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x8044e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x8044f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x8044f0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x8044f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x8044f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x8044f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x8044f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 86 | `0x8044f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x8044f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x8044f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x8044f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x8044f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x8044f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x804504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x804504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x804504` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x804504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x804504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x804504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x804504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x804508` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x80450c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x804510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x804514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x80451c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 104 | `0x80451c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80451c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80451c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80451c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x80451c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80451c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x804528` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x80452c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 112 | `0x80452c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x80452c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x80452c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x80452c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x80452c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x80452c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000280, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x80452c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000298, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x80452c` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x80452c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x804530` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x804530` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x804530` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100002a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x804530` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x804530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x804538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 127 | `0x804538` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x80453c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x804540` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 130 | `0x804540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x804548` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 132 | `0x804548` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 133 | `0x804548` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 134 | `0x80454c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 135 | `0x80454c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x804554` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x804554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x804558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x804558` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x804558` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x804558` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x804558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x80455c` | **CBRANCH** | `` | `(ram, 0x804578, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 144 | `0x804560` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 145 | `0x804560` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 146 | `0x804560` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x804560` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x804564` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x804564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x804568` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 151 | `0x804568` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 152 | `0x80456c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 153 | `0x80456c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x804570` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 155 | `0x804570` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 156 | `0x804574` | **BRANCH** | `` | `(ram, 0x80459c, 1)` | Unconditional jump to target address |
| 157 | `0x804578` | **CBRANCH** | `` | `(ram, 0x804588, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 158 | `0x80457c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 159 | `0x80457c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 160 | `0x80457c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x80457c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x804580` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x804580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x804584` | **BRANCH** | `` | `(ram, 0x804590, 1)` | Unconditional jump to target address |
| 165 | `0x804588` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 166 | `0x804588` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x804588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x804588` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x80458c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x80458c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x804590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 172 | `0x804590` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x804590` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x804590` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x804590` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x804594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 177 | `0x804594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x804598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 179 | `0x804598` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x8045a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 181 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5020, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x8045a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x8045a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x8045a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x8045a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x8045a4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x8045a4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x8045b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 202 | `0x8045bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 203 | `0x8045c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 204 | `0x8045c0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0xbfa3d70a, 4)` | Floating-point addition |
| 205 | `0x8045c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 206 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x8045c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x8045c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x8045c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 216 | `0x8045cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 217 | `0x8045d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 218 | `0x8045d0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0xbfa3d70a, 4)` | Floating-point addition |
| 219 | `0x8045d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 220 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x8045d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x8045d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x8045dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 230 | `0x8045e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 231 | `0x8045e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 232 | `0x8045e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbfa3d70a, 4)` | Floating-point addition |
| 233 | `0x8045e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5140, 4)` | Floating-point addition |
| 234 | `0x8045f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 235 | `0x804604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 236 | `0x80460c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 237 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x80460c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x80460c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x804610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x804614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x804620` | **CALL** | `` | `(ram, 0x804eec, 8), (unique, 0x10000ce4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 249 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x804620` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x804620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x804620` | **CAST** | `(unique, 0x10000ce4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x804620` | **CAST** | `(unique, 0x10000cec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 260 | `0x804624` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x804628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 262 | `0x804634` | **PIECE** | `(unique, 0x10000176, 8)` | `(unique, 0x1000017a, 4), (unique, 0x10000176, 4)` | Concatenate two values into a larger one |
| 263 | `0x804634` | **PIECE** | `(unique, 0x10000176, 12)` | `(unique, 0x1000017e, 4), (unique, 0x10000176, 8)` | Concatenate two values into a larger one |
| 264 | `0x804634` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 265 | `0x804634` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 266 | `0x804634` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 267 | `0x804638` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 268 | `0x804644` | **CALL** | `` | `(ram, 0x807098, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 269 | `0x804644` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 270 | `0x804644` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 271 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x804644` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x804644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x804644` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 281 | `0x804644` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 282 | `0x804644` | **CAST** | `(unique, 0x10000cf4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 283 | `0x804670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 284 | `0x804670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 285 | `0x804670` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 286 | `0x804678` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 287 | `0x804678` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x804678` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x804678` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x804678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000548, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x804680` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x804680` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x804680` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x804680` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x804680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x804684` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x804684` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x804684` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x804688` | **CBRANCH** | `` | `(ram, 0x804788, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 300 | `0x804690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000c84, 8)` | Direct function call |
| 301 | `0x804690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x804690` | **CAST** | `(unique, 0x10000c84, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 303 | `0x804694` | **PTRADD** | `(unique, 0x100009b0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x804694` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x804694` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x804694` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x804694` | **PTRADD** | `(unique, 0x100009d0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x804694` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009d0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x804694` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 310 | `0x804694` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 311 | `0x804694` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 312 | `0x804694` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8)` | Load value from memory address |
| 313 | `0x804694` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8)` | Load value from memory address |
| 314 | `0x804698` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 315 | `0x804698` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x804698` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x80469c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 318 | `0x8046a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 319 | `0x8046a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x8046a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x8046a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be0, 8), (unique, 0x10000be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x8046a8` | **COPY** | `(unique, 0x10000be0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 323 | `0x8046a8` | **COPY** | `(unique, 0x10000be8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 324 | `0x8046b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 325 | `0x8046b0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x8046b0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x8046b0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x8046b0` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x8046b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x8046b4` | **INT_ADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (unique, 0x100007f8, 8)` | Integer addition |
| 331 | `0x8046b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x8046b4` | **INT_ADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 333 | `0x8046b4` | **CAST** | `(unique, 0x10000c8c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 334 | `0x8046b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c94, 8)` | Type cast without changing bit representation |
| 335 | `0x8046c0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0xbe800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 336 | `0x8046c4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 337 | `0x8046c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 338 | `0x8046c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x8046cc` | **PTRADD** | `(unique, 0x100009e0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x8046cc` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x8046cc` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x8046cc` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x100009f0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x8046cc` | **PTRADD** | `(unique, 0x10000a00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x8046cc` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000a00, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x8046cc` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 346 | `0x8046cc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 347 | `0x8046cc` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009e8, 8)` | Load value from memory address |
| 348 | `0x8046cc` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100009f8, 8)` | Load value from memory address |
| 349 | `0x8046cc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8)` | Load value from memory address |
| 350 | `0x8046d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 351 | `0x8046d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x8046d0` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x8046e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 354 | `0x8046e8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 355 | `0x8046e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x8046e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bd0, 8), (unique, 0x10000bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x8046e8` | **COPY** | `(unique, 0x10000bd0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 358 | `0x8046e8` | **COPY** | `(unique, 0x10000bd8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 359 | `0x8046f0` | **INT_ADD** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c9c, 8), (unique, 0x10000808, 8)` | Integer addition |
| 360 | `0x8046f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x8046f0` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 362 | `0x8046f0` | **CAST** | `(unique, 0x10000c9c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 363 | `0x8046f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca4, 8)` | Type cast without changing bit representation |
| 364 | `0x8046f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 365 | `0x8046f8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 366 | `0x8046fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 367 | `0x8046fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x804700` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f2147ae, 4)` | Floating-point addition |
| 369 | `0x804704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x804714` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 371 | `0x804714` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x804714` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x804714` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x804714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000bf8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x804714` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x804714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x804714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x804714` | **COPY** | `(unique, 0x10000bf8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 379 | `0x804720` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 380 | `0x804720` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 381 | `0x804720` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x804720` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x804720` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x804720` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x804720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000380, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x804720` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000398, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x804720` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x804720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000810, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x804724` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x804724` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x804724` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100003a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x804724` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x804724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x80473c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 395 | `0x80473c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x804740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 397 | `0x804740` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 398 | `0x804744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 399 | `0x804744` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x804748` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 401 | `0x804748` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 402 | `0x804748` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 403 | `0x804750` | **PTRADD** | `(unique, 0x10000a10, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x804750` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a10, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x804750` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x804750` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x804750` | **PTRADD** | `(unique, 0x10000a30, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x804750` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x804750` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 410 | `0x804750` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 411 | `0x804750` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a18, 8)` | Load value from memory address |
| 412 | `0x804750` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a28, 8)` | Load value from memory address |
| 413 | `0x804750` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a38, 8)` | Load value from memory address |
| 414 | `0x804758` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 415 | `0x804758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x804758` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x80475c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x80475c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x804760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 420 | `0x804764` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 421 | `0x804764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x804764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba0, 8), (unique, 0x10000ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x804764` | **COPY** | `(unique, 0x10000ba0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 424 | `0x804764` | **COPY** | `(unique, 0x10000ba8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 425 | `0x80476c` | **INT_ADD** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (unique, 0x10000830, 8)` | Integer addition |
| 426 | `0x80476c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x80476c` | **INT_ADD** | `(unique, 0x10000830, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 428 | `0x80476c` | **CAST** | `(unique, 0x10000cac, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 429 | `0x80476c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb4, 8)` | Type cast without changing bit representation |
| 430 | `0x804770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x804770` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x804770` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x804770` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x804770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x804774` | **INT_ADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (unique, 0x10000838, 8)` | Integer addition |
| 436 | `0x804774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x804774` | **INT_ADD** | `(unique, 0x10000838, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 438 | `0x804774` | **CAST** | `(unique, 0x10000cbc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 439 | `0x804774` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 440 | `0x804778` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 441 | `0x804780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 442 | `0x804784` | **BRANCH** | `` | `(ram, 0x80496c, 1)` | Unconditional jump to target address |
| 443 | `0x804788` | **CBRANCH** | `` | `(ram, 0x80487c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 444 | `0x804790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000c3c, 8)` | Direct function call |
| 445 | `0x804790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x804790` | **CAST** | `(unique, 0x10000c3c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 447 | `0x804794` | **PTRADD** | `(unique, 0x10000a40, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x804794` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000a40, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x804794` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x804794` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x804794` | **PTRADD** | `(unique, 0x10000a60, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x804794` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a60, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x804794` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 454 | `0x804794` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 455 | `0x804794` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a48, 8)` | Load value from memory address |
| 456 | `0x804794` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8)` | Load value from memory address |
| 457 | `0x804794` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a68, 8)` | Load value from memory address |
| 458 | `0x804798` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000638, 8)` | Load value from memory address |
| 459 | `0x804798` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x804798` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x80479c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 462 | `0x8047a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 463 | `0x8047a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 464 | `0x8047a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x8047a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bc0, 8), (unique, 0x10000bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x8047a8` | **COPY** | `(unique, 0x10000bc0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 467 | `0x8047a8` | **COPY** | `(unique, 0x10000bc8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 468 | `0x8047b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000640, 8)` | Load value from memory address |
| 469 | `0x8047b0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x8047b0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x8047b0` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x8047b0` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x8047b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x8047b4` | **INT_ADD** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c44, 8), (unique, 0x10000850, 8)` | Integer addition |
| 475 | `0x8047b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x8047b4` | **INT_ADD** | `(unique, 0x10000850, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 477 | `0x8047b4` | **CAST** | `(unique, 0x10000c44, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 478 | `0x8047b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8)` | Type cast without changing bit representation |
| 479 | `0x8047c0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 480 | `0x8047c4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0xbe3851ec, 4)` | Floating-point addition |
| 481 | `0x8047c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 482 | `0x8047c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x8047cc` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x8047cc` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000a70, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x8047cc` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x8047cc` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000a80, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x8047cc` | **PTRADD** | `(unique, 0x10000a90, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x8047cc` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a90, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x8047cc` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 490 | `0x8047cc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 491 | `0x8047cc` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8)` | Load value from memory address |
| 492 | `0x8047cc` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8)` | Load value from memory address |
| 493 | `0x8047cc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a98, 8)` | Load value from memory address |
| 494 | `0x8047d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 495 | `0x8047d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x8047d0` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x8047e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 498 | `0x8047e8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 499 | `0x8047e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x8047e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b90, 8), (unique, 0x10000b98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x8047e8` | **COPY** | `(unique, 0x10000b90, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 502 | `0x8047e8` | **COPY** | `(unique, 0x10000b98, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 503 | `0x8047f0` | **INT_ADD** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (unique, 0x10000860, 8)` | Integer addition |
| 504 | `0x8047f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x8047f0` | **INT_ADD** | `(unique, 0x10000860, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 506 | `0x8047f0` | **CAST** | `(unique, 0x10000c54, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 507 | `0x8047f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5c, 8)` | Type cast without changing bit representation |
| 508 | `0x8047f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 509 | `0x8047f8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 510 | `0x8047fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 511 | `0x8047fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 512 | `0x804800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f051eb8, 4)` | Floating-point addition |
| 513 | `0x804804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x804814` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 515 | `0x804814` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x804814` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x804814` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x804814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000bf4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x804814` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x804814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x804814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x804814` | **COPY** | `(unique, 0x10000bf4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 523 | `0x804820` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 524 | `0x804820` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 525 | `0x804820` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x804820` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x804820` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x804820` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x804820` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x804820` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000408, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x804820` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x804820` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x804824` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 534 | `0x804824` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x804824` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000418, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x804824` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x804824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000878, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x804838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 539 | `0x804838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x80483c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 541 | `0x80483c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 542 | `0x804840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 543 | `0x804840` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 544 | `0x804844` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 545 | `0x804844` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 546 | `0x804844` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 547 | `0x80484c` | **PTRADD** | `(unique, 0x10000aa0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x80484c` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000aa0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x80484c` | **PTRADD** | `(unique, 0x10000ab0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x80484c` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x80484c` | **PTRADD** | `(unique, 0x10000ac0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x80484c` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000ac0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x80484c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 554 | `0x80484c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 555 | `0x80484c` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8)` | Load value from memory address |
| 556 | `0x80484c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8)` | Load value from memory address |
| 557 | `0x80484c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ac8, 8)` | Load value from memory address |
| 558 | `0x804850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8)` | Load value from memory address |
| 559 | `0x804850` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x804850` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x804854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x804854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x804858` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x804858` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x804858` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x804858` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x804858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000888, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x80485c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 569 | `0x804860` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 570 | `0x804860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x804860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b70, 8), (unique, 0x10000b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x804860` | **COPY** | `(unique, 0x10000b70, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 573 | `0x804860` | **COPY** | `(unique, 0x10000b78, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 574 | `0x804868` | **INT_ADD** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c64, 8), (unique, 0x10000898, 8)` | Integer addition |
| 575 | `0x804868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x804868` | **INT_ADD** | `(unique, 0x10000898, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 577 | `0x804868` | **CAST** | `(unique, 0x10000c64, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 578 | `0x804868` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6c, 8)` | Type cast without changing bit representation |
| 579 | `0x80486c` | **INT_ADD** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (unique, 0x100008a0, 8)` | Integer addition |
| 580 | `0x80486c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x80486c` | **INT_ADD** | `(unique, 0x100008a0, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 582 | `0x80486c` | **CAST** | `(unique, 0x10000c74, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 583 | `0x80486c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7c, 8)` | Type cast without changing bit representation |
| 584 | `0x804878` | **BRANCH** | `` | `(ram, 0x804968, 1)` | Unconditional jump to target address |
| 585 | `0x80487c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 586 | `0x80487c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x804880` | **PTRADD** | `(unique, 0x10000ad0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x804880` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000ad0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x804880` | **PTRADD** | `(unique, 0x10000ae0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x804880` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000ae0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x804880` | **PTRADD** | `(unique, 0x10000af0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x804880` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000af0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x804880` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 594 | `0x804880` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 595 | `0x804880` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8)` | Load value from memory address |
| 596 | `0x804880` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ae8, 8)` | Load value from memory address |
| 597 | `0x804880` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8)` | Load value from memory address |
| 598 | `0x804884` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 599 | `0x804884` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x804884` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x80488c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 602 | `0x804890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 603 | `0x80489c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 604 | `0x80489c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x80489c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bb0, 8), (unique, 0x10000bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x80489c` | **COPY** | `(unique, 0x10000bb0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 607 | `0x80489c` | **COPY** | `(unique, 0x10000bb8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 608 | `0x8048a8` | **INT_ADD** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (unique, 0x100008a8, 8)` | Integer addition |
| 609 | `0x8048a8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x8048a8` | **INT_ADD** | `(unique, 0x100008a8, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 611 | `0x8048a8` | **CAST** | `(unique, 0x10000c04, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 612 | `0x8048a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0c, 8)` | Type cast without changing bit representation |
| 613 | `0x8048ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 614 | `0x8048b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 615 | `0x8048b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 616 | `0x8048b8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 617 | `0x8048bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000c14, 8)` | Direct function call |
| 618 | `0x8048bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x8048bc` | **CAST** | `(unique, 0x10000c14, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 620 | `0x8048c0` | **PTRADD** | `(unique, 0x10000b00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x8048c0` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000b00, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x8048c0` | **PTRADD** | `(unique, 0x10000b10, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x8048c0` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b10, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x8048c0` | **PTRADD** | `(unique, 0x10000b20, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x8048c0` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x8048c0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 627 | `0x8048c0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 628 | `0x8048c0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8)` | Load value from memory address |
| 629 | `0x8048c0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b18, 8)` | Load value from memory address |
| 630 | `0x8048c0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8)` | Load value from memory address |
| 631 | `0x8048c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 632 | `0x8048c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x8048c4` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x8048d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 635 | `0x8048dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 636 | `0x8048dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x8048dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b80, 8), (unique, 0x10000b88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x8048dc` | **COPY** | `(unique, 0x10000b80, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 639 | `0x8048dc` | **COPY** | `(unique, 0x10000b88, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 640 | `0x8048e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x8048e0` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x8048e0` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x8048e0` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000718, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x8048e0` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x8048e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000950, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x8048e8` | **INT_ADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (unique, 0x100008c0, 8)` | Integer addition |
| 647 | `0x8048e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x8048e8` | **INT_ADD** | `(unique, 0x100008c0, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 649 | `0x8048e8` | **CAST** | `(unique, 0x10000c1c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 650 | `0x8048e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c24, 8)` | Type cast without changing bit representation |
| 651 | `0x8048ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x8048f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 653 | `0x8048f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 654 | `0x8048f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f0ccccd, 4)` | Floating-point addition |
| 655 | `0x804908` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 656 | `0x804908` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x804908` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x804908` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x804908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000bf0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x804908` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x804908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x804908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x804908` | **COPY** | `(unique, 0x10000bf0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 664 | `0x804914` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000728, 8)` | Load value from memory address |
| 665 | `0x804914` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 666 | `0x804914` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x804914` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x804914` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x804914` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x804914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000458, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x804914` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000470, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x804914` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x804914` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x804918` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 675 | `0x804918` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x804918` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000480, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x804918` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x804918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x80492c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 680 | `0x80492c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x804930` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 682 | `0x804930` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 683 | `0x804934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 684 | `0x804934` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 685 | `0x804938` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 686 | `0x804938` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 687 | `0x804938` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 688 | `0x804940` | **PTRADD** | `(unique, 0x10000b30, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x804940` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000b30, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x804940` | **PTRADD** | `(unique, 0x10000b40, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x804940` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x804940` | **PTRADD** | `(unique, 0x10000b50, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x804940` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000b50, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x804940` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 695 | `0x804940` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 696 | `0x804940` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b38, 8)` | Load value from memory address |
| 697 | `0x804940` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 698 | `0x804940` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8)` | Load value from memory address |
| 699 | `0x804944` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 700 | `0x804944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x804944` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x804948` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x804948` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x804948` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x804948` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x804948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x804950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 708 | `0x804954` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 709 | `0x804954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 710 | `0x804954` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b60, 8), (unique, 0x10000b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x804954` | **COPY** | `(unique, 0x10000b60, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 712 | `0x804954` | **COPY** | `(unique, 0x10000b68, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 713 | `0x80495c` | **INT_ADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (unique, 0x100008f8, 8)` | Integer addition |
| 714 | `0x80495c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 715 | `0x80495c` | **INT_ADD** | `(unique, 0x100008f8, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 716 | `0x80495c` | **CAST** | `(unique, 0x10000c2c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 717 | `0x80495c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c34, 8)` | Type cast without changing bit representation |
| 718 | `0x804960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 719 | `0x804960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x804964` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 721 | `0x804968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 722 | `0x804968` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x804968` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x804968` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x804968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x804968` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x80496c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x80496c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x80496c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x80496c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x80496c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x804978` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 743 | `0x804978` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x804978` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x804978` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x4040, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x804978` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x804978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x804984` | **BRANCH** | `` | `(ram, 0x8045a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 366 | 4541 | 4175 |
| RightIsTrue_ForceForBikes | (register, 0x4018, 1) | ? | — | 479 | 1348 | 869 |
| LeftIsTrue_FalseIsRight | (register, 0x4010, 1) | ? | — | 227 | 540 | 313 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 811 | 1869 | 1058 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 788 | 1869 | 1081 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1868 | 1869 | 1 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1033 | 1868 | 835 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1286 | 1868 | 582 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 222 | 4174 | 3952 |
| pCVar18 | (register, 0x40c0, 8) | ? | — | 530 | 1225 | 695 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1141 | 4212 | 3071 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 826 | 4198 | 3372 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 543 | 4184 | 3641 |
| pCVar20 | (register, 0x40c8, 8) | ? | — | 535 | 4496 | 3961 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 1088 | 4514 | 3426 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 834 | 4516 | 3682 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 551 | 4520 | 3969 |
| fVar21 | (register, 0x5000, 4) | ? | — | 859 | 881 | 22 |
| fVar21 | (register, 0x5000, 4) | ? | — | 576 | 598 | 22 |
| fVar21 | (register, 0x5060, 4) | ? | — | 216 | 503 | 287 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1125 | 1202 | 77 |
| vecShotOrigin | (VARIABLE, 0x0, 12) | ? | — | 408 | 1474 | 1066 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 501 | 2822 | 2321 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 487 | 2822 | 2335 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 512 | 2822 | 2310 |
| fVar22 | (register, 0x5020, 4) | ? | — | 865 | 886 | 21 |
| fVar22 | (register, 0x5020, 4) | ? | — | 582 | 603 | 21 |
| fVar22 | (register, 0x5080, 4) | ? | — | 499 | 2682 | 2183 |
| fVar22 | (register, 0x5080, 4) | ? | — | 481 | 2682 | 2201 |
| fVar22 | (register, 0x5080, 4) | ? | — | 506 | 2682 | 2176 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 503 | 2952 | 2449 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 493 | 2952 | 2459 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 518 | 2952 | 2434 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 911 | 4451 | 3540 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 841 | 4440 | 3599 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 1094 | 4475 | 3381 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1039 | 4464 | 3425 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 1297 | 4499 | 3202 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 1160 | 4486 | 3326 |
| RVar11 | (register, 0x4000, 4) | ? | — | 127 | 132 | 5 |
| CVar25 | (unique, 0x10000176, 12) | ? | — | 408 | 3632 | 3224 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1225 | 1469 | 244 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 969 | 1465 | 496 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 686 | 1461 | 775 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 811 | 1473 | 662 |
| local_a0 | (register, 0x4048, 8) | ? | — | 3605 | 4386 | 781 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3572 | 3605 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3592 | 3593 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3592 | 3605 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3593 | 3594 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3594 | 3595 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3558 | 3595 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3574 | 3604 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3596 | 3597 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3596 | 3604 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3597 | 3598 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3598 | 3599 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3599 | 3600 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3559 | 3601 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3601 | 3601 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3576 | 3603 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3578 | 3602 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3580 | 3602 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3602 | 3603 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3591 | 3603 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3591 | 3604 | 13 |
| uVar13 | (register, 0x4000, 4) | ? | — | 285 | 286 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1079 | 1130 | 51 |
| uVar12 | (register, 0x4000, 4) | ? | — | 892 | 940 | 48 |
| uVar12 | (register, 0x4000, 4) | ? | — | 609 | 657 | 48 |
| uVar12 | (register, 0x4000, 4) | ? | — | 260 | 275 | 15 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 61 | 4383 | 4322 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 790 | 3445 | 2655 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 3445 | 3476 | 31 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 1063 | 3476 | 2413 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 1321 | 3476 | 2155 |
| local_b0 | (register, 0x4040, 4) | ? | — | 3445 | 3520 | 75 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3510 | 3510 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3510 | 3521 | 11 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3521 | 3522 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3522 | 3523 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3523 | 3524 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3524 | 3533 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3525 | 3526 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3525 | 3533 | 8 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3526 | 3527 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3527 | 3528 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3528 | 3529 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3529 | 3530 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3530 | 3530 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 3520 | 3533 | 13 |
| uVar14 | (register, 0x4000, 4) | ? | — | 296 | 303 | 7 |
| hierarchy | (register, 0x4000, 8) | ? | — | 117 | 131 | 14 |
| pClump | (register, 0x4000, 8) | ? | — | 117 | 1871 | 1754 |
| pClump | (register, 0x4000, 8) | ? | — | 1871 | 4550 | 2679 |
| pClump | (register, 0x4000, 8) | ? | — | 1871 | 4524 | 2653 |
| local_90 | (unique, 0x10000bf0, 4) | ? | — | 3636 | 4521 | 885 |
| local_90 | (unique, 0x10000bf4, 4) | ? | — | 3639 | 4522 | 883 |
| local_90 | (unique, 0x10000bf8, 4) | ? | — | 3642 | 4523 | 881 |
| local_90 | (register, 0x5000, 4) | ? | — | 312 | 3651 | 3339 |
| local_90 | (register, 0x5000, 4) | ? | — | 1473 | 3656 | 2183 |
| local_90 | (register, 0x5040, 4) | ? | — | 247 | 3656 | 3409 |
| local_90 | (register, 0x5040, 4) | ? | — | 500 | 3656 | 3156 |
| local_90 | (register, 0x5040, 4) | ? | — | 192 | 4392 | 4200 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3648 | 3649 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3648 | 3656 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3649 | 3650 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 312 | 3650 | 3338 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3651 | 3652 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3652 | 4395 | 743 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3653 | 3653 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3642 | 3655 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3639 | 3654 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3636 | 3654 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3654 | 3655 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3643 | 3655 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3643 | 3643 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 347 | 4553 | 4206 |
| pRVar16 | (register, 0x4000, 8) | ? | — | 131 | 4153 | 4022 |
| this | (register, 0x4000, 8) | ? | — | 408 | 4131 | 3723 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 558 | 4405 | 3847 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1569 | 4353 | 2784 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1565 | 4356 | 2791 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1562 | 4363 | 2801 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1570 | 4342 | 2772 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1566 | 4344 | 2778 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1564 | 4352 | 2788 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1572 | 4331 | 2759 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1571 | 4333 | 2762 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1567 | 4339 | 2772 |
| lVar1 | (unique, 0x10000b60, 8) | ? | — | 1562 | 4503 | 2941 |
| lVar1 | (unique, 0x10000b68, 8) | ? | — | 1562 | 4504 | 2942 |
| lVar1 | (unique, 0x10000b70, 8) | ? | — | 1564 | 4505 | 2941 |
| lVar1 | (unique, 0x10000b78, 8) | ? | — | 1564 | 4506 | 2942 |
| lVar1 | (unique, 0x10000b80, 8) | ? | — | 1565 | 4507 | 2942 |
| lVar1 | (unique, 0x10000b88, 8) | ? | — | 1565 | 4508 | 2943 |
| lVar1 | (unique, 0x10000b90, 8) | ? | — | 1566 | 4509 | 2943 |
| lVar1 | (unique, 0x10000b98, 8) | ? | — | 1566 | 4510 | 2944 |
| lVar1 | (unique, 0x10000ba0, 8) | ? | — | 1567 | 4511 | 2944 |
| lVar1 | (unique, 0x10000ba8, 8) | ? | — | 1567 | 4512 | 2945 |
| lVar1 | (unique, 0x10000bb0, 8) | ? | — | 1569 | 4513 | 2944 |
| lVar1 | (unique, 0x10000bb8, 8) | ? | — | 1569 | 4514 | 2945 |
| lVar1 | (unique, 0x10000bc0, 8) | ? | — | 1570 | 4515 | 2945 |
| lVar1 | (unique, 0x10000bc8, 8) | ? | — | 1570 | 4516 | 2946 |
| lVar1 | (unique, 0x10000bd0, 8) | ? | — | 1571 | 4517 | 2946 |
| lVar1 | (unique, 0x10000bd8, 8) | ? | — | 1571 | 4518 | 2947 |
| lVar1 | (unique, 0x10000be0, 8) | ? | — | 1572 | 4519 | 2947 |
| lVar1 | (unique, 0x10000be8, 8) | ? | — | 1572 | 4520 | 2948 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 764 | 4429 | 3665 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 628 | 4416 | 3788 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| RightIsTrue_ForceForBikes | bool | 1 |
| LeftIsTrue_FalseIsRight | bool | 1 |
| this | CWeapon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar18 | (register, 0x4000, 8) | 0x80496c | CALL@0x804978 |
| pCVar18 | (register, 0x4000, 8) | 0x804968 | MULTIEQUAL@0x80496c |
| fVar23 | (register, 0x50a0, 4) | 0x804590 | FLOAT_MULT@0x804594 |
| fVar22 | (register, 0x5080, 4) | 0x804590 | FLOAT_MULT@0x804590 |
| fVar24 | (register, 0x50c0, 4) | 0x804590 | FLOAT_MULT@0x804598 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x8044e4 | INDIRECT@0x8044e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x8045a4 | INDIRECT@0x8045a4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x804968 | MULTIEQUAL@0x80496c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x80496c | INDIRECT@0x804978 |
| local_b0 | (unique, 0x48f00, 4) | 0x804968 | MULTIEQUAL@0x80496c |
| local_b0 | (register, 0x4040, 4) | 0x80496c | INDIRECT@0x804978 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x8045a4 | INDIRECT@0x8045a4 |
| pClump | (register, 0x4000, 8) | 0x8044e4 | CALL@0x8044e4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x8045a4 | INDIRECT@0x8045a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x804968 | MULTIEQUAL@0x80496c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x80496c | INDIRECT@0x804978 |
| lVar1 | (unique, 0x3b500, 8) | 0x80489c | INT_ADD@0x8048a8 |
| lVar1 | (unique, 0x3b500, 8) | 0x8048dc | INT_ADD@0x8048e8 |
| lVar1 | (unique, 0x3b500, 8) | 0x804954 | INT_ADD@0x80495c |
| lVar1 | (unique, 0x3b500, 8) | 0x8047a8 | INT_ADD@0x8047b4 |
| lVar1 | (unique, 0x3b500, 8) | 0x8047e8 | INT_ADD@0x8047f0 |
| lVar1 | (unique, 0x3b500, 8) | 0x804860 | INT_ADD@0x804868, INT_ADD@0x80486c |
| lVar1 | (unique, 0x3b500, 8) | 0x8046a8 | INT_ADD@0x8046b4 |
| lVar1 | (unique, 0x3b500, 8) | 0x8046e8 | INT_ADD@0x8046f0 |
| lVar1 | (unique, 0x3b500, 8) | 0x804764 | INT_ADD@0x80476c, INT_ADD@0x804774 |

### SSA Def-Use Graph

Nodes: 150 | Edges: 405

## Decompiler AST

Nodes: 1551 | Edges: 1550

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x804418 | — |
| block_1 | BlockNode | B1 | 0x80449c | — |
| block_2 | BlockNode | B2 | 0x8044a8 | — |
| block_3 | BlockNode | B3 | 0x8044c4 | — |
| block_4 | BlockNode | B4 | 0x80446c | — |
| block_5 | BlockNode | B5 | 0x804674 | — |
| block_6 | BlockNode | B6 | 0x804788 | — |
| block_7 | BlockNode | B7 | 0x80487c | — |
| block_8 | BlockNode | B8 | 0x80489c | — |
| block_9 | BlockNode | B9 | 0x80489c | — |
| block_10 | BlockNode | B10 | 0x8048dc | — |
| block_11 | BlockNode | B11 | 0x8048dc | — |
| block_12 | BlockNode | B12 | 0x804954 | — |
| block_13 | BlockNode | B13 | 0x804954 | — |
| block_14 | BlockNode | B14 | 0x80478c | — |
| block_15 | BlockNode | B15 | 0x8047a8 | — |
| block_16 | BlockNode | B16 | 0x8047a8 | — |
| block_17 | BlockNode | B17 | 0x8047e8 | — |
| block_18 | BlockNode | B18 | 0x8047e8 | — |
| block_19 | BlockNode | B19 | 0x804860 | — |
| block_20 | BlockNode | B20 | 0x804860 | — |
| block_21 | BlockNode | B21 | 0x804968 | — |
| block_22 | BlockNode | B22 | 0x80468c | — |
| block_23 | BlockNode | B23 | 0x8046a8 | — |
| block_24 | BlockNode | B24 | 0x8046a8 | — |
| block_25 | BlockNode | B25 | 0x8046e8 | — |
| block_26 | BlockNode | B26 | 0x8046e8 | — |
| block_27 | BlockNode | B27 | 0x804764 | — |
| block_28 | BlockNode | B28 | 0x804764 | — |
| block_29 | BlockNode | B29 | 0x80496c | — |
| block_30 | BlockNode | B30 | 0x804478 | — |
| block_31 | BlockNode | B31 | 0x8044e4 | — |
| block_32 | BlockNode | B32 | 0x804578 | — |
| block_33 | BlockNode | B33 | 0x804588 | — |
| block_34 | BlockNode | B34 | 0x80457c | — |
| block_35 | BlockNode | B35 | 0x804590 | — |
| block_36 | BlockNode | B36 | 0x804560 | — |
| block_37 | BlockNode | B37 | 0x8045a4 | — |
| stmt_0 | StmtNode | assignment | 0x804418 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x804444 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x804444 | 2 |
| expr_5 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x804458 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x804458 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x804458 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x804458 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x804458 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x80445c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x80445c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x804464 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x804468 | 11 |
| expr_23 | ExprNode | None (ram, 0x80449c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x80446c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80446c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x804474 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x804474 | 15 |
| expr_31 | ExprNode | None (ram, 0x804674, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x804478 | 16 |
| expr_33 | ExprNode | (unique, 0x10000980, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x804478 | 17 |
| expr_35 | ExprNode | (unique, 0x10000988, 8) (unique, 0x10000980, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x804478 | 18 |
| expr_37 | ExprNode | (unique, 0x10000990, 8) (unique, 0x10000988, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x804478 | 19 |
| expr_39 | ExprNode | (unique, 0x10000998, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x804478 | 20 |
| expr_41 | ExprNode | (unique, 0x100009a0, 8) (unique, 0x10000998, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x804478 | 21 |
| expr_43 | ExprNode | (unique, 0x100009a8, 8) (unique, 0x100009a0, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x804478 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | load | 0x804478 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000990, 8) | — | — |
| stmt_48 | StmtNode | load | 0x804478 | 24 |
| expr_49 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100009a8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x80447c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x80447c | 26 |
| expr_53 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x80447c | 27 |
| expr_55 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x80447c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a8, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x804488 | 29 |
| expr_59 | ExprNode | (unique, 0x10000ccc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x804488 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x804488 | 31 |
| expr_63 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x804488 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b8, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x804488 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000ccc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x804490 | 34 |
| expr_69 | ExprNode | (unique, 0x10000cdc, 8) (unique, 0x10000cd4, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x804490 | 35 |
| expr_71 | ExprNode | (unique, 0x10000cd4, 8) (unique, 0x10000160, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x804490 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000cdc, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x804498 | 37 |
| expr_75 | ExprNode | None (ram, 0x8044e4, 1) | — | — |
| stmt_76 | StmtNode | load | 0x80449c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004c8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x80449c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x80449c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x80449c | 41 |
| expr_83 | ExprNode | (unique, 0x10000208, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x80449c | 42 |
| expr_85 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x80449c | 43 |
| expr_87 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x80449c | 44 |
| expr_89 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x80449c | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004d0, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x8044a0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x8044a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x8044a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x8044a0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e0, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x8044a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x8044c4, 1), (register, 0x4018, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x8044b8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x8044bc | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x8044c0 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x8044c0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x8044c4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x8044c4 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x8044c4 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x8044c4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x8044c4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x8044c4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | load | 0x8044cc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x8044cc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x8044dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000bfc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x8044dc | 64 |
| expr_129 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x8044dc | 65 |
| expr_131 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x8044dc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f0, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x8044dc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x10000bfc, 8) | — | — |
| stmt_136 | StmtNode | call | 0x8044e4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x8044e4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x8044e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x8044e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x8044e4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x8044e4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x8044e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x8044e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x8044e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x8044e4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | load | 0x8044e8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x8044e8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x8044f0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x8044f0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x598, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x8044f0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x8044f4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x8044f4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | call | 0x8044f8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_172 | StmtNode | assignment | 0x8044f8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x8044f8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x8044f8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x8044f8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x8044f8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x8044f8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | call | 0x804504 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x804504 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x83, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x804504 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x83, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x804504 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x83, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x804504 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x83, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x804504 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x83, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x804504 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x83, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x804508 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80450c | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x804510 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x804514 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_206 | StmtNode | call | 0x80451c | 103 |
| expr_207 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x80451c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80451c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80451c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80451c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80451c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80451c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x804528 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x80452c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_224 | StmtNode | load | 0x80452c | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x80452c | 113 |
| expr_227 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x80452c | 114 |
| expr_229 | ExprNode | (unique, 0x10000290, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x80452c | 115 |
| expr_231 | ExprNode | (unique, 0x10000298, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x80452c | 116 |
| expr_233 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x80452c | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000280, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x80452c | 118 |
| expr_237 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000298, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80452c | 119 |
| expr_239 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x80452c | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007b0, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x804530 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x804530 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x804530 | 123 |
| expr_247 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100002a8, 8), (const, 0x68, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x804530 | 124 |
| expr_249 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x804530 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c0, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x804538 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x804538 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x80453c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x804540 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x804540 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x804548 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x804548 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x804548 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x80454c | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x80454c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | load | 0x804554 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x804554 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x804558 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x804558 | 139 |
| expr_279 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x804558 | 140 |
| expr_281 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x804558 | 141 |
| expr_283 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x804558 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d0, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x80455c | 143 |
| expr_287 | ExprNode | None (ram, 0x804578, 1), (register, 0x4010, 1) | — | — |
| stmt_288 | StmtNode | load | 0x804560 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x804560 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x804560 | 146 |
| expr_293 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x804560 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x804564 | 148 |
| expr_297 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x804564 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x804568 | 150 |
| expr_301 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x804568 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x80456c | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x80456c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x804570 | 154 |
| expr_309 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x804570 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x804574 | 156 |
| expr_313 | ExprNode | None (ram, 0x80459c, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x804578 | 157 |
| expr_315 | ExprNode | None (ram, 0x804588, 1), (register, 0x4018, 1) | — | — |
| stmt_316 | StmtNode | load | 0x80457c | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x80457c | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x80457c | 160 |
| expr_321 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x80457c | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x804580 | 162 |
| expr_325 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x804580 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x804584 | 164 |
| expr_329 | ExprNode | None (ram, 0x804590, 1) | — | — |
| stmt_330 | StmtNode | load | 0x804588 | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_332 | StmtNode | load | 0x804588 | 166 |
| expr_333 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x804588 | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x804588 | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | load | 0x80458c | 169 |
| expr_339 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x80458c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x804590 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x804590 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x804590 | 173 |
| expr_347 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x804590 | 174 |
| expr_349 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x804590 | 175 |
| expr_351 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x804594 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x804594 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x804598 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x804598 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | call | 0x8045a4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x8045a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x8045a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x8045a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x8045a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x8045a4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x8045a4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x8045a4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x104, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x8045a4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x8045a4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x8045a4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (register, 0x5... | — | — |
| stmt_382 | StmtNode | assignment | 0x8045a4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x8045a4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (register, 0x5040, 4), ... | — | — |
| stmt_386 | StmtNode | assignment | 0x8045a4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x8045a4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (register, 0x5000, 4), ... | — | — |
| stmt_390 | StmtNode | assignment | 0x8045a4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x8045a4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (register, 0x5020, 4), ... | — | — |
| stmt_394 | StmtNode | assignment | 0x8045a4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x8045a4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x8045a4 | 199 |
| expr_399 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x8045a4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000160, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x8045b8 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x8045bc | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x8045c0 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x8045c0 | 204 |
| expr_409 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0xbfa3d70a, 4) | — | — |
| stmt_410 | StmtNode | call | 0x8045c4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x8045c4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x8045c4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x8045c4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x8045c4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x11d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x8045c4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x8045c4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x8045c4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x8045c4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x8045c4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x8045c8 | 215 |
| expr_431 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x8045cc | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x8045d0 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x8045d0 | 218 |
| expr_437 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0xbfa3d70a, 4) | — | — |
| stmt_438 | StmtNode | call | 0x8045d4 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x8045d4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x128, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x8045d4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x128, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x8045d4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x128, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x8045d4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x128, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x8045d4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x128, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x8045d4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x128, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x8045d4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x128, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x8045d4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x128, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x8045d4 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x8045dc | 229 |
| expr_459 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x8045e0 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x804418 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x804444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 2 | 0x804444 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x804458 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 4 | 0x804458 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x804458 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x804458 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x804458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x80445c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x80445c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 10 | 0x804464 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 11 | 0x804468 | if ((register, 0x108, 1)) goto (ram, 0x80449c, 1) |  | (ram, 0x80449c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x80446c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x80446c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 14 | 0x804474 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x804474 | if ((unique, 0x31600, 1)) goto (ram, 0x804674, 1) |  | (ram, 0x804674, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x804478 | (unique, 0x10000980, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000980, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x804478 | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000980, 8), (const, 0x0, 8) | inferred |
| 18 | 0x804478 | (unique, 0x10000990, 8) = ptrsub((unique, 0x10000988, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000988, 8), (const, 0x0, 8) | inferred |
| 19 | 0x804478 | (unique, 0x10000998, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000998, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x804478 | (unique, 0x100009a0, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x0, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000998, 8), (const, 0x0, 8) | inferred |
| 21 | 0x804478 | (unique, 0x100009a8, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0x4, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8), (const, 0x4, 8) | inferred |
| 22 | 0x804478 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 23 | 0x804478 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000990, 8) | exact |
| 24 | 0x804478 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100009a8, 8) | exact |
| 25 | 0x80447c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x80447c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 27 | 0x80447c | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x80447c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8) | inferred |
| 29 | 0x804488 | (unique, 0x10000ccc, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ccc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x804488 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x804488 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x804488 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b8, 8), (const, 0x20, 8) | inferred |
| 33 | 0x804488 | (register, 0x4000, 8) = cast((unique, 0x10000ccc, 8)) | (register, 0x4000, 8) | (unique, 0x10000ccc, 8) | inferred |
| 34 | 0x804490 | (unique, 0x10000cdc, 8) = int_or((unique, 0x10000cd4, 8), (const, 0x4, 8)) | (unique, 0x10000cdc, 8) | (unique, 0x10000cd4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x804490 | (unique, 0x10000cd4, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000160, 8) | inferred |
| 36 | 0x804490 | (register, 0x40d8, 8) = cast((unique, 0x10000cdc, 8)) | (register, 0x40d8, 8) | (unique, 0x10000cdc, 8) | inferred |
| 37 | 0x804498 | branch((ram, 0x8044e4, 1)) |  | (ram, 0x8044e4, 1) | inferred |
| 38 | 0x80449c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004c8, 8) | exact |
| 39 | 0x80449c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x80449c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 41 | 0x80449c | (unique, 0x10000208, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x80449c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x80449c | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 44 | 0x80449c | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 45 | 0x80449c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d0, 8), (const, 0x4, 8) | inferred |
| 46 | 0x8044a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x8044a0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 48 | 0x8044a0 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 49 | 0x8044a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x8044a4 | if ((register, 0x4018, 1)) goto (ram, 0x8044c4, 1) |  | (ram, 0x8044c4, 1), (register, 0x4018, 1) | inferred |
| 51 | 0x8044b8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3fe66666, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3fe66666, 4) | inferred |
| 52 | 0x8044bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3fe66666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3fe66666, 4) | inferred |
| 53 | 0x8044c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fe66666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fe66666, 4) | inferred |
| 54 | 0x8044c0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | inferred |
| 55 | 0x8044c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x8044c4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x8044c4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x8044c4 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 59 | 0x8044c4 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x8044c4 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4) | inferred |
| 61 | 0x8044cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x8044cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 63 | 0x8044dc | (unique, 0x10000bfc, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000bfc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x8044dc | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x8044dc | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 66 | 0x8044dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f0, 8), (const, 0x20, 8) | inferred |
| 67 | 0x8044dc | (register, 0x4000, 8) = cast((unique, 0x10000bfc, 8)) | (register, 0x4000, 8) | (unique, 0x10000bfc, 8) | inferred |
| 68 | 0x8044e4 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x8044e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x8044e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x75, 4) | inferred |
| 71 | 0x8044e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x75, 4) | inferred |
| 72 | 0x8044e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x75, 4) | inferred |
| 73 | 0x8044e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x75, 4) | inferred |
| 74 | 0x8044e4 | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 75 | 0x8044e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x75, 4) | inferred |
| 76 | 0x8044e4 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x8044e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 78 | 0x8044e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x8044e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 80 | 0x8044f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x8044f0 | (unique, 0x10000250, 8) = ptrsub((register, 0x4040, 8), (const, 0x598, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x598, 8) | inferred |
| 82 | 0x8044f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000250, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 83 | 0x8044f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x8044f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 85 | 0x8044f8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 86 | 0x8044f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7f, 4) | inferred |
| 87 | 0x8044f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7f, 4) | inferred |
| 88 | 0x8044f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 89 | 0x8044f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | inferred |
| 90 | 0x8044f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7f, 4) | inferred |
| 91 | 0x8044f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f, 4) | inferred |
| 92 | 0x804504 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x804504 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x83, 4) | inferred |
| 94 | 0x804504 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x83, 4) | inferred |
| 95 | 0x804504 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x83, 4) | inferred |
| 96 | 0x804504 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x83, 4) | inferred |
| 97 | 0x804504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x83, 4) | inferred |
| 98 | 0x804504 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 99 | 0x804508 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 100 | 0x80450c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 101 | 0x804510 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 102 | 0x804514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 103 | 0x80451c | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 104 | 0x80451c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | inferred |
| 105 | 0x80451c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | inferred |
| 106 | 0x80451c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | inferred |
| 107 | 0x80451c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | inferred |
| 108 | 0x80451c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | inferred |
| 109 | 0x80451c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x804528 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 111 | 0x80452c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 112 | 0x80452c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x80452c | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x80452c | (unique, 0x10000290, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x80452c | (unique, 0x10000298, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x80452c | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 117 | 0x80452c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000280, 8), (const, 0x68, 8) | inferred |
| 118 | 0x80452c | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x68, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000298, 8), (const, 0x68, 8) | inferred |
| 119 | 0x80452c | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 120 | 0x80452c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007b0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x804530 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x804530 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x804530 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x68, 8)) | (unique, 0x10000528, 8) | (unique, 0x100002a8, 8), (const, 0x68, 8) | inferred |
| 124 | 0x804530 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 125 | 0x804530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c0, 8), (const, 0x8, 8) | inferred |
| 126 | 0x804538 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 127 | 0x804538 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x80453c | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 129 | 0x804540 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 130 | 0x804540 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x804548 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 132 | 0x804548 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x804548 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4) | inferred |
| 134 | 0x80454c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 135 | 0x80454c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x804554 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x804554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x804558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x804558 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x804558 | (unique, 0x10000538, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x804558 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 142 | 0x804558 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d0, 8), (const, 0x18, 8) | inferred |
| 143 | 0x80455c | if ((register, 0x4010, 1)) goto (ram, 0x804578, 1) |  | (ram, 0x804578, 1), (register, 0x4010, 1) | inferred |
| 144 | 0x804560 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 145 | 0x804560 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 146 | 0x804560 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x804560 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 148 | 0x804564 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x804564 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 150 | 0x804568 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x804568 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 152 | 0x80456c | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x80456c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x804570 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x804570 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 156 | 0x804574 | branch((ram, 0x80459c, 1)) |  | (ram, 0x80459c, 1) | inferred |
| 157 | 0x804578 | if ((register, 0x4018, 1)) goto (ram, 0x804588, 1) |  | (ram, 0x804588, 1), (register, 0x4018, 1) | inferred |
| 158 | 0x80457c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 159 | 0x80457c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 160 | 0x80457c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x80457c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 162 | 0x804580 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x804580 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 164 | 0x804584 | branch((ram, 0x804590, 1)) |  | (ram, 0x804590, 1) | inferred |
| 165 | 0x804588 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 166 | 0x804588 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x804588 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 168 | 0x804588 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 169 | 0x80458c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x80458c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 171 | 0x804590 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x804590 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x804590 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 174 | 0x804590 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 175 | 0x804590 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 176 | 0x804594 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 177 | 0x804594 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x804598 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 179 | 0x804598 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x8045a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 181 | 0x8045a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | inferred |
| 182 | 0x8045a4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 183 | 0x8045a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | inferred |
| 184 | 0x8045a4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 185 | 0x8045a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | inferred |
| 186 | 0x8045a4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 187 | 0x8045a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x104, 4) | inferred |
| 188 | 0x8045a4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 189 | 0x8045a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | inferred |
| 190 | 0x8045a4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5020, 4), (register, 0... | inferred |
| 191 | 0x8045a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | inferred |
| 192 | 0x8045a4 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x8045a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 194 | 0x8045a4 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x8045a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | inferred |
| 196 | 0x8045a4 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x8045a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 198 | 0x8045a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 199 | 0x8045a4 | (register, 0x40d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (register, 0x40d0, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 200 | 0x8045a4 | (unique, 0x10000160, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000160, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 201 | 0x8045b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 202 | 0x8045bc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 203 | 0x8045c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 204 | 0x8045c0 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0xbfa3d70a, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0xbfa3d70a, 4) | inferred |
| 205 | 0x8045c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 206 | 0x8045c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11d, 4) | inferred |
| 207 | 0x8045c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11d, 4) | inferred |
| 208 | 0x8045c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11d, 4) | inferred |
| 209 | 0x8045c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11d, 4) | inferred |
| 210 | 0x8045c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11d, 4) | inferred |
| 211 | 0x8045c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11d, 4) | inferred |
| 212 | 0x8045c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11d, 4) | inferred |
| 213 | 0x8045c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11d, 4) | inferred |
| 214 | 0x8045c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 215 | 0x8045c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 216 | 0x8045cc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 217 | 0x8045d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 218 | 0x8045d0 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0xbfa3d70a, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0xbfa3d70a, 4) | inferred |
| 219 | 0x8045d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 220 | 0x8045d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x128, 4) | inferred |
| 221 | 0x8045d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x128, 4) | inferred |
| 222 | 0x8045d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x128, 4) | inferred |
| 223 | 0x8045d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x128, 4) | inferred |
| 224 | 0x8045d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x128, 4) | inferred |
| 225 | 0x8045d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x128, 4) | inferred |
| 226 | 0x8045d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x128, 4) | inferred |
| 227 | 0x8045d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x128, 4) | inferred |
| 228 | 0x8045d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 229 | 0x8045dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 230 | 0x8045e0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 231 | 0x8045e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 232 | 0x8045e4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbfa3d70a, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbfa3d70a, 4) | inferred |
| 233 | 0x8045e8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff70, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5140, 4) | inferred |
| 234 | 0x8045f8 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 235 | 0x804604 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 236 | 0x80460c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 237 | 0x80460c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x15b, 4) | inferred |
| 238 | 0x80460c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x15b, 4) | inferred |
| 239 | 0x80460c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15b, 4) | inferred |
| 240 | 0x80460c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15b, 4) | inferred |
| 241 | 0x80460c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15b, 4) | inferred |
| 242 | 0x80460c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 243 | 0x80460c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 244 | 0x80460c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 245 | 0x80460c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15b, 4) | inferred |
| 246 | 0x804610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 247 | 0x804614 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 248 | 0x804620 | (ram, 0x804eec, 8)((unique, 0x10000ce4, 8), (register, 0x4008, 8), (unique, 0x10000cec, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x804eec, 8), (unique, 0x10000ce4, 8), (register, 0x4008, 8),... | inferred |
| 249 | 0x804620 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16e, 4) | inferred |
| 250 | 0x804620 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16e, 4) | inferred |
| 251 | 0x804620 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16e, 4) | inferred |
| 252 | 0x804620 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x16e, 4) | inferred |
| 253 | 0x804620 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16e, 4) | inferred |
| 254 | 0x804620 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16e, 4) | inferred |
| 255 | 0x804620 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16e, 4) | inferred |
| 256 | 0x804620 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16e, 4) | inferred |
| 257 | 0x804620 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16e, 4) | inferred |
| 258 | 0x804620 | (unique, 0x10000ce4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ce4, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x804620 | (unique, 0x10000cec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cec, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x804624 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 261 | 0x804628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 262 | 0x804634 | (unique, 0x10000176, 8) = piece((unique, 0x1000017a, 4), (unique, 0x10000176, 4)) | (unique, 0x10000176, 8) | (unique, 0x1000017a, 4), (unique, 0x10000176, 4) | inferred |
| 263 | 0x804634 | (unique, 0x10000176, 12) = piece((unique, 0x1000017e, 4), (unique, 0x10000176, 8)) | (unique, 0x10000176, 12) | (unique, 0x1000017e, 4), (unique, 0x10000176, 8) | inferred |
| 264 | 0x804634 | (unique, 0x1000017e, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x1000017e, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 265 | 0x804634 | (unique, 0x1000017a, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000017a, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 266 | 0x804634 | (unique, 0x10000176, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000176, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 267 | 0x804638 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 268 | 0x804644 | (ram, 0x807098, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x10000176, 12), (register, 0x4008, 8), (unique, 0x10000cf4, 8)) |  | (ram, 0x807098, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 269 | 0x804644 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 270 | 0x804644 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x804644 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x198, 4) | inferred |
| 272 | 0x804644 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x198, 4) | inferred |
| 273 | 0x804644 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x198, 4) | inferred |
| 274 | 0x804644 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x198, 4) | inferred |
| 275 | 0x804644 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x198, 4) | inferred |
| 276 | 0x804644 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x198, 4) | inferred |
| 277 | 0x804644 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x198, 4) | inferred |
| 278 | 0x804644 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x198, 4) | inferred |
| 279 | 0x804644 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x198, 4) | inferred |
| 280 | 0x804644 | (register, 0x5040, 4) = copy((stack, 0xffffffffffffff68, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 281 | 0x804644 | (register, 0x5000, 4) = copy((stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 282 | 0x804644 | (unique, 0x10000cf4, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000cf4, 8) | (register, 0x4010, 8) | inferred |
| 283 | 0x804670 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 284 | 0x804670 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 285 | 0x804670 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 286 | 0x804678 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 287 | 0x804678 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 288 | 0x804678 | (unique, 0x10000338, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x804678 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 290 | 0x804678 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000548, 8), (const, 0x32, 8) | inferred |
| 291 | 0x804680 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x804680 | (unique, 0x10000348, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 293 | 0x804680 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 294 | 0x804680 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 295 | 0x804680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e8, 8), (const, 0x18, 8) | inferred |
| 296 | 0x804684 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x804684 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 298 | 0x804684 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 299 | 0x804688 | if ((register, 0x4010, 1)) goto (ram, 0x804788, 1) |  | (ram, 0x804788, 1), (register, 0x4010, 1) | inferred |
| 300 | 0x804690 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000c84, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000c84, 8) | inferred |
| 301 | 0x804690 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21f, 4) | inferred |
| 302 | 0x804690 | (unique, 0x10000c84, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c84, 8) | (register, 0x4008, 8) | inferred |
| 303 | 0x804694 | (unique, 0x100009b0, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009b0, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 304 | 0x804694 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x100009b0, 8), (const, 0x24, 8)) | (unique, 0x100009b8, 8) | (unique, 0x100009b0, 8), (const, 0x24, 8) | inferred |
| 305 | 0x804694 | (unique, 0x100009c0, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009c0, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 306 | 0x804694 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x26, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x26, 8) | inferred |
| 307 | 0x804694 | (unique, 0x100009d0, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009d0, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 308 | 0x804694 | (unique, 0x100009d8, 8) = ptrsub((unique, 0x100009d0, 8), (const, 0x27, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100009d0, 8), (const, 0x27, 8) | inferred |
| 309 | 0x804694 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 310 | 0x804694 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 311 | 0x804694 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100009b8, 8) | exact |
| 312 | 0x804694 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100009c8, 8) | exact |
| 313 | 0x804694 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100009d8, 8) | exact |
| 314 | 0x804698 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 315 | 0x804698 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 316 | 0x804698 | (unique, 0x10000580, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 317 | 0x80469c | (register, 0x40b0, 8) = copy((const, 0x30, 8)) | (register, 0x40b0, 8) | (const, 0x30, 8) | inferred |
| 318 | 0x8046a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 319 | 0x8046a8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x8046a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 321 | 0x8046a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000be0, 8), (unique, 0x10000be8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000be0, 8), (unique, 0x10000be8, 8) | inferred |
| 322 | 0x8046a8 | (unique, 0x10000be0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000be0, 8) | (unique, 0x3b500, 8) | inferred |
| 323 | 0x8046a8 | (unique, 0x10000be8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000be8, 8) | (register, 0x40b0, 8) | inferred |
| 324 | 0x8046b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 325 | 0x8046b0 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x8046b0 | (unique, 0x10000370, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x8046b0 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 328 | 0x8046b0 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 329 | 0x8046b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000590, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (const, 0xc, 8) | inferred |
| 330 | 0x8046b4 | (unique, 0x10000c94, 8) = (unique, 0x10000c8c, 8) + (unique, 0x100007f8, 8) | (unique, 0x10000c94, 8) | (unique, 0x10000c8c, 8), (unique, 0x100007f8, 8) | exact |
| 331 | 0x8046b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x8046b4 | (unique, 0x100007f8, 8) = (unique, 0x3b500, 8) + (const, 0x4, 8) | (unique, 0x100007f8, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | exact |
| 333 | 0x8046b4 | (unique, 0x10000c8c, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c8c, 8) | (register, 0x4048, 8) | inferred |
| 334 | 0x8046b4 | (unique, 0xc000, 8) = cast((unique, 0x10000c94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c94, 8) | inferred |
| 335 | 0x8046c0 | (register, 0x5100, 4) = float_sub((const, 0xbe800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0xbe800000, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x8046c4 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0xbd4ccccd, 4) | inferred |
| 337 | 0x8046c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 338 | 0x8046c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x261, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x261, 4) | inferred |
| 339 | 0x8046cc | (unique, 0x100009e0, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009e0, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 340 | 0x8046cc | (unique, 0x100009e8, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x24, 8)) | (unique, 0x100009e8, 8) | (unique, 0x100009e0, 8), (const, 0x24, 8) | inferred |
| 341 | 0x8046cc | (unique, 0x100009f0, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009f0, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 342 | 0x8046cc | (unique, 0x100009f8, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x26, 8)) | (unique, 0x100009f8, 8) | (unique, 0x100009f0, 8), (const, 0x26, 8) | inferred |
| 343 | 0x8046cc | (unique, 0x10000a00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 344 | 0x8046cc | (unique, 0x10000a08, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x27, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000a00, 8), (const, 0x27, 8) | inferred |
| 345 | 0x8046cc | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 346 | 0x8046cc | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 347 | 0x8046cc | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100009e8, 8) | exact |
| 348 | 0x8046cc | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100009f8, 8) | exact |
| 349 | 0x8046cc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000a08, 8) | exact |
| 350 | 0x8046d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 351 | 0x8046d0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 352 | 0x8046d0 | (unique, 0x100005b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 353 | 0x8046e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 354 | 0x8046e8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 355 | 0x8046e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 356 | 0x8046e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000bd0, 8), (unique, 0x10000bd8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bd0, 8), (unique, 0x10000bd8, 8) | inferred |
| 357 | 0x8046e8 | (unique, 0x10000bd0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000bd0, 8) | (unique, 0x3b500, 8) | inferred |
| 358 | 0x8046e8 | (unique, 0x10000bd8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000bd8, 8) | (register, 0x40b0, 8) | inferred |
| 359 | 0x8046f0 | (unique, 0x10000ca4, 8) = (unique, 0x10000c9c, 8) + (unique, 0x10000808, 8) | (unique, 0x10000ca4, 8) | (unique, 0x10000c9c, 8), (unique, 0x10000808, 8) | exact |
| 360 | 0x8046f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x8046f0 | (unique, 0x10000808, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x10000808, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 362 | 0x8046f0 | (unique, 0x10000c9c, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000c9c, 8) | (register, 0x4050, 8) | inferred |
| 363 | 0x8046f0 | (unique, 0xc000, 8) = cast((unique, 0x10000ca4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ca4, 8) | inferred |
| 364 | 0x8046f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 365 | 0x8046f8 | (register, 0x5060, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5060, 4) | (unique, 0x24300, 4) | inferred |
| 366 | 0x8046fc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3a83126f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3a83126f, 4) | inferred |
| 367 | 0x8046fc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x804700 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x3f2147ae, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f2147ae, 4) | inferred |
| 369 | 0x804704 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 370 | 0x804714 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x40c0, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 371 | 0x804714 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 372 | 0x804714 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 373 | 0x804714 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 374 | 0x804714 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000bf8, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000bf8, 4), (const, 0x2ae, 4) | inferred |
| 375 | 0x804714 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x2ae, 4) | inferred |
| 376 | 0x804714 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5020, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5020, 4), (const, 0x2ae, 4) | inferred |
| 377 | 0x804714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ae, 4) | inferred |
| 378 | 0x804714 | (unique, 0x10000bf8, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000bf8, 4) | (register, 0x5100, 4) | inferred |
| 379 | 0x804720 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 380 | 0x804720 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 381 | 0x804720 | (unique, 0x10000380, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 382 | 0x804720 | (unique, 0x10000390, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 383 | 0x804720 | (unique, 0x10000398, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x804720 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 385 | 0x804720 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000380, 8), (const, 0x68, 8) | inferred |
| 386 | 0x804720 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x68, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000398, 8), (const, 0x68, 8) | inferred |
| 387 | 0x804720 | (unique, 0x10000810, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 388 | 0x804720 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000810, 8), (const, 0x4, 8) | inferred |
| 389 | 0x804724 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x804724 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 391 | 0x804724 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x68, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100003a8, 8), (const, 0x68, 8) | inferred |
| 392 | 0x804724 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 393 | 0x804724 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000820, 8), (const, 0x8, 8) | inferred |
| 394 | 0x80473c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 395 | 0x80473c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x804740 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 397 | 0x804740 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 398 | 0x804744 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0xcdc580, 4) | inferred |
| 399 | 0x804744 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x804748 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 401 | 0x804748 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4) | inferred |
| 402 | 0x804748 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4) | inferred |
| 403 | 0x804750 | (unique, 0x10000a10, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a10, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 404 | 0x804750 | (unique, 0x10000a18, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x24, 8)) | (unique, 0x10000a18, 8) | (unique, 0x10000a10, 8), (const, 0x24, 8) | inferred |
| 405 | 0x804750 | (unique, 0x10000a20, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a20, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 406 | 0x804750 | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000a20, 8), (const, 0x26, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000a20, 8), (const, 0x26, 8) | inferred |
| 407 | 0x804750 | (unique, 0x10000a30, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a30, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 408 | 0x804750 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000a30, 8), (const, 0x27, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x27, 8) | inferred |
| 409 | 0x804750 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 410 | 0x804750 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 411 | 0x804750 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000a18, 8) | exact |
| 412 | 0x804750 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000a28, 8) | exact |
| 413 | 0x804750 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000a38, 8) | exact |
| 414 | 0x804758 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 415 | 0x804758 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 416 | 0x804758 | (unique, 0x10000608, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 417 | 0x80475c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x80475c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 419 | 0x804760 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 420 | 0x804764 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 421 | 0x804764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x804764 | (unique, 0x3b500, 8) = phi((unique, 0x10000ba0, 8), (unique, 0x10000ba8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba0, 8), (unique, 0x10000ba8, 8) | inferred |
| 423 | 0x804764 | (unique, 0x10000ba0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x3b500, 8) | inferred |
| 424 | 0x804764 | (unique, 0x10000ba8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000ba8, 8) | (register, 0x40b0, 8) | inferred |
| 425 | 0x80476c | (unique, 0x10000cb4, 8) = (unique, 0x10000cac, 8) + (unique, 0x10000830, 8) | (unique, 0x10000cb4, 8) | (unique, 0x10000cac, 8), (unique, 0x10000830, 8) | exact |
| 426 | 0x80476c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x80476c | (unique, 0x10000830, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x10000830, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 428 | 0x80476c | (unique, 0x10000cac, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000cac, 8) | (register, 0x4048, 8) | inferred |
| 429 | 0x80476c | (unique, 0xc000, 8) = cast((unique, 0x10000cb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb4, 8) | inferred |
| 430 | 0x804770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x804770 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 432 | 0x804770 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 433 | 0x804770 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 434 | 0x804770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000840, 8), (const, 0x18, 8) | inferred |
| 435 | 0x804774 | (unique, 0x10000cc4, 8) = (unique, 0x10000cbc, 8) + (unique, 0x10000838, 8) | (unique, 0x10000cc4, 8) | (unique, 0x10000cbc, 8), (unique, 0x10000838, 8) | exact |
| 436 | 0x804774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x804774 | (unique, 0x10000838, 8) = (unique, 0x3b500, 8) + (const, 0x4, 8) | (unique, 0x10000838, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | exact |
| 438 | 0x804774 | (unique, 0x10000cbc, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4048, 8) | inferred |
| 439 | 0x804774 | (unique, 0xc000, 8) = cast((unique, 0x10000cc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cc4, 8) | inferred |
| 440 | 0x804778 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 441 | 0x804780 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f19999a, 4) | inferred |
| 442 | 0x804784 | branch((ram, 0x80496c, 1)) |  | (ram, 0x80496c, 1) | inferred |
| 443 | 0x804788 | if ((register, 0x4018, 1)) goto (ram, 0x80487c, 1) |  | (ram, 0x80487c, 1), (register, 0x4018, 1) | inferred |
| 444 | 0x804790 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000c3c, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000c3c, 8) | inferred |
| 445 | 0x804790 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33a, 4) | inferred |
| 446 | 0x804790 | (unique, 0x10000c3c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c3c, 8) | (register, 0x4008, 8) | inferred |
| 447 | 0x804794 | (unique, 0x10000a40, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a40, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 448 | 0x804794 | (unique, 0x10000a48, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x24, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000a40, 8), (const, 0x24, 8) | inferred |
| 449 | 0x804794 | (unique, 0x10000a50, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a50, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 450 | 0x804794 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x26, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000a50, 8), (const, 0x26, 8) | inferred |
| 451 | 0x804794 | (unique, 0x10000a60, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a60, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 452 | 0x804794 | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000a60, 8), (const, 0x27, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a60, 8), (const, 0x27, 8) | inferred |
| 453 | 0x804794 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 454 | 0x804794 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 455 | 0x804794 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000a48, 8) | exact |
| 456 | 0x804794 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000a58, 8) | exact |
| 457 | 0x804794 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000a68, 8) | exact |
| 458 | 0x804798 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000638, 8) | exact |
| 459 | 0x804798 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 460 | 0x804798 | (unique, 0x10000638, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 461 | 0x80479c | (register, 0x40b0, 8) = copy((const, 0x30, 8)) | (register, 0x40b0, 8) | (const, 0x30, 8) | inferred |
| 462 | 0x8047a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 463 | 0x8047a8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 464 | 0x8047a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 465 | 0x8047a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000bc0, 8), (unique, 0x10000bc8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bc0, 8), (unique, 0x10000bc8, 8) | inferred |
| 466 | 0x8047a8 | (unique, 0x10000bc0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x3b500, 8) | inferred |
| 467 | 0x8047a8 | (unique, 0x10000bc8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000bc8, 8) | (register, 0x40b0, 8) | inferred |
| 468 | 0x8047b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000640, 8) | exact |
| 469 | 0x8047b0 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x8047b0 | (unique, 0x100003e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x8047b0 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 472 | 0x8047b0 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 473 | 0x8047b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000648, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000648, 8), (const, 0xc, 8) | inferred |
| 474 | 0x8047b4 | (unique, 0x10000c4c, 8) = (unique, 0x10000c44, 8) + (unique, 0x10000850, 8) | (unique, 0x10000c4c, 8) | (unique, 0x10000c44, 8), (unique, 0x10000850, 8) | exact |
| 475 | 0x8047b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x8047b4 | (unique, 0x10000850, 8) = (unique, 0x3b500, 8) + (const, 0x4, 8) | (unique, 0x10000850, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | exact |
| 477 | 0x8047b4 | (unique, 0x10000c44, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c44, 8) | (register, 0x4048, 8) | inferred |
| 478 | 0x8047b4 | (unique, 0xc000, 8) = cast((unique, 0x10000c4c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c4c, 8) | inferred |
| 479 | 0x8047c0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 480 | 0x8047c4 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (const, 0xbe3851ec, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0xbe3851ec, 4) | inferred |
| 481 | 0x8047c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 482 | 0x8047c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37c, 4) | inferred |
| 483 | 0x8047cc | (unique, 0x10000a70, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a70, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 484 | 0x8047cc | (unique, 0x10000a78, 8) = ptrsub((unique, 0x10000a70, 8), (const, 0x24, 8)) | (unique, 0x10000a78, 8) | (unique, 0x10000a70, 8), (const, 0x24, 8) | inferred |
| 485 | 0x8047cc | (unique, 0x10000a80, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a80, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 486 | 0x8047cc | (unique, 0x10000a88, 8) = ptrsub((unique, 0x10000a80, 8), (const, 0x26, 8)) | (unique, 0x10000a88, 8) | (unique, 0x10000a80, 8), (const, 0x26, 8) | inferred |
| 487 | 0x8047cc | (unique, 0x10000a90, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000a90, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 488 | 0x8047cc | (unique, 0x10000a98, 8) = ptrsub((unique, 0x10000a90, 8), (const, 0x27, 8)) | (unique, 0x10000a98, 8) | (unique, 0x10000a90, 8), (const, 0x27, 8) | inferred |
| 489 | 0x8047cc | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 490 | 0x8047cc | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 491 | 0x8047cc | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000a78, 8) | exact |
| 492 | 0x8047cc | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000a88, 8) | exact |
| 493 | 0x8047cc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000a98, 8) | exact |
| 494 | 0x8047d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 495 | 0x8047d0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 496 | 0x8047d0 | (unique, 0x10000670, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 497 | 0x8047e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 498 | 0x8047e8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 499 | 0x8047e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x804418\n0x804468"]
    BB1["Block 1\n0x80449c\n0x8044a4"]
    BB2["Block 2\n0x8044a8\n0x8044c0"]
    BB3["Block 3\n0x8044c4\n0x8044e0"]
    BB4["Block 4\n0x80446c\n0x804474"]
    BB5["Block 5\n0x804674\n0x804688"]
    BB6["Block 6\n0x804788\n0x804788"]
    BB7["Block 7\n0x80487c\n0x80489c"]
    BB8["Block 8\n0x80489c\n0x80489c"]
    BB9["Block 9\n0x80489c\n0x8048dc"]
    BB10["Block 10\n0x8048dc\n0x8048dc"]
    BB11["Block 11\n0x8048dc\n0x804954"]
    BB12["Block 12\n0x804954\n0x804954"]
    BB13["Block 13\n0x804954\n0x804964"]
    BB14["Block 14\n0x80478c\n0x8047a8"]
    BB15["Block 15\n0x8047a8\n0x8047a8"]
    BB16["Block 16\n0x8047a8\n0x8047e8"]
    BB17["Block 17\n0x8047e8\n0x8047e8"]
    BB18["Block 18\n0x8047e8\n0x804860"]
    BB19["Block 19\n0x804860\n0x804860"]
    BB20["Block 20\n0x804860\n0x804878"]
    BB21["Block 21\n0x804968\n0x804968"]
    BB22["Block 22\n0x80468c\n0x8046a8"]
    BB23["Block 23\n0x8046a8\n0x8046a8"]
    BB24["Block 24\n0x8046a8\n0x8046e8"]
    BB25["Block 25\n0x8046e8\n0x8046e8"]
    BB26["Block 26\n0x8046e8\n0x804764"]
    BB27["Block 27\n0x804764\n0x804764"]
    BB28["Block 28\n0x804764\n0x804784"]
    BB29["Block 29\n0x80496c\n0x804984"]
    BB30["Block 30\n0x804478\n0x804498"]
    BB31["Block 31\n0x8044e4\n0x80455c"]
    BB32["Block 32\n0x804578\n0x804578"]
    BB33["Block 33\n0x804588\n0x80458c"]
    BB34["Block 34\n0x80457c\n0x804584"]
    BB35["Block 35\n0x804590\n0x804598"]
    BB36["Block 36\n0x804560\n0x804574"]
    BB37["Block 37\n0x8045a4\n0x804670"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB31
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804418 | 0x804468 | 0 | 2 |
| 1 | 0x80449c | 0x8044a4 | 1 | 2 |
| 2 | 0x8044a8 | 0x8044c0 | 1 | 1 |
| 3 | 0x8044c4 | 0x8044e0 | 2 | 1 |
| 4 | 0x80446c | 0x804474 | 1 | 2 |
| 5 | 0x804674 | 0x804688 | 1 | 2 |
| 6 | 0x804788 | 0x804788 | 1 | 2 |
| 7 | 0x80487c | 0x80489c | 1 | 2 |
| 8 | 0x80489c | 0x80489c | 1 | 1 |
| 9 | 0x80489c | 0x8048dc | 2 | 2 |
| 10 | 0x8048dc | 0x8048dc | 1 | 1 |
| 11 | 0x8048dc | 0x804954 | 2 | 2 |
| 12 | 0x804954 | 0x804954 | 1 | 1 |
| 13 | 0x804954 | 0x804964 | 2 | 1 |
| 14 | 0x80478c | 0x8047a8 | 1 | 2 |
| 15 | 0x8047a8 | 0x8047a8 | 1 | 1 |
| 16 | 0x8047a8 | 0x8047e8 | 2 | 2 |
| 17 | 0x8047e8 | 0x8047e8 | 1 | 1 |
| 18 | 0x8047e8 | 0x804860 | 2 | 2 |
| 19 | 0x804860 | 0x804860 | 1 | 1 |
| 20 | 0x804860 | 0x804878 | 2 | 1 |
| 21 | 0x804968 | 0x804968 | 2 | 1 |
| 22 | 0x80468c | 0x8046a8 | 1 | 2 |
| 23 | 0x8046a8 | 0x8046a8 | 1 | 1 |
| 24 | 0x8046a8 | 0x8046e8 | 2 | 2 |
| 25 | 0x8046e8 | 0x8046e8 | 1 | 1 |
| 26 | 0x8046e8 | 0x804764 | 2 | 2 |
| 27 | 0x804764 | 0x804764 | 1 | 1 |
| 28 | 0x804764 | 0x804784 | 2 | 1 |
| 29 | 0x80496c | 0x804984 | 2 | 1 |
| 30 | 0x804478 | 0x804498 | 1 | 1 |
| 31 | 0x8044e4 | 0x80455c | 2 | 2 |
| 32 | 0x804578 | 0x804578 | 1 | 2 |
| 33 | 0x804588 | 0x80458c | 1 | 1 |
| 34 | 0x80457c | 0x804584 | 1 | 1 |
| 35 | 0x804590 | 0x804598 | 2 | 1 |
| 36 | 0x804560 | 0x804574 | 1 | 1 |
| 37 | 0x8045a4 | 0x804670 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x804418\n0x80446b"]
    BB1["Block 1\n0x80446c\n0x804477"]
    BB2["Block 2\n0x804478\n0x80449b"]
    BB3["Block 3\n0x80449c\n0x8044a7"]
    BB4["Block 4\n0x8044a8\n0x8044c3"]
    BB5["Block 5\n0x8044c4\n0x8044e3"]
    BB6["Block 6\n0x8044e4\n0x80455f"]
    BB7["Block 7\n0x804560\n0x804577"]
    BB8["Block 8\n0x804578\n0x80457b"]
    BB9["Block 9\n0x80457c\n0x804587"]
    BB10["Block 10\n0x804588\n0x80458f"]
    BB11["Block 11\n0x804590\n0x80459b"]
    BB12["Block 12\n0x80459c\n0x8045a3"]
    BB13["Block 13\n0x8045a4\n0x804673"]
    BB14["Block 14\n0x804674\n0x80468b"]
    BB15["Block 15\n0x80468c\n0x804787"]
    BB16["Block 16\n0x804788\n0x80478b"]
    BB17["Block 17\n0x80478c\n0x80487b"]
    BB18["Block 18\n0x80487c\n0x804967"]
    BB19["Block 19\n0x804968\n0x80496b"]
    BB20["Block 20\n0x80496c\n0x804987"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x804418 | 0x80446b | 21 |
| 1 | 0x80446c | 0x804477 | 3 |
| 2 | 0x804478 | 0x80449b | 9 |
| 3 | 0x80449c | 0x8044a7 | 3 |
| 4 | 0x8044a8 | 0x8044c3 | 7 |
| 5 | 0x8044c4 | 0x8044e3 | 8 |
| 6 | 0x8044e4 | 0x80455f | 31 |
| 7 | 0x804560 | 0x804577 | 6 |
| 8 | 0x804578 | 0x80457b | 1 |
| 9 | 0x80457c | 0x804587 | 3 |
| 10 | 0x804588 | 0x80458f | 2 |
| 11 | 0x804590 | 0x80459b | 3 |
| 12 | 0x80459c | 0x8045a3 | 2 |
| 13 | 0x8045a4 | 0x804673 | 52 |
| 14 | 0x804674 | 0x80468b | 6 |
| 15 | 0x80468c | 0x804787 | 63 |
| 16 | 0x804788 | 0x80478b | 1 |
| 17 | 0x80478c | 0x80487b | 60 |
| 18 | 0x80487c | 0x804967 | 59 |
| 19 | 0x804968 | 0x80496b | 1 |
| 20 | 0x80496c | 0x804987 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 14 |
| 5 | 22 |
| 4 | 30 |
| 0 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 31 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | RightIsTrue_ForceForBikes | bool |
| parameter | LeftIsTrue_FalseIsRight | bool |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x804eec, 8) |
| call_arg | callee: (ram, 0x807098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FireInstantHitFromCar["FireInstantHitFromCar"]
    FireFromCar_caller["FireFromCar"]
    FireFromCar_caller --> FireInstantHitFromCar
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireInstantHitFromCar -->|"call"| GetWeaponInfo_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    FireInstantHitFromCar -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FireInstantHitFromCar -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FireInstantHitFromCar -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    FireInstantHitFromCar -->|"call"| RwV3dTransformPoints_callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireInstantHitFromCar -->|"call"| FindPlayerPed_callee
    DoDriveByAutoAiming_callee["DoDriveByAutoAiming"]
    FireInstantHitFromCar -->|"call"| DoDriveByAutoAiming_callee
    FireInstantHitFromCar2_callee["FireInstantHitFromCar2"]
    FireInstantHitFromCar -->|"call"| FireInstantHitFromCar2_callee
    GetColModel_callee["GetColModel"]
    FireInstantHitFromCar -->|"call"| GetColModel_callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    operator__callee["operator*"]
    FireInstantHitFromCar -->|"call"| operator__callee
    GetColModel_callee["GetColModel"]
    FireInstantHitFromCar -->|"call"| GetColModel_callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    operator__callee["operator*"]
    FireInstantHitFromCar -->|"call"| operator__callee
    rand_callee["rand"]
    FireInstantHitFromCar -->|"call"| rand_callee
    GetColModel_callee["GetColModel"]
    FireInstantHitFromCar -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    FireInstantHitFromCar -->|"call"| operator__callee
    operator__callee["operator*"]
    FireInstantHitFromCar -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireFromCar` | `CWeapon` | `0x8042d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x804458` | No | Yes | GetWeaponInfo |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x8044e4` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x8044f8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x804504` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x80451c` | No | Yes | RwV3dTransformPoints |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8045a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8045c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8045d4` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x80460c` | No | Yes | FindPlayerPed |
| `DoDriveByAutoAiming` | `CWeapon` | `0x804eec` | `0x804620` | No | No |  |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` | `0x804644` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x804690` | No | Yes | GetColModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8046c8` | No | Yes | rand |
| `operator*` | `—` | `0x3272a0` | `0x804714` | No | Yes | operator* |
| `GetColModel` | `CEntity` | `0x324040` | `0x804790` | No | Yes | GetColModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8047c8` | No | Yes | rand |
| `operator*` | `—` | `0x3272a0` | `0x804814` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x80487c` | No | Yes | rand |
| `GetColModel` | `CEntity` | `0x324040` | `0x8048bc` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x804908` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x804978` | No | Yes | operator* |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b10` | — | — | INDIRECTION | No | Yes |
| `0x910158` | — | — | DATA | No | Yes |
| `0x804314` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

