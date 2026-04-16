# Function: `Load`

> **Qualified Name:** `CVehicle::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6792fc` |
| **Signature** | `bool Load(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6792fc` .. `0x6793eb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1148
DWARF DIE: ce6cc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6792fc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool Load(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: CMatrix @ 0x31b750 | CMatrix
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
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
 * TYPE: eCarLockState | eCarLockState
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1148
   DWARF DIE: ce6cc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CVehicle * this) */

bool __thiscall CVehicle::Load(CVehicle *this)

{
  CMatrixSerialize CStack_f0;
  byte local_a8;
  uint8 local_a7;
  uint8 local_a6;
  uint8 local_a5;
  uint8 local_a4;
  UInt16 local_a2;
  uint8 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  CVehicleFlags local_90;
  float local_88;
  eCarLockState local_84;
  CPhysicalFlags local_80;
  float local_7c;
  float local_78;
  float local_74;
  CMatrix CStack_70;
  undefined1[4] auStack_14 [4];
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CVehicleSaveStructure VehicleSaveStructure@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_14,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CVehicleSaveStructure>(CVehicleSaveStructure * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_f0,0x80);
                    /* Begin: inline void Extract(CVehicleSaveStructure * this, CVehicle * pVehicle)
                        */
  CMatrix::CMatrix(&CStack_70,&CStack_f0);
  CPlaceable::SetMatrix((CPlaceable *)this,&CStack_70);
  CMatrix::~CMatrix(&CStack_70);
  this->m_colour1 = local_a7;
  this->m_colour2 = local_a6;
  this->m_colour3 = local_a5;
  this->m_colour4 = local_a4;
  this->CarAlarmState = local_a2;
  this->m_nMaxPassengers = local_a0;
  this->m_fSteerAngle = local_9c;
  this->m_fGasPedal = local_98;
  this->m_fBrakePedal = local_94;
  this->m_nVehicleFlags = local_90;
  SetVehicleCreatedBy(this,(uint)local_a8,true);
  this->m_nHealth = local_88;
  this->m_eDoorLockState = local_84;
  (this->super_CPhysical).m_nPhysicalFlags = local_80;
  (this->super_CPhysical).m_fMass = local_7c;
  (this->super_CPhysical).m_fTurnMass = local_78;
  (this->super_CPhysical).m_fBuoyancyConstant = local_74;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6792fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6792fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x679310` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x679318` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 4 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x679318` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x679324` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x80, 4)` | Direct function call |
| 22 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x679324` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x679328` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x679330` | **CALL** | `` | `(ram, 0x31b750, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x679330` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x679334` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x67933c` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x1000014e, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67933c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67933c` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x679340` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x679344` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x679344` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x679354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff59, 1)` | Store value to memory address |
| 98 | `0x679354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x67935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5a, 1)` | Store value to memory address |
| 100 | `0x67935c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x679364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5b, 1)` | Store value to memory address |
| 102 | `0x679364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x67936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1)` | Store value to memory address |
| 104 | `0x67936c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x679374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff5e, 2)` | Store value to memory address |
| 106 | `0x679374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x67937c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff60, 1)` | Store value to memory address |
| 108 | `0x67937c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x679384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 110 | `0x679384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x67938c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 112 | `0x67938c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x679394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4)` | Store value to memory address |
| 114 | `0x679394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x67939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff70, 8)` | Store value to memory address |
| 116 | `0x67939c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6793a4` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 118 | `0x6793a4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff58, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6793a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6793b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 126 | `0x6793b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6793b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 128 | `0x6793b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6793c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 130 | `0x6793c0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6793c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6793c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 133 | `0x6793c8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6793c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6793d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 136 | `0x6793d0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6793d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6793d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 139 | `0x6793d8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6793d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6793e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x6793e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 430 | 333 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 290 | 290 | 0 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 290 | 291 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 291 | 292 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 292 | 293 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 293 | 294 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 49 | 294 | 245 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 296 | 296 | 0 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 296 | 297 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 297 | 298 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 298 | 299 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 299 | 300 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 55 | 300 | 245 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 278 | 278 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 278 | 279 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 279 | 280 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 280 | 281 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 281 | 282 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 211 | 282 | 71 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 284 | 284 | 0 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 284 | 285 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 285 | 286 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 286 | 287 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 287 | 288 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 43 | 288 | 245 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 314 | 314 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 314 | 315 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 315 | 316 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 316 | 317 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 317 | 318 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 73 | 318 | 245 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 320 | 320 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 320 | 321 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 321 | 322 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 322 | 323 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 323 | 324 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 78 | 324 | 246 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 302 | 302 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 302 | 303 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 303 | 304 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 304 | 305 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 305 | 306 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 61 | 306 | 245 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 308 | 308 | 0 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 308 | 309 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 309 | 310 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 310 | 311 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 311 | 312 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 67 | 312 | 245 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 338 | 338 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 338 | 339 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 339 | 340 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 340 | 341 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 341 | 342 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 92 | 342 | 250 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 344 | 344 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 344 | 345 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 345 | 346 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 346 | 347 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 347 | 348 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 348 | 349 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 103 | 349 | 246 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 326 | 326 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 326 | 327 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 327 | 328 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 328 | 329 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 329 | 330 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 83 | 330 | 247 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 332 | 332 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 332 | 333 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 333 | 334 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 334 | 335 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 335 | 336 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 88 | 336 | 248 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 362 | 362 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 362 | 363 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 363 | 364 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 364 | 365 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 365 | 366 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 366 | 367 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 118 | 367 | 249 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 368 | 368 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 368 | 369 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 369 | 370 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 370 | 371 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 371 | 372 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 372 | 373 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 123 | 373 | 250 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 350 | 350 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 350 | 351 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 351 | 352 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 352 | 353 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 353 | 354 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 354 | 355 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 108 | 355 | 247 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 356 | 356 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 356 | 357 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 357 | 358 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 358 | 359 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 359 | 360 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 360 | 361 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 113 | 361 | 248 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 374 | 374 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 374 | 375 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 375 | 376 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 376 | 377 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 377 | 378 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 378 | 379 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 128 | 379 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 217

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6792fc | — |
| stmt_0 | StmtNode | assignment | 0x6792fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6792fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x679310 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | call | 0x679318 | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x679318 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x679318 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x679318 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x679318 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x679318 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x679318 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5e, 2), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x679318 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x679318 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x679318 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x679318 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x679318 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x679318 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x679318 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x679318 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x679318 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x14, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x679318 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x679318 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14, 4) | — | — |
| stmt_42 | StmtNode | call | 0x679324 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x80, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x679324 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x679324 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x679324 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x679324 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x679324 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x679324 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5e, 2), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x679324 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x679324 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x679324 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x679324 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x679324 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x18, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x679324 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x679324 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x679324 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x679324 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x18, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x679324 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x679324 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x18, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x679328 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_80 | StmtNode | call | 0x679330 | 40 |
| expr_81 | ExprNode | None (ram, 0x31b750, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x679330 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x1c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x679330 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x1c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x679330 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x1c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x679330 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x1c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x679330 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x1c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x679330 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5e, 2), (const, 0x1c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x679330 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x1c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x679330 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x679330 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x679330 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x679330 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x679330 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x679330 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x679330 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x679330 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x679330 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x679330 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x679334 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_118 | StmtNode | call | 0x67933c | 59 |
| expr_119 | ExprNode | None (ram, 0x31e300, 8), (unique, 0x1000014e, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67933c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x20, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67933c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67933c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67933c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67933c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x20, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67933c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5e, 2), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67933c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67933c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67933c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67933c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67933c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67933c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67933c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x20, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67933c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67933c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67933c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67933c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67933c | 77 |
| expr_155 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x679340 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_158 | StmtNode | call | 0x679344 | 79 |
| expr_159 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x679344 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x23, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x679344 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x23, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x679344 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x23, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x679344 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x23, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x679344 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x23, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x679344 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5e, 2), (const, 0x23, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x679344 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x23, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x679344 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x23, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x679344 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x23, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x679344 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x23, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x679344 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x23, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x679344 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x23, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x679344 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x23, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x679344 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x23, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x679344 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x23, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x679344 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x679344 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x23, 4) | — | — |
| stmt_194 | StmtNode | store | 0x679354 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff59, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x679354 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x574, 8) | — | — |
| stmt_198 | StmtNode | store | 0x67935c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5a, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x67935c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x575, 8) | — | — |
| stmt_202 | StmtNode | store | 0x679364 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5b, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x679364 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x576, 8) | — | — |
| stmt_206 | StmtNode | store | 0x67936c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x67936c | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x577, 8) | — | — |
| stmt_210 | StmtNode | store | 0x679374 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff5e, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x679374 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_214 | StmtNode | store | 0x67937c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff60, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x67937c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_218 | StmtNode | store | 0x679384 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x679384 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x600, 8) | — | — |
| stmt_222 | StmtNode | store | 0x67938c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67938c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_226 | StmtNode | store | 0x679394 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x679394 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60c, 8) | — | — |
| stmt_230 | StmtNode | store | 0x67939c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67939c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6793a4 | 117 |
| expr_235 | ExprNode | None (ram, 0x31d660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x6793a4 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffff58, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6793a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6793a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x61, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6793a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x61, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6793a4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x61, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6793a4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x61, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6793a4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x61, 4) | — | — |
| stmt_250 | StmtNode | store | 0x6793b0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6793b0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6793b8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6793b8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x684, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6793c0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6793c0 | 130 |
| expr_261 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6793c0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x64, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6793c8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6793c8 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6793c8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0xb0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x6793d0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6793d0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6793d0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0xb4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6793d8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6793d8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6793d8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0xc4, 8) | — | — |
| stmt_282 | StmtNode | return | 0x6793e8 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6793e8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6792fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x6792fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 2 | 0x679310 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x679318 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 4 | 0x679318 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x14, 4) | inferred |
| 5 | 0x679318 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x14, 4) | inferred |
| 6 | 0x679318 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x14, 4) | inferred |
| 7 | 0x679318 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x14, 4) | inferred |
| 8 | 0x679318 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x14, 4) | inferred |
| 9 | 0x679318 | (stack, 0xffffffffffffff5e, 2) = indirect((stack, 0xffffffffffffff5e, 2), (const, 0x14, 4)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5e, 2), (const, 0x14, 4) | inferred |
| 10 | 0x679318 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x14, 4) | inferred |
| 11 | 0x679318 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14, 4) | inferred |
| 12 | 0x679318 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14, 4) | inferred |
| 13 | 0x679318 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14, 4) | inferred |
| 14 | 0x679318 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14, 4) | inferred |
| 15 | 0x679318 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14, 4) | inferred |
| 16 | 0x679318 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14, 4) | inferred |
| 17 | 0x679318 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14, 4) | inferred |
| 18 | 0x679318 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14, 4) | inferred |
| 19 | 0x679318 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14, 4) | inferred |
| 20 | 0x679318 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14, 4) | inferred |
| 21 | 0x679324 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x80, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x80, 4) | inferred |
| 22 | 0x679324 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x18, 4) | inferred |
| 23 | 0x679324 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x18, 4) | inferred |
| 24 | 0x679324 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x18, 4) | inferred |
| 25 | 0x679324 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x18, 4) | inferred |
| 26 | 0x679324 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x18, 4) | inferred |
| 27 | 0x679324 | (stack, 0xffffffffffffff5e, 2) = indirect((stack, 0xffffffffffffff5e, 2), (const, 0x18, 4)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5e, 2), (const, 0x18, 4) | inferred |
| 28 | 0x679324 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x18, 4) | inferred |
| 29 | 0x679324 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x18, 4) | inferred |
| 30 | 0x679324 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18, 4) | inferred |
| 31 | 0x679324 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18, 4) | inferred |
| 32 | 0x679324 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18, 4) | inferred |
| 33 | 0x679324 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18, 4) | inferred |
| 34 | 0x679324 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | inferred |
| 35 | 0x679324 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18, 4) | inferred |
| 36 | 0x679324 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18, 4) | inferred |
| 37 | 0x679324 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18, 4) | inferred |
| 38 | 0x679324 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x18, 4) | inferred |
| 39 | 0x679328 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 40 | 0x679330 | (ram, 0x31b750, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31b750, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 41 | 0x679330 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x1c, 4) | inferred |
| 42 | 0x679330 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x1c, 4) | inferred |
| 43 | 0x679330 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x1c, 4) | inferred |
| 44 | 0x679330 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x1c, 4) | inferred |
| 45 | 0x679330 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x1c, 4) | inferred |
| 46 | 0x679330 | (stack, 0xffffffffffffff5e, 2) = indirect((stack, 0xffffffffffffff5e, 2), (const, 0x1c, 4)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5e, 2), (const, 0x1c, 4) | inferred |
| 47 | 0x679330 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x1c, 4) | inferred |
| 48 | 0x679330 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c, 4) | inferred |
| 49 | 0x679330 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c, 4) | inferred |
| 50 | 0x679330 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c, 4) | inferred |
| 51 | 0x679330 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c, 4) | inferred |
| 52 | 0x679330 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c, 4) | inferred |
| 53 | 0x679330 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1c, 4) | inferred |
| 54 | 0x679330 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c, 4) | inferred |
| 55 | 0x679330 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c, 4) | inferred |
| 56 | 0x679330 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c, 4) | inferred |
| 57 | 0x679330 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4) | inferred |
| 58 | 0x679334 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 59 | 0x67933c | (ram, 0x31e300, 8)((unique, 0x1000014e, 8), (register, 0x4008, 8)) |  | (ram, 0x31e300, 8), (unique, 0x1000014e, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x67933c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x20, 4) | inferred |
| 61 | 0x67933c | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x20, 4) | inferred |
| 62 | 0x67933c | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x20, 4) | inferred |
| 63 | 0x67933c | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x20, 4) | inferred |
| 64 | 0x67933c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x20, 4) | inferred |
| 65 | 0x67933c | (stack, 0xffffffffffffff5e, 2) = indirect((stack, 0xffffffffffffff5e, 2), (const, 0x20, 4)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5e, 2), (const, 0x20, 4) | inferred |
| 66 | 0x67933c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x20, 4) | inferred |
| 67 | 0x67933c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x20, 4) | inferred |
| 68 | 0x67933c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x20, 4) | inferred |
| 69 | 0x67933c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x20, 4) | inferred |
| 70 | 0x67933c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x20, 4) | inferred |
| 71 | 0x67933c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20, 4) | inferred |
| 72 | 0x67933c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x20, 4) | inferred |
| 73 | 0x67933c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20, 4) | inferred |
| 74 | 0x67933c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20, 4) | inferred |
| 75 | 0x67933c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20, 4) | inferred |
| 76 | 0x67933c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x20, 4) | inferred |
| 77 | 0x67933c | (unique, 0x1000014e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x679340 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 79 | 0x679344 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x679344 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x23, 4) | inferred |
| 81 | 0x679344 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x23, 4) | inferred |
| 82 | 0x679344 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x23, 4) | inferred |
| 83 | 0x679344 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x23, 4) | inferred |
| 84 | 0x679344 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x23, 4) | inferred |
| 85 | 0x679344 | (stack, 0xffffffffffffff5e, 2) = indirect((stack, 0xffffffffffffff5e, 2), (const, 0x23, 4)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5e, 2), (const, 0x23, 4) | inferred |
| 86 | 0x679344 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x23, 4) | inferred |
| 87 | 0x679344 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x23, 4) | inferred |
| 88 | 0x679344 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23, 4) | inferred |
| 89 | 0x679344 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x23, 4) | inferred |
| 90 | 0x679344 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x23, 4) | inferred |
| 91 | 0x679344 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23, 4) | inferred |
| 92 | 0x679344 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23, 4) | inferred |
| 93 | 0x679344 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23, 4) | inferred |
| 94 | 0x679344 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x23, 4) | inferred |
| 95 | 0x679344 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | inferred |
| 96 | 0x679344 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x23, 4) | inferred |
| 97 | 0x679354 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff59, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff59, 1) | exact |
| 98 | 0x679354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x574, 8) | inferred |
| 99 | 0x67935c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff5a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5a, 1) | exact |
| 100 | 0x67935c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x575, 8) | inferred |
| 101 | 0x679364 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff5b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5b, 1) | exact |
| 102 | 0x679364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x576, 8) | inferred |
| 103 | 0x67936c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff5c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1) | exact |
| 104 | 0x67936c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x577, 8) | inferred |
| 105 | 0x679374 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff5e, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff5e, 2) | exact |
| 106 | 0x679374 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 107 | 0x67937c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff60, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff60, 1) | exact |
| 108 | 0x67937c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 109 | 0x679384 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4) | exact |
| 110 | 0x679384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 111 | 0x67938c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 112 | 0x67938c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 113 | 0x679394 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4) | exact |
| 114 | 0x679394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 115 | 0x67939c | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff70, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff70, 8) | exact |
| 116 | 0x67939c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 117 | 0x6793a4 | (ram, 0x31d660, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31d660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 118 | 0x6793a4 | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffff58, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff58, 1) | inferred |
| 119 | 0x6793a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | inferred |
| 120 | 0x6793a4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x61, 4) | inferred |
| 121 | 0x6793a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x61, 4) | inferred |
| 122 | 0x6793a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x61, 4) | inferred |
| 123 | 0x6793a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x61, 4) | inferred |
| 124 | 0x6793a4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x61, 4) | inferred |
| 125 | 0x6793b0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 126 | 0x6793b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 127 | 0x6793b8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff7c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4) | exact |
| 128 | 0x6793b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 129 | 0x6793c0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | exact |
| 130 | 0x6793c0 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6793c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x64, 8) | inferred |
| 132 | 0x6793c8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | exact |
| 133 | 0x6793c8 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6793c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0xb0, 8) | inferred |
| 135 | 0x6793d0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 136 | 0x6793d0 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6793d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0xb4, 8) | inferred |
| 138 | 0x6793d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4) | exact |
| 139 | 0x6793d8 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6793d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0xc4, 8) | inferred |
| 141 | 0x6793e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x6793e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -167 | local_a7 | undefined1 | local | 0 | 0 | 0 |
| -166 | local_a6 | undefined1 | local | 0 | 0 | 0 |
| -165 | local_a5 | undefined1 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6792fc\n0x6793e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6792fc | 0x6793e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6792fc\n0x6793eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6792fc | 0x6793eb | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31b750, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CMatrix_callee["CMatrix"]
    Load -->|"call"| CMatrix_callee
    SetMatrix_callee["SetMatrix"]
    Load -->|"call"| SetMatrix_callee
    _CMatrix_callee["~CMatrix"]
    Load -->|"call"| _CMatrix_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    Load -->|"call"| SetVehicleCreatedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CAutomobile` | `0x679440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679318` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679324` | No | Yes | _LoadDataFromWorkBuffer |
| `CMatrix` | `CMatrix` | `0x31b750` | `0x679330` | No | Yes | CMatrix |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x67933c` | No | Yes | SetMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x679344` | No | Yes | ~CMatrix |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x6793a4` | No | Yes | SetVehicleCreatedBy |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c028` | — | — | INDIRECTION | No | Yes |
| `0x8df2a8` | — | — | DATA | No | Yes |
| `0x679450` | CAutomobile::Load | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c050` | — | — | DATA | No | Yes |
| `0x93c280` | — | — | DATA | No | Yes |
| `0x93c4b0` | — | — | DATA | No | Yes |
| `0x93d268` | — | — | DATA | No | Yes |
| `0x93d490` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
