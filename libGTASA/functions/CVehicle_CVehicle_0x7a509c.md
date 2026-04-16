# Function: `CVehicle`

> **Qualified Name:** `CVehicle::CVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a509c` |
| **Signature** | `void CVehicle(CVehicle * this, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x7a509c` .. `0x7a540b` |

## Function Metadata

**Comment:**

Vehicle.cpp:185
DWARF DIE: 11b983c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CVehicle(CVehicle * this, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a509c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void CVehicle(CVehicle * this, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: CAEVehicleAudioEntity @ 0x321440 | CAEVehicleAudioEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: UpdateCarCount @ 0x31e240 | CCarCtrl
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: int | int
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
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:185
   DWARF DIE: 11b983c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CVehicle(CVehicle * this, UInt8 CreatedBy) */

void __thiscall CVehicle::CVehicle(CVehicle *this,UInt8 CreatedBy)

{
  undefined1 *puVar1;
  CPhysicalFlags CVar2;
  CEntityInfo CVar3;
  byte bVar4;
  uint32 uVar5;
  int iVar6;
  CVehicleFlags CVar7;
  long lVar8;
  
  CPhysical::CPhysical(&this->super_CPhysical);
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CVehicle_0093d280;
  CAEVehicleAudioEntity::CAEVehicleAudioEntity(&this->m_VehicleAudioEntity);
                    /* Begin: inline void CAutoPilot(CAutoPilot * this) */
  (this->AutoPilot).OldNode.Region = 0xffff;
  (this->AutoPilot).NewNode.Region = 0xffff;
  (this->AutoPilot).VeryOldNode.Region = 0xffff;
  (this->AutoPilot).OldLink.Address = 0xffff;
  (this->AutoPilot).NewLink.Address = 0xffff;
  (this->AutoPilot).VeryOldLink.Address = 0xffff;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  (this->AutoPilot).aPathNodeList[0].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[1].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[2].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[3].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[4].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[5].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[6].Region = 0xffff;
  (this->AutoPilot).aPathNodeList[7].Region = 0xffff;
  (this->AutoPilot).TimeToLeaveLink = 0;
  (this->AutoPilot).TimeToGetToNextLink = 1000;
  (this->AutoPilot).InvertDirOldLink = '\x01';
  (this->AutoPilot).InvertDirNewLink = '\x01';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  puVar1 = &(this->AutoPilot).field_0x4b;
  (this->AutoPilot).TempAction = '\0';
  (this->AutoPilot).OldLane = '\0';
  (this->AutoPilot).NewLane = '\0';
  (this->AutoPilot).DrivingMode = '\0';
  (this->AutoPilot).Mission = '\0';
  (this->AutoPilot).CruiseSpeed = '\n';
  (this->AutoPilot).ActualSpeed = 10.0;
  (this->AutoPilot).NumPathNodes = 0;
  (this->AutoPilot).pTargetEntity = (CEntity *)0x0;
  uVar5 = CTimer::m_snTimeInMilliseconds;
  (this->AutoPilot).SpeedMultiplier = 1.0;
  (this->AutoPilot).FollowCarDistance = '\n';
  (this->AutoPilot).TargetReachedDist = '\n';
  (this->AutoPilot).RecordingNumber = -1;
  (this->AutoPilot).AISwitchToStraightLineDistance = '\x14';
  (this->AutoPilot).SpeedFromNodes = '\0';
  (this->AutoPilot).LastTimeWeStartedTempActReverse = 0;
  (this->AutoPilot).WhatToTryForReverse = '\0';
  (this->AutoPilot).NumTimesWantingToChangeNodes = '\0';
  (this->AutoPilot).SpeedCheat = '\0';
  (this->AutoPilot).AimAheadOfTarget = '\0';
  (this->AutoPilot).Diversion = '\0';
  (this->AutoPilot).LastTimeNotStuck = uVar5;
  (this->AutoPilot).LastTimeMoving = uVar5;
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfc04;
  iVar6 = rand();
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_nCurrentGear = '\x01';
  (this->AutoPilot).pObstructingEntity = (CEntity *)0x0;
  (this->AutoPilot).MaxSpeedBuffer = 0.0;
  this->fSteer = 0.0;
  this->m_fSteerAngle = 0.0;
  this->m_f2ndSteerAngle = 0.0;
  (this->AutoPilot).LaneChangeCounter = ((byte)iVar6 & 7) + 2;
  this->m_fGearChangeCount = 0.0;
  this->m_fWheelSpinForAudio = 0.0;
  CVar7 = this->m_nVehicleFlags;
                    /* Begin: inline void SetTypeVehicle(CEntity * this) */
  CVar3 = (this->super_CPhysical).super_CEntity.m_info;
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x200000);
  this->VehicleCreatedBy = CreatedBy;
  this->ForcedRandomSeed = 0;
  (this->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar3 & 0xf8 | 2);
  this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar7 & 0xfffffff800000000 | 0x2000b0);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  this->m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)this->m_nVehicleFlags & 0xf800000000000000 |
        (ulong)this->m_nVehicleFlags & 0x7ffffffff |
        (ulong)((float)iVar6 * 4.656613e-10 + 0.0 < 0.0) << 0x23 | 0x64500000000000);
  CCarCtrl::UpdateCarCount(this,'\0');
  lVar8 = 0;
  this->m_nHealth = 1000.0;
  this->ExtendedRemovalRange = 0;
  this->pDriver = (CPed *)0x0;
  this->m_nNumPassengers = '\0';
  this->m_nNumGettingIn = '\0';
  this->m_nGettingInFlags = '\0';
  this->m_nGettingOutFlags = '\0';
  this->m_nMaxPassengers = '\b';
  do {
    this->pPassengers[lVar8] = (CPed *)0x0;
    lVar8 = lVar8 + 1;
  } while (lVar8 < (long)(ulong)this->m_nMaxPassengers);
  this->PacMansCollected = '\0';
  this->m_pFire = (CFire *)0x0;
  *(undefined4 *)((long)&this->pDelayedExplosionInflictor + 4) = 0;
  *(undefined8 *)&this->GetOutOfCarTimer = 0;
  this->TimeOfLastShotFired = 0;
  this->m_nTimeOfDeath = 0;
  this->nUsedForCover = '\0';
  this->m_cHorn = 0;
  this->m_nHornPattern = '\0';
  this->m_NoHornCount = '\0';
  this->NumOilSpillsToDo = '\0';
  this->field_0x61b = this->field_0x61b & 0xf0;
  bVar4 = this->field_0x61a;
  this->m_pVehicleBeingTowed = (CVehicle *)0x0;
  this->m_pTowingVehicle = (CVehicle *)0x0;
  this->m_eDoorLockState = CARLOCK_UNLOCKED;
  this->LastDamagedWeaponType = -1;
  this->m_nSpecialColModel = -1;
  CVar7 = this->m_nVehicleFlags;
                    /* Begin: inline void SetUsesCollisionRecords(CPhysical * this, bool
                       bUsesCollRecords) */
  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
  this->pBombOwner = (CEntity *)0x0;
  this->m_bFireAutoFlare = false;
  this->DontUseSmallerRemovalRange = 0;
  this->CarAlarmState = 0;
  this->m_LastTimePrimaryFired = 0;
  this->m_LastTimeSecondaryFired = 0;
  this->m_LastTimeGunFired = 0;
  this->pLastDamageEntity = (CEntity *)0x0;
  this->LastFrontHeight = 0.0;
  this->LastRearHeight = 0.0;
  this->pEntityWeAreOnForVisibilityCheck = (CEntity *)0x0;
  this->m_nRainHitCount = '\0';
  this->m_nSoundIndex = '\0';
  this->ComedyControlsState = '\0';
  this->StoredCollPolys[0].bValidPolyStored = false;
  this->StoredCollPolys[1].bValidPolyStored = false;
  this->pHandling = (tHandlingData *)0x0;
  this->hFlagsLocal = 0;
  (this->AutoPilot).Mission = '\0';
  (this->AutoPilot).TempAction = '\0';
  this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar7 & 0xffffff9fffffffff);
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 0x10000000);
  (this->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffb;
  this->pCustomPlateTexture = (RwTexture *)0x0;
  this->m_fxSysHeliDust = (FxSystem_c *)0x0;
  this->m_fxSysEngFire = (FxSystem_c *)0x0;
  this->m_fxSysEngOverheat = (FxSystem_c *)0x0;
  this->m_pRemapTexture = (RwTexture *)0x0;
  this->m_newRemapTxdName = (char *)0x0;
  this->m_remapTxdName = (char *)0x0;
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[0xc] = -1;
  this->m_upgrades[0xd] = -1;
  this->m_upgrades[0xe] = -1;
  this->m_upgrades[8] = -1;
  this->m_upgrades[9] = -1;
  this->m_upgrades[10] = -1;
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[4] = -1;
  this->m_upgrades[5] = -1;
  this->m_upgrades[6] = -1;
  this->m_upgrades[7] = -1;
  this->m_upgrades[0] = -1;
  this->m_upgrades[1] = -1;
  this->m_upgrades[2] = -1;
  this->m_upgrades[3] = -1;
  this->m_wheelScale = 1.0;
  this->m_windowsOpenFlags = '\0';
  this->m_nNitroBoosts = '\0';
  this->m_hassleStatus = '\0';
  this->m_SelectedWeapon = '\0';
  this->field_0x61a = bVar4 & 0x80;
  iVar6 = rand();
  this->nBodyDirtLevel = (float)(iVar6 % 0xf);
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void SetCollisionLighting(CVehicle * this, uint8 light)
                       Begin: lexical_block_1_7_0
                       Unresolved local var: int32 i@[???] */
  builtin_memcpy(this->m_storedCollisionLighting,"HHHH",4);
  this->m_TimeOfCreation = uVar5;
  this->cachedTotalSteer = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a50b4` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x10000bcf, 8)` | Direct function call |
| 1 | `0x7a50b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a50b4` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a50c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a50c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000927, 8), (unique, 0x10000bd7, 8)` | Store value to memory address |
| 5 | `0x7a50c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7a50c8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x93d280, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a50c8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a50c8` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a50c8` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a50c8` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x100008c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a50c8` | **CAST** | `(unique, 0x10000bd7, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 12 | `0x7a50cc` | **CALL** | `` | `(ram, 0x321440, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x7a50cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7a50e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x7a50e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7a50e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a50e4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a50e4` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a50e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x7a50e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a50e8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a50e8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a50e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a50ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 25 | `0x7a50ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a50ec` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a50ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a50ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a50f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x7a50f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a50f0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a50f0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a50f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000137, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a50f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 35 | `0x7a50f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7a50f4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a50f4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a50f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014f, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a50f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0xffff, 2)` | Store value to memory address |
| 40 | `0x7a50f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7a50f8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a50f8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a50f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a50fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 45 | `0x7a50fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7a50fc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a50fc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a50fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a5100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 50 | `0x7a5100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a5100` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a5100` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a5100` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x10000197, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a5100` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000707, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7a5104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 56 | `0x7a5104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a5104` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a5104` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a5104` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x100001af, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a5104` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000717, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7a5108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 62 | `0x7a5108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a5108` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a5108` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a5108` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x100001c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a5108` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000727, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7a510c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 68 | `0x7a510c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a510c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a510c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a510c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x100001df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a510c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000737, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7a5110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2)` | Store value to memory address |
| 74 | `0x7a5110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7a5110` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a5110` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a5110` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x100001f7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a5110` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000747, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7a5114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 80 | `0x7a5114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a5114` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a5114` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a5114` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000020f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a5114` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000757, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7a5118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xffff, 2)` | Store value to memory address |
| 86 | `0x7a5118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7a5118` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7a5118` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7a5118` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x10000227, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a5118` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000767, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7a511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000937, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x7a511c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a511c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7a511c` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a511c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a511c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 98 | `0x7a5120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x7a5120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7a5120` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a5120` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a5120` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7a5120` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a5120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x7a5138` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a5138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024f, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7a513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x7a513c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a513c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a513c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025f, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000977, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x7a5140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a5140` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a5140` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x1000096f, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a5140` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a5140` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a5140` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7a5140` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a5140` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a5140` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x7a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000997, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x7a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x7a5144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 125 | `0x7a5144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7a5144` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a5144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a5148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 129 | `0x7a5148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7a5148` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7a5148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a514c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bdf, 8)` | Load value from memory address |
| 133 | `0x7a514c` | **CAST** | `(unique, 0x10000bdf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x7a5150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x7a5150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a5150` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a5150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028f, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7a5154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x7a5154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a5154` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a5154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7a5154` | **COPY** | `(unique, 0x10000bc7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 143 | `0x7a5160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 144 | `0x7a5160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a5160` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7a5160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a5168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 148 | `0x7a5168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7a5168` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7a5168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bf, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7a516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 152 | `0x7a516c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a516c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7a516c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cf, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7a5174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 156 | `0x7a5174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7a5174` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a5174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a517c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfc04, 2)` | Bitwise AND |
| 160 | `0x7a5180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 161 | `0x7a5180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7a5180` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7a5180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a5184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x7a5184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7a5184` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7a5184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ff, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7a5188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x7a5188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7a5188` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7a5188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7a518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x7a518c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7a518c` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7a518c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7a518c` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7a518c` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7a518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x7a5190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x7a5190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a5190` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7a5190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7a5194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x7a5194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7a5194` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a5194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7a5198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x7a5198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7a5198` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7a5198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7a519c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4)` | Store value to memory address |
| 192 | `0x7a519c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7a519c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7a519c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7a51a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4)` | Store value to memory address |
| 196 | `0x7a51a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7a51a0` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a51a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a51a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be7, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 200 | `0x7a51a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7a51a4` | **CAST** | `(unique, 0x10000be7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x7a51a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 203 | `0x7a51a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7a51ac` | **INT_AND** | `(unique, 0x1000008a, 1)` | `(unique, 0x1000008c, 1), (const, 0x7, 1)` | Bitwise AND |
| 205 | `0x7a51b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 206 | `0x7a51b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7a51b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7a51bc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000008a, 1), (const, 0x2, 1)` | Integer addition |
| 209 | `0x7a51c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 210 | `0x7a51c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a51c0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7a51c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038f, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7a51c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x7a51c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a51c4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7a51c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7a51c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x7a51c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7a51c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a51cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x7a51cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7a51cc` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7a51cc` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4000, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7a51cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x7a51d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 226 | `0x7a51d0` | **SUBPIECE** | `(unique, 0x1000008c, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x7a51d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7a51d0` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7a51d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bf, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7a51d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009df, 8), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x7a51d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7a51d4` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(register, 0x4000, 8), (const, 0x62c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a51d4` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a51d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 235 | `0x7a51d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x7a51d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a51e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x7a51e0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a51e0` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a51e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7a51e8` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x10000bef, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 242 | `0x7a51e8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (const, 0x2000b0, 8)` | Bitwise OR |
| 243 | `0x7a51e8` | **CAST** | `(unique, 0x10000bef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 244 | `0x7a51ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x7a51ec` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7a51ec` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7a51ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a51f0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000bf7, 8), (const, 0x200000, 8)` | Bitwise OR |
| 249 | `0x7a51f0` | **CAST** | `(unique, 0x10000bf7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 250 | `0x7a51f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bff, 8)` | Store value to memory address |
| 251 | `0x7a51f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7a51f4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a51f4` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a51f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a51f4` | **CAST** | `(unique, 0x10000bff, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 256 | `0x7a51f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 257 | `0x7a51f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7a51f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7a51fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c07, 1), (const, 0xf8, 1)` | Bitwise AND |
| 260 | `0x7a51fc` | **CAST** | `(unique, 0x10000c07, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 261 | `0x7a5200` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 262 | `0x7a5204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 263 | `0x7a5204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7a5204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7a5208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c08, 1)` | Store value to memory address |
| 266 | `0x7a5208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7a5208` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7a5208` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7a5208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7a5208` | **CAST** | `(unique, 0x10000c08, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 271 | `0x7a520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c09, 8)` | Store value to memory address |
| 272 | `0x7a520c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7a520c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7a520c` | **CAST** | `(unique, 0x10000c09, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x7a5210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 276 | `0x7a5210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7a521c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x7a521c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7a5220` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 280 | `0x7a5228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 281 | `0x7a5228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 282 | `0x7a522c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 283 | `0x7a5234` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x7a5238` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x23, 8)` | Left bit shift |
| 285 | `0x7a5238` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000c11, 8), (const, 0xf800000000000000, 8)` | Bitwise AND |
| 286 | `0x7a5238` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000007a, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 287 | `0x7a5238` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 288 | `0x7a5238` | **INT_AND** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000c19, 8), (const, 0x7ffffffff, 8)` | Bitwise AND |
| 289 | `0x7a5238` | **CAST** | `(unique, 0x10000c11, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 290 | `0x7a5238` | **CAST** | `(unique, 0x10000c19, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 291 | `0x7a5244` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x64500000000000, 8)` | Bitwise OR |
| 292 | `0x7a5250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c21, 8)` | Store value to memory address |
| 293 | `0x7a5250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7a5250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a5250` | **CAST** | `(unique, 0x10000c21, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 296 | `0x7a5254` | **CALL** | `` | `(ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 297 | `0x7a5254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7a525c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x7a5264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 300 | `0x7a5264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7a5264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a526c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 303 | `0x7a526c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7a526c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a5270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 306 | `0x7a5270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7a5270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x7a5274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7a5274` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7a5274` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(register, 0x4000, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7a5274` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7a5274` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f7, 8), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x7a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ff, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x7a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a07, 8), (const, 0x0, 1)` | Store value to memory address |
| 317 | `0x7a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 318 | `0x7a5278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a5278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7a527c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 321 | `0x7a527c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7a527c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7a527c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7a527c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7a527c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7a5280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x7a5280` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x7a5280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a5284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 330 | `0x7a528c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000c29, 8)` | Signed integer less-than (<) |
| 331 | `0x7a528c` | **CBRANCH** | `` | `(ram, 0x7a527c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x7a528c` | **CAST** | `(unique, 0x10000c29, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 333 | `0x7a5298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x7a5298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7a5298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61e, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7a529c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 337 | `0x7a529c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7a529c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7a52a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x7a52a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7a52a0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7a52a0` | **INT_ADD** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000c31, 8), (const, 0x4, 8)` | Integer addition |
| 343 | `0x7a52a0` | **CAST** | `(unique, 0x10000c31, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 344 | `0x7a52a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c39, 8)` | Type cast without changing bit representation |
| 345 | `0x7a52a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 8)` | Store value to memory address |
| 346 | `0x7a52a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0f, 8), (const, 0x0, 4)` | Store value to memory address |
| 347 | `0x7a52a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7a52a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7a52a4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7a52a4` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a52a4` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7a52a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a17, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x7a52a4` | **CAST** | `(unique, 0x10000c41, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 354 | `0x7a52a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x7a52a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7a52ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a52b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x7a52b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7a52b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7a52b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 361 | `0x7a52bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x7a52bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7a52bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7a52c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1f, 8), (const, 0x0, 1)` | Store value to memory address |
| 365 | `0x7a52c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7a52c0` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(register, 0x4000, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7a52c0` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4000, 8), (const, 0x6a9, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7a52c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a27, 8), (const, 0x0, 1)` | Store value to memory address |
| 369 | `0x7a52c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 370 | `0x7a52c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7a52c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7a52c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 373 | `0x7a52c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7a52c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7a52cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x7a52cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7a52d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 378 | `0x7a52d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 379 | `0x7a52d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7a52d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7a52d0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7a52d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 383 | `0x7a52d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7a52d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7a52dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 386 | `0x7a52dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7a52dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x694, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7a52e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 389 | `0x7a52e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7a52e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7a52e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x7a52e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7a52e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x7a52e8` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7a52e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000527, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7a52ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 397 | `0x7a52ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7a52ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7a52f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x7a52f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7a52f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x648, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7a52f4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000c49, 8), (const, 0xffffff9fffffffff, 8)` | Bitwise AND |
| 403 | `0x7a52f4` | **CAST** | `(unique, 0x10000c49, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 404 | `0x7a52f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000c51, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 405 | `0x7a52f8` | **CAST** | `(unique, 0x10000c51, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 406 | `0x7a52fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x7a52fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7a52fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7a5300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 410 | `0x7a5300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7a5300` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7a5304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x7a5304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7a5304` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7a5304` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x4000, 8), (const, 0x68c, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7a5304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8), (const, 0x0, 4)` | Store value to memory address |
| 417 | `0x7a5308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 418 | `0x7a5308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7a5308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7a530c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 421 | `0x7a530c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7a530c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7a5310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8), (const, 0x0, 4)` | Store value to memory address |
| 424 | `0x7a5310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7a5310` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7a5310` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7a5310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a47, 8), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x7a5314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 429 | `0x7a5314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7a5314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7a5318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 432 | `0x7a5318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7a5318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a1, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7a531c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 435 | `0x7a531c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7a531c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a2, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7a5320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 438 | `0x7a5320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7a5320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6aa, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7a5324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x7a5324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7a5324` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7a5324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000597, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7a5328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 445 | `0x7a5328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7a5328` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7a5328` | **PTRADD** | `(unique, 0x10000887, 8)` | `(unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7a5328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000887, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7a532c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 450 | `0x7a532c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7a532c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7a5330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 453 | `0x7a5330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7a5330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7a5334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a57, 8), (const, 0x0, 1)` | Store value to memory address |
| 456 | `0x7a5334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7a5334` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7a5334` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000a4f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7a5334` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7a5334` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a5f, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7a5334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a67, 8), (const, 0x0, 1)` | Store value to memory address |
| 462 | `0x7a5338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c55, 8)` | Store value to memory address |
| 463 | `0x7a5338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7a5338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7a5338` | **CAST** | `(unique, 0x10000c55, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 466 | `0x7a533c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c5d, 4)` | Store value to memory address |
| 467 | `0x7a533c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7a533c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7a533c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005df, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7a533c` | **CAST** | `(unique, 0x10000c5d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 471 | `0x7a534c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 472 | `0x7a5350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 473 | `0x7a5350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7a5350` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7a5350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ef, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7a5354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8)` | Load value from memory address |
| 477 | `0x7a5354` | **CAST** | `(unique, 0x10000c61, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 478 | `0x7a5358` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 479 | `0x7a535c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7a5360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 481 | `0x7a5360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7a5360` | **CAST** | `(unique, 0x10000c69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 483 | `0x7a5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 484 | `0x7a5364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7a5364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7a5368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 487 | `0x7a5368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7a5368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7a536c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8)` | Store value to memory address |
| 490 | `0x7a536c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 491 | `0x7a536c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7a536c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7a536c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7a5378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 495 | `0x7a5378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7a5378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7a537c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8)` | Store value to memory address |
| 498 | `0x7a537c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 499 | `0x7a537c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7a537c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7a537c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7a537c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7a5380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a77, 8), (const, 0xffff, 2)` | Store value to memory address |
| 504 | `0x7a5380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7a5380` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7a5380` | **PTRADD** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a6f, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7a5380` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7a5380` | **PTRADD** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000a7f, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x7a5380` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7a5380` | **PTRADD** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000a8f, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x7a5380` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7a5380` | **PTRADD** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000a9f, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x7a5380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a87, 8), (const, 0xffff, 2)` | Store value to memory address |
| 514 | `0x7a5380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a97, 8), (const, 0xffff, 2)` | Store value to memory address |
| 515 | `0x7a5380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 516 | `0x7a5384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 517 | `0x7a5384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7a5384` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7a5384` | **PTRADD** | `(unique, 0x10000ab7, 8)` | `(unique, 0x10000aaf, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x7a5384` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7a5384` | **PTRADD** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x7a5384` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7a5384` | **PTRADD** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000acf, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x7a5384` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7a5384` | **PTRADD** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x7a5384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 527 | `0x7a5384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 528 | `0x7a5384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 529 | `0x7a538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 530 | `0x7a538c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7a538c` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7a538c` | **PTRADD** | `(unique, 0x10000af7, 8)` | `(unique, 0x10000aef, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7a538c` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7a538c` | **PTRADD** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000aff, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7a538c` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7a538c` | **PTRADD** | `(unique, 0x10000b17, 8)` | `(unique, 0x10000b0f, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x7a538c` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7a538c` | **PTRADD** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000b1f, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x7a538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8), (const, 0xffff, 2)` | Store value to memory address |
| 540 | `0x7a538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b17, 8), (const, 0xffff, 2)` | Store value to memory address |
| 541 | `0x7a538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b27, 8), (const, 0xffff, 2)` | Store value to memory address |
| 542 | `0x7a5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b37, 8), (const, 0xffff, 2)` | Store value to memory address |
| 543 | `0x7a5394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7a5394` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7a5394` | **PTRADD** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000b2f, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7a5394` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7a5394` | **PTRADD** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000b3f, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x7a5394` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7a5394` | **PTRADD** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b4f, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x7a5394` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7a5394` | **PTRADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000b5f, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x7a5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8), (const, 0xffff, 2)` | Store value to memory address |
| 553 | `0x7a5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b57, 8), (const, 0xffff, 2)` | Store value to memory address |
| 554 | `0x7a5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b67, 8), (const, 0xffff, 2)` | Store value to memory address |
| 555 | `0x7a539c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 556 | `0x7a539c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7a539c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7a53a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6f, 8), (const, 0x0, 1)` | Store value to memory address |
| 559 | `0x7a53a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7a53a0` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4000, 8), (const, 0x5ed, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7a53a0` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x4000, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7a53a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8), (const, 0x0, 1)` | Store value to memory address |
| 563 | `0x7a53a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 564 | `0x7a53a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7a53a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6ab, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7a53a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 567 | `0x7a53a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7a53a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7a53ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 570 | `0x7a53ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7a53ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7a53b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 573 | `0x7a53b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7a53d8` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Signed integer remainder / modulo |
| 575 | `0x7a53dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 576 | `0x7a53e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 577 | `0x7a53e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7a53e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7a53e0` | **COPY** | `(unique, 0x10000bcb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 580 | `0x7a53f0` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7a53f0` | **CALLOTHER** | `(unique, 0x10000bbf, 8)` | `(const, 0x10000000, 4), (const, 0x58eadf56007a53f0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 582 | `0x7a53f0` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000b7f, 8), (unique, 0x10000bbf,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 583 | `0x7a53f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7a53f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bcb, 4)` | Store value to memory address |
| 585 | `0x7a53f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7a53f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x570, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7a53f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 588 | `0x7a53f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7a53f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x614, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7a5408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 591 | `0x7a5408` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SREM | Signed integer remainder / modulo |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1613 | 1808 | 195 |
| this | (register, 0x4000, 8) | ? | — | 356 | 1786 | 1430 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 395 | 954 | 559 |
| lVar8 | (register, 0x4040, 8) | ? | — | 395 | 1643 | 1248 |
| lVar8 | (register, 0x4040, 8) | ? | — | 358 | 954 | 596 |
| iVar6 | (register, 0x4000, 4) | ? | — | 215 | 1230 | 1015 |
| iVar6 | (register, 0x4000, 4) | ? | — | 291 | 301 | 10 |
| iVar6 | (register, 0x4000, 4) | ? | — | 646 | 676 | 30 |
| CVar7 | (register, 0x4040, 8) | ? | — | 255 | 1790 | 1535 |
| CVar7 | (register, 0x4048, 8) | ? | — | 482 | 1803 | 1321 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 466 | 1192 | 726 |
| uVar5 | (unique, 0x10000bc7, 4) | ? | — | 208 | 1784 | 1576 |
| uVar5 | (unique, 0x10000bcb, 4) | ? | — | 695 | 1785 | 1090 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 484 | 1804 | 1320 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 269 | 1793 | 1524 |
| CreatedBy | (register, 0x4008, 1) | ? | — | 276 | 276 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4040, 8) | 0x7a527c | PTRADD@0x7a527c, INT_ADD@0x7a5284 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 187

## Decompiler AST

Nodes: 1188 | Edges: 1187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a509c | — |
| block_1 | BlockNode | B1 | 0x7a527c | — |
| block_2 | BlockNode | B2 | 0x7a5290 | — |
| stmt_0 | StmtNode | call | 0x7a50b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x10000bcf, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a50b4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a50b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000bcf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a50c0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7a50c8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000927, 8), (unique, 0x10000bd7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a50c8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a50c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x93d280, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a50c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a50c8 | 8 |
| expr_17 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a50c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100006b7, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a50c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000927, 8) (unique, 0x100008c7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a50c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7a50cc | 12 |
| expr_25 | ExprNode | None (ram, 0x321440, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a50cc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7a50e4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006cf, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a50e4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a50e4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a50e4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a50e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7a50e8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a50e8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a50e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a50e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000117, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a50e8 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7a50ec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a50ec | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a50ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a50ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a50ec | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7a50f0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a50f0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a50f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a50f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000147, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a50f0 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000137, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7a50f4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a50f4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a50f4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a50f4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a50f4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014f, 8), (const, 0x16, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7a50f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a50f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a50f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a50f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000177, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a50f8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7a50fc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a50fc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a50fc | 46 |
| expr_93 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a50fc | 47 |
| expr_95 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a50fc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017f, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7a5100 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5100 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5100 | 51 |
| expr_103 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a5100 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5100 | 53 |
| expr_107 | ExprNode | (unique, 0x10000707, 8) (unique, 0x10000197, 8), (const, 0x68, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5100 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000707, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7a5104 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a5104 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a5104 | 57 |
| expr_115 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a5104 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a5104 | 59 |
| expr_119 | ExprNode | (unique, 0x10000717, 8) (unique, 0x100001af, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a5104 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000717, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7a5108 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a5108 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a5108 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5108 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5108 | 65 |
| expr_131 | ExprNode | (unique, 0x10000727, 8) (unique, 0x100001c7, 8), (const, 0x68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a5108 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000727, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7a510c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a510c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a510c | 69 |
| expr_139 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a510c | 70 |
| expr_141 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a510c | 71 |
| expr_143 | ExprNode | (unique, 0x10000737, 8) (unique, 0x100001df, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a510c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000737, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7a5110 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a5110 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a5110 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a5110 | 76 |
| expr_153 | ExprNode | (unique, 0x10000207, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a5110 | 77 |
| expr_155 | ExprNode | (unique, 0x10000747, 8) (unique, 0x100001f7, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a5110 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000747, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7a5114 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a5114 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a5114 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a5114 | 82 |
| expr_165 | ExprNode | (unique, 0x1000021f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a5114 | 83 |
| expr_167 | ExprNode | (unique, 0x10000757, 8) (unique, 0x1000020f, 8), (const, 0x68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a5114 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000757, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7a5118 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a5118 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a5118 | 87 |
| expr_175 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a5118 | 88 |
| expr_177 | ExprNode | (unique, 0x10000237, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a5118 | 89 |
| expr_179 | ExprNode | (unique, 0x10000767, 8) (unique, 0x10000227, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a5118 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000767, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7a511c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000937, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a511c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a511c | 93 |
| expr_187 | ExprNode | (unique, 0x1000092f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a511c | 94 |
| expr_189 | ExprNode | (unique, 0x10000937, 8) (unique, 0x1000092f, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a511c | 95 |
| expr_191 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a511c | 96 |
| expr_193 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7a511c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x3e8, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7a5120 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a5120 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a5120 | 100 |
| expr_201 | ExprNode | (unique, 0x1000094f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a5120 | 101 |
| expr_203 | ExprNode | (unique, 0x10000957, 8) (unique, 0x1000094f, 8), (const, 0x25, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a5120 | 102 |
| expr_205 | ExprNode | (unique, 0x1000095f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a5120 | 103 |
| expr_207 | ExprNode | (unique, 0x10000967, 8) (unique, 0x1000095f, 8), (const, 0x26, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7a5120 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a5138 | 105 |
| expr_211 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a5138 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024f, 8), (const, 0x4b, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7a513c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a513c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a513c | 109 |
| expr_219 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a513c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025f, 8), (const, 0x2b, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7a5140 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000977, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a5140 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a5140 | 113 |
| expr_227 | ExprNode | (unique, 0x1000096f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a5140 | 114 |
| expr_229 | ExprNode | (unique, 0x10000977, 8) (unique, 0x1000096f, 8), (const, 0x27, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a5140 | 115 |
| expr_231 | ExprNode | (unique, 0x1000097f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a5140 | 116 |
| expr_233 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000097f, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a5140 | 117 |
| expr_235 | ExprNode | (unique, 0x1000098f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a5140 | 118 |
| expr_237 | ExprNode | (unique, 0x10000997, 8) (unique, 0x1000098f, 8), (const, 0x29, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a5140 | 119 |
| expr_239 | ExprNode | (unique, 0x1000099f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a5140 | 120 |
| expr_241 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x1000099f, 8), (const, 0x2a, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7a5140 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x7a5140 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000997, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x7a5140 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x7a5144 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a5144 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a5144 | 126 |
| expr_253 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a5144 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026f, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7a5148 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41200000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a5148 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a5148 | 130 |
| expr_261 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a5148 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7a514c | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000bdf, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a514c | 133 |
| expr_267 | ExprNode | (unique, 0x10000bdf, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | store | 0x7a5150 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a5150 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a5150 | 136 |
| expr_273 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a5150 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028f, 8), (const, 0x88, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7a5154 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a5154 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a5154 | 140 |
| expr_281 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a5154 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8), (const, 0x90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a5154 | 142 |
| expr_285 | ExprNode | (unique, 0x10000bc7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | store | 0x7a5160 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a5160 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a5160 | 145 |
| expr_291 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a5160 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002af, 8), (const, 0x44, 8) | — | — |
| stmt_294 | StmtNode | store | 0x7a5168 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a5168 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a5168 | 149 |
| expr_299 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a5168 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bf, 8), (const, 0x4e, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7a516c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a516c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a516c | 153 |
| expr_307 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a516c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cf, 8), (const, 0x4f, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7a5174 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a5174 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a5174 | 157 |
| expr_315 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a5174 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8), (const, 0xa0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a517c | 159 |
| expr_319 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfc04, 2) | — | — |
| stmt_320 | StmtNode | store | 0x7a5180 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a5180 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a5180 | 162 |
| expr_325 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a5180 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ef, 8), (const, 0x4d, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7a5184 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a5184 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a5184 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a5184 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ff, 8), (const, 0x41, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7a5188 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a5188 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a5188 | 170 |
| expr_341 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a5188 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7a518c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009b7, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a518c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a518c | 174 |
| expr_349 | ExprNode | (unique, 0x100009af, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a518c | 175 |
| expr_351 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x100009af, 8), (const, 0x34, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a518c | 176 |
| expr_353 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a518c | 177 |
| expr_355 | ExprNode | (unique, 0x100009c7, 8) (unique, 0x100009bf, 8), (const, 0x35, 8) | — | — |
| stmt_356 | StmtNode | store | 0x7a518c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x7a5190 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a5190 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a5190 | 181 |
| expr_363 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a5190 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032f, 8), (const, 0x49, 8) | — | — |
| stmt_366 | StmtNode | store | 0x7a5194 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a5194 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a5194 | 185 |
| expr_371 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a5194 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8), (const, 0x4a, 8) | — | — |
| stmt_374 | StmtNode | store | 0x7a5198 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a5198 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a5198 | 189 |
| expr_379 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a5198 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034f, 8), (const, 0xa1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x7a519c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a519c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a519c | 193 |
| expr_387 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a519c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035f, 8), (const, 0x1c, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7a51a0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a51a0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a51a0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a51a0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036f, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | store | 0x7a51a4 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000be7, 8), (unique, 0x24900, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a51a4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a51a4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000be7, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | call | 0x7a51a8 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a51a8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a51ac | 204 |
| expr_409 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x1000008c, 1), (const, 0x7, 1) | — | — |
| stmt_410 | StmtNode | store | 0x7a51b4 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a51b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a51b4 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x628, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a51bc | 208 |
| expr_417 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000008a, 1), (const, 0x2, 1) | — | — |
| stmt_418 | StmtNode | store | 0x7a51c0 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a51c0 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a51c0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a51c0 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038f, 8), (const, 0x98, 8) | — | — |
| stmt_426 | StmtNode | store | 0x7a51c4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a51c4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a51c4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a51c4 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x3c, 8) | — | — |
| stmt_434 | StmtNode | store | 0x7a51c8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a51c8 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a51c8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7a51cc | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009cf, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a51cc | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a51cc | 222 |
| expr_445 | ExprNode | (unique, 0x100009cf, 8) (register, 0x4000, 8), (const, 0x600, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a51cc | 223 |
| expr_447 | ExprNode | (unique, 0x100009d7, 8) (register, 0x4000, 8), (const, 0x604, 8) | — | — |
| stmt_448 | StmtNode | store | 0x7a51cc | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d7, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | store | 0x7a51d0 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a51d0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000008c, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7a51d0 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a51d0 | 228 |
| expr_457 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7a51d0 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bf, 8), (const, 0x50, 8) | — | — |
| stmt_460 | StmtNode | store | 0x7a51d4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009df, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a51d4 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7a51d4 | 232 |
| expr_465 | ExprNode | (unique, 0x100009df, 8) (register, 0x4000, 8), (const, 0x62c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7a51d4 | 233 |
| expr_467 | ExprNode | (unique, 0x100009e7, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_468 | StmtNode | store | 0x7a51d4 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009e7, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | load | 0x7a51d8 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7a51d8 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_474 | StmtNode | load | 0x7a51e0 | 237 |
| expr_475 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7a51e0 | 238 |
| expr_477 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7a51e0 | 239 |
| expr_479 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7a51e0 | 240 |
| expr_481 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000082f, 8), (const, 0x28, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7a51e8 | 241 |
| expr_483 | ExprNode | (unique, 0x2b200, 8) (unique, 0x10000bef, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7a51e8 | 242 |
| expr_485 | ExprNode | (register, 0x4040, 8) (unique, 0x2b200, 8), (const, 0x2000b0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7a51e8 | 243 |
| expr_487 | ExprNode | (unique, 0x10000bef, 8) (register, 0x4040, 8) | — | — |
| stmt_488 | StmtNode | load | 0x7a51ec | 244 |
| expr_489 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7a51ec | 245 |
| expr_491 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x7a51ec | 246 |
| expr_493 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x7a51ec | 247 |
| expr_495 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000083f, 8), (const, 0x5a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a50b4 | (ram, 0x32c1c0, 8)((unique, 0x10000bcf, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x10000bcf, 8) | inferred |
| 1 | 0x7a50b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x7a50b4 | (unique, 0x10000bcf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bcf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x7a50c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 4 | 0x7a50c8 | *((unique, 0x10000927, 8)) = (unique, 0x10000bd7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000927, 8), (unique, 0x10000bd7, 8) | exact |
| 5 | 0x7a50c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x7a50c8 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x93d280, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x93d280, 8) | inferred |
| 7 | 0x7a50c8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a50c8 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a50c8 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a50c8 | (unique, 0x10000927, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x100008c7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a50c8 | (unique, 0x10000bd7, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x100000bf, 8) | inferred |
| 12 | 0x7a50cc | (ram, 0x321440, 8)((unique, 0x23700, 8)) |  | (ram, 0x321440, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7a50cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 14 | 0x7a50e4 | *((unique, 0x100006cf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006cf, 8), (const, 0xffff, 2) | exact |
| 15 | 0x7a50e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 16 | 0x7a50e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x7a50e4 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a50e4 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a50e8 | *((unique, 0x10000117, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2) | exact |
| 20 | 0x7a50e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 21 | 0x7a50e8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x7a50e8 | (unique, 0x10000117, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a50e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7a50ec | *((unique, 0x1000012f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xffff, 2) | exact |
| 25 | 0x7a50ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x7a50ec | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 27 | 0x7a50ec | (unique, 0x1000012f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a50ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7a50f0 | *((unique, 0x10000147, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0xffff, 2) | exact |
| 30 | 0x7a50f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 31 | 0x7a50f0 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x7a50f0 | (unique, 0x10000147, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a50f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000137, 8), (const, 0x14, 8) | inferred |
| 34 | 0x7a50f4 | *((unique, 0x1000015f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xffff, 2) | exact |
| 35 | 0x7a50f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 36 | 0x7a50f4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x7a50f4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a50f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014f, 8), (const, 0x16, 8) | inferred |
| 39 | 0x7a50f8 | *((unique, 0x10000177, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0xffff, 2) | exact |
| 40 | 0x7a50f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 41 | 0x7a50f8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 42 | 0x7a50f8 | (unique, 0x10000177, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a50f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 44 | 0x7a50fc | *((unique, 0x1000018f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xffff, 2) | exact |
| 45 | 0x7a50fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 46 | 0x7a50fc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x7a50fc | (unique, 0x1000018f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a50fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017f, 8), (const, 0x68, 8) | inferred |
| 49 | 0x7a5100 | *((unique, 0x100001a7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffff, 2) | exact |
| 50 | 0x7a5100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x7a5100 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x7a5100 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a5100 | (unique, 0x10000707, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x68, 8)) | (unique, 0x10000707, 8) | (unique, 0x10000197, 8), (const, 0x68, 8) | inferred |
| 54 | 0x7a5100 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000707, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000707, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7a5104 | *((unique, 0x100001bf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0xffff, 2) | exact |
| 56 | 0x7a5104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 57 | 0x7a5104 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x7a5104 | (unique, 0x100001bf, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7a5104 | (unique, 0x10000717, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x68, 8)) | (unique, 0x10000717, 8) | (unique, 0x100001af, 8), (const, 0x68, 8) | inferred |
| 60 | 0x7a5104 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000717, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000717, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7a5108 | *((unique, 0x100001d7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffff, 2) | exact |
| 62 | 0x7a5108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 63 | 0x7a5108 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x7a5108 | (unique, 0x100001d7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7a5108 | (unique, 0x10000727, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x68, 8)) | (unique, 0x10000727, 8) | (unique, 0x100001c7, 8), (const, 0x68, 8) | inferred |
| 66 | 0x7a5108 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000727, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000727, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7a510c | *((unique, 0x100001ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2) | exact |
| 68 | 0x7a510c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 69 | 0x7a510c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x7a510c | (unique, 0x100001ef, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7a510c | (unique, 0x10000737, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x68, 8)) | (unique, 0x10000737, 8) | (unique, 0x100001df, 8), (const, 0x68, 8) | inferred |
| 72 | 0x7a510c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000737, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000737, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7a5110 | *((unique, 0x10000207, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | exact |
| 74 | 0x7a5110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 75 | 0x7a5110 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 76 | 0x7a5110 | (unique, 0x10000207, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a5110 | (unique, 0x10000747, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x68, 8)) | (unique, 0x10000747, 8) | (unique, 0x100001f7, 8), (const, 0x68, 8) | inferred |
| 78 | 0x7a5110 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000747, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000747, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7a5114 | *((unique, 0x1000021f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0xffff, 2) | exact |
| 80 | 0x7a5114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 81 | 0x7a5114 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 82 | 0x7a5114 | (unique, 0x1000021f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a5114 | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x68, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000020f, 8), (const, 0x68, 8) | inferred |
| 84 | 0x7a5114 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000757, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000757, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7a5118 | *((unique, 0x10000237, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xffff, 2) | exact |
| 86 | 0x7a5118 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 87 | 0x7a5118 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 88 | 0x7a5118 | (unique, 0x10000237, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7a5118 | (unique, 0x10000767, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x68, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000227, 8), (const, 0x68, 8) | inferred |
| 90 | 0x7a5118 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000767, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000767, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7a511c | *((unique, 0x10000937, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000937, 8), (const, 0x0, 4) | exact |
| 92 | 0x7a511c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 93 | 0x7a511c | (unique, 0x1000092f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000092f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 94 | 0x7a511c | (unique, 0x10000937, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0xc, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000092f, 8), (const, 0xc, 8) | inferred |
| 95 | 0x7a511c | (unique, 0x1000093f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000093f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 96 | 0x7a511c | (unique, 0x10000947, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x10, 8)) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x10, 8) | inferred |
| 97 | 0x7a511c | *((unique, 0x10000947, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x3e8, 4) | exact |
| 98 | 0x7a5120 | *((unique, 0x10000957, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0x1, 1) | exact |
| 99 | 0x7a5120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 100 | 0x7a5120 | (unique, 0x1000094f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000094f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 101 | 0x7a5120 | (unique, 0x10000957, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x25, 8)) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x25, 8) | inferred |
| 102 | 0x7a5120 | (unique, 0x1000095f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000095f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 103 | 0x7a5120 | (unique, 0x10000967, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x26, 8)) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x26, 8) | inferred |
| 104 | 0x7a5120 | *((unique, 0x10000967, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x1, 1) | exact |
| 105 | 0x7a5138 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 106 | 0x7a5138 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024f, 8), (const, 0x4b, 8) | inferred |
| 107 | 0x7a513c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 108 | 0x7a513c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 109 | 0x7a513c | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 110 | 0x7a513c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025f, 8), (const, 0x2b, 8) | inferred |
| 111 | 0x7a5140 | *((unique, 0x10000977, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000977, 8), (const, 0x0, 1) | exact |
| 112 | 0x7a5140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 113 | 0x7a5140 | (unique, 0x1000096f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000096f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 114 | 0x7a5140 | (unique, 0x10000977, 8) = ptrsub((unique, 0x1000096f, 8), (const, 0x27, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000096f, 8), (const, 0x27, 8) | inferred |
| 115 | 0x7a5140 | (unique, 0x1000097f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000097f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 116 | 0x7a5140 | (unique, 0x10000987, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x28, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (const, 0x28, 8) | inferred |
| 117 | 0x7a5140 | (unique, 0x1000098f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000098f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 118 | 0x7a5140 | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x29, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000098f, 8), (const, 0x29, 8) | inferred |
| 119 | 0x7a5140 | (unique, 0x1000099f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000099f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 120 | 0x7a5140 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x2a, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (const, 0x2a, 8) | inferred |
| 121 | 0x7a5140 | *((unique, 0x10000987, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 1) | exact |
| 122 | 0x7a5140 | *((unique, 0x10000997, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000997, 8), (const, 0x0, 1) | exact |
| 123 | 0x7a5140 | *((unique, 0x100009a7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0x0, 1) | exact |
| 124 | 0x7a5144 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 125 | 0x7a5144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 126 | 0x7a5144 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 127 | 0x7a5144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026f, 8), (const, 0x40, 8) | inferred |
| 128 | 0x7a5148 | *((unique, 0xc000, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41200000, 4) | exact |
| 129 | 0x7a5148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 130 | 0x7a5148 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 131 | 0x7a5148 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x38, 8) | inferred |
| 132 | 0x7a514c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bdf, 8) | exact |
| 133 | 0x7a514c | (unique, 0x10000bdf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x7a5150 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 135 | 0x7a5150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 136 | 0x7a5150 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 137 | 0x7a5150 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028f, 8), (const, 0x88, 8) | inferred |
| 138 | 0x7a5154 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 139 | 0x7a5154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 140 | 0x7a5154 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 141 | 0x7a5154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x90, 8) | inferred |
| 142 | 0x7a5154 | (unique, 0x10000bc7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000bc7, 4) | (ram, 0xcdc558, 4) | inferred |
| 143 | 0x7a5160 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 144 | 0x7a5160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 145 | 0x7a5160 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 146 | 0x7a5160 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0x44, 8) | inferred |
| 147 | 0x7a5168 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 148 | 0x7a5168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 149 | 0x7a5168 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 150 | 0x7a5168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x4e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bf, 8), (const, 0x4e, 8) | inferred |
| 151 | 0x7a516c | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 152 | 0x7a516c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 153 | 0x7a516c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 154 | 0x7a516c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cf, 8), (const, 0x4f, 8) | inferred |
| 155 | 0x7a5174 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 156 | 0x7a5174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 157 | 0x7a5174 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 158 | 0x7a5174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0xa0, 8) | inferred |
| 159 | 0x7a517c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfc04, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfc04, 2) | inferred |
| 160 | 0x7a5180 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 161 | 0x7a5180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 162 | 0x7a5180 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 163 | 0x7a5180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ef, 8), (const, 0x4d, 8) | inferred |
| 164 | 0x7a5184 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 165 | 0x7a5184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 166 | 0x7a5184 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 167 | 0x7a5184 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ff, 8), (const, 0x41, 8) | inferred |
| 168 | 0x7a5188 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x7a5188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 170 | 0x7a5188 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 171 | 0x7a5188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x30, 8) | inferred |
| 172 | 0x7a518c | *((unique, 0x100009b7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009b7, 8), (const, 0x0, 1) | exact |
| 173 | 0x7a518c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 174 | 0x7a518c | (unique, 0x100009af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009af, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 175 | 0x7a518c | (unique, 0x100009b7, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x34, 8)) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x34, 8) | inferred |
| 176 | 0x7a518c | (unique, 0x100009bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009bf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 177 | 0x7a518c | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x35, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100009bf, 8), (const, 0x35, 8) | inferred |
| 178 | 0x7a518c | *((unique, 0x100009c7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 1) | exact |
| 179 | 0x7a5190 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 180 | 0x7a5190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 181 | 0x7a5190 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 182 | 0x7a5190 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8), (const, 0x49, 8) | inferred |
| 183 | 0x7a5194 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 184 | 0x7a5194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 185 | 0x7a5194 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 186 | 0x7a5194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8), (const, 0x4a, 8) | inferred |
| 187 | 0x7a5198 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 188 | 0x7a5198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 189 | 0x7a5198 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 190 | 0x7a5198 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0xa1, 8) | inferred |
| 191 | 0x7a519c | *((unique, 0xc000, 8)) = (unique, 0x10000bc7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4) | exact |
| 192 | 0x7a519c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 193 | 0x7a519c | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 194 | 0x7a519c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035f, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x7a51a0 | *((unique, 0xc000, 8)) = (unique, 0x10000bc7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bc7, 4) | exact |
| 196 | 0x7a51a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 197 | 0x7a51a0 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 198 | 0x7a51a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036f, 8), (const, 0x20, 8) | inferred |
| 199 | 0x7a51a4 | *((unique, 0x10000be7, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000be7, 8), (unique, 0x24900, 2) | exact |
| 200 | 0x7a51a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 201 | 0x7a51a4 | (unique, 0x10000be7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be7, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x7a51a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 203 | 0x7a51a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 204 | 0x7a51ac | (unique, 0x1000008a, 1) = int_and((unique, 0x1000008c, 1), (const, 0x7, 1)) | (unique, 0x1000008a, 1) | (unique, 0x1000008c, 1), (const, 0x7, 1) | inferred |
| 205 | 0x7a51b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 206 | 0x7a51b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 207 | 0x7a51b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x628, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x628, 8) | inferred |
| 208 | 0x7a51bc | (unique, 0x74700, 1) = (unique, 0x1000008a, 1) + (const, 0x2, 1) | (unique, 0x74700, 1) | (unique, 0x1000008a, 1), (const, 0x2, 1) | exact |
| 209 | 0x7a51c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 210 | 0x7a51c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 211 | 0x7a51c0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 212 | 0x7a51c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038f, 8), (const, 0x98, 8) | inferred |
| 213 | 0x7a51c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 214 | 0x7a51c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 215 | 0x7a51c4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 216 | 0x7a51c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x3c, 8) | inferred |
| 217 | 0x7a51c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 218 | 0x7a51c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 219 | 0x7a51c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 220 | 0x7a51cc | *((unique, 0x100009cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009cf, 8), (const, 0x0, 4) | exact |
| 221 | 0x7a51cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 222 | 0x7a51cc | (unique, 0x100009cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0x100009cf, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 223 | 0x7a51cc | (unique, 0x100009d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x604, 8)) | (unique, 0x100009d7, 8) | (register, 0x4000, 8), (const, 0x604, 8) | inferred |
| 224 | 0x7a51cc | *((unique, 0x100009d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009d7, 8), (const, 0x0, 4) | exact |
| 225 | 0x7a51d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 226 | 0x7a51d0 | (unique, 0x1000008c, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000008c, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x7a51d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 228 | 0x7a51d0 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 229 | 0x7a51d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bf, 8), (const, 0x50, 8) | inferred |
| 230 | 0x7a51d4 | *((unique, 0x100009df, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009df, 8), (const, 0x0, 4) | exact |
| 231 | 0x7a51d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 232 | 0x7a51d4 | (unique, 0x100009df, 8) = ptrsub((register, 0x4000, 8), (const, 0x62c, 8)) | (unique, 0x100009df, 8) | (register, 0x4000, 8), (const, 0x62c, 8) | inferred |
| 233 | 0x7a51d4 | (unique, 0x100009e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0x100009e7, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 234 | 0x7a51d4 | *((unique, 0x100009e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e7, 8), (const, 0x0, 4) | exact |
| 235 | 0x7a51d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x7a51d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 237 | 0x7a51e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x7a51e0 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7a51e0 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7a51e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082f, 8), (const, 0x28, 8) | inferred |
| 241 | 0x7a51e8 | (unique, 0x2b200, 8) = int_and((unique, 0x10000bef, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x2b200, 8) | (unique, 0x10000bef, 8), (const, 0xfffffff800000000, 8) | inferred |
| 242 | 0x7a51e8 | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (const, 0x2000b0, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (const, 0x2000b0, 8) | inferred |
| 243 | 0x7a51e8 | (unique, 0x10000bef, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000bef, 8) | (register, 0x4040, 8) | inferred |
| 244 | 0x7a51ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x7a51ec | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7a51ec | (unique, 0x1000083f, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7a51ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000083f, 8), (const, 0x5a, 8) | inferred |
| 248 | 0x7a51f0 | (register, 0x4048, 8) = int_or((unique, 0x10000bf7, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (unique, 0x10000bf7, 8), (const, 0x200000, 8) | inferred |
| 249 | 0x7a51f0 | (unique, 0x10000bf7, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bf7, 8) | (register, 0x4048, 8) | inferred |
| 250 | 0x7a51f4 | *((unique, 0xc200, 8)) = (unique, 0x10000bff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bff, 8) | exact |
| 251 | 0x7a51f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 252 | 0x7a51f4 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a51f4 | (unique, 0x1000084f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a51f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084f, 8), (const, 0x28, 8) | inferred |
| 255 | 0x7a51f4 | (unique, 0x10000bff, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bff, 8) | (register, 0x4048, 8) | inferred |
| 256 | 0x7a51f8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 257 | 0x7a51f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 258 | 0x7a51f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 259 | 0x7a51fc | (unique, 0x24300, 1) = int_and((unique, 0x10000c07, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c07, 1), (const, 0xf8, 1) | inferred |
| 260 | 0x7a51fc | (unique, 0x10000c07, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c07, 1) | (unique, 0x4a100, 1) | inferred |
| 261 | 0x7a5200 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 262 | 0x7a5204 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 263 | 0x7a5204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 264 | 0x7a5204 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 265 | 0x7a5208 | *((unique, 0xbc00, 8)) = (unique, 0x10000c08, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c08, 1) | exact |
| 266 | 0x7a5208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 267 | 0x7a5208 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7a5208 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7a5208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000085f, 8), (const, 0x5a, 8) | inferred |
| 270 | 0x7a5208 | (unique, 0x10000c08, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000c08, 1) | (unique, 0x59b00, 1) | inferred |
| 271 | 0x7a520c | *((unique, 0xc200, 8)) = (unique, 0x10000c09, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c09, 8) | exact |
| 272 | 0x7a520c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 273 | 0x7a520c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 274 | 0x7a520c | (unique, 0x10000c09, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c09, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x7a5210 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 276 | 0x7a5210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 277 | 0x7a521c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x7a521c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 279 | 0x7a5220 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 280 | 0x7a5228 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 281 | 0x7a5228 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 282 | 0x7a522c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 283 | 0x7a5234 | (register, 0x4048, 8) = int_zext((register, 0x100, 1)) | (register, 0x4048, 8) | (register, 0x100, 1) | inferred |
| 284 | 0x7a5238 | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x23, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x23, 8) | inferred |
| 285 | 0x7a5238 | (unique, 0x29800, 8) = int_and((unique, 0x10000c11, 8), (const, 0xf800000000000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000c11, 8), (const, 0xf800000000000000, 8) | inferred |
| 286 | 0x7a5238 | (unique, 0x29900, 8) = int_or((unique, 0x1000007a, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000007a, 8), (unique, 0x29400, 8) | inferred |
| 287 | 0x7a5238 | (register, 0x4040, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4040, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 288 | 0x7a5238 | (unique, 0x1000007a, 8) = int_and((unique, 0x10000c19, 8), (const, 0x7ffffffff, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000c19, 8), (const, 0x7ffffffff, 8) | inferred |
| 289 | 0x7a5238 | (unique, 0x10000c11, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c11, 8) | (register, 0x4048, 8) | inferred |
| 290 | 0x7a5238 | (unique, 0x10000c19, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c19, 8) | (register, 0x4048, 8) | inferred |
| 291 | 0x7a5244 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x64500000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x64500000000000, 8) | inferred |
| 292 | 0x7a5250 | *((unique, 0xc200, 8)) = (unique, 0x10000c21, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c21, 8) | exact |
| 293 | 0x7a5250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 294 | 0x7a5250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 295 | 0x7a5250 | (unique, 0x10000c21, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c21, 8) | (register, 0x4040, 8) | inferred |
| 296 | 0x7a5254 | (ram, 0x31e240, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 297 | 0x7a5254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 298 | 0x7a525c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x7a5264 | *((unique, 0xc000, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4) | exact |
| 300 | 0x7a5264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 301 | 0x7a5264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 302 | 0x7a526c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 303 | 0x7a526c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 304 | 0x7a526c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x618, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x618, 8) | inferred |
| 305 | 0x7a5270 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 306 | 0x7a5270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 307 | 0x7a5270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 308 | 0x7a5274 | *((unique, 0x100009ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009ef, 8), (const, 0x0, 1) | exact |
| 309 | 0x7a5274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 310 | 0x7a5274 | (unique, 0x100009ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0x100009ef, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 311 | 0x7a5274 | (unique, 0x100009f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e9, 8)) | (unique, 0x100009f7, 8) | (register, 0x4000, 8), (const, 0x5e9, 8) | inferred |
| 312 | 0x7a5274 | (unique, 0x100009ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0x100009ff, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 313 | 0x7a5274 | (unique, 0x10000a07, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0x10000a07, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 314 | 0x7a5274 | *((unique, 0x100009f7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009f7, 8), (const, 0x0, 1) | exact |
| 315 | 0x7a5274 | *((unique, 0x100009ff, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009ff, 8), (const, 0x0, 1) | exact |
| 316 | 0x7a5274 | *((unique, 0x10000a07, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a07, 8), (const, 0x0, 1) | exact |
| 317 | 0x7a5278 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 318 | 0x7a5278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 319 | 0x7a5278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 320 | 0x7a527c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 321 | 0x7a527c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x7a527c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 323 | 0x7a527c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 324 | 0x7a527c | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 325 | 0x7a527c | (unique, 0xe300, 8) = ptradd((unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 326 | 0x7a5280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x7a5280 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 328 | 0x7a5280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 329 | 0x7a5284 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 330 | 0x7a528c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000c29, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000c29, 8) | inferred |
| 331 | 0x7a528c | if ((unique, 0x2400, 1)) goto (ram, 0x7a527c, 1) |  | (ram, 0x7a527c, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x7a528c | (unique, 0x10000c29, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000c29, 8) | (register, 0x4050, 8) | inferred |
| 333 | 0x7a5298 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 334 | 0x7a5298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 335 | 0x7a5298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61e, 8) | inferred |
| 336 | 0x7a529c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 337 | 0x7a529c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 338 | 0x7a529c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 339 | 0x7a52a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 340 | 0x7a52a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1af, 4) | inferred |
| 341 | 0x7a52a0 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 342 | 0x7a52a0 | (unique, 0x10000c39, 8) = (unique, 0x10000c31, 8) + (const, 0x4, 8) | (unique, 0x10000c39, 8) | (unique, 0x10000c31, 8), (const, 0x4, 8) | exact |
| 343 | 0x7a52a0 | (unique, 0x10000c31, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x10000c31, 8) | (unique, 0x100004a7, 8) | inferred |
| 344 | 0x7a52a0 | (unique, 0xc000, 8) = cast((unique, 0x10000c39, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c39, 8) | inferred |
| 345 | 0x7a52a4 | *((unique, 0x10000c41, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 8) | exact |
| 346 | 0x7a52a4 | *((unique, 0x10000a0f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a0f, 8), (const, 0x0, 4) | exact |
| 347 | 0x7a52a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e0, 4) | inferred |
| 348 | 0x7a52a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 349 | 0x7a52a4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x664, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x664, 8) | inferred |
| 350 | 0x7a52a4 | (unique, 0x10000a0f, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0x10000a0f, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 351 | 0x7a52a4 | (unique, 0x10000a17, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0x10000a17, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 352 | 0x7a52a4 | *((unique, 0x10000a17, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a17, 8), (const, 0x0, 4) | exact |
| 353 | 0x7a52a4 | (unique, 0x10000c41, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000c41, 8) | (unique, 0x10000036, 8) | inferred |
| 354 | 0x7a52a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x7a52a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 356 | 0x7a52ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 357 | 0x7a52b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 358 | 0x7a52b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 359 | 0x7a52b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61c, 8) | inferred |
| 360 | 0x7a52b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 361 | 0x7a52bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 362 | 0x7a52bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 363 | 0x7a52bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 364 | 0x7a52c0 | *((unique, 0x10000a1f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a1f, 8), (const, 0x0, 1) | exact |
| 365 | 0x7a52c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 366 | 0x7a52c0 | (unique, 0x10000a1f, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a8, 8)) | (unique, 0x10000a1f, 8) | (register, 0x4000, 8), (const, 0x6a8, 8) | inferred |
| 367 | 0x7a52c0 | (unique, 0x10000a27, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a9, 8)) | (unique, 0x10000a27, 8) | (register, 0x4000, 8), (const, 0x6a9, 8) | inferred |
| 368 | 0x7a52c0 | *((unique, 0x10000a27, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a27, 8), (const, 0x0, 1) | exact |
| 369 | 0x7a52c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 370 | 0x7a52c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 371 | 0x7a52c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 372 | 0x7a52c8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 373 | 0x7a52c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 374 | 0x7a52c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 375 | 0x7a52cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x7a52cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 377 | 0x7a52d0 | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 378 | 0x7a52d0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 379 | 0x7a52d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 380 | 0x7a52d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 381 | 0x7a52d0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 382 | 0x7a52d8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 383 | 0x7a52d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 384 | 0x7a52d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 385 | 0x7a52dc | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 386 | 0x7a52dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 387 | 0x7a52dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x694, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x694, 8) | inferred |
| 388 | 0x7a52e0 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 389 | 0x7a52e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 390 | 0x7a52e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 391 | 0x7a52e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x7a52e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 393 | 0x7a52e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x7a52e8 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7a52e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000527, 8), (const, 0x64, 8) | inferred |
| 396 | 0x7a52ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 397 | 0x7a52ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 398 | 0x7a52ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 399 | 0x7a52f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 400 | 0x7a52f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ec, 4) | inferred |
| 401 | 0x7a52f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x648, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x648, 8) | inferred |
| 402 | 0x7a52f4 | (register, 0x4048, 8) = int_and((unique, 0x10000c49, 8), (const, 0xffffff9fffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000c49, 8), (const, 0xffffff9fffffffff, 8) | inferred |
| 403 | 0x7a52f4 | (unique, 0x10000c49, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c49, 8) | (register, 0x4048, 8) | inferred |
| 404 | 0x7a52f8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000c51, 4), (const, 0x10000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000c51, 4), (const, 0x10000000, 4) | inferred |
| 405 | 0x7a52f8 | (unique, 0x10000c51, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c51, 4) | (unique, 0x48f00, 4) | inferred |
| 406 | 0x7a52fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 407 | 0x7a52fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 408 | 0x7a52fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 409 | 0x7a5300 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 410 | 0x7a5300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 411 | 0x7a5300 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 412 | 0x7a5304 | *((unique, 0x10000a2f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a2f, 8), (const, 0x0, 4) | exact |
| 413 | 0x7a5304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 414 | 0x7a5304 | (unique, 0x10000a2f, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x10000a2f, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 415 | 0x7a5304 | (unique, 0x10000a37, 8) = ptrsub((register, 0x4000, 8), (const, 0x68c, 8)) | (unique, 0x10000a37, 8) | (register, 0x4000, 8), (const, 0x68c, 8) | inferred |
| 416 | 0x7a5304 | *((unique, 0x10000a37, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a37, 8), (const, 0x0, 4) | exact |
| 417 | 0x7a5308 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 418 | 0x7a5308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fc, 4) | inferred |
| 419 | 0x7a5308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x690, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x690, 8) | inferred |
| 420 | 0x7a530c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 421 | 0x7a530c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 422 | 0x7a530c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x698, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x698, 8) | inferred |
| 423 | 0x7a5310 | *((unique, 0x10000a3f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3f, 8), (const, 0x0, 4) | exact |
| 424 | 0x7a5310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 425 | 0x7a5310 | (unique, 0x10000a3f, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0x10000a3f, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 426 | 0x7a5310 | (unique, 0x10000a47, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0x10000a47, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 427 | 0x7a5310 | *((unique, 0x10000a47, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a47, 8), (const, 0x0, 4) | exact |
| 428 | 0x7a5314 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 429 | 0x7a5314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 430 | 0x7a5314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f0, 8) | inferred |
| 431 | 0x7a5318 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 432 | 0x7a5318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 433 | 0x7a5318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a1, 8) | inferred |
| 434 | 0x7a531c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 435 | 0x7a531c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 436 | 0x7a531c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a2, 8) | inferred |
| 437 | 0x7a5320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 438 | 0x7a5320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 439 | 0x7a5320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6aa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6aa, 8) | inferred |
| 440 | 0x7a5324 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 441 | 0x7a5324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 442 | 0x7a5324 | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 443 | 0x7a5324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000597, 8), (const, 0x24, 8) | inferred |
| 444 | 0x7a5328 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 445 | 0x7a5328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 446 | 0x7a5328 | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 447 | 0x7a5328 | (unique, 0x10000887, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000887, 8) | (unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 448 | 0x7a5328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000887, 8), (const, 0x24, 8) | inferred |
| 449 | 0x7a532c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 450 | 0x7a532c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 451 | 0x7a532c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 452 | 0x7a5330 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 453 | 0x7a5330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 454 | 0x7a5330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 455 | 0x7a5334 | *((unique, 0x10000a57, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a57, 8), (const, 0x0, 1) | exact |
| 456 | 0x7a5334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 457 | 0x7a5334 | (unique, 0x10000a4f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a4f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 458 | 0x7a5334 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x2a, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000a4f, 8), (const, 0x2a, 8) | inferred |
| 459 | 0x7a5334 | (unique, 0x10000a5f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a5f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 460 | 0x7a5334 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x10000a5f, 8), (const, 0x2b, 8)) | (unique, 0x10000a67, 8) | (unique, 0x10000a5f, 8), (const, 0x2b, 8) | inferred |
| 461 | 0x7a5334 | *((unique, 0x10000a67, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a67, 8), (const, 0x0, 1) | exact |
| 462 | 0x7a5338 | *((unique, 0xc200, 8)) = (unique, 0x10000c55, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c55, 8) | exact |
| 463 | 0x7a5338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 464 | 0x7a5338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 465 | 0x7a5338 | (unique, 0x10000c55, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c55, 8) | (register, 0x4048, 8) | inferred |
| 466 | 0x7a533c | *((unique, 0xc000, 8)) = (unique, 0x10000c5d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c5d, 4) | exact |
| 467 | 0x7a533c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 468 | 0x7a533c | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7a533c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005df, 8), (const, 0x64, 8) | inferred |
| 470 | 0x7a533c | (unique, 0x10000c5d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000c5d, 4) | (unique, 0x59b00, 4) | inferred |
| 471 | 0x7a534c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 472 | 0x7a5350 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 473 | 0x7a5350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 474 | 0x7a5350 | (unique, 0x100005ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005ef, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 475 | 0x7a5350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ef, 8), (const, 0x1c, 8) | inferred |
| 476 | 0x7a5354 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c61, 8) | exact |
| 477 | 0x7a5354 | (unique, 0x10000c61, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c61, 8) | (unique, 0x23700, 8) | inferred |
| 478 | 0x7a5358 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 479 | 0x7a535c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 480 | 0x7a5360 | *((unique, 0x10000c69, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c69, 8), (unique, 0x24900, 2) | exact |
| 481 | 0x7a5360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 482 | 0x7a5360 | (unique, 0x10000c69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c69, 8) | (unique, 0x23700, 8) | inferred |
| 483 | 0x7a5364 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 484 | 0x7a5364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 485 | 0x7a5364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 486 | 0x7a5368 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 487 | 0x7a5368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x245, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x245, 4) | inferred |
| 488 | 0x7a5368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x718, 8) | inferred |
| 489 | 0x7a536c | *((unique, 0x10000046, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | exact |
| 490 | 0x7a536c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 491 | 0x7a536c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 492 | 0x7a536c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 493 | 0x7a536c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 494 | 0x7a5378 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 495 | 0x7a5378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 496 | 0x7a5378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 497 | 0x7a537c | *((unique, 0x1000004e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | exact |
| 498 | 0x7a537c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 499 | 0x7a537c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |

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
    BB0["Block 0\n0x7a509c\n0x7a5278"]
    BB1["Block 1\n0x7a527c\n0x7a528c"]
    BB2["Block 2\n0x7a5290\n0x7a5408"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a509c | 0x7a5278 | 0 | 1 |
| 1 | 0x7a527c | 0x7a528c | 2 | 2 |
| 2 | 0x7a5290 | 0x7a5408 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a509c\n0x7a527b"]
    BB1["Block 1\n0x7a527c\n0x7a528f"]
    BB2["Block 2\n0x7a5290\n0x7a540b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a509c | 0x7a527b | 120 |
| 1 | 0x7a527c | 0x7a528f | 5 |
| 2 | 0x7a5290 | 0x7a540b | 95 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0x10000927, 8) |
| call_arg | callee: (ram, 0x321440, 8) |
| global_write | addr: (unique, 0x100006cf, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x10000937, 8) |
| global_write | addr: (unique, 0x10000947, 8) |
| global_write | addr: (unique, 0x10000957, 8) |
| global_write | addr: (unique, 0x10000967, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000977, 8) |
| global_write | addr: (unique, 0x10000987, 8) |
| global_write | addr: (unique, 0x10000997, 8) |
| global_write | addr: (unique, 0x100009a7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CVehicle["CVehicle"]
    CVehicle_caller["CVehicle"]
    CVehicle_caller --> CVehicle
    CPhysical_callee["CPhysical"]
    CVehicle -->|"call"| CPhysical_callee
    CAEVehicleAudioEntity_callee["CAEVehicleAudioEntity"]
    CVehicle -->|"call"| CAEVehicleAudioEntity_callee
    rand_callee["rand"]
    CVehicle -->|"call"| rand_callee
    rand_callee["rand"]
    CVehicle -->|"call"| rand_callee
    UpdateCarCount_callee["UpdateCarCount"]
    CVehicle -->|"call"| UpdateCarCount_callee
    rand_callee["rand"]
    CVehicle -->|"call"| rand_callee
    None_callee[""]
    CVehicle -->|"call"| None_callee
    None_callee[""]
    CVehicle -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x324060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x7a50b4` | No | Yes | CPhysical |
| `CAEVehicleAudioEntity` | `CAEVehicleAudioEntity` | `0x321440` | `0x7a50cc` | No | Yes | CAEVehicleAudioEntity |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a51a8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a5210` | No | Yes | rand |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` | `0x7a5254` | No | Yes | UpdateCarCount |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a53b0` | No | Yes | rand |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x7a53f0` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x7a53f0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430e0` | — | — | DATA | No | Yes |
| `0x32406c` | CVehicle::CVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885758` | — | — | INDIRECTION | No | Yes |
| `0x906608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::CVehicle | CVehicle | WRITE | Yes | Yes |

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
