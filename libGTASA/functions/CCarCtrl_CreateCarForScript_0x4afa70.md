# Function: `CreateCarForScript`

> **Qualified Name:** `CCarCtrl::CreateCarForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afa70` |
| **Signature** | `CVehicle * CreateCarForScript(Int32 ModelIndex, CVector vecPosition, Bool8 bAddToMissionCleanup)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x4afa70` .. `0x4afdd7` |

## Function Metadata

**Comment:**

carctrl.cpp:1974
DWARF DIE: 4f0bbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4afa70
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: CVehicle * CreateCarForScript(Int32 ModelIndex, CVector vecPosition, Bool8 bAddToMissionCleanup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBoatModel @ 0x327e00 | CModelInfo
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: GetNewVehicleDependingOnCarModel @ 0x4aada8 | CCarCtrl
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: JoinCarWithRoadSystem @ 0x4afdd8 | CCarCtrl
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * TYPE: float | float
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:1974
   DWARF DIE: 4f0bbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVehicle *
CCarCtrl::CreateCarForScript(Int32 ModelIndex,CVector vecPosition,Bool8 bAddToMissionCleanup)

{
  undefined1 *puVar1;
  uint uVar2;
  Bool8 BVar3;
  CAutomobile *pCVar4;
  int iVar5;
  CMatrix *pCVar6;
  CVehicleFlags CVar7;
  float x;
  float fVar8;
  float y;
  CVector local_50;
  
                    /* Unresolved local var: CBoat * pNewBoat@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: Int32 VehicleIndex@[???] */
  fVar8 = vecPosition.super_RwV3d.z;
  y = vecPosition.super_RwV3d.y;
  x = vecPosition.super_RwV3d.x;
  local_50.super_RwV3d.x = x;
  local_50.super_RwV3d.y = y;
  local_50.super_RwV3d.z = fVar8;
  BVar3 = CModelInfo::IsBoatModel(ModelIndex);
  if (BVar3 != '\0') {
    pCVar4 = CVehicle::operator_new(0x9e0);
    CBoat::CBoat((CBoat *)pCVar4,ModelIndex,'\x02');
    if (fVar8 <= -100.0) {
      fVar8 = CWorld::FindGroundZForCoord(x,y);
      local_50.super_RwV3d.z = fVar8;
    }
    local_50.super_RwV3d.z = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar4);
    local_50.super_RwV3d.z = local_50.super_RwV3d.z + fVar8;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar6 = (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
      m_translate.super_RwV3d.x = x;
      *(float *)((long)&(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform.m_translate.super_RwV3d + 4) = y;
      *(RwReal *)
       ((long)&(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
               m_translate.super_RwV3d + 8) = local_50.super_RwV3d.z;
    }
    else {
      pCVar6->tx = x;
      ((pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = y;
      ((pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
           local_50.super_RwV3d.z;
    }
    CTheScripts::ClearSpaceForMissionEntity(&local_50,(CEntity *)pCVar4);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar7 = (pCVar4->super_CVehicle).m_nVehicleFlags;
    (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)
         ((byte)(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x20);
    (pCVar4->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar7 & 0xffffffffffffffe7 | 8);
    JoinCarWithRoadSystem(&pCVar4->super_CVehicle);
    (pCVar4->super_CVehicle).AutoPilot.Mission = '\0';
    (pCVar4->super_CVehicle).AutoPilot.TempAction = '\0';
    (pCVar4->super_CVehicle).AutoPilot.ActualSpeed = 20.0;
    (pCVar4->super_CVehicle).AutoPilot.CruiseSpeed = '\x14';
    if (bAddToMissionCleanup == '\0') {
      puVar1 = &(pCVar4->super_CVehicle).AutoPilot.field_0x4b;
      *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
      CWorld::Add((CEntity *)pCVar4);
      return &pCVar4->super_CVehicle;
    }
    (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40000);
    puVar1 = &(pCVar4->super_CVehicle).AutoPilot.field_0x4b;
    *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
    CWorld::Add((CEntity *)pCVar4);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    iVar5 = (int)((long)pCVar4 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    CMissionCleanup::AddEntityToList
              (&CTheScripts::MissionCleanUp,
               (uint)CPools::ms_pVehiclePool->m_aFlags[iVar5 * -0x513fd6bb] | iVar5 * -0x3fd6bb00,
               '\x01');
    return &pCVar4->super_CVehicle;
  }
  pCVar4 = (CAutomobile *)GetNewVehicleDependingOnCarModel(ModelIndex,'\x02');
  if (fVar8 <= -100.0) {
    fVar8 = CWorld::FindGroundZForCoord(x,y);
    local_50.super_RwV3d.z = fVar8;
  }
  local_50.super_RwV3d.z = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar4);
  local_50.super_RwV3d.z = local_50.super_RwV3d.z + fVar8;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar6 = (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = x;
    *(float *)((long)&(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_transform.m_translate.super_RwV3d + 4) = y;
    *(RwReal *)
     ((long)&(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 8) = local_50.super_RwV3d.z;
  }
  else {
    pCVar6->tx = x;
    ((pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = y;
    ((pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         local_50.super_RwV3d.z;
  }
  if (bAddToMissionCleanup == '\0') {
    iVar5 = (pCVar4->super_CVehicle).m_baseVehicleType;
    if (iVar5 == 9) {
      CBike::PlaceOnRoadProperly((CBike *)pCVar4);
    }
    else {
      if (iVar5 != 0) goto LAB_004afca4;
      CAutomobile::PlaceOnRoadProperly(pCVar4);
    }
  }
  iVar5 = (pCVar4->super_CVehicle).m_baseVehicleType;
LAB_004afca4:
  if (iVar5 == 6) {
    *(ushort *)&pCVar4->Door[0].m_fOpenAngle = *(ushort *)&pCVar4->Door[0].m_fOpenAngle | 0x100;
  }
  CTheScripts::ClearSpaceForMissionEntity(&local_50,(CEntity *)pCVar4);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar7 = (pCVar4->super_CVehicle).m_nVehicleFlags;
  (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x20)
  ;
  (pCVar4->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar7 | 8);
  JoinCarWithRoadSystem((CVehicle *)pCVar4);
  (pCVar4->super_CVehicle).AutoPilot.TempAction = '\0';
  (pCVar4->super_CVehicle).AutoPilot.ActualSpeed = 13.0;
  (pCVar4->super_CVehicle).AutoPilot.CruiseSpeed = '\r';
  (pCVar4->super_CVehicle).AutoPilot.OldLane = '\0';
  (pCVar4->super_CVehicle).AutoPilot.NewLane = '\0';
  (pCVar4->super_CVehicle).AutoPilot.DrivingMode = '\0';
  (pCVar4->super_CVehicle).AutoPilot.Mission = '\0';
  (pCVar4->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(pCVar4->super_CVehicle).m_nVehicleFlags & 0xfffffffffffdffef | 0x20000);
  if (bAddToMissionCleanup == '\0') {
    CWorld::Add((CEntity *)pCVar4);
  }
  else {
    (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40000);
    CWorld::Add((CEntity *)pCVar4);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    iVar5 = (int)((long)pCVar4 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    CMissionCleanup::AddEntityToList
              (&CTheScripts::MissionCleanUp,
               (uint)CPools::ms_pVehiclePool->m_aFlags[iVar5 * -0x513fd6bb] | iVar5 * -0x3fd6bb00,
               '\x01');
  }
  uVar2 = (pCVar4->super_CVehicle).m_vehicleType;
  if ((6 < uVar2) || ((1 << (ulong)(uVar2 & 0x1f) & 0x58U) == 0)) {
    puVar1 = &(pCVar4->super_CVehicle).AutoPilot.field_0x4b;
    *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
  }
  return &pCVar4->super_CVehicle;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4afa70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4afa70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4afa70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4afa70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4afa70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4afaa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327e00, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x4afaa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000adf, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4afaa8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ae3, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4afaa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000ae7, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4afaa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4afaa8` | **COPY** | `(unique, 0x10000adf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x4afaa8` | **COPY** | `(unique, 0x10000ae3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x4afaa8` | **COPY** | `(unique, 0x10000ae7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x4afab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x4afab0` | **CBRANCH** | `` | `(ram, 0x4afb20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4afab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x9e0, 8)` | Direct function call |
| 16 | `0x4afab8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4afab8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4afab8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4afab8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4afac8` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x10000afb, 8), (register, 0x4000, 4), (...` | Direct function call |
| 21 | `0x4afac8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4afac8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4afac8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4afac8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4afac8` | **CAST** | `(unique, 0x10000afb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x4afad8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x4afad8` | **CBRANCH** | `` | `(ram, 0x4afaf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4afad8` | **COPY** | `(unique, 0x10000af3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 29 | `0x4afae4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 30 | `0x4afae4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4afae4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4afae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4afae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4afaec` | **COPY** | `(unique, 0x10000af7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x4afaf0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4afaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4afaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4afaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000af3, 4), (unique, 0x10000af7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4afaf0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4afaf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000b03, 8)` | Direct function call |
| 41 | `0x4afaf4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4afaf4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4afaf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4afaf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4afaf4` | **CAST** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x4afaf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 47 | `0x4afb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4afb00` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4afb00` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4afb00` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4afb00` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4afb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000842, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4afb04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x4afb04` | **CBRANCH** | `` | `(ram, 0x4afb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4afb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x4afb08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4afb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4afb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4afb0c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4afb0c` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4afb0c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4afb0c` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4afb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000852, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4afb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x4afb10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4afb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4afb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4afb14` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4afb14` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4afb14` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4afb14` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4afb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000862, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4afb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x4afb18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4afb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4afb1c` | **BRANCH** | `` | `(ram, 0x4afb94, 1)` | Unconditional jump to target address |
| 77 | `0x4afb28` | **CALL** | `(unique, 0x10000bad, 8)` | `(ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 78 | `0x4afb28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4afb28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4afb28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4afb28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4afb28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bad, 8)` | Type cast without changing bit representation |
| 83 | `0x4afb3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 84 | `0x4afb3c` | **CBRANCH** | `` | `(ram, 0x4afb54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4afb3c` | **COPY** | `(unique, 0x10000aeb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 86 | `0x4afb48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 87 | `0x4afb48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4afb48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4afb48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4afb48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4afb50` | **COPY** | `(unique, 0x10000aef, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 92 | `0x4afb54` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4afb54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4afb54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4afb54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000aeb, 4), (unique, 0x10000aef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4afb54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4afb58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000bb5, 8)` | Direct function call |
| 98 | `0x4afb58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4afb58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4afb58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4afb58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4afb58` | **CAST** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x4afb5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 104 | `0x4afb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4afb64` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4afb64` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4afb64` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4afb64` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4afb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000872, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4afb68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x4afb68` | **CBRANCH** | `` | `(ram, 0x4afc6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4afb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x4afb6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4afb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4afb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x4afb70` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4afb70` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4afb70` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4afb70` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4afb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000882, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4afb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 122 | `0x4afb74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4afb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4afb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x4afb78` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4afb78` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4afb78` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4afb78` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4afb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000892, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4afb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 131 | `0x4afb7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4afb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4afb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000702, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x4afb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 135 | `0x4afb8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4afb8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4afb8c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4afb8c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4afb8c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4afb8c` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4afb8c` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4afb8c` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4afb8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4afb8c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x100008b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4afb8c` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4afb8c` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4afb8c` | **INT_ADD** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000b0b, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x4afb8c` | **CAST** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000a02, 8)` | Type cast without changing bit representation |
| 154 | `0x4afb8c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000b13, 8)` | Type cast without changing bit representation |
| 155 | `0x4afb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x4afb90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4afb90` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4afb90` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4afb90` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4afb90` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4afb90` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x100008c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4afb90` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4afb90` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4afb90` | **INT_ADD** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b1b, 8), (const, 0x8, 8)` | Integer addition |
| 165 | `0x4afb90` | **CAST** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000a12, 8)` | Type cast without changing bit representation |
| 166 | `0x4afb90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b23, 8)` | Type cast without changing bit representation |
| 167 | `0x4afb94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4afb9c` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000b2b, 8)` | Direct function call |
| 169 | `0x4afb9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4afb9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4afb9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4afb9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4afb9c` | **CAST** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x4afba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x4afba0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4afba0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4afba0` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4afba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4afba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x4afba4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4afba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4afbb0` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000b33, 1), (const, 0x7, 1)` | Bitwise AND |
| 183 | `0x4afbb0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000012d, 1), (const, 0x20, 1)` | Bitwise OR |
| 184 | `0x4afbb0` | **CAST** | `(unique, 0x10000b33, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 185 | `0x4afbb4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000b34, 8), (const, 0xffffffffffffffe7, 8)` | Bitwise AND |
| 186 | `0x4afbb4` | **CAST** | `(unique, 0x10000b34, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 187 | `0x4afbb8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise OR |
| 188 | `0x4afbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000b3c, 1)` | Store value to memory address |
| 189 | `0x4afbbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4afbbc` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4afbbc` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4afbbc` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4afbbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4afbbc` | **CAST** | `(unique, 0x10000b3c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 195 | `0x4afbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b3d, 8)` | Store value to memory address |
| 196 | `0x4afbc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4afbc0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4afbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000272, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4afbc0` | **CAST** | `(unique, 0x10000b3d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 200 | `0x4afbc4` | **CALL** | `` | `(ram, 0x4afdd8, 8), (unique, 0x10000b45, 8)` | Direct function call |
| 201 | `0x4afbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4afbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4afbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4afbc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4afbc4` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x4afbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x4afbd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000a4f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000a57, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000a67, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4afbd4` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a6f, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4afbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a77, 8), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x4afbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 216 | `0x4afbd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4afbd8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4afbd8` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000292, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4afbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000542, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4afbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 221 | `0x4afbdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4afbdc` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4afbdc` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100002a2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4afbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000552, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4afbe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x4afbe0` | **CBRANCH** | `` | `(ram, 0x4afc50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4afbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x4afbe4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4afbe4` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4afbe4` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4afbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000772, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4afbec` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b4d, 8), (const, 0x40000, 8)` | Bitwise OR |
| 233 | `0x4afbec` | **CAST** | `(unique, 0x10000b4d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 234 | `0x4afbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b55, 8)` | Store value to memory address |
| 235 | `0x4afbf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4afbf0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4afbf0` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4afbf0` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4afbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000782, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4afbf0` | **CAST** | `(unique, 0x10000b55, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 241 | `0x4afbf4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4afbf4` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x100002d2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4afbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000582, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4afbf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b5d, 8)` | Load value from memory address |
| 245 | `0x4afbf8` | **CAST** | `(unique, 0x10000b5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x4afbfc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 247 | `0x4afc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b65, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 248 | `0x4afc00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4afc00` | **CAST** | `(unique, 0x10000b65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x4afc04` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000b6d, 8)` | Direct function call |
| 251 | `0x4afc04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4afc04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4afc04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4afc04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4afc04` | **CAST** | `(unique, 0x10000b6d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 256 | `0x4afc2c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 257 | `0x4afc2c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 258 | `0x4afc2c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4afc2c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4afc30` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000b75, 8), (unique, 0x10000b7d, 8)` | Integer subtraction |
| 261 | `0x4afc30` | **CAST** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 262 | `0x4afc30` | **CAST** | `(unique, 0x10000b7d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 263 | `0x4afc34` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 264 | `0x4afc38` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000e4, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 265 | `0x4afc3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 266 | `0x4afc3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4afc3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x4afc3c` | **SUBPIECE** | `(unique, 0x100000e4, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x4afc44` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000f4, 4)` | Bitwise OR |
| 270 | `0x4afc44` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 271 | `0x4afc44` | **INT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000e4, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 272 | `0x4afc48` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x1000015a, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 273 | `0x4afc48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4afc48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4afc48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4afc48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4afc48` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4afc50` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4afc50` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x100002f2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4afc50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000592, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4afc54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b8d, 8)` | Load value from memory address |
| 282 | `0x4afc54` | **CAST** | `(unique, 0x10000b8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 283 | `0x4afc5c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 284 | `0x4afc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b95, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 285 | `0x4afc60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4afc60` | **CAST** | `(unique, 0x10000b95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 287 | `0x4afc64` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000b9d, 8)` | Direct function call |
| 288 | `0x4afc64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4afc64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4afc64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4afc64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4afc64` | **CAST** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x4afc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 294 | `0x4afc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 295 | `0x4afc6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4afc6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4afc6c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4afc6c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4afc6c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4afc6c` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4afc6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000902, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4afc6c` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x100009a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4afc6c` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4afc6c` | **INT_ADD** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bbd, 8), (const, 0x4, 8)` | Integer addition |
| 313 | `0x4afc6c` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000a22, 8)` | Type cast without changing bit representation |
| 314 | `0x4afc6c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 315 | `0x4afc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 316 | `0x4afc70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4afc70` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4afc70` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4afc70` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4afc70` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4afc70` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x10000912, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4afc70` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4afc70` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0x100009f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4afc70` | **INT_ADD** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bcd, 8), (const, 0x8, 8)` | Integer addition |
| 325 | `0x4afc70` | **CAST** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000a32, 8)` | Type cast without changing bit representation |
| 326 | `0x4afc70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd5, 8)` | Type cast without changing bit representation |
| 327 | `0x4afc78` | **INT_EQUAL** | `(unique, 0x10000a45, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x4afc78` | **CBRANCH** | `` | `(ram, 0x4afca0, 1), (unique, 0x10000a45, 1)` | Conditional branch based on boolean condition |
| 329 | `0x4afc78` | **MULTIEQUAL** | `(unique, 0x10000a46, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4afc7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x4afc7c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4afc7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4afc80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 334 | `0x4afc84` | **CBRANCH** | `` | `(ram, 0x4afc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4afc88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x4afc88` | **CBRANCH** | `` | `(ram, 0x4afca4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4afc90` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 338 | `0x4afc90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4afc90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4afc90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4afc90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000a46, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4afc94` | **BRANCH** | `` | `(ram, 0x4afca0, 1)` | Unconditional jump to target address |
| 343 | `0x4afc9c` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000bdd, 8)` | Direct function call |
| 344 | `0x4afc9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4afc9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4afc9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4afc9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000a46, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4afc9c` | **CAST** | `(unique, 0x10000bdd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x4afca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x4afca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4afca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4afca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4afca0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4afca0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4afca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034a, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4afca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 357 | `0x4afca4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4afca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4afca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4afca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4afca4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4afca8` | **CBRANCH** | `` | `(ram, 0x4afcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4afcac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000be5, 8)` | Load value from memory address |
| 364 | `0x4afcac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4afcac` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4afcac` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 367 | `0x4afcb0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 368 | `0x4afcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bed, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 369 | `0x4afcb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4afcb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4afcb4` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4afcb4` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 373 | `0x4afcb8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4afcc4` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000bf5, 8)` | Direct function call |
| 375 | `0x4afcc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4afcc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4afcc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4afcc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4afcc4` | **CAST** | `(unique, 0x10000bf5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 380 | `0x4afcc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x4afcc8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4afcc8` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4afcc8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4afcc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007da, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4afccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x4afccc` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4afccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4afcd8` | **INT_AND** | `(unique, 0x1000013e, 1)` | `(unique, 0x10000bfd, 1), (const, 0x7, 1)` | Bitwise AND |
| 389 | `0x4afcd8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000013e, 1), (const, 0x20, 1)` | Bitwise OR |
| 390 | `0x4afcd8` | **CAST** | `(unique, 0x10000bfd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 391 | `0x4afcdc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000bfe, 8), (const, 0x8, 8)` | Bitwise OR |
| 392 | `0x4afcdc` | **CAST** | `(unique, 0x10000bfe, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 393 | `0x4afce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c06, 1)` | Store value to memory address |
| 394 | `0x4afce0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4afce0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4afce0` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4afce0` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4afce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ea, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4afce0` | **CAST** | `(unique, 0x10000c06, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 400 | `0x4afce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c07, 8)` | Store value to memory address |
| 401 | `0x4afce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4afce4` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4afce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003aa, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4afce4` | **CAST** | `(unique, 0x10000c07, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 405 | `0x4afce8` | **CALL** | `` | `(ram, 0x4afdd8, 8), (unique, 0x10000c0f, 8)` | Direct function call |
| 406 | `0x4afce8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4afce8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4afce8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4afce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4afce8` | **CAST** | `(unique, 0x10000c0f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 411 | `0x4afcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x4afcf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4afcf8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4afcf8` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100003ca, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4afcf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062a, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4afcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41500000, 4)` | Store value to memory address |
| 417 | `0x4afcfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4afcfc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4afcfc` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x100003da, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4afcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4afd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 422 | `0x4afd00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4afd00` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4afd00` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x100003ea, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4afd00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4afd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8f, 8), (const, 0x0, 1)` | Store value to memory address |
| 427 | `0x4afd04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000a7f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a87, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000a97, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000a9f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x10000aaf, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000ab7, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000ac7, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4afd04` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000acf, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4afd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x4afd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abf, 8), (const, 0x0, 1)` | Store value to memory address |
| 442 | `0x4afd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad7, 8), (const, 0x0, 1)` | Store value to memory address |
| 443 | `0x4afd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x4afd08` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4afd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4afd14` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000c17, 8), (const, 0xfffffffffffdffef, 8)` | Bitwise AND |
| 447 | `0x4afd14` | **CAST** | `(unique, 0x10000c17, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 448 | `0x4afd18` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20000, 8)` | Bitwise OR |
| 449 | `0x4afd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c1f, 8)` | Store value to memory address |
| 450 | `0x4afd1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4afd1c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4afd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4afd1c` | **CAST** | `(unique, 0x10000c1f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 454 | `0x4afd20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 455 | `0x4afd20` | **CBRANCH** | `` | `(ram, 0x4afd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x4afd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x4afd24` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4afd24` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4afd24` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4afd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4afd2c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c2f, 8), (const, 0x40000, 8)` | Bitwise OR |
| 462 | `0x4afd2c` | **CAST** | `(unique, 0x10000c2f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 463 | `0x4afd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c37, 8)` | Store value to memory address |
| 464 | `0x4afd30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4afd30` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4afd30` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4afd30` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4afd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4afd30` | **CAST** | `(unique, 0x10000c37, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 470 | `0x4afd34` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000c3f, 8)` | Direct function call |
| 471 | `0x4afd34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4afd34` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4afd34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4afd34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4afd34` | **CAST** | `(unique, 0x10000c3f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 476 | `0x4afd5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 477 | `0x4afd5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 478 | `0x4afd5c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4afd5c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4afd60` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000c47, 8), (unique, 0x10000c4f, 8)` | Integer subtraction |
| 481 | `0x4afd60` | **CAST** | `(unique, 0x10000c47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 482 | `0x4afd60` | **CAST** | `(unique, 0x10000c4f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 483 | `0x4afd64` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 484 | `0x4afd68` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000010c, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 485 | `0x4afd6c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x4afd6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4afd6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 488 | `0x4afd6c` | **SUBPIECE** | `(unique, 0x1000010c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x4afd74` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000011c, 4)` | Bitwise OR |
| 490 | `0x4afd74` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x4afd74` | **INT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000010c, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 492 | `0x4afd78` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000162, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 493 | `0x4afd78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4afd78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4afd78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4afd78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4afd78` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4afd7c` | **BRANCH** | `` | `(ram, 0x4afd88, 1)` | Unconditional jump to target address |
| 499 | `0x4afd84` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000c27, 8)` | Direct function call |
| 500 | `0x4afd84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4afd84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4afd84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4afd84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4afd84` | **CAST** | `(unique, 0x10000c27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 505 | `0x4afd88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x4afd88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4afd88` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4afd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4afd90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 510 | `0x4afd90` | **CBRANCH** | `` | `(ram, 0x4afda8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x4afd98` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 512 | `0x4afd98` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 513 | `0x4afd98` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 514 | `0x4afda0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 515 | `0x4afda4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x4afda4` | **CBRANCH** | `` | `(ram, 0x4afdb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4afda8` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4afda8` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000045a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4afda8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000692, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4afdac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c57, 8)` | Load value from memory address |
| 521 | `0x4afdac` | **CAST** | `(unique, 0x10000c57, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x4afdb0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 523 | `0x4afdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5f, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 524 | `0x4afdb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4afdb4` | **CAST** | `(unique, 0x10000c5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 526 | `0x4afdb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 527 | `0x4afdb8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4afdb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 529 | `0x4afdb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 530 | `0x4afdd4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000c67, 8)` | Return from current function |
| 531 | `0x4afdd4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 532 | `0x4afdd4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 533 | `0x4afdd4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ba5, 8)` | Return from current function |
| 534 | `0x4afdd4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 535 | `0x4afdd4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b85, 8)` | Return from current function |
| 536 | `0x4afdd4` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0x4afdd4` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x4afdd4` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 89 | 2707 | 2618 |
| fVar8 | (register, 0x5000, 4) | ? | — | 89 | 2712 | 2623 |
| fVar8 | (register, 0x5000, 4) | ? | — | 336 | 2710 | 2374 |
| fVar8 | (register, 0x5040, 4) | ? | — | 80 | 2708 | 2628 |
| fVar8 | (register, 0x5140, 4) | ? | — | 345 | 1895 | 1550 |
| fVar8 | (register, 0x5140, 4) | ? | — | 98 | 1893 | 1795 |
| x | (register, 0x5000, 4) | ? | — | 89 | 2706 | 2617 |
| CVar7 | (register, 0x4048, 8) | ? | — | 128 | 2721 | 2593 |
| CVar7 | (register, 0x4048, 8) | ? | — | 424 | 2748 | 2324 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 106 | 2389 | 2283 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 353 | 2398 | 2045 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 372 | 1953 | 1581 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 392 | 1953 | 1561 |
| iVar5 | (unique, 0x100000e4, 4) | ? | — | 208 | 1942 | 1734 |
| iVar5 | (unique, 0x1000010c, 4) | ? | — | 505 | 1980 | 1475 |
| iVar5 | (register, 0x4040, 4) | ? | — | 399 | 1953 | 1554 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 53 | 2735 | 2682 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 237 | 2758 | 2521 |
| BVar3 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 535 | 551 | 16 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2582 | 2728 | 146 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2583 | 2734 | 151 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2603 | 2761 | 158 |
| local_50 | (unique, 0x10000adf, 4) | ? | — | 2022 | 2706 | 684 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2022 | 2033 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2033 | 2034 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2034 | 2046 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2035 | 2046 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2036 | 2046 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2036 | 2037 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2023 | 2047 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2024 | 2047 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2025 | 2047 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2025 | 2045 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2037 | 2038 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2038 | 2040 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2040 | 2041 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2041 | 2041 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2039 | 2039 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2027 | 2044 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2026 | 2044 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2044 | 2045 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2028 | 2045 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2028 | 2029 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2029 | 2031 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2031 | 2032 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2032 | 2032 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2030 | 2030 | 0 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 46 | 304 | 258 |
| bAddToMissionCleanup | (register, 0x4008, 1) | ? | — | 161 | 589 | 428 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 634 | 637 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |
| bAddToMissionCleanup | typedef Bool8 uchar | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5140, 4) | 0x4afb54 | FLOAT_ADD@0x4afb5c |
| fVar8 | (register, 0x5140, 4) | 0x4afaf0 | FLOAT_ADD@0x4afaf8 |
| iVar5 | (register, 0x4040, 4) | 0x4afca4 | INT_EQUAL@0x4afca4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4afaf0 | INDIRECT@0x4afaf4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4afb54 | INDIRECT@0x4afb58 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4afca0 | MULTIEQUAL@0x4afca4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4afca4 | INDIRECT@0x4afcc4 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 198

## Decompiler AST

Nodes: 1108 | Edges: 1107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4afa70 | — |
| block_1 | BlockNode | B1 | 0x4afab4 | — |
| block_2 | BlockNode | B2 | 0x4afadc | — |
| block_3 | BlockNode | B3 | 0x4afaf0 | — |
| block_4 | BlockNode | B4 | 0x4afb8c | — |
| block_5 | BlockNode | B5 | 0x4afb08 | — |
| block_6 | BlockNode | B6 | 0x4afb94 | — |
| block_7 | BlockNode | B7 | 0x4afbe4 | — |
| block_8 | BlockNode | B8 | 0x4afc50 | — |
| block_9 | BlockNode | B9 | 0x4afb20 | — |
| block_10 | BlockNode | B10 | 0x4afb40 | — |
| block_11 | BlockNode | B11 | 0x4afb54 | — |
| block_12 | BlockNode | B12 | 0x4afc6c | — |
| block_13 | BlockNode | B13 | 0x4afb6c | — |
| block_14 | BlockNode | B14 | 0x4afc78 | — |
| block_15 | BlockNode | B15 | 0x4afc7c | — |
| block_16 | BlockNode | B16 | 0x4afc98 | — |
| block_17 | BlockNode | B17 | 0x4afc88 | — |
| block_18 | BlockNode | B18 | 0x4afc8c | — |
| block_19 | BlockNode | B19 | 0x4afca0 | — |
| block_20 | BlockNode | B20 | 0x4afca4 | — |
| block_21 | BlockNode | B21 | 0x4afcac | — |
| block_22 | BlockNode | B22 | 0x4afcb8 | — |
| block_23 | BlockNode | B23 | 0x4afd80 | — |
| block_24 | BlockNode | B24 | 0x4afd24 | — |
| block_25 | BlockNode | B25 | 0x4afd88 | — |
| block_26 | BlockNode | B26 | 0x4afd94 | — |
| block_27 | BlockNode | B27 | 0x4afda8 | — |
| block_28 | BlockNode | B28 | 0x4afdb8 | — |
| stmt_0 | StmtNode | assignment | 0x4afa70 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4afa70 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4afa70 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4afa70 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4afa70 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4afaa8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x327e00, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4afaa8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000adf, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4afaa8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000ae3, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4afaa8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000ae7, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4afaa8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4afaa8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000adf, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4afaa8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000ae3, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4afaa8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000ae7, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4afab0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4afab0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4afb20, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4afab8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0x9e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4afab8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4afab8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4afab8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4afab8 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4afac8 | 20 |
| expr_41 | ExprNode | None (ram, 0x329570, 8), (unique, 0x10000afb, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_42 | StmtNode | assignment | 0x4afac8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4afac8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4afac8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4afac8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4afac8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000afb, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4afad8 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4afad8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4afaf0, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4afad8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000af3, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4afae4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4afae4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4afae4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4afae4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4afae4 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4afaec | 34 |
| expr_69 | ExprNode | (unique, 0x10000af7, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4afaf0 | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4afaf0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4afaf0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x4afaf0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000af3, 4), (unique, 0x10000af7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4afaf0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4afaf4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x10000b03, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4afaf4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4afaf4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4afaf4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4afaf4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4afaf4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000b03, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4afaf8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4afb00 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4afb00 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4afb00 | 49 |
| expr_99 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4afb00 | 50 |
| expr_101 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4afb00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000842, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4afb00 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000842, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4afb04 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4afb04 | 54 |
| expr_109 | ExprNode | None (ram, 0x4afb8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | store | 0x4afb08 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4afb08 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4afb08 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4afb0c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4afb0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4afb0c | 60 |
| expr_121 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4afb0c | 61 |
| expr_123 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4afb0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000852, 8) (unique, 0x100006b2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4afb0c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000852, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4afb10 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4afb10 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4afb10 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4afb14 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4afb14 | 68 |
| expr_137 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4afb14 | 69 |
| expr_139 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4afb14 | 70 |
| expr_141 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4afb14 | 71 |
| expr_143 | ExprNode | (unique, 0x10000862, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4afb14 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000862, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4afb18 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4afb18 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4afb18 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4afb1c | 76 |
| expr_153 | ExprNode | None (ram, 0x4afb94, 1) | — | — |
| stmt_154 | StmtNode | call | 0x4afb28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000bad, 8) (ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x4afb28 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x130, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4afb28 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x130, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4afb28 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4afb28 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x130, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4afb28 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x10000bad, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4afb3c | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4afb3c | 84 |
| expr_169 | ExprNode | None (ram, 0x4afb54, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4afb3c | 85 |
| expr_171 | ExprNode | (unique, 0x10000aeb, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4afb48 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x4afb48 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x150, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4afb48 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x150, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4afb48 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x150, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4afb48 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x150, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4afb50 | 91 |
| expr_183 | ExprNode | (unique, 0x10000aef, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4afb54 | 92 |
| expr_185 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4afb54 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4afb54 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x4afb54 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000aeb, 4), (unique, 0x10000aef, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4afb54 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4afb58 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x10000bb5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4afb58 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x158, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4afb58 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x158, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4afb58 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x158, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4afb58 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x158, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4afb58 | 102 |
| expr_205 | ExprNode | (unique, 0x10000bb5, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4afb5c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_208 | StmtNode | load | 0x4afb64 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4afb64 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4afb64 | 106 |
| expr_213 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4afb64 | 107 |
| expr_215 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x1000049a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4afb64 | 108 |
| expr_217 | ExprNode | (unique, 0x10000872, 8) (unique, 0x100006d2, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4afb64 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000872, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4afb68 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4afb68 | 111 |
| expr_223 | ExprNode | None (ram, 0x4afc6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | store | 0x4afb6c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4afb6c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x165, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4afb6c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4afb70 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4afb70 | 116 |
| expr_233 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4afb70 | 117 |
| expr_235 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4afb70 | 118 |
| expr_237 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100004aa, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4afb70 | 119 |
| expr_239 | ExprNode | (unique, 0x10000882, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4afb70 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000882, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4afb74 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4afb74 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x169, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4afb74 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4afb78 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4afb78 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4afb78 | 126 |
| expr_253 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4afb78 | 127 |
| expr_255 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100004ba, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4afb78 | 128 |
| expr_257 | ExprNode | (unique, 0x10000892, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4afb78 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000892, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | store | 0x4afb7c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4afb7c | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4afb7c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | store | 0x4afb8c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000702, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | store | 0x4afb8c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4afb8c | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x128, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4afb8c | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4afb8c | 137 |
| expr_275 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4afb8c | 138 |
| expr_277 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4afb8c | 139 |
| expr_279 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4afb8c | 140 |
| expr_281 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4afb8c | 141 |
| expr_283 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4afb8c | 142 |
| expr_285 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4afb8c | 143 |
| expr_287 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4afb8c | 144 |
| expr_289 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4afb8c | 145 |
| expr_291 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4afb8c | 146 |
| expr_293 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4afb8c | 147 |
| expr_295 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x1000071a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4afb8c | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008a2, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4afb8c | 149 |
| expr_299 | ExprNode | (unique, 0x1000097a, 8) (unique, 0x100008b2, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4afb8c | 150 |
| expr_301 | ExprNode | (unique, 0x100009c2, 8) (unique, 0x1000097a, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4afb8c | 151 |
| expr_303 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x100009c2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4afb8c | 152 |
| expr_305 | ExprNode | (unique, 0x10000b13, 8) (unique, 0x10000b0b, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4afb8c | 153 |
| expr_307 | ExprNode | (unique, 0x10000b0b, 8) (unique, 0x10000a02, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4afb8c | 154 |
| expr_309 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000b13, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4afb90 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4afb90 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4afb90 | 157 |
| expr_315 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4afb90 | 158 |
| expr_317 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4afb90 | 159 |
| expr_319 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4afb90 | 160 |
| expr_321 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x1000072a, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4afb90 | 161 |
| expr_323 | ExprNode | (unique, 0x1000098a, 8) (unique, 0x100008c2, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4afb90 | 162 |
| expr_325 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x1000098a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4afb90 | 163 |
| expr_327 | ExprNode | (unique, 0x10000a12, 8) (unique, 0x100009d2, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4afb90 | 164 |
| expr_329 | ExprNode | (unique, 0x10000b23, 8) (unique, 0x10000b1b, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4afb90 | 165 |
| expr_331 | ExprNode | (unique, 0x10000b1b, 8) (unique, 0x10000a12, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4afb90 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b23, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4afb94 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_336 | StmtNode | call | 0x4afb9c | 168 |
| expr_337 | ExprNode | None (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000b2b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4afb9c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4afb9c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4afb9c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x7b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4afb9c | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4afb9c | 173 |
| expr_347 | ExprNode | (unique, 0x10000b2b, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4afba0 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4afba0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4afba0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4afba0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4afba0 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000073a, 8), (const, 0x5a, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4afba4 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4afba4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4afba4 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x568, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4afbb0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x10000b33, 1), (const, 0x7, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4afbb0 | 183 |
| expr_367 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000012d, 1), (const, 0x20, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4afbb0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b33, 1) (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4afbb4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b34, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4afbb4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b34, 8) (register, 0x4048, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4afbb8 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x4afbbc | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000b3c, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4afbbc | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4afbbc | 190 |
| expr_381 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4afbbc | 191 |
| expr_383 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4afbbc | 192 |
| expr_385 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4afbbc | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000074a, 8), (const, 0x5a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4afbbc | 194 |
| expr_389 | ExprNode | (unique, 0x10000b3c, 1) (unique, 0x74700, 1) | — | — |
| stmt_390 | StmtNode | store | 0x4afbc0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b3d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4afbc0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x91, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4afbc0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4afbc0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000272, 8), (const, 0x568, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4afbc0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b3d, 8) (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | call | 0x4afbc4 | 200 |
| expr_401 | ExprNode | None (ram, 0x4afdd8, 8), (unique, 0x10000b45, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4afbc4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4afbc4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4afbc4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4afbc4 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x93, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4afbc4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000b45, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | store | 0x4afbd4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a5f, 8), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4afbd4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4afbd4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a4f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4afbd4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000a57, 8) (unique, 0x10000a4f, 8), (const, 0x4c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4afbd4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000a5f, 8) (unique, 0x10000a57, 8), (const, 0x2a, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4afbd4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000a67, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4afbd4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000a6f, 8) (unique, 0x10000a67, 8), (const, 0x4c0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4afbd4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a77, 8) (unique, 0x10000a6f, 8), (const, 0x2b, 8) | — | — |
| stmt_428 | StmtNode | store | 0x4afbd4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a77, 8), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | store | 0x4afbd8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4afbd8 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4afbd8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4afbd8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000292, 8), (const, 0x4c0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4afbd8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000542, 8), (const, 0x38, 8) | — | — |
| stmt_440 | StmtNode | store | 0x4afbdc | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4afbdc | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4afbdc | 222 |
| expr_445 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4afbdc | 223 |
| expr_447 | ExprNode | (unique, 0x10000552, 8) (unique, 0x100002a2, 8), (const, 0x4c0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4afbdc | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000552, 8), (const, 0x40, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4afbe0 | 225 |
| expr_451 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x4afbe0 | 226 |
| expr_453 | ExprNode | None (ram, 0x4afc50, 1), (unique, 0x31500, 1) | — | — |
| stmt_454 | StmtNode | load | 0x4afbe4 | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4afbe4 | 228 |
| expr_457 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4afbe4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000562, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4afbe4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000772, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4afbe4 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000772, 8), (const, 0x28, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4afbec | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b4d, 8), (const, 0x40000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4afbec | 233 |
| expr_467 | ExprNode | (unique, 0x10000b4d, 8) (register, 0x4040, 8) | — | — |
| stmt_468 | StmtNode | store | 0x4afbf0 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b55, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4afa70 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4afa70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4afa70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4afa70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x4afa70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x4afaa8 | (register, 0x4000, 1) = (ram, 0x327e00, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x327e00, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x4afaa8 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000adf, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000adf, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x4afaa8 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000ae3, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000ae3, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x4afaa8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000ae7, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000ae7, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x4afaa8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x4afaa8 | (unique, 0x10000adf, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000adf, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x4afaa8 | (unique, 0x10000ae3, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ae3, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x4afaa8 | (unique, 0x10000ae7, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000ae7, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x4afab0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x4afab0 | if ((unique, 0x31500, 1)) goto (ram, 0x4afb20, 1) |  | (ram, 0x4afb20, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4afab8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x9e0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x9e0, 8) | inferred |
| 16 | 0x4afab8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x35, 4) | inferred |
| 17 | 0x4afab8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | inferred |
| 18 | 0x4afab8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | inferred |
| 19 | 0x4afab8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x35, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x35, 4) | inferred |
| 20 | 0x4afac8 | (ram, 0x329570, 8)((unique, 0x10000afb, 8), (register, 0x4000, 4), (const, 0x2, 1)) |  | (ram, 0x329570, 8), (unique, 0x10000afb, 8), (register, 0x4000, 4),... | inferred |
| 21 | 0x4afac8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x4afac8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x4afac8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x4afac8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | inferred |
| 25 | 0x4afac8 | (unique, 0x10000afb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000afb, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x4afad8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 27 | 0x4afad8 | if ((unique, 0x2800, 1)) goto (ram, 0x4afaf0, 1) |  | (ram, 0x4afaf0, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x4afad8 | (unique, 0x10000af3, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000af3, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 29 | 0x4afae4 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4afae4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | inferred |
| 31 | 0x4afae4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | inferred |
| 32 | 0x4afae4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 33 | 0x4afae4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x59, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x59, 4) | inferred |
| 34 | 0x4afaec | (unique, 0x10000af7, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000af7, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x4afaf0 | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4afaf0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 37 | 0x4afaf0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 38 | 0x4afaf0 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000af3, 4), (unique, 0x10000af7, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000af3, 4), (unique, 0x10000af7, 4) | inferred |
| 39 | 0x4afaf0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 40 | 0x4afaf4 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000b03, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000b03, 8) | inferred |
| 41 | 0x4afaf4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x61, 4) | inferred |
| 42 | 0x4afaf4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x61, 4) | inferred |
| 43 | 0x4afaf4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | inferred |
| 44 | 0x4afaf4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x61, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x61, 4) | inferred |
| 45 | 0x4afaf4 | (unique, 0x10000b03, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b03, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x4afaf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 47 | 0x4afb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4afb00 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4afb00 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4afb00 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4afb00 | (unique, 0x10000842, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x10000842, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4afb00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000842, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000842, 8), (const, 0x18, 8) | inferred |
| 53 | 0x4afb04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4afb04 | if ((unique, 0x31600, 1)) goto (ram, 0x4afb8c, 1) |  | (ram, 0x4afb8c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x4afb08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x4afb08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | inferred |
| 57 | 0x4afb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x4afb0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4afb0c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4afb0c | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4afb0c | (unique, 0x100006b2, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4afb0c | (unique, 0x10000852, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4afb0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000852, 8), (const, 0x18, 8) | inferred |
| 64 | 0x4afb10 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 65 | 0x4afb10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x72, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x72, 4) | inferred |
| 66 | 0x4afb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 67 | 0x4afb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4afb14 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4afb14 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4afb14 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4afb14 | (unique, 0x10000862, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4afb14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000862, 8), (const, 0x18, 8) | inferred |
| 73 | 0x4afb18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x4afb18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x76, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x76, 4) | inferred |
| 75 | 0x4afb18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 76 | 0x4afb1c | branch((ram, 0x4afb94, 1)) |  | (ram, 0x4afb94, 1) | inferred |
| 77 | 0x4afb28 | (unique, 0x10000bad, 8) = (ram, 0x4aada8, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (unique, 0x10000bad, 8) | (ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 78 | 0x4afb28 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x130, 4) | inferred |
| 79 | 0x4afb28 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x130, 4) | inferred |
| 80 | 0x4afb28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | inferred |
| 81 | 0x4afb28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x130, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x130, 4) | inferred |
| 82 | 0x4afb28 | (register, 0x4000, 8) = cast((unique, 0x10000bad, 8)) | (register, 0x4000, 8) | (unique, 0x10000bad, 8) | inferred |
| 83 | 0x4afb3c | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 84 | 0x4afb3c | if ((unique, 0x2800, 1)) goto (ram, 0x4afb54, 1) |  | (ram, 0x4afb54, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x4afb3c | (unique, 0x10000aeb, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000aeb, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 86 | 0x4afb48 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x4afb48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x150, 4) | inferred |
| 88 | 0x4afb48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x150, 4) | inferred |
| 89 | 0x4afb48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x150, 4) | inferred |
| 90 | 0x4afb48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x150, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x150, 4) | inferred |
| 91 | 0x4afb50 | (unique, 0x10000aef, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aef, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x4afb54 | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4afb54 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 94 | 0x4afb54 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 95 | 0x4afb54 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000aeb, 4), (unique, 0x10000aef, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000aeb, 4), (unique, 0x10000aef, 4) | inferred |
| 96 | 0x4afb54 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 97 | 0x4afb58 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000bb5, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000bb5, 8) | inferred |
| 98 | 0x4afb58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x158, 4) | inferred |
| 99 | 0x4afb58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x158, 4) | inferred |
| 100 | 0x4afb58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x158, 4) | inferred |
| 101 | 0x4afb58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x158, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x158, 4) | inferred |
| 102 | 0x4afb58 | (unique, 0x10000bb5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bb5, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x4afb5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 104 | 0x4afb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4afb64 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4afb64 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4afb64 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4afb64 | (unique, 0x10000872, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4afb64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000872, 8), (const, 0x18, 8) | inferred |
| 110 | 0x4afb68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4afb68 | if ((unique, 0x31600, 1)) goto (ram, 0x4afc6c, 1) |  | (ram, 0x4afc6c, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x4afb6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 113 | 0x4afb6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x165, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x165, 4) | inferred |
| 114 | 0x4afb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 115 | 0x4afb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x4afb70 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4afb70 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4afb70 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4afb70 | (unique, 0x10000882, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4afb70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000882, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4afb74 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 122 | 0x4afb74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x169, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x169, 4) | inferred |
| 123 | 0x4afb74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 124 | 0x4afb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x4afb78 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4afb78 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4afb78 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4afb78 | (unique, 0x10000892, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4afb78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000892, 8), (const, 0x18, 8) | inferred |
| 130 | 0x4afb7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 131 | 0x4afb7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16d, 4) | inferred |
| 132 | 0x4afb7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 133 | 0x4afb8c | *((unique, 0x10000702, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000702, 8), (register, 0x5000, 4) | exact |
| 134 | 0x4afb8c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 135 | 0x4afb8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x128, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x128, 4) | inferred |
| 136 | 0x4afb8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12a, 4) | inferred |
| 137 | 0x4afb8c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4afb8c | (unique, 0x1000021a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4afb8c | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4afb8c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4afb8c | (unique, 0x100004d2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4afb8c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4afb8c | (unique, 0x10000702, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4afb8c | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4afb8c | (unique, 0x1000071a, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4afb8c | (unique, 0x100008a2, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4afb8c | (unique, 0x100008b2, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4afb8c | (unique, 0xef00, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100008a2, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4afb8c | (unique, 0x1000097a, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x8, 8)) | (unique, 0x1000097a, 8) | (unique, 0x100008b2, 8), (const, 0x8, 8) | inferred |
| 150 | 0x4afb8c | (unique, 0x100009c2, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (unique, 0x1000097a, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4afb8c | (unique, 0x10000a02, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x100009c2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4afb8c | (unique, 0x10000b13, 8) = (unique, 0x10000b0b, 8) + (const, 0x4, 8) | (unique, 0x10000b13, 8) | (unique, 0x10000b0b, 8), (const, 0x4, 8) | exact |
| 153 | 0x4afb8c | (unique, 0x10000b0b, 8) = cast((unique, 0x10000a02, 8)) | (unique, 0x10000b0b, 8) | (unique, 0x10000a02, 8) | inferred |
| 154 | 0x4afb8c | (unique, 0x282500, 8) = cast((unique, 0x10000b13, 8)) | (unique, 0x282500, 8) | (unique, 0x10000b13, 8) | inferred |
| 155 | 0x4afb90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x4afb90 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12c, 4) | inferred |
| 157 | 0x4afb90 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4afb90 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4afb90 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4afb90 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4afb90 | (unique, 0x1000098a, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x8, 8)) | (unique, 0x1000098a, 8) | (unique, 0x100008c2, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4afb90 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x1000098a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4afb90 | (unique, 0x10000a12, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4afb90 | (unique, 0x10000b23, 8) = (unique, 0x10000b1b, 8) + (const, 0x8, 8) | (unique, 0x10000b23, 8) | (unique, 0x10000b1b, 8), (const, 0x8, 8) | exact |
| 165 | 0x4afb90 | (unique, 0x10000b1b, 8) = cast((unique, 0x10000a12, 8)) | (unique, 0x10000b1b, 8) | (unique, 0x10000a12, 8) | inferred |
| 166 | 0x4afb90 | (unique, 0xc000, 8) = cast((unique, 0x10000b23, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b23, 8) | inferred |
| 167 | 0x4afb94 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 168 | 0x4afb9c | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x10000b2b, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000b2b, 8) | inferred |
| 169 | 0x4afb9c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4) | inferred |
| 170 | 0x4afb9c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4) | inferred |
| 171 | 0x4afb9c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x7b, 4) | inferred |
| 172 | 0x4afb9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7b, 4) | inferred |
| 173 | 0x4afb9c | (unique, 0x10000b2b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b2b, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x4afba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x4afba0 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4afba0 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4afba0 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4afba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000073a, 8), (const, 0x5a, 8) | inferred |
| 179 | 0x4afba4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x4afba4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4afba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x568, 8) | inferred |
| 182 | 0x4afbb0 | (unique, 0x1000012d, 1) = int_and((unique, 0x10000b33, 1), (const, 0x7, 1)) | (unique, 0x1000012d, 1) | (unique, 0x10000b33, 1), (const, 0x7, 1) | inferred |
| 183 | 0x4afbb0 | (unique, 0x74700, 1) = int_or((unique, 0x1000012d, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x1000012d, 1), (const, 0x20, 1) | inferred |
| 184 | 0x4afbb0 | (unique, 0x10000b33, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b33, 1) | (unique, 0x4a100, 1) | inferred |
| 185 | 0x4afbb4 | (register, 0x4040, 8) = int_and((unique, 0x10000b34, 8), (const, 0xffffffffffffffe7, 8)) | (register, 0x4040, 8) | (unique, 0x10000b34, 8), (const, 0xffffffffffffffe7, 8) | inferred |
| 186 | 0x4afbb4 | (unique, 0x10000b34, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b34, 8) | (register, 0x4048, 8) | inferred |
| 187 | 0x4afbb8 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4afbbc | *((unique, 0xbc00, 8)) = (unique, 0x10000b3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000b3c, 1) | exact |
| 189 | 0x4afbbc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8f, 4) | inferred |
| 190 | 0x4afbbc | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4afbbc | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4afbbc | (unique, 0x1000074a, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4afbbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074a, 8), (const, 0x5a, 8) | inferred |
| 194 | 0x4afbbc | (unique, 0x10000b3c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000b3c, 1) | (unique, 0x74700, 1) | inferred |
| 195 | 0x4afbc0 | *((unique, 0xc200, 8)) = (unique, 0x10000b3d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b3d, 8) | exact |
| 196 | 0x4afbc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x91, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x91, 4) | inferred |
| 197 | 0x4afbc0 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4afbc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000272, 8), (const, 0x568, 8) | inferred |
| 199 | 0x4afbc0 | (unique, 0x10000b3d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b3d, 8) | (register, 0x4040, 8) | inferred |
| 200 | 0x4afbc4 | (ram, 0x4afdd8, 8)((unique, 0x10000b45, 8)) |  | (ram, 0x4afdd8, 8), (unique, 0x10000b45, 8) | inferred |
| 201 | 0x4afbc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | inferred |
| 202 | 0x4afbc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | inferred |
| 203 | 0x4afbc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | inferred |
| 204 | 0x4afbc4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x93, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x93, 4) | inferred |
| 205 | 0x4afbc4 | (unique, 0x10000b45, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b45, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 206 | 0x4afbd4 | *((unique, 0x10000a5f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a5f, 8), (const, 0x0, 1) | exact |
| 207 | 0x4afbd4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9b, 4) | inferred |
| 208 | 0x4afbd4 | (unique, 0x10000a4f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a4f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4afbd4 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x4c0, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000a4f, 8), (const, 0x4c0, 8) | inferred |
| 210 | 0x4afbd4 | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x2a, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x10000a57, 8), (const, 0x2a, 8) | inferred |
| 211 | 0x4afbd4 | (unique, 0x10000a67, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4afbd4 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x4c0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x10000a67, 8), (const, 0x4c0, 8) | inferred |
| 213 | 0x4afbd4 | (unique, 0x10000a77, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x2b, 8)) | (unique, 0x10000a77, 8) | (unique, 0x10000a6f, 8), (const, 0x2b, 8) | inferred |
| 214 | 0x4afbd4 | *((unique, 0x10000a77, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a77, 8), (const, 0x0, 1) | exact |
| 215 | 0x4afbd8 | *((unique, 0xc000, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4) | exact |
| 216 | 0x4afbd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9d, 4) | inferred |
| 217 | 0x4afbd8 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4afbd8 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4c0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000292, 8), (const, 0x4c0, 8) | inferred |
| 219 | 0x4afbd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000542, 8), (const, 0x38, 8) | inferred |
| 220 | 0x4afbdc | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 221 | 0x4afbdc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa0, 4) | inferred |
| 222 | 0x4afbdc | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4afbdc | (unique, 0x10000552, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x4c0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100002a2, 8), (const, 0x4c0, 8) | inferred |
| 224 | 0x4afbdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000552, 8), (const, 0x40, 8) | inferred |
| 225 | 0x4afbe0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 226 | 0x4afbe0 | if ((unique, 0x31500, 1)) goto (ram, 0x4afc50, 1) |  | (ram, 0x4afc50, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x4afbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x4afbe4 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4afbe4 | (unique, 0x10000562, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4afbe4 | (unique, 0x10000772, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4afbe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000772, 8), (const, 0x28, 8) | inferred |
| 232 | 0x4afbec | (register, 0x4040, 8) = int_or((unique, 0x10000b4d, 8), (const, 0x40000, 8)) | (register, 0x4040, 8) | (unique, 0x10000b4d, 8), (const, 0x40000, 8) | inferred |
| 233 | 0x4afbec | (unique, 0x10000b4d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b4d, 8) | (register, 0x4040, 8) | inferred |
| 234 | 0x4afbf0 | *((unique, 0xc200, 8)) = (unique, 0x10000b55, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b55, 8) | exact |
| 235 | 0x4afbf0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa8, 4) | inferred |
| 236 | 0x4afbf0 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4afbf0 | (unique, 0x10000572, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4afbf0 | (unique, 0x10000782, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4afbf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000782, 8), (const, 0x28, 8) | inferred |
| 240 | 0x4afbf0 | (unique, 0x10000b55, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b55, 8) | (register, 0x4040, 8) | inferred |
| 241 | 0x4afbf4 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4afbf4 | (unique, 0x10000582, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4c0, 8)) | (unique, 0x10000582, 8) | (unique, 0x100002d2, 8), (const, 0x4c0, 8) | inferred |
| 243 | 0x4afbf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000582, 8), (const, 0x4b, 8) | inferred |
| 244 | 0x4afbf8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000b5d, 8) | exact |
| 245 | 0x4afbf8 | (unique, 0x10000b5d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x4afbfc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 247 | 0x4afc00 | *((unique, 0x10000b65, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b65, 8), (unique, 0x59b00, 2) | exact |
| 248 | 0x4afc00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb7, 4) | inferred |
| 249 | 0x4afc00 | (unique, 0x10000b65, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b65, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x4afc04 | (ram, 0x32b1e0, 8)((unique, 0x10000b6d, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000b6d, 8) | inferred |
| 251 | 0x4afc04 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb9, 4) | inferred |
| 252 | 0x4afc04 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb9, 4) | inferred |
| 253 | 0x4afc04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 254 | 0x4afc04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb9, 4) | inferred |
| 255 | 0x4afc04 | (unique, 0x10000b6d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b6d, 8) | (register, 0x4000, 8) | inferred |
| 256 | 0x4afc2c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 257 | 0x4afc2c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 258 | 0x4afc2c | (unique, 0x100002e2, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4afc2c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 260 | 0x4afc30 | (register, 0x4048, 8) = (unique, 0x10000b75, 8) - (unique, 0x10000b7d, 8) | (register, 0x4048, 8) | (unique, 0x10000b75, 8), (unique, 0x10000b7d, 8) | exact |
| 261 | 0x4afc30 | (unique, 0x10000b75, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b75, 8) | (register, 0x4000, 8) | inferred |
| 262 | 0x4afc30 | (unique, 0x10000b7d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000b7d, 8) | (unique, 0x48400, 8) | inferred |
| 263 | 0x4afc34 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 264 | 0x4afc38 | (register, 0x4048, 4) = int_mult((unique, 0x100000e4, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x100000e4, 4), (const, 0xaec02945, 4) | inferred |
| 265 | 0x4afc3c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 266 | 0x4afc3c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 267 | 0x4afc3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x4afc3c | (unique, 0x100000e4, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 269 | 0x4afc44 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000f4, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000f4, 4) | inferred |
| 270 | 0x4afc44 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 271 | 0x4afc44 | (unique, 0x100000f4, 4) = int_mult((unique, 0x100000e4, 4), (const, 0xc0294500, 4)) | (unique, 0x100000f4, 4) | (unique, 0x100000e4, 4), (const, 0xc0294500, 4) | inferred |
| 272 | 0x4afc48 | (ram, 0x31f440, 8)((unique, 0x1000015a, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x31f440, 8), (unique, 0x1000015a, 8), (unique, 0x28400, 4), ... | inferred |
| 273 | 0x4afc48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4) | inferred |
| 274 | 0x4afc48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4) | inferred |
| 275 | 0x4afc48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | inferred |
| 276 | 0x4afc48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xeb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xeb, 4) | inferred |
| 277 | 0x4afc48 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 278 | 0x4afc50 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4afc50 | (unique, 0x10000592, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4c0, 8)) | (unique, 0x10000592, 8) | (unique, 0x100002f2, 8), (const, 0x4c0, 8) | inferred |
| 280 | 0x4afc50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000592, 8), (const, 0x4b, 8) | inferred |
| 281 | 0x4afc54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000b8d, 8) | exact |
| 282 | 0x4afc54 | (unique, 0x10000b8d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b8d, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x4afc5c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 284 | 0x4afc60 | *((unique, 0x10000b95, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b95, 8), (unique, 0x59b00, 2) | exact |
| 285 | 0x4afc60 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x123, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x123, 4) | inferred |
| 286 | 0x4afc60 | (unique, 0x10000b95, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b95, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x4afc64 | (ram, 0x32b1e0, 8)((unique, 0x10000b9d, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000b9d, 8) | inferred |
| 288 | 0x4afc64 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x125, 4) | inferred |
| 289 | 0x4afc64 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x125, 4) | inferred |
| 290 | 0x4afc64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | inferred |
| 291 | 0x4afc64 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x125, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x125, 4) | inferred |
| 292 | 0x4afc64 | (unique, 0x10000b9d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b9d, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x4afc6c | *((unique, 0x100007a2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a2, 8), (register, 0x5000, 4) | exact |
| 294 | 0x4afc6c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 295 | 0x4afc6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x246, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x246, 4) | inferred |
| 296 | 0x4afc6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x248, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x248, 4) | inferred |
| 297 | 0x4afc6c | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4afc6c | (unique, 0x10000312, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4afc6c | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4afc6c | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4afc6c | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4afc6c | (unique, 0x100005ba, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4afc6c | (unique, 0x100007a2, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4afc6c | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100005aa, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4afc6c | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100005ba, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4afc6c | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4afc6c | (unique, 0x10000902, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4afc6c | (unique, 0xef00, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100008f2, 8), (const, 0x8, 8) | inferred |
| 309 | 0x4afc6c | (unique, 0x100009a2, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x8, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000902, 8), (const, 0x8, 8) | inferred |
| 310 | 0x4afc6c | (unique, 0x100009e2, 8) = ptrsub((unique, 0x100009a2, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0x100009a2, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4afc6c | (unique, 0x10000a22, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x10000a22, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4afc6c | (unique, 0x10000bc5, 8) = (unique, 0x10000bbd, 8) + (const, 0x4, 8) | (unique, 0x10000bc5, 8) | (unique, 0x10000bbd, 8), (const, 0x4, 8) | exact |
| 313 | 0x4afc6c | (unique, 0x10000bbd, 8) = cast((unique, 0x10000a22, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x10000a22, 8) | inferred |
| 314 | 0x4afc6c | (unique, 0x282500, 8) = cast((unique, 0x10000bc5, 8)) | (unique, 0x282500, 8) | (unique, 0x10000bc5, 8) | inferred |
| 315 | 0x4afc70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 316 | 0x4afc70 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x24a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x24a, 4) | inferred |
| 317 | 0x4afc70 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4afc70 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4afc70 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4afc70 | (unique, 0x10000912, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4afc70 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x8, 8)) | (unique, 0x100009b2, 8) | (unique, 0x10000912, 8), (const, 0x8, 8) | inferred |
| 322 | 0x4afc70 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100009b2, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4afc70 | (unique, 0x10000a32, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (unique, 0x100009f2, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4afc70 | (unique, 0x10000bd5, 8) = (unique, 0x10000bcd, 8) + (const, 0x8, 8) | (unique, 0x10000bd5, 8) | (unique, 0x10000bcd, 8), (const, 0x8, 8) | exact |
| 325 | 0x4afc70 | (unique, 0x10000bcd, 8) = cast((unique, 0x10000a32, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x10000a32, 8) | inferred |
| 326 | 0x4afc70 | (unique, 0xc000, 8) = cast((unique, 0x10000bd5, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd5, 8) | inferred |
| 327 | 0x4afc78 | (unique, 0x10000a45, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x10000a45, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 328 | 0x4afc78 | if ((unique, 0x10000a45, 1)) goto (ram, 0x4afca0, 1) |  | (ram, 0x4afca0, 1), (unique, 0x10000a45, 1) | inferred |
| 329 | 0x4afc78 | (unique, 0x10000a46, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000a46, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 330 | 0x4afc7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x4afc7c | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4afc7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033a, 8), (const, 0x734, 8) | inferred |
| 333 | 0x4afc80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 334 | 0x4afc84 | if ((register, 0x108, 1)) goto (ram, 0x4afc98, 1) |  | (ram, 0x4afc98, 1), (register, 0x108, 1) | inferred |
| 335 | 0x4afc88 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x4afc88 | if ((unique, 0x31300, 1)) goto (ram, 0x4afca4, 1) |  | (ram, 0x4afca4, 1), (unique, 0x31300, 1) | inferred |
| 337 | 0x4afc90 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x4afc90 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x185, 4) | inferred |
| 339 | 0x4afc90 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x185, 4) | inferred |
| 340 | 0x4afc90 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x185, 4) | inferred |
| 341 | 0x4afc90 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000a46, 8), (const, 0x185, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000a46, 8), (const, 0x185, 4) | inferred |
| 342 | 0x4afc94 | branch((ram, 0x4afca0, 1)) |  | (ram, 0x4afca0, 1) | inferred |
| 343 | 0x4afc9c | (ram, 0x32d840, 8)((unique, 0x10000bdd, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000bdd, 8) | inferred |
| 344 | 0x4afc9c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x244, 4) | inferred |
| 345 | 0x4afc9c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x244, 4) | inferred |
| 346 | 0x4afc9c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x244, 4) | inferred |
| 347 | 0x4afc9c | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000a46, 8), (const, 0x244, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000a46, 8), (const, 0x244, 4) | inferred |
| 348 | 0x4afc9c | (unique, 0x10000bdd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bdd, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x4afca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x4afca0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 351 | 0x4afca0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 352 | 0x4afca0 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xff... | inferred |
| 353 | 0x4afca0 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 354 | 0x4afca0 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4afca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034a, 8), (const, 0x734, 8) | inferred |
| 356 | 0x4afca4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 357 | 0x4afca4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 358 | 0x4afca4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 359 | 0x4afca4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 360 | 0x4afca4 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 361 | 0x4afca4 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000a46, 8), (ram, 0xcc3bc0, 8) | inferred |
| 362 | 0x4afca8 | if ((register, 0x108, 1)) goto (ram, 0x4afcb8, 1) |  | (ram, 0x4afcb8, 1), (register, 0x108, 1) | inferred |
| 363 | 0x4afcac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000be5, 8) | exact |
| 364 | 0x4afcac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 365 | 0x4afcac | (unique, 0x10000362, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4afcac | (unique, 0x10000be5, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x10000be5, 8) | (unique, 0x10000362, 8) | inferred |
| 367 | 0x4afcb0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 368 | 0x4afcb4 | *((unique, 0x10000bed, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bed, 8), (unique, 0x59b00, 2) | exact |
| 369 | 0x4afcb4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19d, 4) | inferred |
| 370 | 0x4afcb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 371 | 0x4afcb4 | (unique, 0x10000372, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4afcb4 | (unique, 0x10000bed, 8) = cast((unique, 0x10000372, 8)) | (unique, 0x10000bed, 8) | (unique, 0x10000372, 8) | inferred |
| 373 | 0x4afcb8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 374 | 0x4afcc4 | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x10000bf5, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000bf5, 8) | inferred |
| 375 | 0x4afcc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4) | inferred |
| 376 | 0x4afcc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4) | inferred |
| 377 | 0x4afcc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4) | inferred |
| 378 | 0x4afcc4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a3, 4) | inferred |
| 379 | 0x4afcc4 | (unique, 0x10000bf5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bf5, 8) | (register, 0x4000, 8) | inferred |
| 380 | 0x4afcc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x4afcc8 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4afcc8 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4afcc8 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4afcc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007da, 8), (const, 0x5a, 8) | inferred |
| 385 | 0x4afccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x4afccc | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4afccc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x568, 8) | inferred |
| 388 | 0x4afcd8 | (unique, 0x1000013e, 1) = int_and((unique, 0x10000bfd, 1), (const, 0x7, 1)) | (unique, 0x1000013e, 1) | (unique, 0x10000bfd, 1), (const, 0x7, 1) | inferred |
| 389 | 0x4afcd8 | (unique, 0x74700, 1) = int_or((unique, 0x1000013e, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x1000013e, 1), (const, 0x20, 1) | inferred |
| 390 | 0x4afcd8 | (unique, 0x10000bfd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bfd, 1) | (unique, 0x4a100, 1) | inferred |
| 391 | 0x4afcdc | (register, 0x4040, 8) = int_or((unique, 0x10000bfe, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000bfe, 8), (const, 0x8, 8) | inferred |
| 392 | 0x4afcdc | (unique, 0x10000bfe, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bfe, 8) | (register, 0x4048, 8) | inferred |
| 393 | 0x4afce0 | *((unique, 0xbc00, 8)) = (unique, 0x10000c06, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c06, 1) | exact |
| 394 | 0x4afce0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1b6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1b6, 4) | inferred |
| 395 | 0x4afce0 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4afce0 | (unique, 0x10000602, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4afce0 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4afce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ea, 8), (const, 0x5a, 8) | inferred |
| 399 | 0x4afce0 | (unique, 0x10000c06, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000c06, 1) | (unique, 0x74700, 1) | inferred |
| 400 | 0x4afce4 | *((unique, 0xc200, 8)) = (unique, 0x10000c07, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c07, 8) | exact |
| 401 | 0x4afce4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1b8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1b8, 4) | inferred |
| 402 | 0x4afce4 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4afce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003aa, 8), (const, 0x568, 8) | inferred |
| 404 | 0x4afce4 | (unique, 0x10000c07, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c07, 8) | (register, 0x4040, 8) | inferred |
| 405 | 0x4afce8 | (ram, 0x4afdd8, 8)((unique, 0x10000c0f, 8)) |  | (ram, 0x4afdd8, 8), (unique, 0x10000c0f, 8) | inferred |
| 406 | 0x4afce8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4) | inferred |
| 407 | 0x4afce8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4) | inferred |
| 408 | 0x4afce8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4) | inferred |
| 409 | 0x4afce8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ba, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ba, 4) | inferred |
| 410 | 0x4afce8 | (unique, 0x10000c0f, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c0f, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x4afcf8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 412 | 0x4afcf8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c7, 4) | inferred |
| 413 | 0x4afcf8 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4afcf8 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4c0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100003ca, 8), (const, 0x4c0, 8) | inferred |
| 415 | 0x4afcf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062a, 8), (const, 0x2b, 8) | inferred |
| 416 | 0x4afcfc | *((unique, 0xc000, 8)) = (const, 0x41500000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41500000, 4) | exact |
| 417 | 0x4afcfc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c9, 4) | inferred |
| 418 | 0x4afcfc | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4afcfc | (unique, 0x1000063a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4c0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100003da, 8), (const, 0x4c0, 8) | inferred |
| 420 | 0x4afcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063a, 8), (const, 0x38, 8) | inferred |
| 421 | 0x4afd00 | *((unique, 0xbc00, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | exact |
| 422 | 0x4afd00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1cc, 4) | inferred |
| 423 | 0x4afd00 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4afd00 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x4c0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x100003ea, 8), (const, 0x4c0, 8) | inferred |
| 425 | 0x4afd00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064a, 8), (const, 0x40, 8) | inferred |
| 426 | 0x4afd04 | *((unique, 0x10000a8f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a8f, 8), (const, 0x0, 1) | exact |
| 427 | 0x4afd04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1cf, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1cf, 4) | inferred |
| 428 | 0x4afd04 | (unique, 0x10000a7f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a7f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4afd04 | (unique, 0x10000a87, 8) = ptrsub((unique, 0x10000a7f, 8), (const, 0x4c0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x10000a7f, 8), (const, 0x4c0, 8) | inferred |
| 430 | 0x4afd04 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x27, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x10000a87, 8), (const, 0x27, 8) | inferred |
| 431 | 0x4afd04 | (unique, 0x10000a97, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x4afd04 | (unique, 0x10000a9f, 8) = ptrsub((unique, 0x10000a97, 8), (const, 0x4c0, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x10000a97, 8), (const, 0x4c0, 8) | inferred |
| 433 | 0x4afd04 | (unique, 0x10000aa7, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x28, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x10000a9f, 8), (const, 0x28, 8) | inferred |
| 434 | 0x4afd04 | (unique, 0x10000aaf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4afd04 | (unique, 0x10000ab7, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0x4c0, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x10000aaf, 8), (const, 0x4c0, 8) | inferred |
| 436 | 0x4afd04 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x10000ab7, 8), (const, 0x29, 8)) | (unique, 0x10000abf, 8) | (unique, 0x10000ab7, 8), (const, 0x29, 8) | inferred |
| 437 | 0x4afd04 | (unique, 0x10000ac7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4afd04 | (unique, 0x10000acf, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x4c0, 8)) | (unique, 0x10000acf, 8) | (unique, 0x10000ac7, 8), (const, 0x4c0, 8) | inferred |
| 439 | 0x4afd04 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x10000acf, 8), (const, 0x2a, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000acf, 8), (const, 0x2a, 8) | inferred |
| 440 | 0x4afd04 | *((unique, 0x10000aa7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aa7, 8), (const, 0x0, 1) | exact |
| 441 | 0x4afd04 | *((unique, 0x10000abf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000abf, 8), (const, 0x0, 1) | exact |
| 442 | 0x4afd04 | *((unique, 0x10000ad7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ad7, 8), (const, 0x0, 1) | exact |
| 443 | 0x4afd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x4afd08 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4afd08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x568, 8) | inferred |
| 446 | 0x4afd14 | (register, 0x4040, 8) = int_and((unique, 0x10000c17, 8), (const, 0xfffffffffffdffef, 8)) | (register, 0x4040, 8) | (unique, 0x10000c17, 8), (const, 0xfffffffffffdffef, 8) | inferred |
| 447 | 0x4afd14 | (unique, 0x10000c17, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c17, 8) | (register, 0x4040, 8) | inferred |
| 448 | 0x4afd18 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x20000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20000, 8) | inferred |
| 449 | 0x4afd1c | *((unique, 0xc200, 8)) = (unique, 0x10000c1f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c1f, 8) | exact |
| 450 | 0x4afd1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1d8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1d8, 4) | inferred |
| 451 | 0x4afd1c | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4afd1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x568, 8) | inferred |
| 453 | 0x4afd1c | (unique, 0x10000c1f, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c1f, 8) | (register, 0x4040, 8) | inferred |
| 454 | 0x4afd20 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 455 | 0x4afd20 | if ((unique, 0x31500, 1)) goto (ram, 0x4afd80, 1) |  | (ram, 0x4afd80, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x4afd24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x4afd24 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4afd24 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4afd24 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4afd24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081a, 8), (const, 0x28, 8) | inferred |
| 461 | 0x4afd2c | (register, 0x4040, 8) = int_or((unique, 0x10000c2f, 8), (const, 0x40000, 8)) | (register, 0x4040, 8) | (unique, 0x10000c2f, 8), (const, 0x40000, 8) | inferred |
| 462 | 0x4afd2c | (unique, 0x10000c2f, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c2f, 8) | (register, 0x4040, 8) | inferred |
| 463 | 0x4afd30 | *((unique, 0xc200, 8)) = (unique, 0x10000c37, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c37, 8) | exact |
| 464 | 0x4afd30 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e0, 4) | inferred |
| 465 | 0x4afd30 | (unique, 0x1000042a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4afd30 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4afd30 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 468 | 0x4afd30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082a, 8), (const, 0x28, 8) | inferred |
| 469 | 0x4afd30 | (unique, 0x10000c37, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c37, 8) | (register, 0x4040, 8) | inferred |
| 470 | 0x4afd34 | (ram, 0x32b1e0, 8)((unique, 0x10000c3f, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000c3f, 8) | inferred |
| 471 | 0x4afd34 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e2, 4) | inferred |
| 472 | 0x4afd34 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e2, 4) | inferred |
| 473 | 0x4afd34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4) | inferred |
| 474 | 0x4afd34 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e2, 4) | inferred |
| 475 | 0x4afd34 | (unique, 0x10000c3f, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c3f, 8) | (register, 0x4000, 8) | inferred |
| 476 | 0x4afd5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 477 | 0x4afd5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 478 | 0x4afd5c | (unique, 0x1000043a, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4afd5c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 480 | 0x4afd60 | (register, 0x4048, 8) = (unique, 0x10000c47, 8) - (unique, 0x10000c4f, 8) | (register, 0x4048, 8) | (unique, 0x10000c47, 8), (unique, 0x10000c4f, 8) | exact |
| 481 | 0x4afd60 | (unique, 0x10000c47, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c47, 8) | (register, 0x4000, 8) | inferred |
| 482 | 0x4afd60 | (unique, 0x10000c4f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000c4f, 8) | (unique, 0x48400, 8) | inferred |
| 483 | 0x4afd64 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 484 | 0x4afd68 | (register, 0x4048, 4) = int_mult((unique, 0x1000010c, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x1000010c, 4), (const, 0xaec02945, 4) | inferred |
| 485 | 0x4afd6c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 486 | 0x4afd6c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 487 | 0x4afd6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 488 | 0x4afd6c | (unique, 0x1000010c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 489 | 0x4afd74 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000011c, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000011c, 4) | inferred |
| 490 | 0x4afd74 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 491 | 0x4afd74 | (unique, 0x1000011c, 4) = int_mult((unique, 0x1000010c, 4), (const, 0xc0294500, 4)) | (unique, 0x1000011c, 4) | (unique, 0x1000010c, 4), (const, 0xc0294500, 4) | inferred |
| 492 | 0x4afd78 | (ram, 0x31f440, 8)((unique, 0x10000162, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x31f440, 8), (unique, 0x10000162, 8), (unique, 0x28400, 4), ... | inferred |
| 493 | 0x4afd78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x214, 4) | inferred |
| 494 | 0x4afd78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x214, 4) | inferred |
| 495 | 0x4afd78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x214, 4) | inferred |
| 496 | 0x4afd78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x214, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x214, 4) | inferred |
| 497 | 0x4afd78 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 498 | 0x4afd7c | branch((ram, 0x4afd88, 1)) |  | (ram, 0x4afd88, 1) | inferred |
| 499 | 0x4afd84 | (ram, 0x32b1e0, 8)((unique, 0x10000c27, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000c27, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4afa70\n0x4afab0"]
    BB1["Block 1\n0x4afab4\n0x4afad8"]
    BB2["Block 2\n0x4afadc\n0x4afaec"]
    BB3["Block 3\n0x4afaf0\n0x4afb04"]
    BB4["Block 4\n0x4afb8c\n0x4afb90"]
    BB5["Block 5\n0x4afb08\n0x4afb1c"]
    BB6["Block 6\n0x4afb94\n0x4afbe0"]
    BB7["Block 7\n0x4afbe4\n0x4afdd4"]
    BB8["Block 8\n0x4afc50\n0x4afdd4"]
    BB9["Block 9\n0x4afb20\n0x4afb3c"]
    BB10["Block 10\n0x4afb40\n0x4afb50"]
    BB11["Block 11\n0x4afb54\n0x4afb68"]
    BB12["Block 12\n0x4afc6c\n0x4afc78"]
    BB13["Block 13\n0x4afb6c\n0x4afb84"]
    BB14["Block 14\n0x4afc78\n0x4afc78"]
    BB15["Block 15\n0x4afc7c\n0x4afc84"]
    BB16["Block 16\n0x4afc98\n0x4afc9c"]
    BB17["Block 17\n0x4afc88\n0x4afc88"]
    BB18["Block 18\n0x4afc8c\n0x4afc94"]
    BB19["Block 19\n0x4afca0\n0x4afca0"]
    BB20["Block 20\n0x4afca4\n0x4afca8"]
    BB21["Block 21\n0x4afcac\n0x4afcb4"]
    BB22["Block 22\n0x4afcb8\n0x4afd20"]
    BB23["Block 23\n0x4afd80\n0x4afd84"]
    BB24["Block 24\n0x4afd24\n0x4afd7c"]
    BB25["Block 25\n0x4afd88\n0x4afd90"]
    BB26["Block 26\n0x4afd94\n0x4afda4"]
    BB27["Block 27\n0x4afda8\n0x4afdb4"]
    BB28["Block 28\n0x4afdb8\n0x4afdd4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afa70 | 0x4afab0 | 0 | 2 |
| 1 | 0x4afab4 | 0x4afad8 | 1 | 2 |
| 2 | 0x4afadc | 0x4afaec | 1 | 1 |
| 3 | 0x4afaf0 | 0x4afb04 | 2 | 2 |
| 4 | 0x4afb8c | 0x4afb90 | 1 | 1 |
| 5 | 0x4afb08 | 0x4afb1c | 1 | 1 |
| 6 | 0x4afb94 | 0x4afbe0 | 2 | 2 |
| 7 | 0x4afbe4 | 0x4afdd4 | 1 | 0 |
| 8 | 0x4afc50 | 0x4afdd4 | 1 | 0 |
| 9 | 0x4afb20 | 0x4afb3c | 1 | 2 |
| 10 | 0x4afb40 | 0x4afb50 | 1 | 1 |
| 11 | 0x4afb54 | 0x4afb68 | 2 | 2 |
| 12 | 0x4afc6c | 0x4afc78 | 1 | 1 |
| 13 | 0x4afb6c | 0x4afb84 | 1 | 1 |
| 14 | 0x4afc78 | 0x4afc78 | 2 | 2 |
| 15 | 0x4afc7c | 0x4afc84 | 1 | 2 |
| 16 | 0x4afc98 | 0x4afc9c | 1 | 1 |
| 17 | 0x4afc88 | 0x4afc88 | 1 | 2 |
| 18 | 0x4afc8c | 0x4afc94 | 1 | 1 |
| 19 | 0x4afca0 | 0x4afca0 | 3 | 1 |
| 20 | 0x4afca4 | 0x4afca8 | 2 | 2 |
| 21 | 0x4afcac | 0x4afcb4 | 1 | 1 |
| 22 | 0x4afcb8 | 0x4afd20 | 2 | 2 |
| 23 | 0x4afd80 | 0x4afd84 | 1 | 1 |
| 24 | 0x4afd24 | 0x4afd7c | 1 | 1 |
| 25 | 0x4afd88 | 0x4afd90 | 2 | 2 |
| 26 | 0x4afd94 | 0x4afda4 | 1 | 2 |
| 27 | 0x4afda8 | 0x4afdb4 | 2 | 1 |
| 28 | 0x4afdb8 | 0x4afdd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4afa70\n0x4afab3"]
    BB1["Block 1\n0x4afab4\n0x4afadb"]
    BB2["Block 2\n0x4afadc\n0x4afaef"]
    BB3["Block 3\n0x4afaf0\n0x4afb07"]
    BB4["Block 4\n0x4afb08\n0x4afb1f"]
    BB5["Block 5\n0x4afb20\n0x4afb3f"]
    BB6["Block 6\n0x4afb40\n0x4afb53"]
    BB7["Block 7\n0x4afb54\n0x4afb6b"]
    BB8["Block 8\n0x4afb6c\n0x4afb87"]
    BB9["Block 9\n0x4afb88\n0x4afb8b"]
    BB10["Block 10\n0x4afb8c\n0x4afb93"]
    BB11["Block 11\n0x4afb94\n0x4afbe3"]
    BB12["Block 12\n0x4afbe4\n0x4afc4f"]
    BB13["Block 13\n0x4afc50\n0x4afc6b"]
    BB14["Block 14\n0x4afc6c\n0x4afc7b"]
    BB15["Block 15\n0x4afc7c\n0x4afc87"]
    BB16["Block 16\n0x4afc88\n0x4afc8b"]
    BB17["Block 17\n0x4afc8c\n0x4afc97"]
    BB18["Block 18\n0x4afc98\n0x4afc9f"]
    BB19["Block 19\n0x4afca0\n0x4afca3"]
    BB20["Block 20\n0x4afca4\n0x4afcab"]
    BB21["Block 21\n0x4afcac\n0x4afcb7"]
    BB22["Block 22\n0x4afcb8\n0x4afd23"]
    BB23["Block 23\n0x4afd24\n0x4afd7f"]
    BB24["Block 24\n0x4afd80\n0x4afd87"]
    BB25["Block 25\n0x4afd88\n0x4afd93"]
    BB26["Block 26\n0x4afd94\n0x4afda7"]
    BB27["Block 27\n0x4afda8\n0x4afdb7"]
    BB28["Block 28\n0x4afdb8\n0x4afdd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"UNCONDITIONAL JUMP"| BB28
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4afa70 | 0x4afab3 | 17 |
| 1 | 0x4afab4 | 0x4afadb | 10 |
| 2 | 0x4afadc | 0x4afaef | 5 |
| 3 | 0x4afaf0 | 0x4afb07 | 6 |
| 4 | 0x4afb08 | 0x4afb1f | 6 |
| 5 | 0x4afb20 | 0x4afb3f | 8 |
| 6 | 0x4afb40 | 0x4afb53 | 5 |
| 7 | 0x4afb54 | 0x4afb6b | 6 |
| 8 | 0x4afb6c | 0x4afb87 | 7 |
| 9 | 0x4afb88 | 0x4afb8b | 1 |
| 10 | 0x4afb8c | 0x4afb93 | 2 |
| 11 | 0x4afb94 | 0x4afbe3 | 20 |
| 12 | 0x4afbe4 | 0x4afc4f | 27 |
| 13 | 0x4afc50 | 0x4afc6b | 7 |
| 14 | 0x4afc6c | 0x4afc7b | 4 |
| 15 | 0x4afc7c | 0x4afc87 | 3 |
| 16 | 0x4afc88 | 0x4afc8b | 1 |
| 17 | 0x4afc8c | 0x4afc97 | 3 |
| 18 | 0x4afc98 | 0x4afc9f | 2 |
| 19 | 0x4afca0 | 0x4afca3 | 1 |
| 20 | 0x4afca4 | 0x4afcab | 2 |
| 21 | 0x4afcac | 0x4afcb7 | 3 |
| 22 | 0x4afcb8 | 0x4afd23 | 27 |
| 23 | 0x4afd24 | 0x4afd7f | 23 |
| 24 | 0x4afd80 | 0x4afd87 | 2 |
| 25 | 0x4afd88 | 0x4afd93 | 3 |
| 26 | 0x4afd94 | 0x4afda7 | 5 |
| 27 | 0x4afda8 | 0x4afdb7 | 4 |
| 28 | 0x4afdb8 | 0x4afdd7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | bAddToMissionCleanup | typedef Bool8 uchar |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327e00, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4aada8, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000702, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x4afdd8, 8) |
| global_write | addr: (unique, 0x10000a5f, 8) |
| global_write | addr: (unique, 0x10000a77, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000b65, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x31f440, 8) |
| global_write | addr: (unique, 0x10000b95, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateCarForScript["CreateCarForScript"]
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> CreateCarForScript
    IsBoatModel_callee["IsBoatModel"]
    CreateCarForScript -->|"call"| IsBoatModel_callee
    operator_new_callee["operator_new"]
    CreateCarForScript -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    CreateCarForScript -->|"call"| CBoat_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CreateCarForScript -->|"call"| FindGroundZForCoord_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    CreateCarForScript -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    GetNewVehicleDependingOnCarModel_callee["GetNewVehicleDependingOnCarModel"]
    CreateCarForScript -->|"call"| GetNewVehicleDependingOnCarModel_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CreateCarForScript -->|"call"| FindGroundZForCoord_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    CreateCarForScript -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    CreateCarForScript -->|"call"| ClearSpaceForMissionEntity_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    CreateCarForScript -->|"call"| JoinCarWithRoadSystem_callee
    Add_callee["Add"]
    CreateCarForScript -->|"call"| Add_callee
    AddEntityToList_callee["AddEntityToList"]
    CreateCarForScript -->|"call"| AddEntityToList_callee
    Add_callee["Add"]
    CreateCarForScript -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateCarForScript -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateCarForScript -->|"call"| PlaceOnRoadProperly_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    CreateCarForScript -->|"call"| ClearSpaceForMissionEntity_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    CreateCarForScript -->|"call"| JoinCarWithRoadSystem_callee
    Add_callee["Add"]
    CreateCarForScript -->|"call"| Add_callee
    AddEntityToList_callee["AddEntityToList"]
    CreateCarForScript -->|"call"| AddEntityToList_callee
    Add_callee["Add"]
    CreateCarForScript -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCarForScript` | `CCarCtrl` | `0x31b870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsBoatModel` | `CModelInfo` | `0x327e00` | `0x4afaa8` | No | Yes | IsBoatModel |
| `operator_new` | `CVehicle` | `0x329490` | `0x4afab8` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x4afac8` | No | Yes | CBoat |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4afae4` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4afaf4` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` | `0x4afb28` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4afb48` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4afb58` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4afb9c` | No | Yes | ClearSpaceForMissionEntity |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` | `0x4afbc4` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4afc04` | No | Yes | Add |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x4afc48` | No | Yes | AddEntityToList |
| `Add` | `CWorld` | `0x32b1e0` | `0x4afc64` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4afc90` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4afc9c` | No | Yes | PlaceOnRoadProperly |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4afcc4` | No | Yes | ClearSpaceForMissionEntity |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` | `0x4afce8` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4afd34` | No | Yes | Add |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x4afd78` | No | Yes | AddEntityToList |
| `Add` | `CWorld` | `0x32b1e0` | `0x4afd84` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ece8` | — | — | DATA | No | Yes |
| `0x31b87c` | CCarCtrl::CreateCarForScript | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712d8` | — | — | INDIRECTION | No | Yes |
| `0x8b25b8` | — | — | DATA | No | Yes |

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

