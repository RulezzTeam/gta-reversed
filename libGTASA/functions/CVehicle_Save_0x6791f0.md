# Function: `Save`

> **Qualified Name:** `CVehicle::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6791f0` |
| **Signature** | `bool Save(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6791f0` .. `0x6792fb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1135
DWARF DIE: ce6ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6791f0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool Save(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x31acf0 | CMatrixSerialize
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1135
   DWARF DIE: ce6ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CVehicle * this) */

bool __thiscall CVehicle::Save(CVehicle *this)

{
  undefined4 *pData;
  void *__dest;
  CMatrixSerialize CStack_a0;
  UInt8 local_58;
  uint8 local_57;
  uint8 local_56;
  uint8 local_55;
  uint8 local_54;
  UInt16 local_52;
  uint8 local_50;
  float local_4c;
  float local_48;
  float local_44;
  CVehicleFlags local_40;
  float local_38;
  eCarLockState local_34;
  CPhysicalFlags local_30;
  float local_2c;
  float local_28;
  float local_24;
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CVehicleSaveStructure VehicleSaveStructure@[???] */
                    /* Begin: inline void Construct(CVehicleSaveStructure * this, CVehicle *
                       pVehicle) */
  CMatrixSerialize::operator=
            (&CStack_a0,(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  local_57 = this->m_colour1;
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  local_56 = this->m_colour2;
  local_55 = this->m_colour3;
  local_54 = this->m_colour4;
  local_52 = this->CarAlarmState;
  local_50 = this->m_nMaxPassengers;
  local_4c = this->m_fSteerAngle;
  local_48 = this->m_fGasPedal;
  local_44 = this->m_fBrakePedal;
  local_40 = this->m_nVehicleFlags;
  local_58 = this->VehicleCreatedBy;
  local_38 = this->m_nHealth;
  local_34 = this->m_eDoorLockState;
  local_30 = (this->super_CPhysical).m_nPhysicalFlags;
  local_2c = (this->super_CPhysical).m_fMass;
  local_28 = (this->super_CPhysical).m_fTurnMass;
  local_24 = (this->super_CPhysical).m_fBuoyancyConstant;
  pData = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CVehicleSaveStructure>(CVehicleSaveStructure * pData,
                       int32 size) */
  *pData = 0x80;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  __dest = malloc(0x80);
  memcpy(__dest,&CStack_a0,0x80);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x80);
  free(__dest);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6791f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6791f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x679204` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x679204` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x679204` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x679204` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x679204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67920c` | **CALL** | `` | `(ram, 0x31acf0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x679210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x679210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67921c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x67921c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x679224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x679224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67922c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x67922c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x679234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x679234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67923c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x67923c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x679244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x679244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67924c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x67924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x679254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x679254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x67925c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x67925c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x679264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x679264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x67926c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x67926c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x679274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x679274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67927c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x67927c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x67927c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x679284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x679284` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x679284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67928c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x67928c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x67928c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x679294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x679294` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x679294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x67929c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 47 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(unique, 0x4a500, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67929c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6792ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 4)` | Store value to memory address |
| 65 | `0x6792b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 66 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6792b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6792b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6792b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6792c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x80, 8)` | Direct function call |
| 102 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6792c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6792d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 120 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6792d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6792dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 138 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6792dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6792e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6792e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6792f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x6792f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (unique, 0x48f00, 4) | ? | — | 90 | 406 | 316 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 406 | 407 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 407 | 408 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 408 | 409 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 409 | 410 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 410 | 411 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 411 | 412 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 412 | 412 | 0 |
| local_30 | (unique, 0x48f00, 4) | ? | — | 95 | 414 | 319 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 414 | 415 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 415 | 416 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 416 | 417 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 417 | 418 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 418 | 419 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 419 | 420 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 420 | 420 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 75 | 390 | 315 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 390 | 391 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 391 | 392 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 392 | 393 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 393 | 394 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 394 | 395 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 395 | 396 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 396 | 396 | 0 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 85 | 398 | 313 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 398 | 399 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 399 | 400 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 400 | 401 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 401 | 402 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 402 | 403 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 403 | 404 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 404 | 404 | 0 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 110 | 438 | 328 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 438 | 439 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 439 | 440 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 440 | 441 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 441 | 442 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 442 | 443 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 443 | 444 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 444 | 0 |
| local_2c | (unique, 0x48f00, 4) | ? | — | 100 | 422 | 322 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 422 | 423 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 423 | 424 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 424 | 425 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 425 | 426 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 426 | 427 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 427 | 428 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 428 | 428 | 0 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 105 | 430 | 325 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 430 | 431 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 431 | 432 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 432 | 433 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 433 | 434 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 434 | 435 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 435 | 436 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 436 | 436 | 0 |
| local_58 | (unique, 0x4a100, 1) | ? | — | 79 | 310 | 231 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 310 | 311 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 311 | 312 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 312 | 313 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 313 | 314 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 314 | 315 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 315 | 316 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 316 | 316 | 0 |
| local_57 | (unique, 0x4a100, 1) | ? | — | 23 | 318 | 295 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 318 | 319 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 319 | 320 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 320 | 321 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 321 | 322 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 322 | 323 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 323 | 324 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 324 | 324 | 0 |
| local_54 | (unique, 0x4a100, 1) | ? | — | 42 | 342 | 300 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 342 | 343 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 343 | 344 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 344 | 345 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 345 | 346 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 346 | 347 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 347 | 348 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 348 | 348 | 0 |
| local_52 | (unique, 0x4a500, 2) | ? | — | 48 | 350 | 302 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 350 | 351 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 351 | 352 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 352 | 353 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 353 | 354 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 354 | 355 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 355 | 356 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 2) | ? | — | 356 | 356 | 0 |
| local_56 | (unique, 0x4a100, 1) | ? | — | 30 | 326 | 296 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 326 | 327 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 327 | 328 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 328 | 329 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 329 | 330 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 330 | 331 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 331 | 332 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 332 | 332 | 0 |
| this | (register, 0x4000, 8) | ? | — | 473 | 494 | 21 |
| local_55 | (unique, 0x4a100, 1) | ? | — | 36 | 334 | 298 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 334 | 335 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 335 | 336 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 336 | 337 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 337 | 338 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 338 | 339 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 339 | 340 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 340 | 340 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 65 | 374 | 309 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 374 | 375 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 375 | 376 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 376 | 377 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 377 | 378 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 378 | 379 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 379 | 380 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 380 | 380 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 115 | 125 | 10 |
| __dest | (register, 0x4000, 8) | ? | — | 128 | 140 | 12 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 70 | 382 | 312 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 382 | 383 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 383 | 384 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 384 | 385 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 385 | 386 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 386 | 387 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 387 | 388 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 388 | 388 | 0 |
| local_50 | (unique, 0x4a100, 1) | ? | — | 54 | 358 | 304 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 358 | 359 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 359 | 360 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 360 | 361 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 361 | 362 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 362 | 363 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 363 | 364 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 364 | 364 | 0 |
| local_4c | (unique, 0x48f00, 4) | ? | — | 60 | 366 | 306 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 366 | 367 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 367 | 368 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 368 | 369 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 369 | 370 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 370 | 371 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 371 | 372 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 372 | 372 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 139 | Edges: 281

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6791f0 | — |
| stmt_0 | StmtNode | assignment | 0x6791f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6791f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | load | 0x679204 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x679204 | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x679204 | 4 |
| expr_9 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x679204 | 5 |
| expr_11 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x679204 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x67920c | 7 |
| expr_15 | ExprNode | None (ram, 0x31acf0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x679210 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x679210 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x574, 8) | — | — |
| stmt_20 | StmtNode | load | 0x67921c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67921c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x575, 8) | — | — |
| stmt_24 | StmtNode | load | 0x679224 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x679224 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x576, 8) | — | — |
| stmt_28 | StmtNode | load | 0x67922c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67922c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x577, 8) | — | — |
| stmt_32 | StmtNode | load | 0x679234 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x679234 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x67923c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67923c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_40 | StmtNode | load | 0x679244 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x679244 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x600, 8) | — | — |
| stmt_44 | StmtNode | load | 0x67924c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67924c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_48 | StmtNode | load | 0x679254 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x679254 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x67925c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67925c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_56 | StmtNode | load | 0x679264 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x679264 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_60 | StmtNode | load | 0x67926c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67926c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_64 | StmtNode | load | 0x679274 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x679274 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x684, 8) | — | — |
| stmt_68 | StmtNode | load | 0x67927c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67927c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67927c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x64, 8) | — | — |
| stmt_74 | StmtNode | load | 0x679284 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x679284 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x679284 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0xb0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x67928c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67928c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67928c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0xb4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x679294 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x679294 | 44 |
| expr_89 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x679294 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0xc4, 8) | — | — |
| stmt_92 | StmtNode | call | 0x67929c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67929c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67929c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67929c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffaa, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67929c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffab, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67929c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67929c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffae, 2) (unique, 0x4a500, 2), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67929c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x4a100, 1), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67929c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67929c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67929c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67929c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67929c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67929c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67929c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67929c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67929c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67929c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6792ac | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6792b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6792b0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6792b0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6792b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6792b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6792b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6792b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6792b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6792b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6792b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6792b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6792b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6792b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6792b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6792b0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6792b0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6792b0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6792b0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4) | — | — |
| stmt_166 | StmtNode | call | 0x6792b8 | 83 |
| expr_167 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6792b8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6792b8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x7d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6792b8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x7d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6792b8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x7d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6792b8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6792b8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x7d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6792b8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x7d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6792b8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6792b8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6792b8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6792b8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6792b8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6792b8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6792b8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6792b8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6792b8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6792b8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | — | — |
| stmt_202 | StmtNode | call | 0x6792c0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x80, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6792c0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6792c0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x80, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6792c0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x80, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6792c0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x80, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6792c0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x80, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6792c0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6792c0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6792c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6792c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6792c0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6792c0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6792c0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6792c0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6792c0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6792c0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6792c0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6792c0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | call | 0x6792d0 | 119 |
| expr_239 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x6792d0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x85, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6792d0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x85, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6792d0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x85, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6792d0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x85, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6792d0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x85, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6792d0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x85, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6792d0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x85, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6792d0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x85, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6792d0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6792d0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6792d0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x85, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6792d0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6792d0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6792d0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x85, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6792d0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x85, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6792d0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6792d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6792dc | 137 |
| expr_275 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6792dc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x89, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6792dc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x89, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6792dc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x89, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6792dc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x89, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6792dc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x89, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6792dc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x89, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6792dc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x89, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6792dc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x89, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6792dc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6792dc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x89, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6792dc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x89, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6792dc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6792dc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6792dc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x89, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6792dc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x89, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6792dc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x89, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6792dc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x89, 4) | — | — |
| stmt_310 | StmtNode | call | 0x6792e4 | 155 |
| expr_311 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6792e4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6792e4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x8c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6792e4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x8c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6792e4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x8c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6792e4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x8c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6792e4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x8c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6792e4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x8c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6792e4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6792e4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6792e4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6792e4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6792e4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6792e4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6792e4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6792e4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6792e4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6792e4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | — | — |
| stmt_346 | StmtNode | return | 0x6792f8 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6792f8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6791f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6791f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x679204 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x679204 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x679204 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 5 | 0x679204 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 6 | 0x679204 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x18, 8) | inferred |
| 7 | 0x67920c | (ram, 0x31acf0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x31acf0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x679210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x679210 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x574, 8) | inferred |
| 10 | 0x67921c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x67921c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x575, 8) | inferred |
| 12 | 0x679224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x679224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x576, 8) | inferred |
| 14 | 0x67922c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x67922c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x577, 8) | inferred |
| 16 | 0x679234 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x679234 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 18 | 0x67923c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x67923c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 20 | 0x679244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x679244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 22 | 0x67924c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x67924c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 24 | 0x679254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x679254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 26 | 0x67925c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x67925c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 28 | 0x679264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x679264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 30 | 0x67926c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x67926c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 32 | 0x679274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x679274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 34 | 0x67927c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x67927c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x67927c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x64, 8) | inferred |
| 37 | 0x679284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x679284 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x679284 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0xb0, 8) | inferred |
| 40 | 0x67928c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x67928c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x67928c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0xb4, 8) | inferred |
| 43 | 0x679294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x679294 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x679294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0xc4, 8) | inferred |
| 46 | 0x67929c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 47 | 0x67929c | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 48 | 0x67929c | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 49 | 0x67929c | (stack, 0xffffffffffffffaa, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffaa, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 50 | 0x67929c | (stack, 0xffffffffffffffab, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffab, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 51 | 0x67929c | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 52 | 0x67929c | (stack, 0xffffffffffffffae, 2) = indirect((unique, 0x4a500, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffffae, 2) | (unique, 0x4a500, 2), (const, 0x73, 4) | inferred |
| 53 | 0x67929c | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x4a100, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x4a100, 1), (const, 0x73, 4) | inferred |
| 54 | 0x67929c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 55 | 0x67929c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 56 | 0x67929c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 57 | 0x67929c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x73, 4) | inferred |
| 58 | 0x67929c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 59 | 0x67929c | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 60 | 0x67929c | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 61 | 0x67929c | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 62 | 0x67929c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 63 | 0x67929c | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 64 | 0x6792ac | *((register, 0x4000, 8)) = (const, 0x80, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 4) | exact |
| 65 | 0x6792b0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 66 | 0x6792b0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x7a, 4) | inferred |
| 67 | 0x6792b0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x7a, 4) | inferred |
| 68 | 0x6792b0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x7a, 4) | inferred |
| 69 | 0x6792b0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x7a, 4) | inferred |
| 70 | 0x6792b0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x7a, 4) | inferred |
| 71 | 0x6792b0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x7a, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x7a, 4) | inferred |
| 72 | 0x6792b0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x7a, 4) | inferred |
| 73 | 0x6792b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4) | inferred |
| 74 | 0x6792b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | inferred |
| 75 | 0x6792b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4) | inferred |
| 76 | 0x6792b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4) | inferred |
| 77 | 0x6792b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4) | inferred |
| 78 | 0x6792b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4) | inferred |
| 79 | 0x6792b0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4) | inferred |
| 80 | 0x6792b0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4) | inferred |
| 81 | 0x6792b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | inferred |
| 82 | 0x6792b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4) | inferred |
| 83 | 0x6792b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x6792b8 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x7d, 4) | inferred |
| 85 | 0x6792b8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x7d, 4) | inferred |
| 86 | 0x6792b8 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x7d, 4) | inferred |
| 87 | 0x6792b8 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x7d, 4) | inferred |
| 88 | 0x6792b8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x7d, 4) | inferred |
| 89 | 0x6792b8 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x7d, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x7d, 4) | inferred |
| 90 | 0x6792b8 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x7d, 4) | inferred |
| 91 | 0x6792b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | inferred |
| 92 | 0x6792b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | inferred |
| 93 | 0x6792b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4) | inferred |
| 94 | 0x6792b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4) | inferred |
| 95 | 0x6792b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 96 | 0x6792b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 97 | 0x6792b8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | inferred |
| 98 | 0x6792b8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | inferred |
| 99 | 0x6792b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 100 | 0x6792b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | inferred |
| 101 | 0x6792c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x80, 8) | inferred |
| 102 | 0x6792c0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x80, 4) | inferred |
| 103 | 0x6792c0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x80, 4) | inferred |
| 104 | 0x6792c0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x80, 4) | inferred |
| 105 | 0x6792c0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x80, 4) | inferred |
| 106 | 0x6792c0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x80, 4) | inferred |
| 107 | 0x6792c0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x80, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x80, 4) | inferred |
| 108 | 0x6792c0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x80, 4) | inferred |
| 109 | 0x6792c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x80, 4) | inferred |
| 110 | 0x6792c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | inferred |
| 111 | 0x6792c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | inferred |
| 112 | 0x6792c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | inferred |
| 113 | 0x6792c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | inferred |
| 114 | 0x6792c0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 115 | 0x6792c0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | inferred |
| 116 | 0x6792c0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | inferred |
| 117 | 0x6792c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 118 | 0x6792c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x80, 4) | inferred |
| 119 | 0x6792d0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 120 | 0x6792d0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x85, 4) | inferred |
| 121 | 0x6792d0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x85, 4) | inferred |
| 122 | 0x6792d0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x85, 4) | inferred |
| 123 | 0x6792d0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x85, 4) | inferred |
| 124 | 0x6792d0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x85, 4) | inferred |
| 125 | 0x6792d0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x85, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x85, 4) | inferred |
| 126 | 0x6792d0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x85, 4) | inferred |
| 127 | 0x6792d0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x85, 4) | inferred |
| 128 | 0x6792d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | inferred |
| 129 | 0x6792d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | inferred |
| 130 | 0x6792d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x85, 4) | inferred |
| 131 | 0x6792d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 132 | 0x6792d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 133 | 0x6792d0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x85, 4) | inferred |
| 134 | 0x6792d0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x85, 4) | inferred |
| 135 | 0x6792d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | inferred |
| 136 | 0x6792d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 137 | 0x6792dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x80, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 138 | 0x6792dc | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x89, 4) | inferred |
| 139 | 0x6792dc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x89, 4) | inferred |
| 140 | 0x6792dc | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x89, 4) | inferred |
| 141 | 0x6792dc | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x89, 4) | inferred |
| 142 | 0x6792dc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x89, 4) | inferred |
| 143 | 0x6792dc | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x89, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x89, 4) | inferred |
| 144 | 0x6792dc | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x89, 4) | inferred |
| 145 | 0x6792dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x89, 4) | inferred |
| 146 | 0x6792dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | inferred |
| 147 | 0x6792dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x89, 4) | inferred |
| 148 | 0x6792dc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x89, 4) | inferred |
| 149 | 0x6792dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 150 | 0x6792dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | inferred |
| 151 | 0x6792dc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x89, 4) | inferred |
| 152 | 0x6792dc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x89, 4) | inferred |
| 153 | 0x6792dc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x89, 4) | inferred |
| 154 | 0x6792dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x89, 4) | inferred |
| 155 | 0x6792e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x6792e4 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x8c, 4) | inferred |
| 157 | 0x6792e4 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x8c, 4) | inferred |
| 158 | 0x6792e4 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x8c, 4) | inferred |
| 159 | 0x6792e4 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x8c, 4) | inferred |
| 160 | 0x6792e4 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x8c, 4) | inferred |
| 161 | 0x6792e4 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x8c, 4) | inferred |
| 162 | 0x6792e4 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x8c, 4) | inferred |
| 163 | 0x6792e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4) | inferred |
| 164 | 0x6792e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | inferred |
| 165 | 0x6792e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4) | inferred |
| 166 | 0x6792e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4) | inferred |
| 167 | 0x6792e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4) | inferred |
| 168 | 0x6792e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4) | inferred |
| 169 | 0x6792e4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4) | inferred |
| 170 | 0x6792e4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4) | inferred |
| 171 | 0x6792e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | inferred |
| 172 | 0x6792e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | inferred |
| 173 | 0x6792f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x6792f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -85 | local_55 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6791f0\n0x6792f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6791f0 | 0x6792f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6791f0\n0x6792fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6791f0 | 0x6792fb | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31acf0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    operator__callee["operator="]
    Save -->|"call"| operator__callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CAutomobile` | `0x6793ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrixSerialize` | `0x31acf0` | `0x67920c` | No | Yes | operator= |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67929c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6792b0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6792b8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6792c0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6792d0` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6792dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6792e4` | No | Yes | free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c020` | — | — | INDIRECTION | No | Yes |
| `0x8df288` | — | — | DATA | No | Yes |
| `0x6793fc` | CAutomobile::Save | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c048` | — | — | DATA | No | Yes |
| `0x93c278` | — | — | DATA | No | Yes |
| `0x93c4a8` | — | — | DATA | No | Yes |
| `0x93d260` | — | — | DATA | No | Yes |
| `0x93d488` | — | — | DATA | No | Yes |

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
