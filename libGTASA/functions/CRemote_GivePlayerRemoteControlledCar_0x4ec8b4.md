# Function: `GivePlayerRemoteControlledCar`

> **Qualified Name:** `CRemote::GivePlayerRemoteControlledCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec8b4` |
| **Signature** | `void GivePlayerRemoteControlledCar(float CoorX, float CoorY, float CoorZ, float Orientation, uint16 nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4ec8b4` .. `0x4ecaaf` |

## Function Metadata

**Comment:**

remote.cpp:25
DWARF DIE: 5cfd46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec8b4
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void GivePlayerRemoteControlledCar(float CoorX, float CoorY, float CoorZ, float Orientation, uint16 nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsHeliModel @ 0x31e7d0 | CModelInfo
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: IsPlaneModel @ 0x330890 | CModelInfo
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: TakeControl @ 0x31b080 | CCamera
 * CALLEE: SetZoomValueCamStringScript @ 0x32f430 | CCamera
 * TYPE: CPlane * | CPlane
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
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
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* remote.cpp:25
   DWARF DIE: 5cfd46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRemote::GivePlayerRemoteControlledCar
               (float CoorX,float CoorY,float CoorZ,float Orientation,uint16 nModelIndex)

{
  Bool8 BVar1;
  CPlane *this;
  CVehicle *pCVar2;
  CMatrix *pCVar3;
  CVehicleFlags CVar4;
  ulong uVar5;
  CVehicleFlags CVar6;
  float fVar7;
  float fVar8;
  bool abStack_44 [4];
  
                    /* Unresolved local var: CAutomobile * pNewCar@[???]
                       Unresolved local var: bool bFoundGround@[???] */
  BVar1 = CModelInfo::IsHeliModel((uint)nModelIndex);
  if (BVar1 == '\0') {
    BVar1 = CModelInfo::IsPlaneModel((uint)nModelIndex);
    if (BVar1 == '\0') {
      this = CVehicle::operator_new(0xbc8);
      CAutomobile::CAutomobile(&this->super_CAutomobile,(uint)nModelIndex,'\x02','\x01');
    }
    else {
      this = CVehicle::operator_new(0xc68);
      CPlane::CPlane(this,(uint)nModelIndex,'\x02');
    }
  }
  else {
    this = CVehicle::operator_new(0xc60);
    CHeli::CHeli((CHeli *)this,(uint)nModelIndex,'\x02');
  }
  fVar7 = CWorld::FindGroundZFor3DCoord(CoorX,CoorY,CoorZ + 2.0,abStack_44,(CEntity **)0x0);
  fVar8 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this);
  CMatrix::SetRotateZOnly
            ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat,Orientation);
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.x = CoorX;
    *(float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_transform.m_translate + 4) = CoorY;
    *(float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_transform.m_translate + 8) = fVar7 + fVar8;
  }
  else {
    pCVar3->tx = CoorX;
    ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
    ->ty = CoorY;
    ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
    ->tz = fVar7 + fVar8;
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar6 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
       0x40);
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar6 | 8);
  CCarCtrl::JoinCarWithRoadSystem((CVehicle *)this);
  (this->super_CAutomobile).super_CVehicle.AutoPilot.TempAction = '\0';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.ActualSpeed = 9.0;
  (this->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed = '\t';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.OldLane = '\0';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.NewLane = '\0';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.DrivingMode = '\0';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '\0';
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar4 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  CVar6 = (CVehicleFlags)((ulong)CVar4 | 0x10);
  if (((ulong)CVar4 & 0x20000000000) != 0) {
    CVar6 = (CVehicleFlags)((ulong)CVar4 & 0xffffffffffffffef);
  }
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar6;
  CWorld::Add((CEntity *)this);
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 != (CVehicle *)0x0) {
    pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar2->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
  }
  uVar5 = (ulong)CWorld::PlayerInFocus;
  CWorld::Players[uVar5].pRemoteVehicle = (CVehicle *)this;
  CEntity::RegisterReference((CEntity *)this,(CEntity **)&CWorld::Players[uVar5].pRemoteVehicle);
  CCamera::TakeControl(&TheCamera,(CEntity *)this,0x12,1,1);
  CCamera::SetZoomValueCamStringScript(&TheCamera,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec8e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e7d0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x4ec8e4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4ec8e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ec8ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x4ec8ec` | **CBRANCH** | `` | `(ram, 0x4ec90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4ec8f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 6 | `0x4ec8f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ec904` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x100006d2, 8), (register, 0x4008, 4), (...` | Direct function call |
| 8 | `0x4ec904` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4ec904` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ec904` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4ec908` | **BRANCH** | `` | `(ram, 0x4ec954, 1)` | Unconditional jump to target address |
| 12 | `0x4ec910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330890, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x4ec910` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4ec910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ec918` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x4ec918` | **CBRANCH** | `` | `(ram, 0x4ec938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4ec920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 18 | `0x4ec920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ec930` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 20 | `0x4ec930` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4ec930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ec934` | **BRANCH** | `` | `(ram, 0x4ec954, 1)` | Unconditional jump to target address |
| 23 | `0x4ec93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 24 | `0x4ec93c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ec950` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x100006ca, 8), (register, 0x4008, 4), (...` | Direct function call |
| 26 | `0x4ec950` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4ec950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ec950` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ec954` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ec954` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ec958` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 32 | `0x4ec95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ec96c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 34 | `0x4ec96c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ec978` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x100006da, 8)` | Direct function call |
| 36 | `0x4ec978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ec978` | **CAST** | `(unique, 0x100006da, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 38 | `0x4ec97c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4ec97c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ec97c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ec97c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ec97c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ec97c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ec97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000552, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ec980` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 46 | `0x4ec988` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5060, 4)` | Direct function call |
| 47 | `0x4ec988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ec98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4ec98c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ec98c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ec98c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ec98c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ec98c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ec98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000562, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ec990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x4ec990` | **CBRANCH** | `` | `(ram, 0x4ec9ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4ec994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x4ec994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ec994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ec998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4ec998` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ec998` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ec998` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ec998` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ec998` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4ec998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000572, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ec99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x4ec99c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ec99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ec9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4ec9a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ec9a0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ec9a0` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ec9a0` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4ec9a0` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ec9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000582, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4ec9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 78 | `0x4ec9a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ec9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ec9a8` | **BRANCH** | `` | `(ram, 0x4ec9b4, 1)` | Unconditional jump to target address |
| 81 | `0x4ec9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x4ec9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 83 | `0x4ec9ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ec9ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ec9ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4ec9ac` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ec9ac` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x4ec9ac` | **CAST** | `(unique, 0x100006e2, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 103 | `0x4ec9ac` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 104 | `0x4ec9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 105 | `0x4ec9b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ec9b0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ec9b0` | **INT_ADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x8, 8)` | Integer addition |
| 114 | `0x4ec9b0` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 115 | `0x4ec9b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 116 | `0x4ec9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4ec9b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4ec9b4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4ec9b4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4ec9b4` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4ec9b4` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4ec9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000512, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4ec9b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4ec9b8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4ec9b8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ec9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4ec9c4` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x10000702, 1), (const, 0x7, 1)` | Bitwise AND |
| 128 | `0x4ec9c4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000c3, 1), (const, 0x40, 1)` | Bitwise OR |
| 129 | `0x4ec9c4` | **CAST** | `(unique, 0x10000702, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 130 | `0x4ec9c8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000703, 8), (const, 0x8, 8)` | Bitwise OR |
| 131 | `0x4ec9c8` | **CAST** | `(unique, 0x10000703, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 132 | `0x4ec9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000070b, 1)` | Store value to memory address |
| 133 | `0x4ec9cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ec9cc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4ec9cc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4ec9cc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4ec9cc` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4ec9cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000522, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4ec9cc` | **CAST** | `(unique, 0x1000070b, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 140 | `0x4ec9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000070c, 8)` | Store value to memory address |
| 141 | `0x4ec9d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ec9d0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4ec9d0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4ec9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4ec9d0` | **CAST** | `(unique, 0x1000070c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x4ec9d4` | **CALL** | `` | `(ram, 0x32df30, 8), (unique, 0x10000714, 8)` | Direct function call |
| 147 | `0x4ec9d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ec9d4` | **CAST** | `(unique, 0x10000714, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 149 | `0x4ec9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x4ec9e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ec9e4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4ec9e4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4ec9e4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000032a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4ec9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4ec9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4)` | Store value to memory address |
| 156 | `0x4ec9e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ec9e8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ec9e8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4ec9e8` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000033a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4ec9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ec9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 162 | `0x4ec9ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ec9ec` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4ec9ec` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4ec9ec` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000034a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4ec9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000472, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4ec9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x4ec9f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000642, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4ec9f0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4ec9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x4ec9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x4ec9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x4ec9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x4ec9f4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4ec9f4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4ec9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4ec9fc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000071c, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 193 | `0x4ec9fc` | **CAST** | `(unique, 0x1000071c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 194 | `0x4eca00` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000724, 8), (const, 0x10, 8)` | Bitwise OR |
| 195 | `0x4eca00` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 196 | `0x4eca04` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000072c, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 197 | `0x4eca04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x4eca04` | **CAST** | `(unique, 0x1000072c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 199 | `0x4eca08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4eca08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006ba, 8), (unique, 0x100006c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4eca08` | **COPY** | `(unique, 0x100006ba, 8)` | `(unique, 0x10000734, 8)` | Direct copy/assignment of a value |
| 202 | `0x4eca08` | **COPY** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000073c, 8)` | Direct copy/assignment of a value |
| 203 | `0x4eca08` | **CAST** | `(unique, 0x10000734, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 204 | `0x4eca08` | **CAST** | `(unique, 0x1000073c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 205 | `0x4eca0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 206 | `0x4eca0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4eca0c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4eca0c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4eca0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4eca10` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000744, 8)` | Direct function call |
| 211 | `0x4eca10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4eca10` | **CAST** | `(unique, 0x10000744, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 213 | `0x4eca1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 214 | `0x4eca1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4eca20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x4eca20` | **CBRANCH** | `` | `(ram, 0x4eca40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4eca2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 218 | `0x4eca2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4eca30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x4eca30` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4eca30` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4eca30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4eca38` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x1000074c, 1), (const, 0x7, 1)` | Bitwise AND |
| 224 | `0x4eca38` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000ca, 1), (const, 0x48, 1)` | Bitwise OR |
| 225 | `0x4eca38` | **CAST** | `(unique, 0x1000074c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 226 | `0x4eca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000074d, 1)` | Store value to memory address |
| 227 | `0x4eca3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4eca3c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4eca3c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4eca3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4eca3c` | **CAST** | `(unique, 0x1000074d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 232 | `0x4eca40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4eca54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x4eca64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000074e, 8)` | Store value to memory address |
| 235 | `0x4eca64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4eca64` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4eca64` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4eca64` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000252, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4eca64` | **CAST** | `(unique, 0x1000074e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 240 | `0x4eca68` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000756, 8), (unique, 0x1000075e, 8)` | Direct function call |
| 241 | `0x4eca68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4eca68` | **CAST** | `(unique, 0x10000756, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 243 | `0x4eca68` | **CAST** | `(unique, 0x1000075e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 244 | `0x4eca88` | **CALL** | `` | `(ram, 0x31b080, 8), (unique, 0x100000d2, 8), (unique, 0x10000766, 8),...` | Direct function call |
| 245 | `0x4eca88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4eca88` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4eca88` | **CAST** | `(unique, 0x10000766, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 248 | `0x4eca94` | **CALL** | `` | `(ram, 0x32f430, 8), (unique, 0x100000da, 8), (const, 0x1, 2)` | Direct function call |
| 249 | `0x4eca94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4eca94` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4ecaac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x4ecaac` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 1785 | 1734 |
| this | (register, 0x4000, 8) | ? | — | 296 | 762 | 466 |
| this | (register, 0x4000, 8) | ? | — | 305 | 1784 | 1479 |
| this | (register, 0x4098, 8) | ? | — | 762 | 1807 | 1045 |
| BVar1 | (register, 0x4000, 1) | ? | — | 44 | 47 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 289 | 292 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 103 | 1599 | 1496 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 185 | 186 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 192 | 1635 | 1443 |
| uVar5 | (register, 0x4040, 8) | ? | — | 216 | 1638 | 1422 |
| CVar4 | (register, 0x4040, 8) | ? | — | 162 | 1798 | 1636 |
| fVar7 | (register, 0x5000, 4) | ? | — | 83 | 92 | 9 |
| CVar6 | (unique, 0x3b500, 8) | ? | — | 178 | 381 | 203 |
| CVar6 | (unique, 0x100006ba, 8) | ? | — | 381 | 1782 | 1401 |
| CVar6 | (unique, 0x100006c2, 8) | ? | — | 381 | 1783 | 1402 |
| CVar6 | (register, 0x4048, 8) | ? | — | 121 | 1792 | 1671 |
| fVar8 | (register, 0x5000, 4) | ? | — | 89 | 92 | 3 |
| CoorY | (register, 0x5020, 4) | ? | — | 83 | 284 | 201 |
| CoorX | (register, 0x5000, 4) | ? | — | 83 | 282 | 199 |
| Orientation | (register, 0x5060, 4) | ? | — | 101 | 101 | 0 |
| CoorZ | (register, 0x5040, 4) | ? | — | 63 | 63 | 0 |
| nModelIndex | (register, 0x4000, 2) | ? | — | 575 | 603 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorY | float | 1 |
| CoorX | float | 1 |
| Orientation | float | 1 |
| CoorZ | float | 1 |
| nModelIndex | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x4ec954 | CAST@0x4ec978, PTRSUB@0x4ec97c, PTRSUB@0x4ec98c, PTRSUB@0x4ec9ac, PTRSUB@0x4ec9ac, PTRS... |
| CVar6 | (unique, 0x3b500, 8) | 0x4eca08 | STORE@0x4eca0c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 79

## Decompiler AST

Nodes: 520 | Edges: 519

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec8b4 | — |
| block_1 | BlockNode | B1 | 0x4ec90c | — |
| block_2 | BlockNode | B2 | 0x4ec938 | — |
| block_3 | BlockNode | B3 | 0x4ec91c | — |
| block_4 | BlockNode | B4 | 0x4ec8f0 | — |
| block_5 | BlockNode | B5 | 0x4ec954 | — |
| block_6 | BlockNode | B6 | 0x4ec9ac | — |
| block_7 | BlockNode | B7 | 0x4ec994 | — |
| block_8 | BlockNode | B8 | 0x4ec9b4 | — |
| block_9 | BlockNode | B9 | 0x4eca08 | — |
| block_10 | BlockNode | B10 | 0x4eca08 | — |
| block_11 | BlockNode | B11 | 0x4eca24 | — |
| block_12 | BlockNode | B12 | 0x4eca40 | — |
| stmt_0 | StmtNode | call | 0x4ec8e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31e7d0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec8e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec8e4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec8ec | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4ec8ec | 4 |
| expr_9 | ExprNode | None (ram, 0x4ec90c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4ec8f4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec8f4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4ec904 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c800, 8), (unique, 0x100006d2, 8), (register, 0x4008, 4), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec904 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec904 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec904 | 10 |
| expr_21 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4ec908 | 11 |
| expr_23 | ExprNode | None (ram, 0x4ec954, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4ec910 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x330890, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec910 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec910 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x121, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec918 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4ec918 | 16 |
| expr_33 | ExprNode | None (ram, 0x4ec938, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4ec920 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec920 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x128, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4ec930 | 19 |
| expr_39 | ExprNode | None (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec930 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec930 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12d, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4ec934 | 22 |
| expr_45 | ExprNode | None (ram, 0x4ec954, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4ec93c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec93c | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x131, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4ec950 | 25 |
| expr_51 | ExprNode | None (ram, 0x31cdc0, 8), (unique, 0x100006ca, 8), (register, 0x4008, 4), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec950 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ec950 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x137, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec950 | 28 |
| expr_57 | ExprNode | (unique, 0x100006ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec954 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec954 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec958 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ec95c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4ec96c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x4ec96c | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4ec978 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x100006da, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ec978 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ec978 | 37 |
| expr_75 | ExprNode | (unique, 0x100006da, 8) (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4ec97c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ec97c | 39 |
| expr_79 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ec97c | 40 |
| expr_81 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ec97c | 41 |
| expr_83 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ec97c | 42 |
| expr_85 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ec97c | 43 |
| expr_87 | ExprNode | (unique, 0x10000552, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ec97c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000552, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ec980 | 45 |
| expr_91 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4ec988 | 46 |
| expr_93 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ec988 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4ec98c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ec98c | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ec98c | 50 |
| expr_101 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ec98c | 51 |
| expr_103 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ec98c | 52 |
| expr_105 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ec98c | 53 |
| expr_107 | ExprNode | (unique, 0x10000562, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ec98c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000562, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ec990 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4ec990 | 56 |
| expr_113 | ExprNode | None (ram, 0x4ec9ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | store | 0x4ec994 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ec994 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ec994 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4ec998 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ec998 | 61 |
| expr_123 | ExprNode | (unique, 0x10000122, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ec998 | 62 |
| expr_125 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ec998 | 63 |
| expr_127 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ec998 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ec998 | 65 |
| expr_131 | ExprNode | (unique, 0x10000572, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ec998 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000572, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4ec99c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ec99c | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ec99c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4ec9a0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ec9a0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ec9a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ec9a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ec9a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ec9a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000582, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ec9a0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000582, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | store | 0x4ec9a4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ec9a4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ec9a4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4ec9a8 | 80 |
| expr_161 | ExprNode | None (ram, 0x4ec9b4, 1) | — | — |
| stmt_162 | StmtNode | store | 0x4ec9ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | store | 0x4ec9ac | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ec9ac | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ec9ac | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ec9ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000152, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ec9ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000162, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ec9ac | 87 |
| expr_175 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ec9ac | 88 |
| expr_177 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ec9ac | 89 |
| expr_179 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ec9ac | 90 |
| expr_181 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ec9ac | 91 |
| expr_183 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ec9ac | 92 |
| expr_185 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ec9ac | 93 |
| expr_187 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ec9ac | 94 |
| expr_189 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ec9ac | 95 |
| expr_191 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ec9ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ec9ac | 97 |
| expr_195 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ec9ac | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000592, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ec9ac | 99 |
| expr_199 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005a2, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ec9ac | 100 |
| expr_201 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x100005fa, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ec9ac | 101 |
| expr_203 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ec9ac | 102 |
| expr_205 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x1000061a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ec9ac | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x100006ea, 8) | — | — |
| stmt_208 | StmtNode | store | 0x4ec9b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ec9b0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ec9b0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ec9b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ec9b0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ec9b0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ec9b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ec9b0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x100005b2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ec9b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x1000060a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ec9b0 | 113 |
| expr_227 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ec9b0 | 114 |
| expr_229 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x1000062a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ec9b0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4ec9b4 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ec9b4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ec9b4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ec9b4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ec9b4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ec9b4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ec9b4 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000512, 8), (const, 0x5a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4ec9b8 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ec9b8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ec9b8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ec9b8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x568, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ec9c4 | 127 |
| expr_255 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x10000702, 1), (const, 0x7, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ec9c4 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000c3, 1), (const, 0x40, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ec9c4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000702, 1) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ec9c8 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x10000703, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ec9c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000703, 8) (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | store | 0x4ec9cc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000070b, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ec9cc | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x87, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ec9cc | 134 |
| expr_269 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ec9cc | 135 |
| expr_271 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ec9cc | 136 |
| expr_273 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ec9cc | 137 |
| expr_275 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ec9cc | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000522, 8), (const, 0x5a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ec9cc | 139 |
| expr_279 | ExprNode | (unique, 0x1000070b, 1) (unique, 0x74700, 1) | — | — |
| stmt_280 | StmtNode | store | 0x4ec9d0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000070c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ec9d0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x89, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ec9d0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ec9d0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ec9d0 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030a, 8), (const, 0x568, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ec9d0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000070c, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4ec9d4 | 146 |
| expr_293 | ExprNode | None (ram, 0x32df30, 8), (unique, 0x10000714, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ec9d4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ec9d4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000714, 8) (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4ec9e4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ec9e4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x98, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ec9e4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001da, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ec9e4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ec9e4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000032a, 8), (const, 0x4c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ec9e4 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000452, 8), (const, 0x2b, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4ec9e8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ec9e8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ec9e8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ec9e8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ec9e8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000033a, 8), (const, 0x4c0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ec9e8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000462, 8), (const, 0x38, 8) | — | — |
| stmt_322 | StmtNode | store | 0x4ec9ec | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ec9ec | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ec9ec | 163 |
| expr_327 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ec9ec | 164 |
| expr_329 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ec9ec | 165 |
| expr_331 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000034a, 8), (const, 0x4c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ec9ec | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000472, 8), (const, 0x40, 8) | — | — |
| stmt_334 | StmtNode | store | 0x4ec9f0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ec9f0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ec9f0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000063a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ec9f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ec9f0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000642, 8), (const, 0x4c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ec9f0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x27, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ec9f0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000065a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ec9f0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ec9f0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x4c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ec9f0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ec9f0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ec9f0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ec9f0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x4c0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ec9f0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x29, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ec9f0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000069a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ec9f0 | 182 |
| expr_365 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000069a, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ec9f0 | 183 |
| expr_367 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x4c0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ec9f0 | 184 |
| expr_369 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0x2a, 8) | — | — |
| stmt_370 | StmtNode | store | 0x4ec9f0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | store | 0x4ec9f0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | store | 0x4ec9f0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b2, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | load | 0x4ec9f4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ec9f4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ec9f4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ec9f4 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035a, 8), (const, 0x568, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ec9fc | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (unique, 0x1000071c, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ec9fc | 193 |
| expr_387 | ExprNode | (unique, 0x1000071c, 8) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4eca00 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (unique, 0x10000724, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4eca00 | 195 |
| expr_391 | ExprNode | (unique, 0x10000724, 8) (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4eca04 | 196 |
| expr_393 | ExprNode | (unique, 0x7e500, 8) (unique, 0x1000072c, 8), (const, 0x20000000000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4eca04 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4eca04 | 198 |
| expr_397 | ExprNode | (unique, 0x1000072c, 8) (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x4eca08 | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4eca08 | 200 |
| expr_401 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006ba, 8), (unique, 0x100006c2, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4eca08 | 201 |
| expr_403 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x10000734, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4eca08 | 202 |
| expr_405 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000073c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4eca08 | 203 |
| expr_407 | ExprNode | (unique, 0x10000734, 8) (register, 0x4050, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4eca08 | 204 |
| expr_409 | ExprNode | (unique, 0x1000073c, 8) (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | store | 0x4eca0c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4eca0c | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4eca0c | 207 |
| expr_415 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4eca0c | 208 |
| expr_417 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4eca0c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036a, 8), (const, 0x568, 8) | — | — |
| stmt_420 | StmtNode | call | 0x4eca10 | 210 |
| expr_421 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000744, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4eca10 | 211 |
| expr_423 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4eca10 | 212 |
| expr_425 | ExprNode | (unique, 0x10000744, 8) (register, 0x4098, 8) | — | — |
| stmt_426 | StmtNode | call | 0x4eca1c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_428 | StmtNode | assignment | 0x4eca1c | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4eca20 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x4eca20 | 216 |
| expr_433 | ExprNode | None (ram, 0x4eca40, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | call | 0x4eca2c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_436 | StmtNode | assignment | 0x4eca2c | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc0, 4) | — | — |
| stmt_438 | StmtNode | load | 0x4eca30 | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4eca30 | 220 |
| expr_441 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4eca30 | 221 |
| expr_443 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4eca30 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037a, 8), (const, 0x5a, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4eca38 | 223 |
| expr_447 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x1000074c, 1), (const, 0x7, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4eca38 | 224 |
| expr_449 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ca, 1), (const, 0x48, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4eca38 | 225 |
| expr_451 | ExprNode | (unique, 0x1000074c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_452 | StmtNode | store | 0x4eca3c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000074d, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4eca3c | 227 |
| expr_455 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4eca3c | 228 |
| expr_457 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4eca3c | 229 |
| expr_459 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4eca3c | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038a, 8), (const, 0x5a, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4eca3c | 231 |
| expr_463 | ExprNode | (unique, 0x1000074d, 1) (unique, 0x74700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x4eca40 | 232 |
| expr_465 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4eca54 | 233 |
| expr_467 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_468 | StmtNode | store | 0x4eca64 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000074e, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4eca64 | 235 |
| expr_471 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdf, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4eca64 | 236 |
| expr_473 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4eca64 | 237 |
| expr_475 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_476 | StmtNode | assignment | 0x4eca64 | 238 |
| expr_477 | ExprNode | (register, 0x4008, 8) (unique, 0x10000252, 8), (const, 0xe0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4eca64 | 239 |
| expr_479 | ExprNode | (unique, 0x1000074e, 8) (register, 0x4098, 8) | — | — |
| stmt_480 | StmtNode | call | 0x4eca68 | 240 |
| expr_481 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000756, 8), (unique, 0x1000075e, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x4eca68 | 241 |
| expr_483 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4eca68 | 242 |
| expr_485 | ExprNode | (unique, 0x10000756, 8) (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec8e4 | (register, 0x4000, 1) = (ram, 0x31e7d0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x31e7d0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4ec8e4 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 2 | 0x4ec8e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2c, 4) | inferred |
| 3 | 0x4ec8ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4ec8ec | if ((unique, 0x31500, 1)) goto (ram, 0x4ec90c, 1) |  | (ram, 0x4ec90c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4ec8f4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 6 | 0x4ec8f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x33, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x33, 4) | inferred |
| 7 | 0x4ec904 | (ram, 0x31c800, 8)((unique, 0x100006d2, 8), (register, 0x4008, 4), (const, 0x2, 1)) |  | (ram, 0x31c800, 8), (unique, 0x100006d2, 8), (register, 0x4008, 4),... | inferred |
| 8 | 0x4ec904 | (register, 0x4008, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4008, 4) | (register, 0x4000, 2) | inferred |
| 9 | 0x4ec904 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 10 | 0x4ec904 | (unique, 0x100006d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4ec908 | branch((ram, 0x4ec954, 1)) |  | (ram, 0x4ec954, 1) | inferred |
| 12 | 0x4ec910 | (register, 0x4000, 1) = (ram, 0x330890, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x330890, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4ec910 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 14 | 0x4ec910 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x121, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x121, 4) | inferred |
| 15 | 0x4ec918 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4ec918 | if ((unique, 0x31500, 1)) goto (ram, 0x4ec938, 1) |  | (ram, 0x4ec938, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4ec920 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc68, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc68, 8) | inferred |
| 18 | 0x4ec920 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 19 | 0x4ec930 | (ram, 0x31b6e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x2, 1)) |  | (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 20 | 0x4ec930 | (register, 0x4008, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4008, 4) | (register, 0x4000, 2) | inferred |
| 21 | 0x4ec930 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12d, 4) | inferred |
| 22 | 0x4ec934 | branch((ram, 0x4ec954, 1)) |  | (ram, 0x4ec954, 1) | inferred |
| 23 | 0x4ec93c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 24 | 0x4ec93c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 25 | 0x4ec950 | (ram, 0x31cdc0, 8)((unique, 0x100006ca, 8), (register, 0x4008, 4), (const, 0x2, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (unique, 0x100006ca, 8), (register, 0x4008, 4),... | inferred |
| 26 | 0x4ec950 | (register, 0x4008, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4008, 4) | (register, 0x4000, 2) | inferred |
| 27 | 0x4ec950 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x137, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x137, 4) | inferred |
| 28 | 0x4ec950 | (unique, 0x100006ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x4ec954 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4ec954 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 31 | 0x4ec958 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 32 | 0x4ec95c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 33 | 0x4ec96c | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 34 | 0x4ec96c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x53, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x53, 4) | inferred |
| 35 | 0x4ec978 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x100006da, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x100006da, 8) | inferred |
| 36 | 0x4ec978 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x59, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x59, 4) | inferred |
| 37 | 0x4ec978 | (unique, 0x100006da, 8) = cast((register, 0x4098, 8)) | (unique, 0x100006da, 8) | (register, 0x4098, 8) | inferred |
| 38 | 0x4ec97c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4ec97c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ec97c | (unique, 0x10000262, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ec97c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4ec97c | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4ec97c | (unique, 0x10000552, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4ec97c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000552, 8), (const, 0x18, 8) | inferred |
| 45 | 0x4ec980 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x4ec988 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5060, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5060, 4) | inferred |
| 47 | 0x4ec988 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x65, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x65, 4) | inferred |
| 48 | 0x4ec98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4ec98c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4ec98c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ec98c | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ec98c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4ec98c | (unique, 0x10000562, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ec98c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000562, 8), (const, 0x18, 8) | inferred |
| 55 | 0x4ec990 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ec990 | if ((unique, 0x31600, 1)) goto (ram, 0x4ec9ac, 1) |  | (ram, 0x4ec9ac, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x4ec994 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x4ec994 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 59 | 0x4ec994 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x4ec998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4ec998 | (unique, 0x10000122, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4ec998 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4ec998 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4ec998 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4ec998 | (unique, 0x10000572, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4ec998 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000572, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4ec99c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 68 | 0x4ec99c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 69 | 0x4ec99c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 70 | 0x4ec9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4ec9a0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4ec9a0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ec9a0 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4ec9a0 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4ec9a0 | (unique, 0x10000582, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4ec9a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000582, 8), (const, 0x18, 8) | inferred |
| 77 | 0x4ec9a4 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 78 | 0x4ec9a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x73, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x73, 4) | inferred |
| 79 | 0x4ec9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 80 | 0x4ec9a8 | branch((ram, 0x4ec9b4, 1)) |  | (ram, 0x4ec9b4, 1) | inferred |
| 81 | 0x4ec9ac | *((unique, 0x100003da, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x5000, 4) | exact |
| 82 | 0x4ec9ac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 83 | 0x4ec9ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11a, 4) | inferred |
| 84 | 0x4ec9ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11c, 4) | inferred |
| 85 | 0x4ec9ac | (unique, 0x10000152, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4ec9ac | (unique, 0x10000162, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4ec9ac | (unique, 0x1000016a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4ec9ac | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4ec9ac | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4ec9ac | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ec9ac | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ec9ac | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4ec9ac | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4ec9ac | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4ec9ac | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ec9ac | (unique, 0x10000592, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ec9ac | (unique, 0x100005a2, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4ec9ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4ec9ac | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4ec9ac | (unique, 0x1000061a, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4ec9ac | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (const, 0x4, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | exact |
| 102 | 0x4ec9ac | (unique, 0x100006e2, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0x100006e2, 8) | (unique, 0x1000061a, 8) | inferred |
| 103 | 0x4ec9ac | (unique, 0x282500, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0x282500, 8) | (unique, 0x100006ea, 8) | inferred |
| 104 | 0x4ec9b0 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 105 | 0x4ec9b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 106 | 0x4ec9b0 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4ec9b0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4ec9b0 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4ec9b0 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4ec9b0 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4ec9b0 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x8, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100005b2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4ec9b0 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4ec9b0 | (unique, 0x100006fa, 8) = (unique, 0x100006f2, 8) + (const, 0x8, 8) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x8, 8) | exact |
| 114 | 0x4ec9b0 | (unique, 0x100006f2, 8) = cast((unique, 0x1000062a, 8)) | (unique, 0x100006f2, 8) | (unique, 0x1000062a, 8) | inferred |
| 115 | 0x4ec9b0 | (unique, 0xc000, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fa, 8) | inferred |
| 116 | 0x4ec9b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4ec9b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 118 | 0x4ec9b4 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4ec9b4 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4ec9b4 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4ec9b4 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4ec9b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000512, 8), (const, 0x5a, 8) | inferred |
| 123 | 0x4ec9b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4ec9b8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4ec9b8 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4ec9b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x568, 8) | inferred |
| 127 | 0x4ec9c4 | (unique, 0x100000c3, 1) = int_and((unique, 0x10000702, 1), (const, 0x7, 1)) | (unique, 0x100000c3, 1) | (unique, 0x10000702, 1), (const, 0x7, 1) | inferred |
| 128 | 0x4ec9c4 | (unique, 0x74700, 1) = int_or((unique, 0x100000c3, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x100000c3, 1), (const, 0x40, 1) | inferred |
| 129 | 0x4ec9c4 | (unique, 0x10000702, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000702, 1) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x4ec9c8 | (register, 0x4040, 8) = int_or((unique, 0x10000703, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000703, 8), (const, 0x8, 8) | inferred |
| 131 | 0x4ec9c8 | (unique, 0x10000703, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000703, 8) | (register, 0x4048, 8) | inferred |
| 132 | 0x4ec9cc | *((unique, 0xbc00, 8)) = (unique, 0x1000070b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000070b, 1) | exact |
| 133 | 0x4ec9cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x87, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x87, 4) | inferred |
| 134 | 0x4ec9cc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4ec9cc | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4ec9cc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4ec9cc | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4ec9cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000522, 8), (const, 0x5a, 8) | inferred |
| 139 | 0x4ec9cc | (unique, 0x1000070b, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000070b, 1) | (unique, 0x74700, 1) | inferred |
| 140 | 0x4ec9d0 | *((unique, 0xc200, 8)) = (unique, 0x1000070c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000070c, 8) | exact |
| 141 | 0x4ec9d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x89, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x89, 4) | inferred |
| 142 | 0x4ec9d0 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4ec9d0 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4ec9d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030a, 8), (const, 0x568, 8) | inferred |
| 145 | 0x4ec9d0 | (unique, 0x1000070c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000070c, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x4ec9d4 | (ram, 0x32df30, 8)((unique, 0x10000714, 8)) |  | (ram, 0x32df30, 8), (unique, 0x10000714, 8) | inferred |
| 147 | 0x4ec9d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8b, 4) | inferred |
| 148 | 0x4ec9d4 | (unique, 0x10000714, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000714, 8) | (register, 0x4098, 8) | inferred |
| 149 | 0x4ec9e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 150 | 0x4ec9e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x98, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x98, 4) | inferred |
| 151 | 0x4ec9e4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4ec9e4 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4ec9e4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4c0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000032a, 8), (const, 0x4c0, 8) | inferred |
| 154 | 0x4ec9e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000452, 8), (const, 0x2b, 8) | inferred |
| 155 | 0x4ec9e8 | *((unique, 0xc000, 8)) = (const, 0x41100000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4) | exact |
| 156 | 0x4ec9e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9a, 4) | inferred |
| 157 | 0x4ec9e8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4ec9e8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4ec9e8 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x4c0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000033a, 8), (const, 0x4c0, 8) | inferred |
| 160 | 0x4ec9e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0x38, 8) | inferred |
| 161 | 0x4ec9ec | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 162 | 0x4ec9ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 163 | 0x4ec9ec | (unique, 0x100001fa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4ec9ec | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4ec9ec | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4c0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000034a, 8), (const, 0x4c0, 8) | inferred |
| 166 | 0x4ec9ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000472, 8), (const, 0x40, 8) | inferred |
| 167 | 0x4ec9f0 | *((unique, 0x10000652, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 1) | exact |
| 168 | 0x4ec9f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa0, 4) | inferred |
| 169 | 0x4ec9f0 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4ec9f0 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4ec9f0 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x4c0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000642, 8), (const, 0x4c0, 8) | inferred |
| 172 | 0x4ec9f0 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x27, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x27, 8) | inferred |
| 173 | 0x4ec9f0 | (unique, 0x1000065a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4ec9f0 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4ec9f0 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x4c0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x4c0, 8) | inferred |
| 176 | 0x4ec9f0 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x28, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x28, 8) | inferred |
| 177 | 0x4ec9f0 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ec9f0 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4ec9f0 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x4c0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x4c0, 8) | inferred |
| 180 | 0x4ec9f0 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x29, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x29, 8) | inferred |
| 181 | 0x4ec9f0 | (unique, 0x1000069a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4ec9f0 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4ec9f0 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x4c0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x4c0, 8) | inferred |
| 184 | 0x4ec9f0 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x2a, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x2a, 8) | inferred |
| 185 | 0x4ec9f0 | *((unique, 0x10000672, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1) | exact |
| 186 | 0x4ec9f0 | *((unique, 0x10000692, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 1) | exact |
| 187 | 0x4ec9f0 | *((unique, 0x100006b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b2, 8), (const, 0x0, 1) | exact |
| 188 | 0x4ec9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x4ec9f4 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4ec9f4 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4ec9f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x568, 8) | inferred |
| 192 | 0x4ec9fc | (register, 0x4048, 8) = int_and((unique, 0x1000071c, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4048, 8) | (unique, 0x1000071c, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 193 | 0x4ec9fc | (unique, 0x1000071c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000071c, 8) | (register, 0x4040, 8) | inferred |
| 194 | 0x4eca00 | (register, 0x4050, 8) = int_or((unique, 0x10000724, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (unique, 0x10000724, 8), (const, 0x10, 8) | inferred |
| 195 | 0x4eca00 | (unique, 0x10000724, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000724, 8) | (register, 0x4040, 8) | inferred |
| 196 | 0x4eca04 | (unique, 0x7e500, 8) = int_and((unique, 0x1000072c, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x1000072c, 8), (const, 0x20000000000, 8) | inferred |
| 197 | 0x4eca04 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4eca04 | (unique, 0x1000072c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000072c, 8) | (register, 0x4040, 8) | inferred |
| 199 | 0x4eca08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 200 | 0x4eca08 | (unique, 0x3b500, 8) = phi((unique, 0x100006ba, 8), (unique, 0x100006c2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006ba, 8), (unique, 0x100006c2, 8) | inferred |
| 201 | 0x4eca08 | (unique, 0x100006ba, 8) = copy((unique, 0x10000734, 8)) | (unique, 0x100006ba, 8) | (unique, 0x10000734, 8) | inferred |
| 202 | 0x4eca08 | (unique, 0x100006c2, 8) = copy((unique, 0x1000073c, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000073c, 8) | inferred |
| 203 | 0x4eca08 | (unique, 0x10000734, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000734, 8) | (register, 0x4050, 8) | inferred |
| 204 | 0x4eca08 | (unique, 0x1000073c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000073c, 8) | (register, 0x4048, 8) | inferred |
| 205 | 0x4eca0c | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 206 | 0x4eca0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb2, 4) | inferred |
| 207 | 0x4eca0c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4eca0c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4eca0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x568, 8) | inferred |
| 210 | 0x4eca10 | (ram, 0x32b1e0, 8)((unique, 0x10000744, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000744, 8) | inferred |
| 211 | 0x4eca10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb4, 4) | inferred |
| 212 | 0x4eca10 | (unique, 0x10000744, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000744, 8) | (register, 0x4098, 8) | inferred |
| 213 | 0x4eca1c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 214 | 0x4eca1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb9, 4) | inferred |
| 215 | 0x4eca20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4eca20 | if ((unique, 0x31600, 1)) goto (ram, 0x4eca40, 1) |  | (ram, 0x4eca40, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x4eca2c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 218 | 0x4eca2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc0, 4) | inferred |
| 219 | 0x4eca30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x4eca30 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4eca30 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4eca30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037a, 8), (const, 0x5a, 8) | inferred |
| 223 | 0x4eca38 | (unique, 0x100000ca, 1) = int_and((unique, 0x1000074c, 1), (const, 0x7, 1)) | (unique, 0x100000ca, 1) | (unique, 0x1000074c, 1), (const, 0x7, 1) | inferred |
| 224 | 0x4eca38 | (unique, 0x74700, 1) = int_or((unique, 0x100000ca, 1), (const, 0x48, 1)) | (unique, 0x74700, 1) | (unique, 0x100000ca, 1), (const, 0x48, 1) | inferred |
| 225 | 0x4eca38 | (unique, 0x1000074c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000074c, 1) | (unique, 0x4a100, 1) | inferred |
| 226 | 0x4eca3c | *((unique, 0xbc00, 8)) = (unique, 0x1000074d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000074d, 1) | exact |
| 227 | 0x4eca3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcf, 4) | inferred |
| 228 | 0x4eca3c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4eca3c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4eca3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038a, 8), (const, 0x5a, 8) | inferred |
| 231 | 0x4eca3c | (unique, 0x1000074d, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000074d, 1) | (unique, 0x74700, 1) | inferred |
| 232 | 0x4eca40 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 233 | 0x4eca54 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 234 | 0x4eca64 | *((register, 0x4008, 8)) = (unique, 0x1000074e, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000074e, 8) | exact |
| 235 | 0x4eca64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 236 | 0x4eca64 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 237 | 0x4eca64 | (unique, 0x10000252, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000252, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 238 | 0x4eca64 | (register, 0x4008, 8) = ptrsub((unique, 0x10000252, 8), (const, 0xe0, 8)) | (register, 0x4008, 8) | (unique, 0x10000252, 8), (const, 0xe0, 8) | inferred |
| 239 | 0x4eca64 | (unique, 0x1000074e, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000074e, 8) | (register, 0x4098, 8) | inferred |
| 240 | 0x4eca68 | (ram, 0x325aa0, 8)((unique, 0x10000756, 8), (unique, 0x1000075e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000756, 8), (unique, 0x1000075e, 8) | inferred |
| 241 | 0x4eca68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 242 | 0x4eca68 | (unique, 0x10000756, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000756, 8) | (register, 0x4098, 8) | inferred |
| 243 | 0x4eca68 | (unique, 0x1000075e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000075e, 8) | (register, 0x4008, 8) | inferred |
| 244 | 0x4eca88 | (ram, 0x31b080, 8)((unique, 0x100000d2, 8), (unique, 0x10000766, 8), (const, 0x12, 2), (const, 0x1, 2), (const, 0x1, 4)) |  | (ram, 0x31b080, 8), (unique, 0x100000d2, 8), (unique, 0x10000766, 8... | inferred |
| 245 | 0x4eca88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeb, 4) | inferred |
| 246 | 0x4eca88 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 247 | 0x4eca88 | (unique, 0x10000766, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000766, 8) | (register, 0x4098, 8) | inferred |
| 248 | 0x4eca94 | (ram, 0x32f430, 8)((unique, 0x100000da, 8), (const, 0x1, 2)) |  | (ram, 0x32f430, 8), (unique, 0x100000da, 8), (const, 0x1, 2) | inferred |
| 249 | 0x4eca94 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xef, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xef, 4) | inferred |
| 250 | 0x4eca94 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 251 | 0x4ecaac | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x4ecaac | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec8b4\n0x4ec8ec"]
    BB1["Block 1\n0x4ec90c\n0x4ec918"]
    BB2["Block 2\n0x4ec938\n0x4ec950"]
    BB3["Block 3\n0x4ec91c\n0x4ec934"]
    BB4["Block 4\n0x4ec8f0\n0x4ec908"]
    BB5["Block 5\n0x4ec954\n0x4ec990"]
    BB6["Block 6\n0x4ec9ac\n0x4ec9b0"]
    BB7["Block 7\n0x4ec994\n0x4ec9a8"]
    BB8["Block 8\n0x4ec9b4\n0x4eca08"]
    BB9["Block 9\n0x4eca08\n0x4eca08"]
    BB10["Block 10\n0x4eca08\n0x4eca20"]
    BB11["Block 11\n0x4eca24\n0x4eca3c"]
    BB12["Block 12\n0x4eca40\n0x4ecaac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec8b4 | 0x4ec8ec | 0 | 2 |
| 1 | 0x4ec90c | 0x4ec918 | 1 | 2 |
| 2 | 0x4ec938 | 0x4ec950 | 1 | 1 |
| 3 | 0x4ec91c | 0x4ec934 | 1 | 1 |
| 4 | 0x4ec8f0 | 0x4ec908 | 1 | 1 |
| 5 | 0x4ec954 | 0x4ec990 | 3 | 2 |
| 6 | 0x4ec9ac | 0x4ec9b0 | 1 | 1 |
| 7 | 0x4ec994 | 0x4ec9a8 | 1 | 1 |
| 8 | 0x4ec9b4 | 0x4eca08 | 2 | 2 |
| 9 | 0x4eca08 | 0x4eca08 | 1 | 1 |
| 10 | 0x4eca08 | 0x4eca20 | 2 | 2 |
| 11 | 0x4eca24 | 0x4eca3c | 1 | 1 |
| 12 | 0x4eca40 | 0x4ecaac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec8b4\n0x4ec8ef"]
    BB1["Block 1\n0x4ec8f0\n0x4ec90b"]
    BB2["Block 2\n0x4ec90c\n0x4ec91b"]
    BB3["Block 3\n0x4ec91c\n0x4ec937"]
    BB4["Block 4\n0x4ec938\n0x4ec953"]
    BB5["Block 5\n0x4ec954\n0x4ec993"]
    BB6["Block 6\n0x4ec994\n0x4ec9ab"]
    BB7["Block 7\n0x4ec9ac\n0x4ec9b3"]
    BB8["Block 8\n0x4ec9b4\n0x4eca23"]
    BB9["Block 9\n0x4eca24\n0x4eca3f"]
    BB10["Block 10\n0x4eca40\n0x4ecaaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec8b4 | 0x4ec8ef | 15 |
| 1 | 0x4ec8f0 | 0x4ec90b | 7 |
| 2 | 0x4ec90c | 0x4ec91b | 4 |
| 3 | 0x4ec91c | 0x4ec937 | 7 |
| 4 | 0x4ec938 | 0x4ec953 | 7 |
| 5 | 0x4ec954 | 0x4ec993 | 16 |
| 6 | 0x4ec994 | 0x4ec9ab | 6 |
| 7 | 0x4ec9ac | 0x4ec9b3 | 2 |
| 8 | 0x4ec9b4 | 0x4eca23 | 28 |
| 9 | 0x4eca24 | 0x4eca3f | 7 |
| 10 | 0x4eca40 | 0x4ecaaf | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorY | float |
| parameter | CoorX | float |
| parameter | Orientation | float |
| parameter | CoorZ | float |
| parameter | nModelIndex | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e7d0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x330890, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003da, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000652, 8) |
| global_write | addr: (unique, 0x10000672, 8) |
| global_write | addr: (unique, 0x10000692, 8) |
| global_write | addr: (unique, 0x100006b2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |

## Call Graph

```mermaid
flowchart LR
    GivePlayerRemoteControlledCar["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> GivePlayerRemoteControlledCar
    IsHeliModel_callee["IsHeliModel"]
    GivePlayerRemoteControlledCar -->|"call"| IsHeliModel_callee
    operator_new_callee["operator_new"]
    GivePlayerRemoteControlledCar -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    GivePlayerRemoteControlledCar -->|"call"| CHeli_callee
    IsPlaneModel_callee["IsPlaneModel"]
    GivePlayerRemoteControlledCar -->|"call"| IsPlaneModel_callee
    operator_new_callee["operator_new"]
    GivePlayerRemoteControlledCar -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    GivePlayerRemoteControlledCar -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    GivePlayerRemoteControlledCar -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    GivePlayerRemoteControlledCar -->|"call"| CAutomobile_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    GivePlayerRemoteControlledCar -->|"call"| FindGroundZFor3DCoord_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    GivePlayerRemoteControlledCar -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    GivePlayerRemoteControlledCar -->|"call"| SetRotateZOnly_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    GivePlayerRemoteControlledCar -->|"call"| JoinCarWithRoadSystem_callee
    Add_callee["Add"]
    GivePlayerRemoteControlledCar -->|"call"| Add_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GivePlayerRemoteControlledCar -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GivePlayerRemoteControlledCar -->|"call"| FindPlayerVehicle_callee
    RegisterReference_callee["RegisterReference"]
    GivePlayerRemoteControlledCar -->|"call"| RegisterReference_callee
    TakeControl_callee["TakeControl"]
    GivePlayerRemoteControlledCar -->|"call"| TakeControl_callee
    SetZoomValueCamStringScript_callee["SetZoomValueCamStringScript"]
    GivePlayerRemoteControlledCar -->|"call"| SetZoomValueCamStringScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x325c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsHeliModel` | `CModelInfo` | `0x31e7d0` | `0x4ec8e4` | No | Yes | IsHeliModel |
| `operator_new` | `CVehicle` | `0x329490` | `0x4ec8f4` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x4ec904` | No | Yes | CHeli |
| `IsPlaneModel` | `CModelInfo` | `0x330890` | `0x4ec910` | No | Yes | IsPlaneModel |
| `operator_new` | `CVehicle` | `0x329490` | `0x4ec920` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x4ec930` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x4ec93c` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x4ec950` | No | Yes | CAutomobile |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4ec96c` | No | Yes | FindGroundZFor3DCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4ec978` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4ec988` | No | Yes | SetRotateZOnly |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x4ec9d4` | No | Yes | JoinCarWithRoadSystem |
| `Add` | `CWorld` | `0x32b1e0` | `0x4eca10` | No | Yes | Add |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4eca1c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4eca2c` | No | Yes | FindPlayerVehicle |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4eca68` | No | Yes | RegisterReference |
| `TakeControl` | `CCamera` | `0x31b080` | `0x4eca88` | No | Yes | TakeControl |
| `SetZoomValueCamStringScript` | `CCamera` | `0x32f430` | `0x4eca94` | No | Yes | SetZoomValueCamStringScript |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ed0` | — | — | DATA | No | Yes |
| `0x325c4c` | CRemote::GivePlayerRemoteControlledCar | CRemote | COMPUTED_CALL | Yes | Yes |
| `0x872798` | — | — | INDIRECTION | No | Yes |
| `0x8b8000` | — | — | DATA | No | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

