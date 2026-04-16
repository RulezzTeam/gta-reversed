# Function: `PossiblyRemoveVehicle`

> **Qualified Name:** `CCarCtrl::PossiblyRemoveVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0410` |
| **Signature** | `void PossiblyRemoveVehicle(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 324 |
| **Body Range** | `0x4b0410` .. `0x4b091f` |

## Function Metadata

**Comment:**

carctrl.cpp:2658
DWARF DIE: 4f1509
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0410
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PossiblyRemoveVehicle(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsThisCarBeingTargettedByAnyCrane @ 0x322de0 | CCranes
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: ShouldCarStopForLight @ 0x31f6d0 | CTrafficLights
 * CALLEE: ShouldCarStopForBridge @ 0x32d850 | CTrafficLights
 * CALLEE: IsPointWithinHideOutGarage @ 0x32cff0 | CGarages
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DebugLog @ 0x327320 | CDebug
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2658
   DWARF DIE: 4f1509
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::PossiblyRemoveVehicle(CVehicle *pVehicle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntityInfo CVar3;
  short sVar4;
  byte bVar5;
  Bool8 BVar6;
  bool bVar7;
  UInt8 UVar8;
  int32 iVar9;
  int iVar10;
  CVector *pCVar11;
  uint uVar12;
  CMatrix *pCVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 in_d2;
  float unaff_s8;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float VehicleBoxDeleteSize@[???]
                       Unresolved local var: CVector Player@[???] */
  if (pVehicle->m_nNumGettingIn != '\0') {
    return;
  }
  uVar12 = SUB84(pVehicle->m_nVehicleFlags,0);
  if (((uVar12 >> 0x1b & 1) != 0) && ((pVehicle->AutoPilot).pTargetEntity != (CEntity *)0x0)) {
    return;
  }
  if ((((uVar12 >> 3 & 1) == 0) && (BVar6 = CVehicle::CanBeDeleted(pVehicle), BVar6 != '\0')) &&
     (bVar7 = CCranes::IsThisCarBeingTargettedByAnyCrane(pVehicle), !bVar7)) {
    if ((((byte)(pVehicle->m_nVehicleFlags).field_0x2 >> 2 & 1) != 0) &&
       (iVar9 = CVisibilityPlugins::GetClumpAlpha
                          ((RpClump *)(pVehicle->super_CPhysical).super_CEntity.m_pRwObject),
       iVar9 == 0)) goto LAB_004b07f0;
    pCVar11 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    in_d2._0_4_ = (pCVar11->super_RwV3d).y;
    in_d2._4_4_ = (pCVar11->super_RwV3d).z;
    unaff_s8 = (pCVar11->super_RwV3d).x;
    pCVar1 = pCVar2;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar13->tx;
    }
    fVar17 = (pCVar1->m_translate).super_RwV3d.y - (float)(undefined4)in_d2;
    fVar15 = (pCVar1->m_translate).super_RwV3d.x - unaff_s8;
    bVar7 = CEntity::GetIsOnScreen((CEntity *)pVehicle);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((((bVar7) ||
         (uVar14 = (ulong)TheCamera.ActiveCam, TheCamera.Cams[uVar14].LookingLeft != false)) ||
        ((TheCamera.Cams[uVar14].LookingRight != false ||
         ((((TheCamera.Cams[uVar14].LookingBehind != false ||
            (iVar10 = CCamera::GetLookDirection(&TheCamera), iVar10 == 0)) ||
           (pVehicle->VehicleCreatedBy == '\x03')) ||
          ((sVar4 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex, sVar4 == 0x197 ||
           (sVar4 == 0x1a0)))))))) ||
       ((((ulong)pVehicle->m_nVehicleFlags & 0x2000001) != 0 ||
        ((((ulong)pVehicle->m_nVehicleFlags >> 0x26 & 1) != 0 ||
         (CTimer::m_snTimeInMilliseconds < pVehicle->DontUseSmallerRemovalRange)))))) {
      fVar19 = TheCamera.GenerationDistMultiplier * 170.0;
    }
    else {
      fVar19 = 45.0;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    fVar16 = 70.0;
    if (-0.9 <= TheCamera.m_cameraMatrix.zy) {
      fVar16 = fVar19;
    }
    fVar19 = (float)(int)pVehicle->ExtendedRemovalRange;
    if ((float)(int)pVehicle->ExtendedRemovalRange <= 170.0) {
      fVar19 = 170.0;
    }
    if ((fVar16 * (fVar19 / 170.0) < SQRT(fVar17 * fVar17 + fVar15 * fVar15)) &&
       ((pVehicle->AutoPilot).Mission != ';')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
      local_40.z = (pCVar2->m_translate).super_RwV3d.z;
      local_40.x = (pCVar2->m_translate).super_RwV3d.x;
      local_40.y = (pCVar2->m_translate).super_RwV3d.y;
      bVar7 = CGarages::IsPointWithinHideOutGarage((CVector *)&local_40);
      if (!bVar7) {
                    /* Begin: inline UInt8 IsThisVehicleInteresting(CVehicle * pVeh)
                       Unresolved local var: Int16 C@[???] */
        if ((apCarsToKeep[0] == pVehicle) || (apCarsToKeep[1] == pVehicle)) {
          (pVehicle->super_CPhysical).m_nNoOfStaticFrames = '\n';
          return;
        }
        bVar7 = CEntity::GetIsOnScreen((CEntity *)pVehicle);
        if (bVar7) {
          pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x40000);
          return;
        }
        goto LAB_004b07f0;
      }
    }
    CVar3 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    if ((((byte)CVar3 & 0xf8) == 0x10) &&
       (ABS(((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz) < 0.74))
    goto LAB_004b07f0;
    bVar5 = (byte)CVar3 >> 3;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    if (((bVar5 == 5) || (bVar5 == 3)) &&
       ((pVehicle->m_vehicleType - 3U < 2 &&
        ((*(byte *)&(pVehicle->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0)))) {
      CWorld::Remove((CEntity *)pVehicle);
      (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pVehicle);
      CDebug::DebugLog("Removed random plane/heli that was stuck in map\n");
      return;
    }
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((((1 < pVehicle->m_vehicleType - 3U) && ((pVehicle->AutoPilot).TempAction != '\f')) &&
       ((bVar5 = (byte)(pVehicle->super_CPhysical).super_CEntity.m_info >> 3, bVar5 == 2 ||
        ((bVar5 == 3 && ((byte)((pVehicle->AutoPilot).DrivingMode | 4U) == 4)))))) &&
      (5000 < CTimer::m_snTimeInMilliseconds - (pVehicle->AutoPilot).LastTimeMoving)) &&
     (((pVehicle->DontUseSmallerRemovalRange == 0 && (CTimer::m_snTimeInMilliseconds != 0)) &&
      (bVar7 = CEntity::GetIsOnScreen((CEntity *)pVehicle), !bVar7)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar17 = (pCVar1->m_translate).super_RwV3d.y - (float)in_d2;
    fVar15 = (pCVar1->m_translate).super_RwV3d.x - unaff_s8;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline UInt8 IsThisVehicleInteresting(CVehicle * pVeh)
                       Unresolved local var: Int16 C@[???] */
    if ((((22.0 < SQRT(fVar17 * fVar17 + fVar15 * fVar15)) && (apCarsToKeep[0] != pVehicle)) &&
        ((apCarsToKeep[1] != pVehicle &&
         (((*(byte *)&pVehicle->m_nVehicleFlags >> 3 & 1) == 0 &&
          (BVar6 = CVehicle::CanBeDeleted(pVehicle), BVar6 != '\0')))))) &&
       ((UVar8 = CTrafficLights::ShouldCarStopForLight(pVehicle,true), UVar8 == '\0' &&
        (bVar7 = CTrafficLights::ShouldCarStopForBridge(pVehicle), !bVar7)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
      local_40.z = (pCVar2->m_translate).super_RwV3d.z;
      local_40.x = (pCVar2->m_translate).super_RwV3d.x;
      local_40.y = (pCVar2->m_translate).super_RwV3d.y;
      bVar7 = CGarages::IsPointWithinHideOutGarage((CVector *)&local_40);
      if (!bVar7) goto LAB_004b07f0;
    }
  }
  if (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28) {
    return;
  }
  if (pVehicle->m_nTimeOfDeath == 0) {
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds <= pVehicle->m_nTimeOfDeath + 60000) {
    return;
  }
  if (CTimer::m_snTimeInMilliseconds <= pVehicle->DontUseSmallerRemovalRange) {
    return;
  }
  bVar7 = CEntity::GetIsOnScreen((CEntity *)pVehicle);
  if (bVar7) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar17 = (float)uVar18 - (float)in_d2;
  fVar19 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)in_d2 >> 0x20);
  fVar15 = (pCVar2->m_translate).super_RwV3d.x - unaff_s8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19 <= 42.25) {
    return;
  }
  local_40.z = (pCVar2->m_translate).super_RwV3d.z;
  local_40.x = (pCVar2->m_translate).super_RwV3d.x;
  local_40.y = (pCVar2->m_translate).super_RwV3d.y;
  bVar7 = CGarages::IsPointWithinHideOutGarage((CVector *)&local_40);
  if (bVar7) {
    return;
  }
LAB_004b07f0:
  CWorld::Remove((CEntity *)pVehicle);
  (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b0428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b042c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4b042c` | **CBRANCH** | `` | `(ram, 0x4b0444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b0430` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 5 | `0x4b0430` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 6 | `0x4b0430` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 7 | `0x4b0430` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 8 | `0x4b0430` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 9 | `0x4b0430` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x4b0430` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 11 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 13 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 14 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 15 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 16 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 17 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 19 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 20 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 21 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 22 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 23 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 24 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 25 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 26 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 28 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 29 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 30 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 31 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 32 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 34 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 36 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 37 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 38 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 39 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 40 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 42 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 44 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 45 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 46 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 47 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 48 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 49 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 50 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 52 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 53 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 54 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 55 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 56 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 57 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 58 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 60 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 61 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 62 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 63 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 64 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 66 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 68 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 69 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 70 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 71 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 72 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 74 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 76 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 77 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 78 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 79 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 80 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 82 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 84 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 85 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 86 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 87 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 88 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 89 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 90 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 92 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 93 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 94 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 96 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 97 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 98 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 100 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 101 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 102 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 103 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 104 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 106 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x4b0440` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 108 | `0x4b0440` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 109 | `0x4b0440` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 110 | `0x4b0440` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 111 | `0x4b0440` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 112 | `0x4b0440` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x4b0440` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 114 | `0x4b0440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4b0444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x4b0444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b0448` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x4b0448` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 119 | `0x4b0448` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x4b0448` | **CBRANCH** | `` | `(ram, 0x4b0454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4b0448` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x4b044c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x4b044c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b044c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b0450` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x4b0450` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4b0454` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x4b0454` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 129 | `0x4b0454` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x4b0454` | **CBRANCH** | `` | `(ram, 0x4b0474, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4b045c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x4b045c` | **INDIRECT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b045c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4b045c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4b045c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4b045c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4b045c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4b045c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4b045c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4b045c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4b045c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4b0464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x4b0464` | **CBRANCH** | `` | `(ram, 0x4b0474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4b046c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322de0, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x4b046c` | **INDIRECT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4b046c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4b046c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4b046c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4b046c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4b046c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4b046c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4b046c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4b046c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4b046c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4b0470` | **CBRANCH** | `` | `(ram, 0x4b0680, 1), (unique, 0x1000090c, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4b0470` | **BOOL_NEGATE** | `(unique, 0x1000090c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 157 | `0x4b0474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x4b0474` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4b0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4b0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4b0474` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4b0474` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4b0474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b0478` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 171 | `0x4b047c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 172 | `0x4b0480` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4b0480` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x4b0484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x4b0484` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b0484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b0488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 178 | `0x4b048c` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4b0490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x4b0490` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b0490` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4b0490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b0494` | **INT_RIGHT** | `(unique, 0x100001d1, 1)` | `(unique, 0x10000a98, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x4b0494` | **CAST** | `(unique, 0x10000a98, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 185 | `0x4b0498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001d1, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 186 | `0x4b049c` | **CBRANCH** | `` | `(ram, 0x4b04b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4b04a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001d1, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 188 | `0x4b04a4` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4b04a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x4b04a8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4b04a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c0, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4b04ac` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 193 | `0x4b04b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a99, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 194 | `0x4b04b0` | **CAST** | `(unique, 0x10000a99, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 195 | `0x4b04b4` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4b04c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x4b04c0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4b04c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4b04cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 200 | `0x4b04d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1388, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 201 | `0x4b04d4` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4b04d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x4b04d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4b04dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 205 | `0x4b04dc` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4b04e4` | **INT_NOTEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x4b04e4` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4b04f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000a9a, 8)` | Direct function call |
| 209 | `0x4b04f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4b04f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4b04f0` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4b04f0` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4b04f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4b04f0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4b04f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4b04f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4b04f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4b04f0` | **CAST** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 219 | `0x4b04f8` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x100001e2, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4b04f8` | **BOOL_NEGATE** | `(unique, 0x100001e2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 221 | `0x4b04fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x4b04fc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4b04fc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4b04fc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4b04fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4b0500` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4b0500` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4b0500` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4b0500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b0504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4b0508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x4b050c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4b050c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f1, 8), (unique, 0x100009f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4b050c` | **COPY** | `(unique, 0x100009f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 235 | `0x4b050c` | **COPY** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000aa2, 8)` | Direct copy/assignment of a value |
| 236 | `0x4b050c` | **CAST** | `(unique, 0x10000aa2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x4b0510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 238 | `0x4b0510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 239 | `0x4b0510` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b0510` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4b0510` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b0510` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b0510` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b0510` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4b0514` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 246 | `0x4b0518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 247 | `0x4b051c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 248 | `0x4b0520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x4b0520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x4b0524` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 251 | `0x4b0530` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41b00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 252 | `0x4b0530` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4b0540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76860, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 254 | `0x4b0544` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4b054c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76868, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 256 | `0x4b0550` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4b0554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 258 | `0x4b0554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b0554` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 260 | `0x4b0558` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 261 | `0x4b0558` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4b0558` | **INT_RIGHT** | `(unique, 0x100001d2, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x4b0558` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 264 | `0x4b0560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (register, 0x4000, 8)` | Direct function call |
| 265 | `0x4b0560` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4b0560` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4b0560` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4b0560` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4b0560` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4b0560` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4b0560` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4b0560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4b0560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4b056c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0x4b056c` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4b0578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 277 | `0x4b0578` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b0578` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4b0578` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4b0578` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4b0578` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4b0578` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4b0578` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4b0578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4b0578` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4b0584` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 287 | `0x4b0584` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x4b058c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x4b058c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4b058c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4b058c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4b058c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4b058c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4b058c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4b058c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4b058c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4b058c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4b0594` | **CBRANCH** | `` | `(ram, 0x4b05c8, 1), (unique, 0x100001eb, 1)` | Conditional branch based on boolean condition |
| 299 | `0x4b0594` | **BOOL_NEGATE** | `(unique, 0x100001eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 300 | `0x4b0598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x4b0598` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4b0598` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4b0598` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4b0598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4b059c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b05a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4b05a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x4b05a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4b05a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d1, 8), (unique, 0x100009d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4b05a8` | **COPY** | `(unique, 0x100009d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 311 | `0x4b05a8` | **COPY** | `(unique, 0x100009d9, 8)` | `(unique, 0x10000ab2, 8)` | Direct copy/assignment of a value |
| 312 | `0x4b05a8` | **CAST** | `(unique, 0x10000ab2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x4b05ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x4b05ac` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4b05ac` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4b05ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4b05b4` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000931, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4b05b4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 324 | `0x4b05b4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000921, 8)` | Load value from memory address |
| 325 | `0x4b05b4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000939, 8)` | Load value from memory address |
| 326 | `0x4b05bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cff0, 8), (unique, 0x10000aba, 8)` | Direct function call |
| 327 | `0x4b05bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4b05bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4b05bc` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4b05bc` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4b05bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4b05bc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4b05bc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4b05bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4b05bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4b05bc` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 337 | `0x4b05c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 338 | `0x4b05c4` | **CBRANCH** | `` | `(ram, 0x4b07f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x4b05c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x4b05c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4b05c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4b05c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4b05c8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4b05c8` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4b05c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000430, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4b05cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ac2, 1), (const, 0xf8, 1)` | Bitwise AND |
| 353 | `0x4b05cc` | **CAST** | `(unique, 0x10000ac2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 354 | `0x4b05d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 355 | `0x4b05d4` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x4b05d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x4b05d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4b05dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x4b05dc` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4b05ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xea60, 4)` | Integer addition |
| 361 | `0x4b05f8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 362 | `0x4b05f8` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4b05fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x4b05fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4b0604` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 366 | `0x4b0604` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 367 | `0x4b0610` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000ac3, 8)` | Direct function call |
| 368 | `0x4b0610` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4b0610` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4b0610` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4b0610` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4b0610` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4b0610` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4b0610` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4b0610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4b0610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4b0610` | **CAST** | `(unique, 0x10000ac3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 378 | `0x4b0618` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4b061c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x4b061c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4b061c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b061c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b061c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4b0620` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4b0620` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4b0620` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b0620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4b0624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4b0628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x4b062c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4b062c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a01, 8), (unique, 0x10000a09, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4b062c` | **COPY** | `(unique, 0x10000a01, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 393 | `0x4b062c` | **COPY** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000acb, 8)` | Direct copy/assignment of a value |
| 394 | `0x4b062c` | **CAST** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 395 | `0x4b0630` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad3, 8)` | Load value from memory address |
| 396 | `0x4b0630` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4b0630` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4b0630` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4b0630` | **CAST** | `(unique, 0x10000ad3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 400 | `0x4b0634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 401 | `0x4b0634` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4b0634` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4b0634` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4b063c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 405 | `0x4b063c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 406 | `0x4b063c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x4b063c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000941, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x4b063c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000949, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x4b063c` | **INT_RIGHT** | `(unique, 0x10000941, 8)` | `(unique, 0x10000adb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 410 | `0x4b063c` | **INT_RIGHT** | `(unique, 0x10000949, 8)` | `(unique, 0x10000ae3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 411 | `0x4b063c` | **CAST** | `(unique, 0x10000adb, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 412 | `0x4b063c` | **CAST** | `(unique, 0x10000ae3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 413 | `0x4b0644` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 414 | `0x4b0648` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 415 | `0x4b0648` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 416 | `0x4b064c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 417 | `0x4b064c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x4b0654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 419 | `0x4b065c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42290000, 4)` | Floating-point less-than-or-equal |
| 420 | `0x4b065c` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x4b0660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x4b0660` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4b0660` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4b0660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4b0664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b066c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000971, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b066c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 433 | `0x4b066c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000961, 8)` | Load value from memory address |
| 434 | `0x4b066c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000979, 8)` | Load value from memory address |
| 435 | `0x4b0674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cff0, 8), (unique, 0x10000aeb, 8)` | Direct function call |
| 436 | `0x4b0674` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4b0674` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4b0674` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4b0674` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4b0674` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4b0674` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4b0674` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4b0674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4b0674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4b0674` | **CAST** | `(unique, 0x10000aeb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 446 | `0x4b0678` | **CBRANCH** | `` | `(ram, 0x4b0430, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 447 | `0x4b0680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x4b0680` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4b0680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000538, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4b0684` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 451 | `0x4b0684` | **CBRANCH** | `` | `(ram, 0x4b0694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x4b0684` | **INT_RIGHT** | `(unique, 0x100001d4, 1)` | `(unique, 0x10000a31, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x4b0684` | **INT_AND** | `(unique, 0x100001d5, 1)` | `(unique, 0x100001d4, 1), (const, 0x1, 1)` | Bitwise AND |
| 454 | `0x4b0684` | **CAST** | `(unique, 0x10000a31, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 455 | `0x4b0688` | **LOAD** | `(unique, 0x10000a32, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x4b0688` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4b0688` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4b0688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4b0688` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a32, 8)` | Type cast without changing bit representation |
| 460 | `0x4b068c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 461 | `0x4b068c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4b068c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4b068c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4b068c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4b068c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4b068c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4b068c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4b068c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4b068c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4b0690` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 471 | `0x4b0690` | **CBRANCH** | `` | `(ram, 0x4b07f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x4b0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4b0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4b0694` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4b06a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 482 | `0x4b06a0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 483 | `0x4b06a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4b06a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4b06a0` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4b06a0` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4b06a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4b06a0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4b06a0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4b06a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4b06a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4b06a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x4b06a4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4b06a4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4b06a4` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4b06a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000598, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4b06a8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4b06a8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4b06a8` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4b06a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4b06ac` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4b06ac` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4b06ac` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4b06ac` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000991, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4b06ac` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 506 | `0x4b06ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000989, 8)` | Load value from memory address |
| 507 | `0x4b06ac` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000999, 8)` | Load value from memory address |
| 508 | `0x4b06b0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 509 | `0x4b06b0` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4b06b0` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4b06b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4b06b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 513 | `0x4b06bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x4b06bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a11, 8), (unique, 0x10000a19, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4b06bc` | **COPY** | `(unique, 0x10000a11, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 516 | `0x4b06bc` | **COPY** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a3a, 8)` | Direct copy/assignment of a value |
| 517 | `0x4b06bc` | **CAST** | `(unique, 0x10000a3a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 518 | `0x4b06c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8)` | Load value from memory address |
| 519 | `0x4b06c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 520 | `0x4b06c0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4b06c0` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4b06c0` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4b06c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000628, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4b06c0` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4b06c0` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4b06cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000a42, 4)` | Floating-point subtraction |
| 527 | `0x4b06cc` | **CAST** | `(unique, 0x10000a42, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 528 | `0x4b06d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 529 | `0x4b06d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 530 | `0x4b06d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 531 | `0x4b06d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 532 | `0x4b06dc` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 533 | `0x4b06e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000a46, 8)` | Direct function call |
| 534 | `0x4b06e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4b06e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4b06e0` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4b06e0` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4b06e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4b06e0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4b06e0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4b06e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4b06e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4b06e0` | **CAST** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 544 | `0x4b06e4` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 545 | `0x4b06f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 546 | `0x4b0700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 547 | `0x4b0700` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4b0700` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000230, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4b0700` | **PTRADD** | `(unique, 0x10000818, 8)` | `(unique, 0x10000808, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x4b0700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4b0704` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 552 | `0x4b0704` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4b0710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 554 | `0x4b0710` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4b0710` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000240, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4b0710` | **PTRADD** | `(unique, 0x10000840, 8)` | `(unique, 0x10000830, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x4b0710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000840, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4b0714` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 559 | `0x4b0714` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 560 | `0x4b0720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x4b0720` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4b0720` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000220, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4b0720` | **PTRADD** | `(unique, 0x10000868, 8)` | `(unique, 0x10000858, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x4b0720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000868, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b0724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 566 | `0x4b0724` | **CBRANCH** | `` | `(ram, 0x4b08b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 567 | `0x4b0728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4b0728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4b0728` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4b073c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c8, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| 577 | `0x4b0740` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4b0740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4b0740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4b0740` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4b0758` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 588 | `0x4b0760` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf666666, 4), (ram, 0xcbb258, 4)` | Floating-point less-than-or-equal |
| 589 | `0x4b0764` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 590 | `0x4b0764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4b0768` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x432a0000, 4)` | Direct copy/assignment of a value |
| 592 | `0x4b076c` | **CBRANCH** | `` | `(ram, 0x4b0770, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 593 | `0x4b076c` | **COPY** | `(unique, 0x10000a21, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 594 | `0x4b076c` | **COPY** | `(unique, 0x10000a25, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 595 | `0x4b0770` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 596 | `0x4b0770` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a21, 4), (unique, 0x10000a25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4b0774` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 598 | `0x4b0778` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x432a0000, 4)` | Floating-point less-than-or-equal |
| 599 | `0x4b0778` | **CBRANCH** | `` | `(ram, 0x4b077c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x4b0778` | **COPY** | `(unique, 0x10000a29, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 601 | `0x4b0778` | **COPY** | `(unique, 0x10000a2d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 602 | `0x4b077c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x432a0000, 4)` | Floating-point division |
| 603 | `0x4b077c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a29, 4), (unique, 0x10000a2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4b0780` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 605 | `0x4b0788` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 606 | `0x4b0788` | **CBRANCH** | `` | `(ram, 0x4b07c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x4b078c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 608 | `0x4b078c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4b078c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000660, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4b0790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 611 | `0x4b0794` | **CBRANCH** | `` | `(ram, 0x4b07c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x4b0798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x4b0798` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4b0798` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4b0798` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4b0798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4b079c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4b07a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4b07a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x4b07a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x4b07a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009e1, 8), (unique, 0x100009e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4b07a8` | **COPY** | `(unique, 0x100009e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 623 | `0x4b07a8` | **COPY** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000a5e, 8)` | Direct copy/assignment of a value |
| 624 | `0x4b07a8` | **CAST** | `(unique, 0x10000a5e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x4b07ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x4b07ac` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4b07ac` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4b07ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4b07b4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4b07b4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 636 | `0x4b07b4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b1, 8)` | Load value from memory address |
| 637 | `0x4b07b4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c9, 8)` | Load value from memory address |
| 638 | `0x4b07bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cff0, 8), (unique, 0x10000a66, 8)` | Direct function call |
| 639 | `0x4b07bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4b07bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4b07bc` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4b07bc` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4b07bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4b07bc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4b07bc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4b07bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4b07bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4b07bc` | **CAST** | `(unique, 0x10000a66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 649 | `0x4b07c0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 650 | `0x4b07c0` | **CBRANCH** | `` | `(ram, 0x4b086c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 651 | `0x4b07c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 652 | `0x4b07c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4b07c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4b07c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4b07c4` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4b07c4` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4b07c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000700, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4b07c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a86, 1), (const, 0xf8, 1)` | Bitwise AND |
| 665 | `0x4b07c8` | **CAST** | `(unique, 0x10000a86, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 666 | `0x4b07cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 667 | `0x4b07d0` | **CBRANCH** | `` | `(ram, 0x4b080c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4b07d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 669 | `0x4b07d4` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b07d4` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4b07d4` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4b07d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000738, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4b07d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x4b07d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4b07e4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 676 | `0x4b07e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f3d70a4, 4)` | Floating-point less-than |
| 677 | `0x4b07ec` | **CBRANCH** | `` | `(ram, 0x4b080c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 678 | `0x4b07f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4b07f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4b07f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4b07f4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000af3, 8)` | Direct function call |
| 688 | `0x4b07f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4b07f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4b07f4` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4b07f4` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4b07f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4b07f4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4b07f4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4b07f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4b07f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4b07f4` | **CAST** | `(unique, 0x10000af3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 698 | `0x4b07f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 699 | `0x4b07f8` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x4b07f8` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x4b07f8` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4b07f8` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4b0800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x4b0800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x4b0804` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 706 | `0x4b0804` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4b0804` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4b0804` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4b0804` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4b0804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4b0804` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4b0804` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4b0804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4b0804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4b080c` | **INT_RIGHT** | `(unique, 0x100001a4, 1)` | `(unique, 0x10000a87, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x4b080c` | **CAST** | `(unique, 0x10000a87, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 717 | `0x4b0810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 718 | `0x4b0814` | **CBRANCH** | `` | `(ram, 0x4b0820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x4b0818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 720 | `0x4b081c` | **CBRANCH** | `` | `(ram, 0x4b0864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x4b0820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 722 | `0x4b0820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4b0828` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 724 | `0x4b0830` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 725 | `0x4b0830` | **CBRANCH** | `` | `(ram, 0x4b0474, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 726 | `0x4b0834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8)` | Load value from memory address |
| 727 | `0x4b0834` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4b0834` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4b0834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000778, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4b0834` | **CAST** | `(unique, 0x10000a88, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 731 | `0x4b0838` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 732 | `0x4b0838` | **CBRANCH** | `` | `(ram, 0x4b0474, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 733 | `0x4b0838` | **INT_RIGHT** | `(unique, 0x100001d6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 734 | `0x4b0838` | **INT_AND** | `(unique, 0x100001d7, 1)` | `(unique, 0x100001d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 735 | `0x4b0840` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000a90, 8)` | Direct function call |
| 736 | `0x4b0840` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4b0840` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4b0840` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4b0840` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4b0840` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4b0840` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4b0840` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4b0840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4b0840` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4b0840` | **CAST** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 746 | `0x4b0844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8)` | Load value from memory address |
| 747 | `0x4b0844` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4b0844` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4b0844` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4b0844` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x4b084c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 752 | `0x4b084c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x4b0850` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 754 | `0x4b0850` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4b0850` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4b0850` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4b0850` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4b0850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4b0850` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4b0850` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4b0850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4b0850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4b085c` | **CALL** | `` | `(ram, 0x327320, 8), (unique, 0x10000210, 8)` | Direct function call |
| 764 | `0x4b085c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4b085c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4b085c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4b085c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4b085c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4b085c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4b085c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4b085c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4b085c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4b085c` | **COPY** | `(unique, 0x10000210, 8)` | `(const, 0x83f230, 8)` | Direct copy/assignment of a value |
| 774 | `0x4b0878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76860, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 775 | `0x4b087c` | **CBRANCH** | `` | `(ram, 0x4b08a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x4b0884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76868, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 777 | `0x4b0888` | **CBRANCH** | `` | `(ram, 0x4b08a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x4b0890` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000a6e, 8)` | Direct function call |
| 779 | `0x4b0890` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4b0890` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4b0890` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4b0890` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4b0890` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4b0890` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4b0890` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4b0890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4b0890` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4b0890` | **CAST** | `(unique, 0x10000a6e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 789 | `0x4b0894` | **CBRANCH** | `` | `(ram, 0x4b07f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 790 | `0x4b0898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x4b0898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4b089c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000a76, 8), (const, 0x40000, 8)` | Bitwise OR |
| 793 | `0x4b089c` | **CAST** | `(unique, 0x10000a76, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 794 | `0x4b08a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a7e, 8)` | Store value to memory address |
| 795 | `0x4b08a0` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4b08a0` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4b08a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4b08a0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4b08a0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4b08a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4b08a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4b08a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x4b08a0` | **CAST** | `(unique, 0x10000a7e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 804 | `0x4b08ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 805 | `0x4b08ac` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4b08ac` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4b08ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4b08ac` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4b08ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4b08ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4b08ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4b08ac` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4b08ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a8, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4b08bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x10000218, 8)` | Direct function call |
| 815 | `0x4b08bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4b08bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4b08bc` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4b08bc` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4b08bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4b08bc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4b08bc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4b08bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4b08bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4b08bc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4b08c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 826 | `0x4b08c0` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 827 | `0x4b08c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x4b08c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4b08c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 830 | `0x4b08cc` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x4b08d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 832 | `0x4b08d0` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4b08d0` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4b08d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007d8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4b08d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x197, 2)` | Integer equality comparison (==) |
| 836 | `0x4b08d8` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 837 | `0x4b08dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a0, 2)` | Integer equality comparison (==) |
| 838 | `0x4b08e0` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 839 | `0x4b08e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 840 | `0x4b08e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x4b08f0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000a4e, 8), (const, 0x2000001, 8)` | Bitwise AND |
| 842 | `0x4b08f0` | **CAST** | `(unique, 0x10000a4e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 843 | `0x4b08f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 844 | `0x4b08f4` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 845 | `0x4b08f8` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000a56, 8), (const, 0x26, 4)` | Unsigned (logical) right bit shift |
| 846 | `0x4b08f8` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 847 | `0x4b08f8` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 848 | `0x4b08f8` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 849 | `0x4b08f8` | **CAST** | `(unique, 0x10000a56, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 850 | `0x4b0904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 851 | `0x4b0904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x4b090c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 853 | `0x4b0910` | **CBRANCH** | `` | `(ram, 0x4b0728, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 854 | `0x4b0918` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 855 | `0x4b091c` | **BRANCH** | `` | `(ram, 0x4b0740, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1538 | 3953 | 2415 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1536 | 3869 | 2333 |
| pCVar1 | (unique, 0x100009f1, 8) | ? | — | 1536 | 4276 | 2740 |
| pCVar1 | (unique, 0x100009f9, 8) | ? | — | 1536 | 4277 | 2741 |
| pCVar1 | (unique, 0x10000a11, 8) | ? | — | 1538 | 4280 | 2742 |
| pCVar1 | (unique, 0x10000a19, 8) | ? | — | 1538 | 4281 | 2743 |
| fVar19 | (unique, 0x10000a29, 4) | ? | — | 3212 | 4284 | 1072 |
| fVar19 | (unique, 0x10000a2d, 4) | ? | — | 3212 | 4285 | 1073 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2287 | 4283 | 1996 |
| fVar19 | (register, 0x5000, 4) | ? | — | 782 | 2287 | 1505 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1218 | 2287 | 1069 |
| fVar19 | (register, 0x5020, 4) | ? | — | 872 | 3212 | 2340 |
| fVar19 | (register, 0x5024, 4) | ? | — | 546 | 562 | 16 |
| uVar18 | (register, 0x5020, 8) | ? | — | 534 | 4313 | 3779 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 269 | 3550 | 3281 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 3550 | 3550 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 666 | 3550 | 2884 |
| in_d2 | (register, 0x5040, 8) | ? | — | 2699 | 4314 | 1615 |
| in_d2 | (register, 0x5040, 8) | ? | — | 2677 | 2699 | 22 |
| in_d2 | (register, 0x5040, 8) | ? | — | 2676 | 2699 | 23 |
| in_d2 | (register, 0x5040, 8) | ? | — | 2676 | 2699 | 23 |
| in_d2 | (register, 0x5040, 8) | ? | — | 2699 | 4260 | 1561 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 650 | 4258 | 3608 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1140 | 1141 | 1 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 652 | 3951 | 3299 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 912 | 3973 | 3061 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 223 | 3867 | 3644 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 377 | 3883 | 3506 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 504 | 3911 | 3407 |
| uVar12 | (register, 0x4040, 4) | ? | — | 63 | 2029 | 1966 |
| fVar15 | (register, 0x5000, 4) | ? | — | 712 | 722 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 269 | 279 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 556 | 566 | 10 |
| pVehicle | (register, 0x4000, 8) | ? | — | 79 | 4316 | 4237 |
| uVar14 | (register, 0x4048, 8) | ? | — | 742 | 4027 | 3285 |
| fVar17 | (register, 0x5020, 4) | ? | — | 707 | 717 | 10 |
| fVar17 | (register, 0x5020, 4) | ? | — | 264 | 274 | 10 |
| fVar17 | (register, 0x5020, 4) | ? | — | 545 | 561 | 16 |
| fVar16 | (unique, 0x10000a21, 4) | ? | — | 2292 | 4282 | 1990 |
| fVar16 | (unique, 0x10000a25, 4) | ? | — | 2292 | 4283 | 1991 |
| fVar16 | (register, 0x5000, 4) | ? | — | 877 | 2292 | 1415 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 958 | 4299 | 3341 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3946 | 4280 | 334 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3866 | 4276 | 410 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1532 | 4266 | 2734 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1529 | 4239 | 2710 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1537 | 4250 | 2713 |
| pCVar2 | (unique, 0x100009d1, 8) | ? | — | 1529 | 4272 | 2743 |
| pCVar2 | (unique, 0x100009d9, 8) | ? | — | 1529 | 4273 | 2744 |
| pCVar2 | (unique, 0x100009e1, 8) | ? | — | 1532 | 4274 | 2742 |
| pCVar2 | (unique, 0x100009e9, 8) | ? | — | 1532 | 4275 | 2743 |
| pCVar2 | (unique, 0x10000a01, 8) | ? | — | 1537 | 4278 | 2741 |
| pCVar2 | (unique, 0x10000a09, 8) | ? | — | 1537 | 4279 | 2742 |
| bVar5 | (unique, 0x100001a4, 1) | ? | — | 1015 | 3235 | 2220 |
| bVar5 | (unique, 0x100001d1, 1) | ? | — | 133 | 3254 | 3121 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 1158 | 1176 | 18 |
| bVar7 | (register, 0x4000, 1) | ? | — | 86 | 4231 | 4145 |
| bVar7 | (register, 0x4000, 1) | ? | — | 730 | 735 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 951 | 954 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1119 | 1124 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 212 | 3561 | 3349 |
| bVar7 | (register, 0x4000, 1) | ? | — | 366 | 3570 | 3204 |
| bVar7 | (register, 0x4000, 1) | ? | — | 416 | 423 | 7 |
| bVar7 | (register, 0x4000, 1) | ? | — | 493 | 502 | 9 |
| bVar7 | (register, 0x4000, 1) | ? | — | 610 | 615 | 5 |
| BVar6 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 343 | 350 | 7 |
| iVar9 | (register, 0x4000, 4) | ? | — | 640 | 641 | 1 |
| UVar8 | (register, 0x4000, 1) | ? | — | 355 | 362 | 7 |
| local_40 | (register, 0x4040, 8) | ? | — | 3335 | 4253 | 918 |
| local_40 | (register, 0x4040, 8) | ? | — | 3333 | 4242 | 909 |
| local_40 | (register, 0x4040, 8) | ? | — | 3324 | 4269 | 945 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3318 | 3342 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3318 | 3342 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3319 | 3345 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3329 | 3342 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3329 | 3339 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3330 | 3339 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3331 | 3339 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3332 | 3339 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3333 | 3339 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3334 | 3339 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3334 | 3334 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3335 | 3338 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3320 | 3345 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3321 | 3345 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3321 | 3322 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3322 | 3343 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3343 | 3344 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3341 | 3344 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3324 | 3341 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3326 | 3342 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3336 | 3338 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3336 | 3337 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3337 | 3337 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3326 | 3327 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3327 | 3328 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3328 | 3328 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3325 | 3338 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3323 | 3344 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b06bc | PTRSUB@0x4b06c0, PTRSUB@0x4b06c0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b050c | PTRSUB@0x4b0510, PTRSUB@0x4b0510 |
| fVar19 | (register, 0x5000, 4) | 0x4b0740 | COPY@0x4b076c |
| fVar19 | (register, 0x5020, 4) | 0x4b077c | FLOAT_DIV@0x4b077c |
| unaff_s8 | (register, 0x5100, 4) | 0x4b0474 | FLOAT_SUB@0x4b0518, FLOAT_SUB@0x4b0644 |
| in_d2 | (register, 0x5040, 8) | 0x4b0474 | SUBPIECE@0x4b0480, CAST@0x4b063c |
| fVar16 | (register, 0x5000, 4) | 0x4b0770 | FLOAT_MULT@0x4b0780 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b07a8 | PTRSUB@0x4b07ac, PTRSUB@0x4b07b4, PTRSUB@0x4b07b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b05a8 | PTRSUB@0x4b05ac, PTRSUB@0x4b05b4, PTRSUB@0x4b05b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b062c | PTRSUB@0x4b0630, PTRSUB@0x4b0634, PTRSUB@0x4b0660, PTRSUB@0x4b066c, PTRSUB@0x4b066c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b0474 | INDIRECT@0x4b04f0, MULTIEQUAL@0x4b05c8, MULTIEQUAL@0x4b05c8, MULTIEQUAL@0x4b05c8, MULTI... |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b05c8 | INDIRECT@0x4b0610 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b0694 | INDIRECT@0x4b06a0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b0728 | MULTIEQUAL@0x4b0740 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b0740 | MULTIEQUAL@0x4b07c4, MULTIEQUAL@0x4b07c4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b07c4 | INDIRECT@0x4b0840, MULTIEQUAL@0x4b0474, MULTIEQUAL@0x4b0474, MULTIEQUAL@0x4b0474, MULTI... |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4b07f0 | INDIRECT@0x4b07f4 |

### SSA Def-Use Graph

Nodes: 100 | Edges: 329

## Decompiler AST

Nodes: 1797 | Edges: 1796

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0410 | — |
| block_1 | BlockNode | B1 | 0x4b0430 | — |
| block_2 | BlockNode | B2 | 0x4b0444 | — |
| block_3 | BlockNode | B3 | 0x4b044c | — |
| block_4 | BlockNode | B4 | 0x4b0430 | — |
| block_5 | BlockNode | B5 | 0x4b0454 | — |
| block_6 | BlockNode | B6 | 0x4b0458 | — |
| block_7 | BlockNode | B7 | 0x4b0468 | — |
| block_8 | BlockNode | B8 | 0x4b0680 | — |
| block_9 | BlockNode | B9 | 0x4b0688 | — |
| block_10 | BlockNode | B10 | 0x4b0694 | — |
| block_11 | BlockNode | B11 | 0x4b06bc | — |
| block_12 | BlockNode | B12 | 0x4b06bc | — |
| block_13 | BlockNode | B13 | 0x4b06e8 | — |
| block_14 | BlockNode | B14 | 0x4b0708 | — |
| block_15 | BlockNode | B15 | 0x4b0718 | — |
| block_16 | BlockNode | B16 | 0x4b08b4 | — |
| block_17 | BlockNode | B17 | 0x4b08c4 | — |
| block_18 | BlockNode | B18 | 0x4b08d0 | — |
| block_19 | BlockNode | B19 | 0x4b08dc | — |
| block_20 | BlockNode | B20 | 0x4b08e4 | — |
| block_21 | BlockNode | B21 | 0x4b08f8 | — |
| block_22 | BlockNode | B22 | 0x4b08fc | — |
| block_23 | BlockNode | B23 | 0x4b0728 | — |
| block_24 | BlockNode | B24 | 0x4b0914 | — |
| block_25 | BlockNode | B25 | 0x4b0740 | — |
| block_26 | BlockNode | B26 | 0x4b076c | — |
| block_27 | BlockNode | B27 | 0x4b0770 | — |
| block_28 | BlockNode | B28 | 0x4b0778 | — |
| block_29 | BlockNode | B29 | 0x4b077c | — |
| block_30 | BlockNode | B30 | 0x4b078c | — |
| block_31 | BlockNode | B31 | 0x4b0798 | — |
| block_32 | BlockNode | B32 | 0x4b07a8 | — |
| block_33 | BlockNode | B33 | 0x4b07a8 | — |
| block_34 | BlockNode | B34 | 0x4b086c | — |
| block_35 | BlockNode | B35 | 0x4b0880 | — |
| block_36 | BlockNode | B36 | 0x4b0430 | — |
| block_37 | BlockNode | B37 | 0x4b088c | — |
| block_38 | BlockNode | B38 | 0x4b0430 | — |
| block_39 | BlockNode | B39 | 0x4b07c4 | — |
| block_40 | BlockNode | B40 | 0x4b07d4 | — |
| block_41 | BlockNode | B41 | 0x4b080c | — |
| block_42 | BlockNode | B42 | 0x4b0818 | — |
| block_43 | BlockNode | B43 | 0x4b0820 | — |
| block_44 | BlockNode | B44 | 0x4b0834 | — |
| block_45 | BlockNode | B45 | 0x4b0430 | — |
| block_46 | BlockNode | B46 | 0x4b0474 | — |
| block_47 | BlockNode | B47 | 0x4b0484 | — |
| block_48 | BlockNode | B48 | 0x4b0490 | — |
| block_49 | BlockNode | B49 | 0x4b04a0 | — |
| block_50 | BlockNode | B50 | 0x4b04a8 | — |
| block_51 | BlockNode | B51 | 0x4b04b8 | — |
| block_52 | BlockNode | B52 | 0x4b04d8 | — |
| block_53 | BlockNode | B53 | 0x4b04e0 | — |
| block_54 | BlockNode | B54 | 0x4b04e8 | — |
| block_55 | BlockNode | B55 | 0x4b04fc | — |
| block_56 | BlockNode | B56 | 0x4b050c | — |
| block_57 | BlockNode | B57 | 0x4b050c | — |
| block_58 | BlockNode | B58 | 0x4b0534 | — |
| block_59 | BlockNode | B59 | 0x4b0548 | — |
| block_60 | BlockNode | B60 | 0x4b0554 | — |
| block_61 | BlockNode | B61 | 0x4b055c | — |
| block_62 | BlockNode | B62 | 0x4b0570 | — |
| block_63 | BlockNode | B63 | 0x4b0588 | — |
| block_64 | BlockNode | B64 | 0x4b0598 | — |
| block_65 | BlockNode | B65 | 0x4b05a8 | — |
| block_66 | BlockNode | B66 | 0x4b05a8 | — |
| block_67 | BlockNode | B67 | 0x4b05c8 | — |
| block_68 | BlockNode | B68 | 0x4b0430 | — |
| block_69 | BlockNode | B69 | 0x4b05d8 | — |
| block_70 | BlockNode | B70 | 0x4b0430 | — |
| block_71 | BlockNode | B71 | 0x4b05e0 | — |
| block_72 | BlockNode | B72 | 0x4b0430 | — |
| block_73 | BlockNode | B73 | 0x4b05fc | — |
| block_74 | BlockNode | B74 | 0x4b0430 | — |
| block_75 | BlockNode | B75 | 0x4b0608 | — |
| block_76 | BlockNode | B76 | 0x4b0430 | — |
| block_77 | BlockNode | B77 | 0x4b061c | — |
| block_78 | BlockNode | B78 | 0x4b062c | — |
| block_79 | BlockNode | B79 | 0x4b062c | — |
| block_80 | BlockNode | B80 | 0x4b0430 | — |
| block_81 | BlockNode | B81 | 0x4b0660 | — |
| block_82 | BlockNode | B82 | 0x4b0430 | — |
| block_83 | BlockNode | B83 | 0x4b0430 | — |
| stmt_0 | StmtNode | load | 0x4b0428 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b0428 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b042c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4b042c | 3 |
| expr_7 | ExprNode | None (ram, 0x4b0444, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b0430 | 4 |
| expr_9 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0430 | 5 |
| expr_11 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b0430 | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b0430 | 7 |
| expr_15 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b0430 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b0430 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b0430 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4b0440 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b0440 | 12 |
| expr_25 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b0440 | 13 |
| expr_27 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b0440 | 14 |
| expr_29 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b0440 | 15 |
| expr_31 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b0440 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b0440 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b0440 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b0440 | 19 |
| expr_39 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b0440 | 20 |
| expr_41 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b0440 | 21 |
| expr_43 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b0440 | 22 |
| expr_45 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b0440 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b0440 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b0440 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_52 | StmtNode | return | 0x4b0440 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b0440 | 27 |
| expr_55 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b0440 | 28 |
| expr_57 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b0440 | 29 |
| expr_59 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b0440 | 30 |
| expr_61 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b0440 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b0440 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b0440 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_68 | StmtNode | return | 0x4b0440 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b0440 | 35 |
| expr_71 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b0440 | 36 |
| expr_73 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b0440 | 37 |
| expr_75 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b0440 | 38 |
| expr_77 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b0440 | 39 |
| expr_79 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b0440 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b0440 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_84 | StmtNode | return | 0x4b0440 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b0440 | 43 |
| expr_87 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b0440 | 44 |
| expr_89 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b0440 | 45 |
| expr_91 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b0440 | 46 |
| expr_93 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b0440 | 47 |
| expr_95 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b0440 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b0440 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4b0440 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b0440 | 51 |
| expr_103 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b0440 | 52 |
| expr_105 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b0440 | 53 |
| expr_107 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b0440 | 54 |
| expr_109 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b0440 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b0440 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b0440 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | return | 0x4b0440 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b0440 | 59 |
| expr_119 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b0440 | 60 |
| expr_121 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b0440 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b0440 | 62 |
| expr_125 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b0440 | 63 |
| expr_127 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b0440 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b0440 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_132 | StmtNode | return | 0x4b0440 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b0440 | 67 |
| expr_135 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b0440 | 68 |
| expr_137 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b0440 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b0440 | 70 |
| expr_141 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b0440 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b0440 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b0440 | 73 |
| expr_147 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_148 | StmtNode | return | 0x4b0440 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b0440 | 75 |
| expr_151 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b0440 | 76 |
| expr_153 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b0440 | 77 |
| expr_155 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b0440 | 78 |
| expr_157 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b0440 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b0440 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b0440 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_164 | StmtNode | return | 0x4b0440 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b0440 | 83 |
| expr_167 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b0440 | 84 |
| expr_169 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b0440 | 85 |
| expr_171 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b0440 | 86 |
| expr_173 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b0440 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b0440 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b0440 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_180 | StmtNode | return | 0x4b0440 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b0440 | 91 |
| expr_183 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b0440 | 92 |
| expr_185 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b0440 | 93 |
| expr_187 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b0440 | 94 |
| expr_189 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b0440 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b0440 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b0440 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_196 | StmtNode | return | 0x4b0440 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b0440 | 99 |
| expr_199 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b0440 | 100 |
| expr_201 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b0440 | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b0440 | 102 |
| expr_205 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b0440 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b0440 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b0440 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_212 | StmtNode | return | 0x4b0440 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b0440 | 107 |
| expr_215 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b0440 | 108 |
| expr_217 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b0440 | 109 |
| expr_219 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b0440 | 110 |
| expr_221 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b0440 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b0440 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b0440 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_228 | StmtNode | return | 0x4b0440 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4b0444 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b0444 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b0448 | 117 |
| expr_235 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b0448 | 118 |
| expr_237 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b0448 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4b0448 | 120 |
| expr_241 | ExprNode | None (ram, 0x4b0454, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b0448 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x4b044c | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b044c | 123 |
| expr_247 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b044c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8), (const, 0x90, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b0450 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x4b0450 | 126 |
| expr_253 | ExprNode | None (ram, 0x4b0430, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b0454 | 127 |
| expr_255 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b0454 | 128 |
| expr_257 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b0454 | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4b0454 | 130 |
| expr_261 | ExprNode | None (ram, 0x4b0474, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | call | 0x4b045c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b045c | 132 |
| expr_265 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (const, 0x4f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b045c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b045c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b045c | 135 |
| expr_271 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x4f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b045c | 136 |
| expr_273 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x4f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b045c | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b045c | 138 |
| expr_277 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x4f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b045c | 139 |
| expr_279 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x4f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b045c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b045c | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b0464 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x4b0464 | 143 |
| expr_287 | ExprNode | None (ram, 0x4b0474, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | call | 0x4b046c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (ram, 0x322de0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b046c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (const, 0x56, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b046c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x56, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b046c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b046c | 148 |
| expr_297 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x56, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b046c | 149 |
| expr_299 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x56, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b046c | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b046c | 151 |
| expr_303 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x56, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b046c | 152 |
| expr_305 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x56, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b046c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b046c | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4b0470 | 155 |
| expr_311 | ExprNode | None (ram, 0x4b0680, 1), (unique, 0x1000090c, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b0470 | 156 |
| expr_313 | ExprNode | (unique, 0x1000090c, 1) (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | load | 0x4b0474 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b0474 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x4b0474 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4b0474 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4b0474 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x4b0474 | 162 |
| expr_325 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)... | — | — |
| stmt_326 | StmtNode | assignment | 0x4b0474 | 163 |
| expr_327 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)... | — | — |
| stmt_328 | StmtNode | assignment | 0x4b0474 | 164 |
| expr_329 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_330 | StmtNode | assignment | 0x4b0474 | 165 |
| expr_331 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x4b0474 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x4b0474 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x4b0474 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_338 | StmtNode | assignment | 0x4b0474 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b0478 | 170 |
| expr_341 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b047c | 171 |
| expr_343 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x4b0480 | 172 |
| expr_345 | ExprNode | None (ram, 0x4b05c8, 1), (register, 0x105, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b0480 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x4b0484 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b0484 | 175 |
| expr_351 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b0484 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x2b, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b0488 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x4b048c | 178 |
| expr_357 | ExprNode | None (ram, 0x4b05c8, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x4b0490 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b0490 | 180 |
| expr_361 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b0490 | 181 |
| expr_363 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b0490 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a8, 8), (const, 0x5a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b0494 | 183 |
| expr_367 | ExprNode | (unique, 0x100001d1, 1) (unique, 0x10000a98, 1), (const, 0x3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b0494 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a98, 1) (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b0498 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x100001d1, 1), (const, 0x2, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x4b049c | 186 |
| expr_373 | ExprNode | None (ram, 0x4b04b8, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b04a0 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x100001d1, 1), (const, 0x3, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x4b04a4 | 188 |
| expr_377 | ExprNode | None (ram, 0x4b05c8, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x4b04a8 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b04a8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b04a8 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c0, 8), (const, 0x29, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b04ac | 192 |
| expr_385 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b04b0 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x10000a99, 1), (const, 0x4, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b04b0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000a99, 1) (unique, 0x59b00, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x4b04b4 | 195 |
| expr_391 | ExprNode | None (ram, 0x4b05c8, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x4b04c0 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b04c0 | 197 |
| expr_395 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b04c0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b04cc | 199 |
| expr_399 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b04d0 | 200 |
| expr_401 | ExprNode | (register, 0x105, 1) (const, 0x1388, 4), (unique, 0x79a00, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4b04d4 | 201 |
| expr_403 | ExprNode | None (ram, 0x4b05c8, 1), (register, 0x105, 1) | — | — |
| stmt_404 | StmtNode | load | 0x4b04d8 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b04d8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b04dc | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x4b04dc | 205 |
| expr_411 | ExprNode | None (ram, 0x4b05c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b04e4 | 206 |
| expr_413 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4b04e4 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b0428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e9, 8) | inferred |
| 2 | 0x4b042c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4b042c | if ((unique, 0x31500, 1)) goto (ram, 0x4b0444, 1) |  | (ram, 0x4b0444, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4b0430 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 5 | 0x4b0430 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 6 | 0x4b0430 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 7 | 0x4b0430 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 8 | 0x4b0430 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 9 | 0x4b0430 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x4b0430 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 11 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 13 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 14 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 15 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 16 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 17 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 19 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 20 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 21 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 22 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 23 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 24 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 25 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 26 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 28 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 29 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 30 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 31 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 32 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 34 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 36 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 37 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 38 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 39 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 40 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 42 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 44 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 45 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 46 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 47 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 48 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 49 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 50 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 52 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 53 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 54 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 55 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 56 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 57 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 60 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 61 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 62 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 63 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 64 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 66 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 68 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 69 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 70 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 71 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 72 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 74 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 76 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 77 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 78 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 79 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 80 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 82 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 84 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 85 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 86 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 87 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 88 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 89 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 90 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 92 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 93 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 94 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 95 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 96 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 97 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 98 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 100 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 101 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 102 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 103 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 104 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 106 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x4b0440 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 108 | 0x4b0440 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 109 | 0x4b0440 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 110 | 0x4b0440 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 111 | 0x4b0440 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 112 | 0x4b0440 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x4b0440 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 114 | 0x4b0440 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4b0444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x4b0444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 117 | 0x4b0448 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1b, 4) | inferred |
| 118 | 0x4b0448 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 119 | 0x4b0448 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4b0448 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0454, 1) |  | (ram, 0x4b0454, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x4b0448 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 122 | 0x4b044c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x4b044c | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 124 | 0x4b044c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8), (const, 0x90, 8) | inferred |
| 125 | 0x4b0450 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4b0450 | if ((unique, 0x31400, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x4b0454 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 128 | 0x4b0454 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 129 | 0x4b0454 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x4b0454 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0474, 1) |  | (ram, 0x4b0474, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x4b045c | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x4b045c | (register, 0x5040, 8) = indirect((register, 0x5040, 8), (const, 0x4f, 4)) | (register, 0x5040, 8) | (register, 0x5040, 8), (const, 0x4f, 4) | inferred |
| 133 | 0x4b045c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4f, 4) | inferred |
| 134 | 0x4b045c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | inferred |
| 135 | 0x4b045c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x4f, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x4f, 4) | inferred |
| 136 | 0x4b045c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x4f, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x4f, 4) | inferred |
| 137 | 0x4b045c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4f, 4) | inferred |
| 138 | 0x4b045c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x4f, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x4f, 4) | inferred |
| 139 | 0x4b045c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x4f, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x4f, 4) | inferred |
| 140 | 0x4b045c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 141 | 0x4b045c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4f, 4) | inferred |
| 142 | 0x4b0464 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 143 | 0x4b0464 | if ((unique, 0x31500, 1)) goto (ram, 0x4b0474, 1) |  | (ram, 0x4b0474, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x4b046c | (register, 0x4000, 1) = (ram, 0x322de0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x322de0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x4b046c | (register, 0x5040, 8) = indirect((register, 0x5040, 8), (const, 0x56, 4)) | (register, 0x5040, 8) | (register, 0x5040, 8), (const, 0x56, 4) | inferred |
| 146 | 0x4b046c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x56, 4) | inferred |
| 147 | 0x4b046c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | inferred |
| 148 | 0x4b046c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x56, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x56, 4) | inferred |
| 149 | 0x4b046c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x56, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x56, 4) | inferred |
| 150 | 0x4b046c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 151 | 0x4b046c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x56, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x56, 4) | inferred |
| 152 | 0x4b046c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x56, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x56, 4) | inferred |
| 153 | 0x4b046c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 154 | 0x4b046c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56, 4) | inferred |
| 155 | 0x4b0470 | if ((unique, 0x1000090c, 1)) goto (ram, 0x4b0680, 1) |  | (ram, 0x4b0680, 1), (unique, 0x1000090c, 1) | inferred |
| 156 | 0x4b0470 | (unique, 0x1000090c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000090c, 1) | (register, 0x4000, 1) | inferred |
| 157 | 0x4b0474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x4b0474 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8)... | inferred |
| 159 | 0x4b0474 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 160 | 0x4b0474 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 161 | 0x4b0474 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 162 | 0x4b0474 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0... | inferred |
| 163 | 0x4b0474 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0... | inferred |
| 164 | 0x4b0474 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 165 | 0x4b0474 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 166 | 0x4b0474 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0... | inferred |
| 167 | 0x4b0474 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 168 | 0x4b0474 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 169 | 0x4b0474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 170 | 0x4b0478 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 171 | 0x4b047c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 172 | 0x4b0480 | if ((register, 0x105, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x105, 1) | inferred |
| 173 | 0x4b0480 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 174 | 0x4b0484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x4b0484 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 176 | 0x4b0484 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x2b, 8) | inferred |
| 177 | 0x4b0488 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 178 | 0x4b048c | if ((register, 0x108, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x108, 1) | inferred |
| 179 | 0x4b0490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x4b0490 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4b0490 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4b0490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x5a, 8) | inferred |
| 183 | 0x4b0494 | (unique, 0x100001d1, 1) = int_right((unique, 0x10000a98, 1), (const, 0x3, 4)) | (unique, 0x100001d1, 1) | (unique, 0x10000a98, 1), (const, 0x3, 4) | inferred |
| 184 | 0x4b0494 | (unique, 0x10000a98, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a98, 1) | (unique, 0x4a100, 1) | inferred |
| 185 | 0x4b0498 | (register, 0x108, 1) = int_equal((unique, 0x100001d1, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x100001d1, 1), (const, 0x2, 1) | inferred |
| 186 | 0x4b049c | if ((register, 0x108, 1)) goto (ram, 0x4b04b8, 1) |  | (ram, 0x4b04b8, 1), (register, 0x108, 1) | inferred |
| 187 | 0x4b04a0 | (register, 0x108, 1) = int_equal((unique, 0x100001d1, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x100001d1, 1), (const, 0x3, 1) | inferred |
| 188 | 0x4b04a4 | if ((register, 0x108, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x108, 1) | inferred |
| 189 | 0x4b04a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x4b04a8 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 191 | 0x4b04a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c0, 8), (const, 0x29, 8) | inferred |
| 192 | 0x4b04ac | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 193 | 0x4b04b0 | (register, 0x108, 1) = int_equal((unique, 0x10000a99, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x10000a99, 1), (const, 0x4, 1) | inferred |
| 194 | 0x4b04b0 | (unique, 0x10000a99, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000a99, 1) | (unique, 0x59b00, 1) | inferred |
| 195 | 0x4b04b4 | if ((register, 0x108, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x108, 1) | inferred |
| 196 | 0x4b04c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x4b04c0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 198 | 0x4b04c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x20, 8) | inferred |
| 199 | 0x4b04cc | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 200 | 0x4b04d0 | (register, 0x105, 1) = int_less((const, 0x1388, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1388, 4), (unique, 0x79a00, 4) | inferred |
| 201 | 0x4b04d4 | if ((register, 0x105, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x105, 1) | inferred |
| 202 | 0x4b04d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x4b04d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 204 | 0x4b04dc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x4b04dc | if ((unique, 0x31300, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x4b04e4 | (unique, 0x2000, 1) = int_notequal((ram, 0xcdc558, 4), (const, 0x0, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (const, 0x0, 4) | inferred |
| 207 | 0x4b04e4 | if ((unique, 0x2000, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x2000, 1) | inferred |
| 208 | 0x4b04f0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000a9a, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000a9a, 8) | inferred |
| 209 | 0x4b04f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd4, 4) | inferred |
| 210 | 0x4b04f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 211 | 0x4b04f0 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xd4, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xd4, 4) | inferred |
| 212 | 0x4b04f0 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xd4, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xd4, 4) | inferred |
| 213 | 0x4b04f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd4, 4) | inferred |
| 214 | 0x4b04f0 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0xd4, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0xd4, 4) | inferred |
| 215 | 0x4b04f0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xd4, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xd4, 4) | inferred |
| 216 | 0x4b04f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 217 | 0x4b04f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 218 | 0x4b04f0 | (unique, 0x10000a9a, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a9a, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x4b04f8 | if ((unique, 0x100001e2, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x100001e2, 1) | inferred |
| 220 | 0x4b04f8 | (unique, 0x100001e2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e2, 1) | (register, 0x4000, 1) | inferred |
| 221 | 0x4b04fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x4b04fc | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4b04fc | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4b04fc | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4b04fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 226 | 0x4b0500 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4b0500 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4b0500 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4b0500 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4b0504 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 231 | 0x4b0508 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4b050c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4b050c | (unique, 0x3b500, 8) = phi((unique, 0x100009f1, 8), (unique, 0x100009f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009f1, 8), (unique, 0x100009f9, 8) | inferred |
| 234 | 0x4b050c | (unique, 0x100009f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009f1, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x4b050c | (unique, 0x100009f9, 8) = copy((unique, 0x10000aa2, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000aa2, 8) | inferred |
| 236 | 0x4b050c | (unique, 0x10000aa2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa2, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x4b0510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008c2, 8) | exact |
| 238 | 0x4b0510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 239 | 0x4b0510 | (unique, 0x10000370, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4b0510 | (unique, 0x10000378, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4b0510 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4b0510 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000388, 8), (const, 0x4, 8) | inferred |
| 243 | 0x4b0510 | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4b0510 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x10000878, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4b0514 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x4b0518 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 247 | 0x4b051c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x4b0520 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x4b0520 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x4b0524 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x4b0530 | (unique, 0x2b00, 1) = float_less((const, 0x41b00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41b00000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x4b0530 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x2b00, 1) | inferred |
| 253 | 0x4b0540 | (register, 0x108, 1) = int_notequal((ram, 0xa76860, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76860, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x4b0544 | if ((register, 0x108, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x108, 1) | inferred |
| 255 | 0x4b054c | (register, 0x108, 1) = int_notequal((ram, 0xa76868, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76868, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x4b0550 | if ((register, 0x108, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (register, 0x108, 1) | inferred |
| 257 | 0x4b0554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000aaa, 8) | exact |
| 258 | 0x4b0554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 259 | 0x4b0554 | (unique, 0x10000aaa, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000aaa, 8) | (unique, 0xbc00, 8) | inferred |
| 260 | 0x4b0558 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d3, 1), (const, 0x0, 1) | inferred |
| 261 | 0x4b0558 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x4b0558 | (unique, 0x100001d2, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001d2, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 263 | 0x4b0558 | (unique, 0x100001d3, 1) = int_and((unique, 0x100001d2, 1), (const, 0x1, 1)) | (unique, 0x100001d3, 1) | (unique, 0x100001d2, 1), (const, 0x1, 1) | inferred |
| 264 | 0x4b0560 | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x4b0560 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x157, 4) | inferred |
| 266 | 0x4b0560 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x157, 4) | inferred |
| 267 | 0x4b0560 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x157, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x157, 4) | inferred |
| 268 | 0x4b0560 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x157, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x157, 4) | inferred |
| 269 | 0x4b0560 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x157, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x157, 4) | inferred |
| 270 | 0x4b0560 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x157, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x157, 4) | inferred |
| 271 | 0x4b0560 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x157, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x157, 4) | inferred |
| 272 | 0x4b0560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 273 | 0x4b0560 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x157, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x157, 4) | inferred |
| 274 | 0x4b056c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 275 | 0x4b056c | if ((unique, 0x31500, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x31500, 1) | inferred |
| 276 | 0x4b0578 | (register, 0x4000, 1) = (ram, 0x31f6d0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 277 | 0x4b0578 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x163, 4) | inferred |
| 278 | 0x4b0578 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x163, 4) | inferred |
| 279 | 0x4b0578 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x163, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x163, 4) | inferred |
| 280 | 0x4b0578 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x163, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x163, 4) | inferred |
| 281 | 0x4b0578 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x163, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x163, 4) | inferred |
| 282 | 0x4b0578 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x163, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x163, 4) | inferred |
| 283 | 0x4b0578 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x163, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x163, 4) | inferred |
| 284 | 0x4b0578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 285 | 0x4b0578 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x163, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x163, 4) | inferred |
| 286 | 0x4b0584 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 287 | 0x4b0584 | if ((unique, 0x31300, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x31300, 1) | inferred |
| 288 | 0x4b058c | (register, 0x4000, 1) = (ram, 0x32d850, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d850, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x4b058c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4) | inferred |
| 290 | 0x4b058c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4) | inferred |
| 291 | 0x4b058c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x16e, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x16e, 4) | inferred |
| 292 | 0x4b058c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x16e, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x16e, 4) | inferred |
| 293 | 0x4b058c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16e, 4) | inferred |
| 294 | 0x4b058c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x16e, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x16e, 4) | inferred |
| 295 | 0x4b058c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x16e, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x16e, 4) | inferred |
| 296 | 0x4b058c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 297 | 0x4b058c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16e, 4) | inferred |
| 298 | 0x4b0594 | if ((unique, 0x100001eb, 1)) goto (ram, 0x4b05c8, 1) |  | (ram, 0x4b05c8, 1), (unique, 0x100001eb, 1) | inferred |
| 299 | 0x4b0594 | (unique, 0x100001eb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001eb, 1) | (register, 0x4000, 1) | inferred |
| 300 | 0x4b0598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x4b0598 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4b0598 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4b0598 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4b0598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8), (const, 0x18, 8) | inferred |
| 305 | 0x4b059c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 306 | 0x4b05a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 307 | 0x4b05a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4b05a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 309 | 0x4b05a8 | (unique, 0x3b500, 8) = phi((unique, 0x100009d1, 8), (unique, 0x100009d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009d1, 8), (unique, 0x100009d9, 8) | inferred |
| 310 | 0x4b05a8 | (unique, 0x100009d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d1, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x4b05a8 | (unique, 0x100009d9, 8) = copy((unique, 0x10000ab2, 8)) | (unique, 0x100009d9, 8) | (unique, 0x10000ab2, 8) | inferred |
| 312 | 0x4b05a8 | (unique, 0x10000ab2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x4b05ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x4b05ac | (unique, 0x100003f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4b05ac | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4b05ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 317 | 0x4b05b4 | (unique, 0x10000911, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4b05b4 | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000911, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4b05b4 | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4b05b4 | (unique, 0x10000929, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4b05b4 | (unique, 0x10000931, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000929, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4b05b4 | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x4, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000931, 8), (const, 0x4, 8) | inferred |
| 323 | 0x4b05b4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 324 | 0x4b05b4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000921, 8) | exact |
| 325 | 0x4b05b4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000939, 8) | exact |
| 326 | 0x4b05bc | (register, 0x4000, 1) = (ram, 0x32cff0, 8)((unique, 0x10000aba, 8)) | (register, 0x4000, 1) | (ram, 0x32cff0, 8), (unique, 0x10000aba, 8) | inferred |
| 327 | 0x4b05bc | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x1a0, 4) | inferred |
| 328 | 0x4b05bc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x1a0, 4) | inferred |
| 329 | 0x4b05bc | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x1a0, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x1a0, 4) | inferred |
| 330 | 0x4b05bc | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x1a0, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x1a0, 4) | inferred |
| 331 | 0x4b05bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a0, 4) | inferred |
| 332 | 0x4b05bc | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1a0, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1a0, 4) | inferred |
| 333 | 0x4b05bc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1a0, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1a0, 4) | inferred |
| 334 | 0x4b05bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 335 | 0x4b05bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a0, 4) | inferred |
| 336 | 0x4b05bc | (unique, 0x10000aba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x4b05c4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 338 | 0x4b05c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b07f0, 1) |  | (ram, 0x4b07f0, 1), (unique, 0x30c00, 1) | inferred |
| 339 | 0x4b05c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x4b05c8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 341 | 0x4b05c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 342 | 0x4b05c8 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0... | inferred |
| 343 | 0x4b05c8 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0... | inferred |
| 344 | 0x4b05c8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 345 | 0x4b05c8 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 346 | 0x4b05c8 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0... | inferred |
| 347 | 0x4b05c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 348 | 0x4b05c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 349 | 0x4b05c8 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4b05c8 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4b05c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000430, 8), (const, 0x5a, 8) | inferred |
| 352 | 0x4b05cc | (unique, 0x24300, 1) = int_and((unique, 0x10000ac2, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ac2, 1), (const, 0xf8, 1) | inferred |
| 353 | 0x4b05cc | (unique, 0x10000ac2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ac2, 1) | (unique, 0x4a100, 1) | inferred |
| 354 | 0x4b05d0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 355 | 0x4b05d4 | if ((register, 0x108, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (register, 0x108, 1) | inferred |
| 356 | 0x4b05d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x4b05d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 358 | 0x4b05dc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x4b05dc | if ((unique, 0x31500, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x4b05ec | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xea60, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xea60, 4) | exact |
| 361 | 0x4b05f8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 362 | 0x4b05f8 | if ((unique, 0x2000, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (unique, 0x2000, 1) | inferred |
| 363 | 0x4b05fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x4b05fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 365 | 0x4b0604 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x4b0604 | if ((unique, 0x2000, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (unique, 0x2000, 1) | inferred |
| 367 | 0x4b0610 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000ac3, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000ac3, 8) | inferred |
| 368 | 0x4b0610 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ed, 4) | inferred |
| 369 | 0x4b0610 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4) | inferred |
| 370 | 0x4b0610 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x1ed, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x1ed, 4) | inferred |
| 371 | 0x4b0610 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x1ed, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x1ed, 4) | inferred |
| 372 | 0x4b0610 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ed, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ed, 4) | inferred |
| 373 | 0x4b0610 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1ed, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1ed, 4) | inferred |
| 374 | 0x4b0610 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1ed, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1ed, 4) | inferred |
| 375 | 0x4b0610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 376 | 0x4b0610 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ed, 4) | inferred |
| 377 | 0x4b0610 | (unique, 0x10000ac3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ac3, 8) | (register, 0x4000, 8) | inferred |
| 378 | 0x4b0618 | if ((register, 0x4000, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (register, 0x4000, 1) | inferred |
| 379 | 0x4b061c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x4b061c | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4b061c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4b061c | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4b061c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x18, 8) | inferred |
| 384 | 0x4b0620 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4b0620 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4b0620 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4b0620 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 388 | 0x4b0624 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 389 | 0x4b0628 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4b062c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 391 | 0x4b062c | (unique, 0x3b500, 8) = phi((unique, 0x10000a01, 8), (unique, 0x10000a09, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a01, 8), (unique, 0x10000a09, 8) | inferred |
| 392 | 0x4b062c | (unique, 0x10000a01, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a01, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x4b062c | (unique, 0x10000a09, 8) = copy((unique, 0x10000acb, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000acb, 8) | inferred |
| 394 | 0x4b062c | (unique, 0x10000acb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acb, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x4b0630 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000ad3, 8) | exact |
| 396 | 0x4b0630 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4b0630 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4b0630 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 399 | 0x4b0630 | (unique, 0x10000ad3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ad3, 8) | (unique, 0xcb00, 8) | inferred |
| 400 | 0x4b0634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ca, 8) | exact |
| 401 | 0x4b0634 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4b0634 | (unique, 0x10000888, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4b0634 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x10000888, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4b063c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 405 | 0x4b063c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | inferred |
| 406 | 0x4b063c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 407 | 0x4b063c | (register, 0x5024, 4) = subpiece((unique, 0x10000941, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000941, 8), (const, 0x0, 4) | inferred |
| 408 | 0x4b063c | (register, 0x5044, 4) = subpiece((unique, 0x10000949, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000949, 8), (const, 0x0, 4) | inferred |
| 409 | 0x4b063c | (unique, 0x10000941, 8) = int_right((unique, 0x10000adb, 8), (const, 0x20, 4)) | (unique, 0x10000941, 8) | (unique, 0x10000adb, 8), (const, 0x20, 4) | inferred |
| 410 | 0x4b063c | (unique, 0x10000949, 8) = int_right((unique, 0x10000ae3, 8), (const, 0x20, 4)) | (unique, 0x10000949, 8) | (unique, 0x10000ae3, 8), (const, 0x20, 4) | inferred |
| 411 | 0x4b063c | (unique, 0x10000adb, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000adb, 8) | (register, 0x5020, 8) | inferred |
| 412 | 0x4b063c | (unique, 0x10000ae3, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000ae3, 8) | (register, 0x5040, 8) | inferred |
| 413 | 0x4b0644 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 414 | 0x4b0648 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x4b0648 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 416 | 0x4b064c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 417 | 0x4b064c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x4b0654 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 419 | 0x4b065c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42290000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42290000, 4) | inferred |
| 420 | 0x4b065c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (unique, 0x2b00, 1) | inferred |
| 421 | 0x4b0660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x4b0660 | (unique, 0x10000500, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4b0660 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4b0660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 425 | 0x4b0664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 426 | 0x4b066c | (unique, 0x10000951, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4b066c | (unique, 0x10000959, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000951, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4b066c | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000959, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4b066c | (unique, 0x10000969, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4b066c | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4b066c | (unique, 0x10000979, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x4, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000971, 8), (const, 0x4, 8) | inferred |
| 432 | 0x4b066c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 433 | 0x4b066c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000961, 8) | exact |
| 434 | 0x4b066c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000979, 8) | exact |
| 435 | 0x4b0674 | (register, 0x4000, 1) = (ram, 0x32cff0, 8)((unique, 0x10000aeb, 8)) | (register, 0x4000, 1) | (ram, 0x32cff0, 8), (unique, 0x10000aeb, 8) | inferred |
| 436 | 0x4b0674 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x262, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x262, 4) | inferred |
| 437 | 0x4b0674 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x262, 4) | inferred |
| 438 | 0x4b0674 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x262, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x262, 4) | inferred |
| 439 | 0x4b0674 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x262, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x262, 4) | inferred |
| 440 | 0x4b0674 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x262, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x262, 4) | inferred |
| 441 | 0x4b0674 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x262, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x262, 4) | inferred |
| 442 | 0x4b0674 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x262, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x262, 4) | inferred |
| 443 | 0x4b0674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x262, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x262, 4) | inferred |
| 444 | 0x4b0674 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x262, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x262, 4) | inferred |
| 445 | 0x4b0674 | (unique, 0x10000aeb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x23700, 8) | inferred |
| 446 | 0x4b0678 | if ((register, 0x4000, 1)) goto (ram, 0x4b0430, 1) |  | (ram, 0x4b0430, 1), (register, 0x4000, 1) | inferred |
| 447 | 0x4b0680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x4b0680 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 449 | 0x4b0680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000538, 8), (const, 0x2, 8) | inferred |
| 450 | 0x4b0684 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d5, 1), (const, 0x0, 1) | inferred |
| 451 | 0x4b0684 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0694, 1) |  | (ram, 0x4b0694, 1), (unique, 0x30c00, 1) | inferred |
| 452 | 0x4b0684 | (unique, 0x100001d4, 1) = int_right((unique, 0x10000a31, 1), (const, 0x2, 4)) | (unique, 0x100001d4, 1) | (unique, 0x10000a31, 1), (const, 0x2, 4) | inferred |
| 453 | 0x4b0684 | (unique, 0x100001d5, 1) = int_and((unique, 0x100001d4, 1), (const, 0x1, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100001d4, 1), (const, 0x1, 1) | inferred |
| 454 | 0x4b0684 | (unique, 0x10000a31, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a31, 1) | (unique, 0x4a100, 1) | inferred |
| 455 | 0x4b0688 | (unique, 0x10000a32, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a32, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x4b0688 | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4b0688 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4b0688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (const, 0x20, 8) | inferred |
| 459 | 0x4b0688 | (register, 0x4000, 8) = cast((unique, 0x10000a32, 8)) | (register, 0x4000, 8) | (unique, 0x10000a32, 8) | inferred |
| 460 | 0x4b068c | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x4b068c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x280, 4) | inferred |
| 462 | 0x4b068c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x280, 4) | inferred |
| 463 | 0x4b068c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x280, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x280, 4) | inferred |
| 464 | 0x4b068c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x280, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x280, 4) | inferred |
| 465 | 0x4b068c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x280, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x280, 4) | inferred |
| 466 | 0x4b068c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x280, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x280, 4) | inferred |
| 467 | 0x4b068c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x280, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x280, 4) | inferred |
| 468 | 0x4b068c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x280, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x280, 4) | inferred |
| 469 | 0x4b068c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x280, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x280, 4) | inferred |
| 470 | 0x4b0690 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 471 | 0x4b0690 | if ((unique, 0x31500, 1)) goto (ram, 0x4b07f0, 1) |  | (ram, 0x4b07f0, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x4b0694 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 473 | 0x4b0694 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 474 | 0x4b0694 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 475 | 0x4b0694 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8) | inferred |
| 476 | 0x4b0694 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 477 | 0x4b0694 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 478 | 0x4b0694 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 479 | 0x4b0694 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 480 | 0x4b0694 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 481 | 0x4b06a0 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 482 | 0x4b06a0 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 483 | 0x4b06a0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x28a, 4) | inferred |
| 484 | 0x4b06a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x28a, 4) | inferred |
| 485 | 0x4b06a0 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x28a, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x28a, 4) | inferred |
| 486 | 0x4b06a0 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x28a, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x28a, 4) | inferred |
| 487 | 0x4b06a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x28a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x28a, 4) | inferred |
| 488 | 0x4b06a0 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x28a, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x28a, 4) | inferred |
| 489 | 0x4b06a0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x28a, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x28a, 4) | inferred |
| 490 | 0x4b06a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28a, 4) | inferred |
| 491 | 0x4b06a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28a, 4) | inferred |
| 492 | 0x4b06a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x4b06a4 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4b06a4 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 495 | 0x4b06a4 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 496 | 0x4b06a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000598, 8), (const, 0x18, 8) | inferred |
| 497 | 0x4b06a8 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4b06a8 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4b06a8 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0410\n0x4b042c"]
    BB1["Block 1\n0x4b0430\n0x4b0440"]
    BB2["Block 2\n0x4b0444\n0x4b0448"]
    BB3["Block 3\n0x4b044c\n0x4b0450"]
    BB4["Block 4\n0x4b0430\n0x4b0440"]
    BB5["Block 5\n0x4b0454\n0x4b0454"]
    BB6["Block 6\n0x4b0458\n0x4b0464"]
    BB7["Block 7\n0x4b0468\n0x4b0470"]
    BB8["Block 8\n0x4b0680\n0x4b0684"]
    BB9["Block 9\n0x4b0688\n0x4b0690"]
    BB10["Block 10\n0x4b0694\n0x4b06bc"]
    BB11["Block 11\n0x4b06bc\n0x4b06bc"]
    BB12["Block 12\n0x4b06bc\n0x4b06e4"]
    BB13["Block 13\n0x4b06e8\n0x4b0704"]
    BB14["Block 14\n0x4b0708\n0x4b0714"]
    BB15["Block 15\n0x4b0718\n0x4b0724"]
    BB16["Block 16\n0x4b08b4\n0x4b08c0"]
    BB17["Block 17\n0x4b08c4\n0x4b08cc"]
    BB18["Block 18\n0x4b08d0\n0x4b08d8"]
    BB19["Block 19\n0x4b08dc\n0x4b08e0"]
    BB20["Block 20\n0x4b08e4\n0x4b08f4"]
    BB21["Block 21\n0x4b08f8\n0x4b08f8"]
    BB22["Block 22\n0x4b08fc\n0x4b0910"]
    BB23["Block 23\n0x4b0728\n0x4b073c"]
    BB24["Block 24\n0x4b0914\n0x4b091c"]
    BB25["Block 25\n0x4b0740\n0x4b076c"]
    BB26["Block 26\n0x4b076c\n0x4b076c"]
    BB27["Block 27\n0x4b0770\n0x4b0778"]
    BB28["Block 28\n0x4b0778\n0x4b0778"]
    BB29["Block 29\n0x4b077c\n0x4b0788"]
    BB30["Block 30\n0x4b078c\n0x4b0794"]
    BB31["Block 31\n0x4b0798\n0x4b07a8"]
    BB32["Block 32\n0x4b07a8\n0x4b07a8"]
    BB33["Block 33\n0x4b07a8\n0x4b07c0"]
    BB34["Block 34\n0x4b086c\n0x4b087c"]
    BB35["Block 35\n0x4b0880\n0x4b0888"]
    BB36["Block 36\n0x4b0430\n0x4b08b0"]
    BB37["Block 37\n0x4b088c\n0x4b0894"]
    BB38["Block 38\n0x4b0430\n0x4b08a4"]
    BB39["Block 39\n0x4b07c4\n0x4b07d0"]
    BB40["Block 40\n0x4b07d4\n0x4b07ec"]
    BB41["Block 41\n0x4b080c\n0x4b0814"]
    BB42["Block 42\n0x4b0818\n0x4b081c"]
    BB43["Block 43\n0x4b0820\n0x4b0830"]
    BB44["Block 44\n0x4b0834\n0x4b0838"]
    BB45["Block 45\n0x4b0430\n0x4b0860"]
    BB46["Block 46\n0x4b0474\n0x4b0480"]
    BB47["Block 47\n0x4b0484\n0x4b048c"]
    BB48["Block 48\n0x4b0490\n0x4b049c"]
    BB49["Block 49\n0x4b04a0\n0x4b04a4"]
    BB50["Block 50\n0x4b04a8\n0x4b04b4"]
    BB51["Block 51\n0x4b04b8\n0x4b04d4"]
    BB52["Block 52\n0x4b04d8\n0x4b04dc"]
    BB53["Block 53\n0x4b04e0\n0x4b04e4"]
    BB54["Block 54\n0x4b04e8\n0x4b04f8"]
    BB55["Block 55\n0x4b04fc\n0x4b050c"]
    BB56["Block 56\n0x4b050c\n0x4b050c"]
    BB57["Block 57\n0x4b050c\n0x4b0530"]
    BB58["Block 58\n0x4b0534\n0x4b0544"]
    BB59["Block 59\n0x4b0548\n0x4b0550"]
    BB60["Block 60\n0x4b0554\n0x4b0558"]
    BB61["Block 61\n0x4b055c\n0x4b056c"]
    BB62["Block 62\n0x4b0570\n0x4b0584"]
    BB63["Block 63\n0x4b0588\n0x4b0594"]
    BB64["Block 64\n0x4b0598\n0x4b05a8"]
    BB65["Block 65\n0x4b05a8\n0x4b05a8"]
    BB66["Block 66\n0x4b05a8\n0x4b05c4"]
    BB67["Block 67\n0x4b05c8\n0x4b05d4"]
    BB68["Block 68\n0x4b0430\n0x4b0440"]
    BB69["Block 69\n0x4b05d8\n0x4b05dc"]
    BB70["Block 70\n0x4b0430\n0x4b0440"]
    BB71["Block 71\n0x4b05e0\n0x4b05f8"]
    BB72["Block 72\n0x4b0430\n0x4b0440"]
    BB73["Block 73\n0x4b05fc\n0x4b0604"]
    BB74["Block 74\n0x4b0430\n0x4b0440"]
    BB75["Block 75\n0x4b0608\n0x4b0618"]
    BB76["Block 76\n0x4b0430\n0x4b0440"]
    BB77["Block 77\n0x4b061c\n0x4b062c"]
    BB78["Block 78\n0x4b062c\n0x4b062c"]
    BB79["Block 79\n0x4b062c\n0x4b065c"]
    BB80["Block 80\n0x4b0430\n0x4b0440"]
    BB81["Block 81\n0x4b0660\n0x4b0678"]
    BB82["Block 82\n0x4b0430\n0x4b0440"]
    BB83["Block 83\n0x4b0430\n0x4b0808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB83
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB83
    BB5 -->|"branch false"| BB46
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB46
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB46
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB83
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB83
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB83
    BB37 -->|"branch false"| BB83
    BB37 -->|"branch true"| BB83
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB83
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB83
    BB46 -->|"branch false"| BB67
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB67
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB67
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB67
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB67
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB67
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB67
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB67
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB83
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB83
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB83
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB83
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB83
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB83
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB83
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0410 | 0x4b042c | 0 | 2 |
| 1 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 2 | 0x4b0444 | 0x4b0448 | 1 | 2 |
| 3 | 0x4b044c | 0x4b0450 | 1 | 2 |
| 4 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 5 | 0x4b0454 | 0x4b0454 | 2 | 2 |
| 6 | 0x4b0458 | 0x4b0464 | 1 | 2 |
| 7 | 0x4b0468 | 0x4b0470 | 1 | 2 |
| 8 | 0x4b0680 | 0x4b0684 | 1 | 2 |
| 9 | 0x4b0688 | 0x4b0690 | 1 | 2 |
| 10 | 0x4b0694 | 0x4b06bc | 2 | 2 |
| 11 | 0x4b06bc | 0x4b06bc | 1 | 1 |
| 12 | 0x4b06bc | 0x4b06e4 | 2 | 2 |
| 13 | 0x4b06e8 | 0x4b0704 | 1 | 2 |
| 14 | 0x4b0708 | 0x4b0714 | 1 | 2 |
| 15 | 0x4b0718 | 0x4b0724 | 1 | 2 |
| 16 | 0x4b08b4 | 0x4b08c0 | 1 | 2 |
| 17 | 0x4b08c4 | 0x4b08cc | 1 | 2 |
| 18 | 0x4b08d0 | 0x4b08d8 | 1 | 2 |
| 19 | 0x4b08dc | 0x4b08e0 | 1 | 2 |
| 20 | 0x4b08e4 | 0x4b08f4 | 1 | 2 |
| 21 | 0x4b08f8 | 0x4b08f8 | 1 | 2 |
| 22 | 0x4b08fc | 0x4b0910 | 1 | 2 |
| 23 | 0x4b0728 | 0x4b073c | 11 | 1 |
| 24 | 0x4b0914 | 0x4b091c | 1 | 1 |
| 25 | 0x4b0740 | 0x4b076c | 2 | 2 |
| 26 | 0x4b076c | 0x4b076c | 1 | 1 |
| 27 | 0x4b0770 | 0x4b0778 | 2 | 2 |
| 28 | 0x4b0778 | 0x4b0778 | 1 | 1 |
| 29 | 0x4b077c | 0x4b0788 | 2 | 2 |
| 30 | 0x4b078c | 0x4b0794 | 1 | 2 |
| 31 | 0x4b0798 | 0x4b07a8 | 1 | 2 |
| 32 | 0x4b07a8 | 0x4b07a8 | 1 | 1 |
| 33 | 0x4b07a8 | 0x4b07c0 | 2 | 2 |
| 34 | 0x4b086c | 0x4b087c | 1 | 2 |
| 35 | 0x4b0880 | 0x4b0888 | 1 | 2 |
| 36 | 0x4b0430 | 0x4b08b0 | 2 | 0 |
| 37 | 0x4b088c | 0x4b0894 | 1 | 2 |
| 38 | 0x4b0430 | 0x4b08a4 | 1 | 0 |
| 39 | 0x4b07c4 | 0x4b07d0 | 3 | 2 |
| 40 | 0x4b07d4 | 0x4b07ec | 1 | 2 |
| 41 | 0x4b080c | 0x4b0814 | 2 | 2 |
| 42 | 0x4b0818 | 0x4b081c | 1 | 2 |
| 43 | 0x4b0820 | 0x4b0830 | 2 | 2 |
| 44 | 0x4b0834 | 0x4b0838 | 1 | 2 |
| 45 | 0x4b0430 | 0x4b0860 | 1 | 0 |
| 46 | 0x4b0474 | 0x4b0480 | 6 | 2 |
| 47 | 0x4b0484 | 0x4b048c | 1 | 2 |
| 48 | 0x4b0490 | 0x4b049c | 1 | 2 |
| 49 | 0x4b04a0 | 0x4b04a4 | 1 | 2 |
| 50 | 0x4b04a8 | 0x4b04b4 | 1 | 2 |
| 51 | 0x4b04b8 | 0x4b04d4 | 2 | 2 |
| 52 | 0x4b04d8 | 0x4b04dc | 1 | 2 |
| 53 | 0x4b04e0 | 0x4b04e4 | 1 | 2 |
| 54 | 0x4b04e8 | 0x4b04f8 | 1 | 2 |
| 55 | 0x4b04fc | 0x4b050c | 1 | 2 |
| 56 | 0x4b050c | 0x4b050c | 1 | 1 |
| 57 | 0x4b050c | 0x4b0530 | 2 | 2 |
| 58 | 0x4b0534 | 0x4b0544 | 1 | 2 |
| 59 | 0x4b0548 | 0x4b0550 | 1 | 2 |
| 60 | 0x4b0554 | 0x4b0558 | 1 | 2 |
| 61 | 0x4b055c | 0x4b056c | 1 | 2 |
| 62 | 0x4b0570 | 0x4b0584 | 1 | 2 |
| 63 | 0x4b0588 | 0x4b0594 | 1 | 2 |
| 64 | 0x4b0598 | 0x4b05a8 | 1 | 2 |
| 65 | 0x4b05a8 | 0x4b05a8 | 1 | 1 |
| 66 | 0x4b05a8 | 0x4b05c4 | 2 | 2 |
| 67 | 0x4b05c8 | 0x4b05d4 | 16 | 2 |
| 68 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 69 | 0x4b05d8 | 0x4b05dc | 1 | 2 |
| 70 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 71 | 0x4b05e0 | 0x4b05f8 | 1 | 2 |
| 72 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 73 | 0x4b05fc | 0x4b0604 | 1 | 2 |
| 74 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 75 | 0x4b0608 | 0x4b0618 | 1 | 2 |
| 76 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 77 | 0x4b061c | 0x4b062c | 1 | 2 |
| 78 | 0x4b062c | 0x4b062c | 1 | 1 |
| 79 | 0x4b062c | 0x4b065c | 2 | 2 |
| 80 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 81 | 0x4b0660 | 0x4b0678 | 1 | 2 |
| 82 | 0x4b0430 | 0x4b0440 | 1 | 0 |
| 83 | 0x4b0430 | 0x4b0808 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0410\n0x4b042f"]
    BB1["Block 1\n0x4b0430\n0x4b0443"]
    BB2["Block 2\n0x4b0444\n0x4b044b"]
    BB3["Block 3\n0x4b044c\n0x4b0453"]
    BB4["Block 4\n0x4b0454\n0x4b0457"]
    BB5["Block 5\n0x4b0458\n0x4b0467"]
    BB6["Block 6\n0x4b0468\n0x4b0473"]
    BB7["Block 7\n0x4b0474\n0x4b0483"]
    BB8["Block 8\n0x4b0484\n0x4b048f"]
    BB9["Block 9\n0x4b0490\n0x4b049f"]
    BB10["Block 10\n0x4b04a0\n0x4b04a7"]
    BB11["Block 11\n0x4b04a8\n0x4b04b7"]
    BB12["Block 12\n0x4b04b8\n0x4b04d7"]
    BB13["Block 13\n0x4b04d8\n0x4b04df"]
    BB14["Block 14\n0x4b04e0\n0x4b04e7"]
    BB15["Block 15\n0x4b04e8\n0x4b04fb"]
    BB16["Block 16\n0x4b04fc\n0x4b0533"]
    BB17["Block 17\n0x4b0534\n0x4b0547"]
    BB18["Block 18\n0x4b0548\n0x4b0553"]
    BB19["Block 19\n0x4b0554\n0x4b055b"]
    BB20["Block 20\n0x4b055c\n0x4b056f"]
    BB21["Block 21\n0x4b0570\n0x4b0587"]
    BB22["Block 22\n0x4b0588\n0x4b0597"]
    BB23["Block 23\n0x4b0598\n0x4b05c7"]
    BB24["Block 24\n0x4b05c8\n0x4b05d7"]
    BB25["Block 25\n0x4b05d8\n0x4b05df"]
    BB26["Block 26\n0x4b05e0\n0x4b05fb"]
    BB27["Block 27\n0x4b05fc\n0x4b0607"]
    BB28["Block 28\n0x4b0608\n0x4b061b"]
    BB29["Block 29\n0x4b061c\n0x4b065f"]
    BB30["Block 30\n0x4b0660\n0x4b067b"]
    BB31["Block 31\n0x4b067c\n0x4b067f"]
    BB32["Block 32\n0x4b0680\n0x4b0687"]
    BB33["Block 33\n0x4b0688\n0x4b0693"]
    BB34["Block 34\n0x4b0694\n0x4b06e7"]
    BB35["Block 35\n0x4b06e8\n0x4b0707"]
    BB36["Block 36\n0x4b0708\n0x4b0717"]
    BB37["Block 37\n0x4b0718\n0x4b0727"]
    BB38["Block 38\n0x4b0728\n0x4b073f"]
    BB39["Block 39\n0x4b0740\n0x4b078b"]
    BB40["Block 40\n0x4b078c\n0x4b0797"]
    BB41["Block 41\n0x4b0798\n0x4b07c3"]
    BB42["Block 42\n0x4b07c4\n0x4b07d3"]
    BB43["Block 43\n0x4b07d4\n0x4b07ef"]
    BB44["Block 44\n0x4b07f0\n0x4b080b"]
    BB45["Block 45\n0x4b080c\n0x4b0817"]
    BB46["Block 46\n0x4b0818\n0x4b081f"]
    BB47["Block 47\n0x4b0820\n0x4b0833"]
    BB48["Block 48\n0x4b0834\n0x4b083b"]
    BB49["Block 49\n0x4b083c\n0x4b0863"]
    BB50["Block 50\n0x4b0864\n0x4b086b"]
    BB51["Block 51\n0x4b086c\n0x4b087f"]
    BB52["Block 52\n0x4b0880\n0x4b088b"]
    BB53["Block 53\n0x4b088c\n0x4b0897"]
    BB54["Block 54\n0x4b0898\n0x4b08a7"]
    BB55["Block 55\n0x4b08a8\n0x4b08b3"]
    BB56["Block 56\n0x4b08b4\n0x4b08c3"]
    BB57["Block 57\n0x4b08c4\n0x4b08cf"]
    BB58["Block 58\n0x4b08d0\n0x4b08db"]
    BB59["Block 59\n0x4b08dc\n0x4b08e3"]
    BB60["Block 60\n0x4b08e4\n0x4b08f7"]
    BB61["Block 61\n0x4b08f8\n0x4b08fb"]
    BB62["Block 62\n0x4b08fc\n0x4b0913"]
    BB63["Block 63\n0x4b0914\n0x4b091f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB1
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB1
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB44
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB56
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB51
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB1
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB7
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB7
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB1
    BB50 -->|"UNCONDITIONAL JUMP"| BB7
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB44
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB1
    BB55 -->|"UNCONDITIONAL JUMP"| BB1
    BB56 -->|"CONDITIONAL JUMP"| BB38
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB38
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB38
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB38
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB38
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB38
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB38
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0410 | 0x4b042f | 8 |
| 1 | 0x4b0430 | 0x4b0443 | 5 |
| 2 | 0x4b0444 | 0x4b044b | 2 |
| 3 | 0x4b044c | 0x4b0453 | 2 |
| 4 | 0x4b0454 | 0x4b0457 | 1 |
| 5 | 0x4b0458 | 0x4b0467 | 4 |
| 6 | 0x4b0468 | 0x4b0473 | 3 |
| 7 | 0x4b0474 | 0x4b0483 | 4 |
| 8 | 0x4b0484 | 0x4b048f | 3 |
| 9 | 0x4b0490 | 0x4b049f | 4 |
| 10 | 0x4b04a0 | 0x4b04a7 | 2 |
| 11 | 0x4b04a8 | 0x4b04b7 | 4 |
| 12 | 0x4b04b8 | 0x4b04d7 | 8 |
| 13 | 0x4b04d8 | 0x4b04df | 2 |
| 14 | 0x4b04e0 | 0x4b04e7 | 2 |
| 15 | 0x4b04e8 | 0x4b04fb | 5 |
| 16 | 0x4b04fc | 0x4b0533 | 14 |
| 17 | 0x4b0534 | 0x4b0547 | 5 |
| 18 | 0x4b0548 | 0x4b0553 | 3 |
| 19 | 0x4b0554 | 0x4b055b | 2 |
| 20 | 0x4b055c | 0x4b056f | 5 |
| 21 | 0x4b0570 | 0x4b0587 | 6 |
| 22 | 0x4b0588 | 0x4b0597 | 4 |
| 23 | 0x4b0598 | 0x4b05c7 | 12 |
| 24 | 0x4b05c8 | 0x4b05d7 | 4 |
| 25 | 0x4b05d8 | 0x4b05df | 2 |
| 26 | 0x4b05e0 | 0x4b05fb | 7 |
| 27 | 0x4b05fc | 0x4b0607 | 3 |
| 28 | 0x4b0608 | 0x4b061b | 5 |
| 29 | 0x4b061c | 0x4b065f | 17 |
| 30 | 0x4b0660 | 0x4b067b | 7 |
| 31 | 0x4b067c | 0x4b067f | 1 |
| 32 | 0x4b0680 | 0x4b0687 | 2 |
| 33 | 0x4b0688 | 0x4b0693 | 3 |
| 34 | 0x4b0694 | 0x4b06e7 | 21 |
| 35 | 0x4b06e8 | 0x4b0707 | 8 |
| 36 | 0x4b0708 | 0x4b0717 | 4 |
| 37 | 0x4b0718 | 0x4b0727 | 4 |
| 38 | 0x4b0728 | 0x4b073f | 6 |
| 39 | 0x4b0740 | 0x4b078b | 19 |
| 40 | 0x4b078c | 0x4b0797 | 3 |
| 41 | 0x4b0798 | 0x4b07c3 | 11 |
| 42 | 0x4b07c4 | 0x4b07d3 | 4 |
| 43 | 0x4b07d4 | 0x4b07ef | 7 |
| 44 | 0x4b07f0 | 0x4b080b | 7 |
| 45 | 0x4b080c | 0x4b0817 | 3 |
| 46 | 0x4b0818 | 0x4b081f | 2 |
| 47 | 0x4b0820 | 0x4b0833 | 5 |
| 48 | 0x4b0834 | 0x4b083b | 2 |
| 49 | 0x4b083c | 0x4b0863 | 10 |
| 50 | 0x4b0864 | 0x4b086b | 2 |
| 51 | 0x4b086c | 0x4b087f | 5 |
| 52 | 0x4b0880 | 0x4b088b | 3 |
| 53 | 0x4b088c | 0x4b0897 | 3 |
| 54 | 0x4b0898 | 0x4b08a7 | 4 |
| 55 | 0x4b08a8 | 0x4b08b3 | 3 |
| 56 | 0x4b08b4 | 0x4b08c3 | 4 |
| 57 | 0x4b08c4 | 0x4b08cf | 3 |
| 58 | 0x4b08d0 | 0x4b08db | 3 |
| 59 | 0x4b08dc | 0x4b08e3 | 2 |
| 60 | 0x4b08e4 | 0x4b08f7 | 5 |
| 61 | 0x4b08f8 | 0x4b08fb | 1 |
| 62 | 0x4b08fc | 0x4b0913 | 6 |
| 63 | 0x4b0914 | 0x4b091f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 12 | 23 |
| 22 | 24 |
| 12 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 33 | 34 |
| 34 | 35 |
| 35 | 37 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 67 | 69 |
| 69 | 71 |
| 71 | 73 |
| 73 | 75 |
| 75 | 77 |
| 79 | 81 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x322de0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x31f6d0, 8) |
| call_arg | callee: (ram, 0x32d850, 8) |
| call_arg | callee: (ram, 0x32cff0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32cff0, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32cff0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    PossiblyRemoveVehicle["PossiblyRemoveVehicle"]
    RemoveDistantCars_caller["RemoveDistantCars"]
    RemoveDistantCars_caller --> PossiblyRemoveVehicle
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> PossiblyRemoveVehicle
    CanBeDeleted_callee["CanBeDeleted"]
    PossiblyRemoveVehicle -->|"call"| CanBeDeleted_callee
    IsThisCarBeingTargettedByAnyCrane_callee["IsThisCarBeingTargettedByAnyCrane"]
    PossiblyRemoveVehicle -->|"call"| IsThisCarBeingTargettedByAnyCrane_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    PossiblyRemoveVehicle -->|"call"| GetIsOnScreen_callee
    CanBeDeleted_callee["CanBeDeleted"]
    PossiblyRemoveVehicle -->|"call"| CanBeDeleted_callee
    ShouldCarStopForLight_callee["ShouldCarStopForLight"]
    PossiblyRemoveVehicle -->|"call"| ShouldCarStopForLight_callee
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    PossiblyRemoveVehicle -->|"call"| ShouldCarStopForBridge_callee
    IsPointWithinHideOutGarage_callee["IsPointWithinHideOutGarage"]
    PossiblyRemoveVehicle -->|"call"| IsPointWithinHideOutGarage_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    PossiblyRemoveVehicle -->|"call"| GetIsOnScreen_callee
    IsPointWithinHideOutGarage_callee["IsPointWithinHideOutGarage"]
    PossiblyRemoveVehicle -->|"call"| IsPointWithinHideOutGarage_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    PossiblyRemoveVehicle -->|"call"| GetClumpAlpha_callee
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    PossiblyRemoveVehicle -->|"call"| FindPlayerCentreOfWorld_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    PossiblyRemoveVehicle -->|"call"| GetIsOnScreen_callee
    IsPointWithinHideOutGarage_callee["IsPointWithinHideOutGarage"]
    PossiblyRemoveVehicle -->|"call"| IsPointWithinHideOutGarage_callee
    Remove_callee["Remove"]
    PossiblyRemoveVehicle -->|"call"| Remove_callee
    None_callee[""]
    PossiblyRemoveVehicle --->|"indirect"| None_callee
    Remove_callee["Remove"]
    PossiblyRemoveVehicle -->|"call"| Remove_callee
    None_callee[""]
    PossiblyRemoveVehicle --->|"indirect"| None_callee
    DebugLog_callee["DebugLog"]
    PossiblyRemoveVehicle -->|"call"| DebugLog_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    PossiblyRemoveVehicle -->|"call"| GetIsOnScreen_callee
    GetLookDirection_callee["GetLookDirection"]
    PossiblyRemoveVehicle -->|"call"| GetLookDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDistantCars` | `CCarCtrl` | `0x4b02f4` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x329930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x4b045c` | No | Yes | CanBeDeleted |
| `IsThisCarBeingTargettedByAnyCrane` | `CCranes` | `0x322de0` | `0x4b046c` | No | Yes | IsThisCarBeingTargettedByAnyCrane |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4b04f0` | No | Yes | GetIsOnScreen |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x4b0560` | No | Yes | CanBeDeleted |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x31f6d0` | `0x4b0578` | No | Yes | ShouldCarStopForLight |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` | `0x4b058c` | No | Yes | ShouldCarStopForBridge |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x32cff0` | `0x4b05bc` | No | Yes | IsPointWithinHideOutGarage |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4b0610` | No | Yes | GetIsOnScreen |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x32cff0` | `0x4b0674` | No | Yes | IsPointWithinHideOutGarage |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x4b068c` | No | Yes | GetClumpAlpha |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x4b06a0` | No | Yes | FindPlayerCentreOfWorld |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4b06e0` | No | Yes | GetIsOnScreen |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x32cff0` | `0x4b07bc` | No | Yes | IsPointWithinHideOutGarage |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4b07f4` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b0804` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4b0840` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b0850` | Yes | No |  |
| `DebugLog` | `CDebug` | `0x327320` | `0x4b085c` | No | Yes | DebugLog |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4b0890` | No | Yes | GetIsOnScreen |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x4b08bc` | No | Yes | GetLookDirection |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d48` | — | — | DATA | No | Yes |
| `0x32993c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871310` | — | — | INDIRECTION | No | Yes |
| `0x8b26c8` | — | — | DATA | No | Yes |
| `0x4b0364` | CCarCtrl::RemoveDistantCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

