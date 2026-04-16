# Function: `CHeli`

> **Qualified Name:** `CHeli::CHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793764` |
| **Signature** | `void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x793764` .. `0x7938a7` |

## Function Metadata

**Comment:**

Heli.cpp:68
DWARF DIE: 1146df3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793764
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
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
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CHeli * | CHeli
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:68
   DWARF DIE: 1146df3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CHeli::CHeli(CHeli *this,int nModelIndex,UInt8 CreatedBy)

{
  CPhysicalFlags CVar1;
  uint32 uVar2;
  int iVar3;
  CVehicleFlags CVar4;
  
  CAutomobile::CAutomobile(&this->super_CAutomobile,nModelIndex,CreatedBy,'\x01');
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  (this->super_CAutomobile).super_CVehicle.m_vehicleType = 3;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CHeli_0093c4c8;
  this->m_fEngineSpeed = 0.0;
  this->m_fMainRotorAngle = 0.0;
  this->m_fRollControl = 0.0;
  this->m_fThrottleControl = 0.0;
  this->m_fYawControl = 0.0;
  this->m_fPitchControl = 0.0;
  this->m_fRearRotorAngle = 0.0;
  this->m_MinHeightAboveTerrain = 10.0;
  this->m_FlightDirection = 0.0;
  this->m_LowestFlightHeight = 10.0;
  this->m_DesiredHeight = 10.0;
  CVar1 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags;
  this->m_LightBrightness = 0.0;
  this->m_nHeliFlags = (CHeliFlags)((byte)this->m_nHeliFlags & 0xfc);
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar1 | 0x1000000);
  if (nModelIndex == 0x1a9) {
    CDamageManager::SetDoorStatus(&(this->super_CAutomobile).Damage,FRONT_LEFT_DOOR,0);
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    (this->super_CAutomobile).Door[2].m_nAxis = '\x01';
    (this->super_CAutomobile).Door[2].m_fOpenAngle = 0.9424779;
    (this->super_CAutomobile).Door[2].m_fClosedAngle = 0.0;
    (this->super_CAutomobile).Door[2].m_nDirn = 0x13;
  }
  this->m_nSwatOnBoard = '\x04';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_0_2
                       Unresolved local var: Int32 C@[???] */
  this->m_SwatRopeActive[0] = '\0';
  uVar2 = CTimer::m_snTimeInMilliseconds;
  this->m_SwatRopeActive[1] = '\0';
  this->m_SwatRopeActive[2] = '\0';
  this->m_SwatRopeActive[3] = '\0';
  (this->super_CAutomobile).super_CVehicle.AutoPilot.TargetReachedDist = '\n';
  this->m_FiringRateMultiplier = '\x10';
  this->m_LastSearchLightSample = uVar2;
  this->m_nNextTalkTimer = uVar2;
  CVar4 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  this->m_LastTimeSearchLightWasTooFarAwayToShoot = 0;
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: int32 C@[???] */
  this->m_OldSearchLightY[4] = 0.0;
  this->m_OldSearchLightY[5] = 0.0;
  this->m_OldSearchLightY[2] = 0.0;
  this->m_OldSearchLightY[3] = 0.0;
  this->m_OldSearchLightY[0] = 0.0;
  this->m_OldSearchLightY[1] = 0.0;
  this->m_OldSearchLightX[4] = 0.0;
  this->m_OldSearchLightX[5] = 0.0;
  this->m_OldSearchLightX[2] = 0.0;
  this->m_OldSearchLightX[3] = 0.0;
  this->m_OldSearchLightX[0] = 0.0;
  this->m_OldSearchLightX[1] = 0.0;
  this->m_GunflashFxPtrs = (FxSystem_c **)0x0;
  this->m_bStopFlyingForAWhile = false;
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar4 | 0x4000000000);
  this->m_bSearchLightOn = '\0';
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar3 = rand();
  this->m_crashAndBurnTurnSpeed = (float)iVar3 * 4.656613e-10 * 6.0 + 2.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793784` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x100004e4, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1 | `0x793784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x793784` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x793794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 4 | `0x793794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x793794` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x793794` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x793794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7937a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x100004ec, 8)` | Store value to memory address |
| 9 | `0x7937a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7937a4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x93c4c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7937a4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7937a4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7937a4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7937a4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7937a4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7937a4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7937a4` | **CAST** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 18 | `0x7937b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7937b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7937b4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0xbdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7937b4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7937b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7937bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7937bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000370, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7937bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7937bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7937bc` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7937bc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7937bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7937bc` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7937bc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7937bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7937c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7937c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7937c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7937c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 37 | `0x7937c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000390, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 38 | `0x7937c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7937c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7937c4` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7937c4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7937c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7937c4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7937c4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7937c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 46 | `0x7937c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7937c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7937cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7937cc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7937cc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7937cc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7937cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7937d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 54 | `0x7937d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x7937d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7937d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7937d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004f4, 1), (const, 0xfc, 1)` | Bitwise AND |
| 58 | `0x7937d8` | **CAST** | `(unique, 0x100004f4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x7937dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100004f5, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 60 | `0x7937dc` | **CAST** | `(unique, 0x100004f5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 61 | `0x7937e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100004f9, 1)` | Store value to memory address |
| 62 | `0x7937e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7937e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7937e0` | **CAST** | `(unique, 0x100004f9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 65 | `0x7937e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004fa, 4)` | Store value to memory address |
| 66 | `0x7937e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7937e4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7937e4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7937e4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7937e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7937e4` | **CAST** | `(unique, 0x100004fa, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 72 | `0x7937e8` | **CBRANCH** | `` | `(ram, 0x793818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7937ec` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7937ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7937f8` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 76 | `0x7937f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x79380c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 78 | `0x79380c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x79380c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79380c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000e8, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79380c` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x79380c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x793810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f71463b, 4)` | Store value to memory address |
| 84 | `0x793810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x793810` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x793810` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x793810` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x793810` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x793810` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x793810` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x793810` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x793810` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x793810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x793814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2)` | Store value to memory address |
| 95 | `0x793814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x793814` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x793814` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000108, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x793814` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x793814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x793818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x79381c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 102 | `0x79381c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79381c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x79382c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79382c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x79382c` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x79382c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79382c` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x79382c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79382c` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x79382c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79382c` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x79382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x79382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x79382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x79382c` | **COPY** | `(unique, 0x100004e0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 118 | `0x793838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 119 | `0x793838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x793838` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x793838` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x793838` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000258, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x793838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x793840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 125 | `0x793840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x793840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x793844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4)` | Store value to memory address |
| 128 | `0x793844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x793844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x793848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4)` | Store value to memory address |
| 131 | `0x793848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x793848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x79384c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x79384c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x79384c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x79384c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x793850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x793850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x793850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x793854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x793854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x793854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x793854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x793854` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x793854` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x793854` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x793854` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x793854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x793854` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x793854` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x793854` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x793854` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x793854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x793858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x793858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x793858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x793858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x793858` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x793858` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x793858` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x793858` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x793858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x793858` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x793858` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x793858` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x793858` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x793858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x79385c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100004fe, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 169 | `0x79385c` | **CAST** | `(unique, 0x100004fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 170 | `0x793860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x793860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x793860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x793860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x793860` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x793860` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x793860` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x793860` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x793860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x793860` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x793860` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x793860` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x793860` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x793860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x793864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 185 | `0x793864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x793864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x793868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x793868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x793868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79386c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000506, 8)` | Store value to memory address |
| 191 | `0x79386c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x79386c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79386c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79386c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79386c` | **CAST** | `(unique, 0x10000506, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 196 | `0x793870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x793870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x793870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x793874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 200 | `0x793874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x793880` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 202 | `0x793888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 203 | `0x793890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 204 | `0x793890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 205 | `0x793894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x793894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x793894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7938a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x7938a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 90 | 725 | 635 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 27 | 97 | 70 |
| uVar2 | (unique, 0x100004e0, 4) | ? | — | 175 | 721 | 546 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 561 | 722 | 161 |
| iVar3 | (register, 0x4000, 4) | ? | — | 204 | 212 | 8 |
| CVar4 | (register, 0x4040, 8) | ? | — | 179 | 728 | 549 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| this | CHeli * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 64

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793764 | — |
| block_1 | BlockNode | B1 | 0x7937ec | — |
| block_2 | BlockNode | B2 | 0x793818 | — |
| stmt_0 | StmtNode | call | 0x793784 | 0 |
| expr_1 | ExprNode | None (ram, 0x323640, 8), (unique, 0x100004e4, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x793784 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x793784 | 2 |
| expr_5 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x793794 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x793794 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x793794 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x793794 | 6 |
| expr_13 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x793794 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x738, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7937a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x100004ec, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7937a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7937a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x93c4c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7937a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7937a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7937a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7937a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7937a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7937a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7937a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x10000050, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7937b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7937b4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7937b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0xbdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7937b4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0xbe0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7937b4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7937bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7937bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000370, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7937bc | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7937bc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7937bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7937bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7937bc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7937bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7937bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7937bc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7937c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7937c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7937c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7937c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x41200000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7937c4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000390, 8), (const, 0x41200000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7937c4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7937c4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7937c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7937c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7937c4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7937c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7937c4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7937c4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x41200000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7937c8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7937c8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7937cc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7937cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7937cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7937cc | 51 |
| expr_103 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7937cc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8), (const, 0x64, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7937d0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a9, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7937d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7937d4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7937d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc40, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7937d8 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004f4, 1), (const, 0xfc, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7937d8 | 58 |
| expr_117 | ExprNode | (unique, 0x100004f4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7937dc | 59 |
| expr_119 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100004f5, 4), (const, 0x1000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7937dc | 60 |
| expr_121 | ExprNode | (unique, 0x100004f5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7937e0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100004f9, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7937e0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7937e0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7937e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100004f9, 1) (unique, 0x24300, 1) | — | — |
| stmt_130 | StmtNode | store | 0x7937e4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004fa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7937e4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7937e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7937e4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7937e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7937e4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8), (const, 0x64, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7937e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100004fa, 4) (unique, 0x59b00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7937e8 | 72 |
| expr_145 | ExprNode | None (ram, 0x793818, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7937ec | 73 |
| expr_147 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7937ec | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (const, 0x758, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7937f8 | 75 |
| expr_151 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7937f8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_154 | StmtNode | store | 0x79380c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x79380c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79380c | 79 |
| expr_159 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79380c | 80 |
| expr_161 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000e8, 8), (const, 0x770, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79380c | 81 |
| expr_163 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x79380c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d8, 8), (const, 0xa, 8) | — | — |
| stmt_166 | StmtNode | store | 0x793810 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f71463b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x793810 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x793810 | 85 |
| expr_171 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x793810 | 86 |
| expr_173 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x770, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x793810 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x793810 | 88 |
| expr_177 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x793810 | 89 |
| expr_179 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x793810 | 90 |
| expr_181 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x770, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x793810 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x793810 | 92 |
| expr_185 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x793810 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | store | 0x793814 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x793814 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x793814 | 96 |
| expr_193 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x793814 | 97 |
| expr_195 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000108, 8), (const, 0x770, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x793814 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x793814 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x793818 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | store | 0x79381c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x79381c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79381c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf9, 8) | — | — |
| stmt_208 | StmtNode | store | 0x79382c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x79382c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79382c | 106 |
| expr_213 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79382c | 107 |
| expr_215 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x79382c | 108 |
| expr_217 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79382c | 109 |
| expr_219 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x79382c | 110 |
| expr_221 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79382c | 111 |
| expr_223 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | assignment | 0x79382c | 112 |
| expr_225 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79382c | 113 |
| expr_227 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | store | 0x79382c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | store | 0x79382c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | store | 0x79382c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x79382c | 117 |
| expr_235 | ExprNode | (unique, 0x100004e0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | store | 0x793838 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x793838 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x793838 | 120 |
| expr_241 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x793838 | 121 |
| expr_243 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x793838 | 122 |
| expr_245 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000258, 8), (const, 0x4c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x793838 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000300, 8), (const, 0x4f, 8) | — | — |
| stmt_248 | StmtNode | store | 0x793840 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x793840 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x793840 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_254 | StmtNode | store | 0x793844 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x793844 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x793844 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_260 | StmtNode | store | 0x793848 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x793848 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x793848 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc48, 8) | — | — |
| stmt_266 | StmtNode | load | 0x79384c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79384c | 134 |
| expr_269 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x79384c | 135 |
| expr_271 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x79384c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000268, 8), (const, 0x568, 8) | — | — |
| stmt_274 | StmtNode | store | 0x793850 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x793850 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x793850 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc44, 8) | — | — |
| stmt_280 | StmtNode | store | 0x793854 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | store | 0x793854 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x793854 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x793854 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x793854 | 144 |
| expr_289 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x793854 | 145 |
| expr_291 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | assignment | 0x793854 | 146 |
| expr_293 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x793854 | 147 |
| expr_295 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_296 | StmtNode | store | 0x793854 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x793854 | 149 |
| expr_299 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x793854 | 150 |
| expr_301 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_302 | StmtNode | assignment | 0x793854 | 151 |
| expr_303 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x793854 | 152 |
| expr_305 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_306 | StmtNode | store | 0x793854 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x793858 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | store | 0x793858 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x793858 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x793858 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x793858 | 158 |
| expr_317 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x793858 | 159 |
| expr_319 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_320 | StmtNode | assignment | 0x793858 | 160 |
| expr_321 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x793858 | 161 |
| expr_323 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | store | 0x793858 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x793858 | 163 |
| expr_327 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x793858 | 164 |
| expr_329 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_330 | StmtNode | assignment | 0x793858 | 165 |
| expr_331 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x793858 | 166 |
| expr_333 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_334 | StmtNode | store | 0x793858 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79385c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x100004fe, 8), (const, 0x4000000000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79385c | 169 |
| expr_339 | ExprNode | (unique, 0x100004fe, 8) (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | store | 0x793860 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | store | 0x793860 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x793860 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x793860 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x793860 | 174 |
| expr_349 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x793860 | 175 |
| expr_351 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_352 | StmtNode | assignment | 0x793860 | 176 |
| expr_353 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x793860 | 177 |
| expr_355 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_356 | StmtNode | store | 0x793860 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x793860 | 179 |
| expr_359 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x793860 | 180 |
| expr_361 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_362 | StmtNode | assignment | 0x793860 | 181 |
| expr_363 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x793860 | 182 |
| expr_365 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_366 | StmtNode | store | 0x793860 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | store | 0x793864 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x793864 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x793864 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_374 | StmtNode | store | 0x793868 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x793868 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x793868 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x79386c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000506, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79386c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x79386c | 192 |
| expr_385 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79386c | 193 |
| expr_387 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79386c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x568, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79386c | 195 |
| expr_391 | ExprNode | (unique, 0x10000506, 8) (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | store | 0x793870 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x793870 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x793870 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc59, 8) | — | — |
| stmt_398 | StmtNode | call | 0x793874 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x793874 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x793880 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x793888 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x793890 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x793890 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_410 | StmtNode | store | 0x793894 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x793894 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x793894 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_416 | StmtNode | return | 0x7938a4 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7938a4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x793784 | (ram, 0x323640, 8)((unique, 0x100004e4, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x1, 1)) |  | (ram, 0x323640, 8), (unique, 0x100004e4, 8), (register, 0x4008, 4),... | inferred |
| 1 | 0x793784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x793784 | (unique, 0x100004e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x793794 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 4 | 0x793794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 5 | 0x793794 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x793794 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x793794 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x738, 8) | inferred |
| 8 | 0x7937a4 | *((unique, 0x10000348, 8)) = (unique, 0x100004ec, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x100004ec, 8) | exact |
| 9 | 0x7937a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 10 | 0x7937a4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x93c4c8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x93c4c8, 8) | inferred |
| 11 | 0x7937a4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7937a4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7937a4 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7937a4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7937a4 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7937a4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7937a4 | (unique, 0x100004ec, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000050, 8) | inferred |
| 18 | 0x7937b4 | *((unique, 0x10000350, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4) | exact |
| 19 | 0x7937b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 20 | 0x7937b4 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0xbdc, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0xbdc, 8) | inferred |
| 21 | 0x7937b4 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 22 | 0x7937b4 | *((unique, 0x10000358, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4) | exact |
| 23 | 0x7937bc | *((unique, 0x10000360, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x0, 4) | exact |
| 24 | 0x7937bc | *((unique, 0x10000370, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000370, 8), (const, 0x0, 4) | exact |
| 25 | 0x7937bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 26 | 0x7937bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 27 | 0x7937bc | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 28 | 0x7937bc | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 29 | 0x7937bc | *((unique, 0x10000368, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 4) | exact |
| 30 | 0x7937bc | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 31 | 0x7937bc | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 32 | 0x7937bc | *((unique, 0x10000378, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 4) | exact |
| 33 | 0x7937c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x7937c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 35 | 0x7937c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 36 | 0x7937c4 | *((unique, 0x10000380, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x41200000, 4) | exact |
| 37 | 0x7937c4 | *((unique, 0x10000390, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000390, 8), (const, 0x41200000, 4) | exact |
| 38 | 0x7937c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 39 | 0x7937c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 40 | 0x7937c4 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 41 | 0x7937c4 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 42 | 0x7937c4 | *((unique, 0x10000388, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 4) | exact |
| 43 | 0x7937c4 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 44 | 0x7937c4 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 45 | 0x7937c4 | *((unique, 0x10000398, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x41200000, 4) | exact |
| 46 | 0x7937c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7937c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 48 | 0x7937cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7937cc | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7937cc | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7937cc | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7937cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0x64, 8) | inferred |
| 53 | 0x7937d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a9, 4) | inferred |
| 54 | 0x7937d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x7937d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 56 | 0x7937d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 57 | 0x7937d8 | (unique, 0x24300, 1) = int_and((unique, 0x100004f4, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x100004f4, 1), (const, 0xfc, 1) | inferred |
| 58 | 0x7937d8 | (unique, 0x100004f4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004f4, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x7937dc | (unique, 0x59b00, 4) = int_or((unique, 0x100004f5, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100004f5, 4), (const, 0x1000000, 4) | inferred |
| 60 | 0x7937dc | (unique, 0x100004f5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004f5, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x7937e0 | *((unique, 0xbc00, 8)) = (unique, 0x100004f9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100004f9, 1) | exact |
| 62 | 0x7937e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 63 | 0x7937e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 64 | 0x7937e0 | (unique, 0x100004f9, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100004f9, 1) | (unique, 0x24300, 1) | inferred |
| 65 | 0x7937e4 | *((unique, 0xc000, 8)) = (unique, 0x100004fa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004fa, 4) | exact |
| 66 | 0x7937e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 67 | 0x7937e4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7937e4 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7937e4 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7937e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0x64, 8) | inferred |
| 71 | 0x7937e4 | (unique, 0x100004fa, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100004fa, 4) | (unique, 0x59b00, 4) | inferred |
| 72 | 0x7937e8 | if ((register, 0x108, 1)) goto (ram, 0x793818, 1) |  | (ram, 0x793818, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7937ec | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7937ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (const, 0x758, 8) | inferred |
| 75 | 0x7937f8 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 76 | 0x7937f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 77 | 0x79380c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 78 | 0x79380c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 79 | 0x79380c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79380c | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x770, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000e8, 8), (const, 0x770, 8) | inferred |
| 81 | 0x79380c | (unique, 0x100002d8, 8) = ptradd((unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 82 | 0x79380c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d8, 8), (const, 0xa, 8) | inferred |
| 83 | 0x793810 | *((unique, 0x100003b8, 8)) = (const, 0x3f71463b, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f71463b, 4) | exact |
| 84 | 0x793810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x793810 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x793810 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x770, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x770, 8) | inferred |
| 87 | 0x793810 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 88 | 0x793810 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x793810 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x793810 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x770, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x770, 8) | inferred |
| 91 | 0x793810 | (unique, 0x100003d0, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x793810 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8) | inferred |
| 93 | 0x793810 | *((unique, 0x100003d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 4) | exact |
| 94 | 0x793814 | *((unique, 0xbe00, 8)) = (const, 0x13, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | exact |
| 95 | 0x793814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 96 | 0x793814 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x793814 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x770, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000108, 8), (const, 0x770, 8) | inferred |
| 98 | 0x793814 | (unique, 0x100002f0, 8) = ptradd((unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 99 | 0x793814 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 100 | 0x793818 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x79381c | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 102 | 0x79381c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 103 | 0x79381c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 104 | 0x79382c | *((unique, 0x100003e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | exact |
| 105 | 0x79382c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 106 | 0x79382c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 107 | 0x79382c | (unique, 0x100003e8, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 108 | 0x79382c | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 109 | 0x79382c | (unique, 0x100003f8, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x79382c | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 111 | 0x79382c | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 112 | 0x79382c | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 113 | 0x79382c | (unique, 0x10000418, 8) = ptradd((unique, 0x10000410, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 114 | 0x79382c | *((unique, 0x100003f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | exact |
| 115 | 0x79382c | *((unique, 0x10000408, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | exact |
| 116 | 0x79382c | *((unique, 0x10000418, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | exact |
| 117 | 0x79382c | (unique, 0x100004e0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004e0, 4) | (ram, 0xcdc558, 4) | inferred |
| 118 | 0x793838 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 119 | 0x793838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 120 | 0x793838 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x793838 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 122 | 0x793838 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4c0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000258, 8), (const, 0x4c0, 8) | inferred |
| 123 | 0x793838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (const, 0x4f, 8) | inferred |
| 124 | 0x793840 | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 125 | 0x793840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 126 | 0x793840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 127 | 0x793844 | *((unique, 0xc000, 8)) = (unique, 0x100004e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4) | exact |
| 128 | 0x793844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 129 | 0x793844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 130 | 0x793848 | *((unique, 0xc000, 8)) = (unique, 0x100004e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004e0, 4) | exact |
| 131 | 0x793848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 132 | 0x793848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc48, 8) | inferred |
| 133 | 0x79384c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x79384c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x79384c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 136 | 0x79384c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8), (const, 0x568, 8) | inferred |
| 137 | 0x793850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 138 | 0x793850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 139 | 0x793850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc44, 8) | inferred |
| 140 | 0x793854 | *((unique, 0x10000428, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 4) | exact |
| 141 | 0x793854 | *((unique, 0x10000448, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4) | exact |
| 142 | 0x793854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 143 | 0x793854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 144 | 0x793854 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 145 | 0x793854 | (unique, 0x10000428, 8) = ptradd((unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 146 | 0x793854 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 147 | 0x793854 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 148 | 0x793854 | *((unique, 0x10000438, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4) | exact |
| 149 | 0x793854 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 150 | 0x793854 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000440, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 151 | 0x793854 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 152 | 0x793854 | (unique, 0x10000458, 8) = ptradd((unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 153 | 0x793854 | *((unique, 0x10000458, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4) | exact |
| 154 | 0x793858 | *((unique, 0x10000468, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 4) | exact |
| 155 | 0x793858 | *((unique, 0x10000488, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | exact |
| 156 | 0x793858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 157 | 0x793858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 158 | 0x793858 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 159 | 0x793858 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 160 | 0x793858 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 161 | 0x793858 | (unique, 0x10000478, 8) = ptradd((unique, 0x10000470, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x793858 | *((unique, 0x10000478, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4) | exact |
| 163 | 0x793858 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 164 | 0x793858 | (unique, 0x10000488, 8) = ptradd((unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 165 | 0x793858 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 166 | 0x793858 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 167 | 0x793858 | *((unique, 0x10000498, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 4) | exact |
| 168 | 0x79385c | (register, 0x4040, 8) = int_or((unique, 0x100004fe, 8), (const, 0x4000000000, 8)) | (register, 0x4040, 8) | (unique, 0x100004fe, 8), (const, 0x4000000000, 8) | inferred |
| 169 | 0x79385c | (unique, 0x100004fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004fe, 8) | (register, 0x4040, 8) | inferred |
| 170 | 0x793860 | *((unique, 0x100004a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 4) | exact |
| 171 | 0x793860 | *((unique, 0x100004c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4) | exact |
| 172 | 0x793860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 173 | 0x793860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 174 | 0x793860 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 175 | 0x793860 | (unique, 0x100004a8, 8) = ptradd((unique, 0x100004a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 176 | 0x793860 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 177 | 0x793860 | (unique, 0x100004b8, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 178 | 0x793860 | *((unique, 0x100004b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4) | exact |
| 179 | 0x793860 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 180 | 0x793860 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 181 | 0x793860 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x100004d0, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 182 | 0x793860 | (unique, 0x100004d8, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 183 | 0x793860 | *((unique, 0x100004d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 4) | exact |
| 184 | 0x793864 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 185 | 0x793864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 186 | 0x793864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 187 | 0x793868 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 188 | 0x793868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 189 | 0x793868 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 190 | 0x79386c | *((unique, 0xc200, 8)) = (unique, 0x10000506, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000506, 8) | exact |
| 191 | 0x79386c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 192 | 0x79386c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x79386c | (unique, 0x10000298, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x79386c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x568, 8) | inferred |
| 195 | 0x79386c | (unique, 0x10000506, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000506, 8) | (register, 0x4040, 8) | inferred |
| 196 | 0x793870 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 197 | 0x793870 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 198 | 0x793870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc59, 8) | inferred |
| 199 | 0x793874 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 200 | 0x793874 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 201 | 0x793880 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 202 | 0x793888 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 203 | 0x793890 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 204 | 0x793890 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 205 | 0x793894 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 206 | 0x793894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 207 | 0x793894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 208 | 0x7938a4 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x7938a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x793764\n0x7937e8"]
    BB1["Block 1\n0x7937ec\n0x793814"]
    BB2["Block 2\n0x793818\n0x7938a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793764 | 0x7937e8 | 0 | 2 |
| 1 | 0x7937ec | 0x793814 | 1 | 1 |
| 2 | 0x793818 | 0x7938a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x793764\n0x7937eb"]
    BB1["Block 1\n0x7937ec\n0x793817"]
    BB2["Block 2\n0x793818\n0x7938a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793764 | 0x7937eb | 34 |
| 1 | 0x7937ec | 0x793817 | 11 |
| 2 | 0x793818 | 0x7938a7 | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0x10000370, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000378, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| global_write | addr: (unique, 0x10000390, 8) |
| global_write | addr: (unique, 0x10000388, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10000408, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CHeli["CHeli"]
    CHeli_caller["CHeli"]
    CHeli_caller --> CHeli
    CAutomobile_callee["CAutomobile"]
    CHeli -->|"call"| CAutomobile_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CHeli -->|"call"| SetDoorStatus_callee
    rand_callee["rand"]
    CHeli -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHeli` | `CHeli` | `0x31c800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x793784` | No | Yes | CAutomobile |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x7937f8` | No | Yes | SetDoorStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x793874` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4b0` | — | — | DATA | No | Yes |
| `0x31c80c` | CHeli::CHeli | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885288` | — | — | INDIRECTION | No | Yes |
| `0x905120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHeli::CHeli | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
