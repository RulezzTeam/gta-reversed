# Function: `GenerateHeli`

> **Qualified Name:** `CHeli::GenerateHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7959cc` |
| **Signature** | `CHeli * GenerateHeli(CPed * pTargetPed, bool bNewsHeli)` |
| **Return Type** | `CHeli *` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x7959cc` .. `0x795d63` |

## Function Metadata

**Comment:**

Heli.cpp:1519
DWARF DIE: 114f679
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7959cc
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: CHeli * GenerateHeli(CPed * pTargetPed, bool bNewsHeli)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: SetUpDriver @ 0x3228a0 | CVehicle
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
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CHeli * | CHeli
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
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
/* Heli.cpp:1519
   DWARF DIE: 114f679
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CHeli * CHeli::GenerateHeli(CPed *pTargetPed,bool bNewsHeli)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  byte bVar4;
  uint32 uVar5;
  int iVar6;
  uint uVar7;
  CHeli *this;
  CPlayerPed *pCVar8;
  CVehicleFlags CVar9;
  CMatrix *pCVar10;
  UInt8 UVar11;
  float fVar12;
  float fVar13;
  float __x;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: float Angle@[???]
                       Unresolved local var: Int8 PotentialHeliNumber@[???]
                       Unresolved local var: CHeli * pNewHeli@[???]
                       Unresolved local var: CVector Coors@[???] */
  this = CVehicle::operator_new(0xc60);
  if (bNewsHeli) {
                    /* Begin: inline void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy) */
    iVar6 = 0x1e8;
  }
  else {
                    /* Begin: inline void CHeli(CHeli * this, int nModelIndex, UInt8 CreatedBy) */
    iVar6 = 0x1f1;
  }
  CAutomobile::CAutomobile(&this->super_CAutomobile,iVar6,'\x04','\x01');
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
  bVar4 = (this->m_nHeliFlags).field_0x0;
  CVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags;
  this->m_nSwatOnBoard = '\x04';
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  (this->m_nHeliFlags).field_0x0 = bVar4 & 0xfc;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_LightBrightness = 0.0;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar3 | 0x1000000);
  this->m_SwatRopeActive[0] = '\0';
  uVar5 = CTimer::m_snTimeInMilliseconds;
  this->m_SwatRopeActive[1] = '\0';
  this->m_SwatRopeActive[2] = '\0';
  this->m_SwatRopeActive[3] = '\0';
  this->m_LastTimeSearchLightWasTooFarAwayToShoot = 0;
  this->m_LastSearchLightSample = uVar5;
  this->m_nNextTalkTimer = uVar5;
  CVar9 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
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
  (this->super_CAutomobile).super_CVehicle.AutoPilot.TargetReachedDist = '\n';
  this->m_FiringRateMultiplier = '\x10';
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar9 | 0x4000000000);
  this->m_bSearchLightOn = '\0';
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  this->m_crashAndBurnTurnSpeed = (float)iVar6 * 4.656613e-10 * 6.0 + 2.0;
  pCVar10 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  fVar16 = (pCVar1->m_translate).super_RwV3d.x;
  fVar14 = (pCVar1->m_translate).super_RwV3d.y;
  fVar15 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar7 = rand();
  __x = (float)(uVar7 & 0xff) * 0.02453125;
                    /* Begin: inline float Cos(float f) */
  fVar12 = cosf(__x);
                    /* Begin: inline float Sin(float f) */
  fVar13 = sinf(__x);
  fVar14 = fVar14 + fVar13 * 250.0;
  if ((((3000.0 < fVar14) || (fVar16 = fVar16 + fVar12 * 250.0, fVar16 < -3000.0)) ||
      (3000.0 < fVar16)) || (fVar14 < -3000.0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar16 = (pCVar1->m_translate).super_RwV3d.x;
    fVar14 = (pCVar1->m_translate).super_RwV3d.y;
    fVar15 = (pCVar1->m_translate).super_RwV3d.z;
    __x = __x + 3.1415927;
                    /* Begin: inline float Cos(float f) */
    fVar12 = cosf(__x);
    fVar16 = fVar16 + fVar12 * 250.0;
                    /* Begin: inline float Sin(float f) */
    fVar12 = sinf(__x);
    fVar14 = fVar14 + fVar12 * 250.0;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (350.0 <= SQRT((fVar14 + 1653.0) * (fVar14 + 1653.0) + (fVar16 + 2322.0) * (fVar16 + 2322.0)))
  {
    fVar12 = fVar15 + 50.0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar14 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Max(float v1, float v2) */
    fVar16 = (pCVar2->m_translate).super_RwV3d.x;
    fVar12 = (pCVar2->m_translate).super_RwV3d.z + 200.0;
    if (fVar12 <= 560.0) {
      fVar12 = 560.0;
    }
  }
  fVar13 = CWorld::FindGroundZForCoord(fVar16,fVar14);
  if (fVar12 <= fVar13 + 20.0) {
    fVar12 = fVar13 + 20.0;
  }
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
  CMatrix::SetTranslate
            ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat,fVar16,fVar14,fVar12);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar9 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
       0x18);
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar9 | 8);
  if (bNewsHeli) {
    (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = ')';
    pCVar8 = FindPlayerPed(-1);
    (this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity = (CEntity *)pCVar8;
    UVar11 = '#';
  }
  else {
    (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '(';
    UVar11 = 'F';
  }
  (this->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed = UVar11;
  this->m_LowestFlightHeight = 20.0;
  this->m_MinHeightAboveTerrain = 12.0;
  (this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity = (CEntity *)pTargetPed;
  if (bNewsHeli) {
    this->m_LowestFlightHeight = 30.0;
    this->m_MinHeightAboveTerrain = 27.0;
  }
                    /* Begin: inline void SetMatrixForOrientation(CVehicle * this, float
                       Orientation)
                       Unresolved local var: CMatrix * mat@[???] */
  pCVar10 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_pMat;
                    /* Begin: inline float Sin(float f) */
  (this->super_CAutomobile).m_aWheelAngularVelocity[1] = 0.165;
  fVar12 = sinf(__x + 3.1415927);
                    /* Begin: inline float Cos(float f) */
  pCVar10->xx = fVar12;
  fVar13 = cosf(__x + 3.1415927);
  pCVar10->zx = 0.0;
  pCVar10->xy = fVar13;
  pCVar10->yy = fVar12;
  pCVar10->zy = 0.0;
  pCVar10->xz = 0.0;
  pCVar10->yz = 0.0;
  pCVar10->yx = -fVar13;
  pCVar10->zz = 1.0;
  CWorld::Add((CEntity *)this);
  CVehicle::SetUpDriver((CVehicle *)this,-1,false,false);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7959f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 1 | `0x7959f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7959fc` | **CBRANCH** | `` | `(ram, 0x795a08, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 3 | `0x795a00` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e8, 4)` | Direct copy/assignment of a value |
| 4 | `0x795a04` | **BRANCH** | `` | `(ram, 0x795a0c, 1)` | Unconditional jump to target address |
| 5 | `0x795a08` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f1, 4)` | Direct copy/assignment of a value |
| 6 | `0x795a0c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x795a1c` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x10000ab2, 8), (register, 0x4008, 4), (...` | Direct function call |
| 8 | `0x795a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x795a1c` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x795a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 11 | `0x795a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x795a2c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x795a2c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x795a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x795a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x10000aba, 8)` | Store value to memory address |
| 16 | `0x795a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x795a3c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0x93c4c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x795a3c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x795a3c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x795a3c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x795a3c` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x795a3c` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x795a3c` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x795a3c` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 25 | `0x795a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090a, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x795a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x795a4c` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x4000, 8), (const, 0xbdc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x795a4c` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x795a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000912, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x795a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x795a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x795a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x795a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x795a54` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x795a54` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x795a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x795a54` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x795a54` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x795a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000932, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x795a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x795a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x795a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x795a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 44 | `0x795a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094a, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 45 | `0x795a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x795a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x795a5c` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x795a5c` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x795a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000942, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x795a5c` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x795a5c` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x795a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 53 | `0x795a60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 54 | `0x795a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x795a60` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x795a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x795a64` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x795a64` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x795a64` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x795a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a2, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x795a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 62 | `0x795a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x795a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x795a70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 65 | `0x795a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 66 | `0x795a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x795a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x795a74` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x795a80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000ac2, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 70 | `0x795a80` | **CAST** | `(unique, 0x10000ac2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x795a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x795a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x795a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x795a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ac6, 4)` | Store value to memory address |
| 75 | `0x795a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x795a88` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x795a88` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x795a88` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x795a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b2, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x795a88` | **CAST** | `(unique, 0x10000ac6, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 81 | `0x795a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000962, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x795a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x795a8c` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x795a8c` | **PTRADD** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x795a8c` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x795a8c` | **PTRADD** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x795a8c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x795a8c` | **PTRADD** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x795a8c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x795a8c` | **PTRADD** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x795a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000972, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x795a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000982, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x795a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000992, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x795a8c` | **COPY** | `(unique, 0x10000a6a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x795a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x795a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x795a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x795aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4)` | Store value to memory address |
| 99 | `0x795aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x795aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x795aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4)` | Store value to memory address |
| 102 | `0x795aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x795aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x795aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x795aa8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x795aa8` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x795aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x795aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x795aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x795aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x795aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x795aac` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x795aac` | **PTRADD** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x795aac` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x795aac` | **PTRADD** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x795aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x795aac` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x795aac` | **PTRADD** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x795aac` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x795aac` | **PTRADD** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x795aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d2, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x795ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x795ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a02, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x795ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x795ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x795ab0` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x795ab0` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(unique, 0x100009da, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x795ab0` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x795ab0` | **PTRADD** | `(unique, 0x100009f2, 8)` | `(unique, 0x100009ea, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x795ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x795ab0` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x795ab0` | **PTRADD** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x795ab0` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x795ab0` | **PTRADD** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x795ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x795ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x795ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x795ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x795ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x795ab4` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x795ab4` | **PTRADD** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x795ab4` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x795ab4` | **PTRADD** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000a2a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x795ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x795ab4` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x795ab4` | **PTRADD** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x795ab4` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x795ab4` | **PTRADD** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a4a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x795ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a52, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x795ab8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000aca, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 151 | `0x795ab8` | **CAST** | `(unique, 0x10000aca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 152 | `0x795abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 153 | `0x795abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x795abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x795ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x795ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x795ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x795ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 159 | `0x795ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x795ac4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x795ac4` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x795ac4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100004f6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x795ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ca, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x795ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 165 | `0x795ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x795ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x795acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad2, 8)` | Store value to memory address |
| 168 | `0x795acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x795acc` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x795acc` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x795acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x795acc` | **CAST** | `(unique, 0x10000ad2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 173 | `0x795ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x795ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x795ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x795ad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 177 | `0x795ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x795ae0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 179 | `0x795ae8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x795ae8` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x795ae8` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x795ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x795aec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 184 | `0x795af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 185 | `0x795af4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 186 | `0x795af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 187 | `0x795af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x795af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x795afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x795afc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x795afc` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x795afc` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x795afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x795b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x795b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x795b08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x795b08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a8e, 8), (unique, 0x10000a96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x795b08` | **COPY** | `(unique, 0x10000a8e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x795b08` | **COPY** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000ada, 8)` | Direct copy/assignment of a value |
| 200 | `0x795b08` | **CAST** | `(unique, 0x10000ada, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x795b0c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 202 | `0x795b0c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x795b0c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x795b0c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x795b0c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x795b0c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x795b0c` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x795b0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x795b10` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x795b10` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x795b10` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x795b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x795b14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 214 | `0x795b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x795b20` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 216 | `0x795b24` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 217 | `0x795b28` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| 218 | `0x795b30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 219 | `0x795b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x795b44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 221 | `0x795b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x795b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 223 | `0x795b50` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x795b58` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x453b8000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 225 | `0x795b58` | **CBRANCH** | `` | `(ram, 0x795b80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 226 | `0x795b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 227 | `0x795b64` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x795b68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 229 | `0x795b6c` | **CBRANCH** | `` | `(ram, 0x795b80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x795b74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x453b8000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 231 | `0x795b74` | **CBRANCH** | `` | `(ram, 0x795b80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 232 | `0x795b78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 233 | `0x795b7c` | **CBRANCH** | `` | `(ram, 0x795bbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 234 | `0x795b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x795b80` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x795b80` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x795b80` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x795b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x795b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x795b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x795b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x795b94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a7e, 8), (unique, 0x10000a86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x795b94` | **COPY** | `(unique, 0x10000a7e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x795b94` | **COPY** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000ae2, 8)` | Direct copy/assignment of a value |
| 245 | `0x795b94` | **CAST** | `(unique, 0x10000ae2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x795b98` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8)` | Load value from memory address |
| 247 | `0x795b98` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 248 | `0x795b98` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x795b98` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x795b98` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x795b98` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x795b98` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x795b98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000576, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x795b9c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x795b9c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x795b9c` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x795b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x795ba0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 259 | `0x795ba8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 260 | `0x795ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x795bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 262 | `0x795bac` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x795bb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 264 | `0x795bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x795bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 266 | `0x795bb8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x795bbc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x795bbc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x795bbc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x795bbc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x795bbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x795bd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x44cea000, 4)` | Floating-point addition |
| 273 | `0x795bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x45112000, 4)` | Floating-point addition |
| 274 | `0x795bdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 275 | `0x795be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 276 | `0x795be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x795be4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 278 | `0x795be8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43af0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 279 | `0x795bec` | **CBRANCH** | `` | `(ram, 0x795c24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 280 | `0x795bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x795bf0` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x795bf0` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x795bf0` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x795bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000742, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x795c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x795c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x795c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x795c08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a6e, 8), (unique, 0x10000a76, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x795c08` | **COPY** | `(unique, 0x10000a6e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 290 | `0x795c08` | **COPY** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000aea, 8)` | Direct copy/assignment of a value |
| 291 | `0x795c08` | **CAST** | `(unique, 0x10000aea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x795c0c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 293 | `0x795c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 294 | `0x795c0c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x795c0c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x795c0c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x795c0c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x795c0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x795c0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x795c10` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x440c0000, 4)` | Direct copy/assignment of a value |
| 301 | `0x795c14` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 302 | `0x795c14` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x795c14` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x795c14` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x795c18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 306 | `0x795c1c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x440c0000, 4)` | Floating-point less-than-or-equal |
| 307 | `0x795c1c` | **CBRANCH** | `` | `(ram, 0x795c20, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x795c1c` | **COPY** | `(unique, 0x10000aaa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 309 | `0x795c1c` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 310 | `0x795c2c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 311 | `0x795c2c` | **COPY** | `(unique, 0x10000aa6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 312 | `0x795c30` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x795c30` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x795c30` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000aa6, 4), (unique, 0x10000aaa, 4), (unique, 0x10000aae...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x795c38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 316 | `0x795c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x795c3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x795c3c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x795c3c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x795c3c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x795c3c` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x795c3c` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x795c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x795c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 325 | `0x795c48` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 326 | `0x795c48` | **CBRANCH** | `` | `(ram, 0x795c4c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x795c48` | **COPY** | `(unique, 0x10000a9e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 328 | `0x795c48` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 329 | `0x795c4c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000a9e, 4), (unique, 0x10000aa2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x795c54` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x4000, 8), (register, 0x5140, 4), (re...` | Direct function call |
| 331 | `0x795c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x795c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x795c58` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x795c58` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x795c58` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x795c58` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x795c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000862, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x795c5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x795c5c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x795c5c` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x795c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ee, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x795c64` | **INT_AND** | `(unique, 0x10000108, 1)` | `(unique, 0x10000af2, 1), (const, 0x7, 1)` | Bitwise AND |
| 343 | `0x795c64` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000108, 1), (const, 0x18, 1)` | Bitwise OR |
| 344 | `0x795c64` | **CAST** | `(unique, 0x10000af2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 345 | `0x795c68` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000af3, 8), (const, 0x8, 8)` | Bitwise OR |
| 346 | `0x795c68` | **CAST** | `(unique, 0x10000af3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 347 | `0x795c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000afb, 1)` | Store value to memory address |
| 348 | `0x795c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x795c6c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x795c6c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x795c6c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x795c6c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x795c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000872, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x795c6c` | **CAST** | `(unique, 0x10000afb, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 355 | `0x795c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000afc, 8)` | Store value to memory address |
| 356 | `0x795c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x795c70` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x795c70` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x795c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x795c70` | **CAST** | `(unique, 0x10000afc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 361 | `0x795c74` | **CBRANCH** | `` | `(ram, 0x795c98, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 362 | `0x795c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x29, 1)` | Store value to memory address |
| 363 | `0x795c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x795c80` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x795c80` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x795c80` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000061e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x795c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007aa, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x795c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 369 | `0x795c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x795c88` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x795c88` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x795c88` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x1000062e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x795c88` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100007ba, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x795c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b04, 8)` | Store value to memory address |
| 375 | `0x795c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x795c8c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x795c8c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x795c8c` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x1000063e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x795c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ca, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x795c8c` | **CAST** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x795c90` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x23, 1)` | Direct copy/assignment of a value |
| 382 | `0x795c94` | **BRANCH** | `` | `(ram, 0x795ca8, 1)` | Unconditional jump to target address |
| 383 | `0x795ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x28, 1)` | Store value to memory address |
| 384 | `0x795ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x795ca0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x795ca0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x795ca0` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x1000064e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x795ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007da, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x795ca4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 390 | `0x795ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 391 | `0x795ca8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x795ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x795ca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x795ca8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x795ca8` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x795ca8` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x1000065e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x795ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ea, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x795cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 399 | `0x795cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x795cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x795cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41400000, 4)` | Store value to memory address |
| 402 | `0x795cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x795cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x795cbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000b0c, 8)` | Store value to memory address |
| 405 | `0x795cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x795cbc` | **CAST** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 407 | `0x795cc0` | **CBRANCH** | `` | `(ram, 0x795cd4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 408 | `0x795ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 409 | `0x795ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x795ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x795cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41d80000, 4)` | Store value to memory address |
| 412 | `0x795cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x795cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x795cd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x795cdc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x795cdc` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x795cdc` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x795cdc` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x795cdc` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x795cdc` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x795cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x795ce8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 423 | `0x795cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e28f5c3, 4)` | Store value to memory address |
| 424 | `0x795cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x795cf0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x795cf0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000043e, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x795cf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x795cf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 429 | `0x795cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x795d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 431 | `0x795d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x795d00` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x795d04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 434 | `0x795d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x795d08` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 436 | `0x795d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 437 | `0x795d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x795d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x795d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 440 | `0x795d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 441 | `0x795d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x795d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x795d18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x795d18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x795d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 446 | `0x795d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x795d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x795d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5a, 8), (const, 0x0, 4)` | Store value to memory address |
| 449 | `0x795d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x795d20` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x795d20` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x795d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8), (const, 0x0, 4)` | Store value to memory address |
| 453 | `0x795d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 454 | `0x795d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x795d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x795d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 457 | `0x795d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x795d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x795d2c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000b14, 8)` | Direct function call |
| 460 | `0x795d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x795d2c` | **CAST** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x795d40` | **CALL** | `` | `(ram, 0x3228a0, 8), (unique, 0x10000b1c, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 463 | `0x795d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x795d40` | **CAST** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 465 | `0x795d44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 466 | `0x795d60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 467 | `0x795d60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 118 | 3015 | 2897 |
| bNewsHeli | (register, 0x4008, 1) | ? | — | 47 | 685 | 638 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 115 | 2179 | 2064 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 2732 | 3027 | 295 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 956 | 2741 | 1785 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 954 | 2749 | 1795 |
| pCVar1 | (unique, 0x10000a7e, 8) | ? | — | 954 | 3004 | 2050 |
| pCVar1 | (unique, 0x10000a86, 8) | ? | — | 954 | 3005 | 2051 |
| pCVar1 | (unique, 0x10000a8e, 8) | ? | — | 956 | 3006 | 2050 |
| pCVar1 | (unique, 0x10000a96, 8) | ? | — | 956 | 3007 | 2051 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2915 | 3006 | 91 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 952 | 2758 | 1806 |
| pCVar2 | (unique, 0x10000a6e, 8) | ? | — | 952 | 3002 | 2050 |
| pCVar2 | (unique, 0x10000a76, 8) | ? | — | 952 | 3003 | 2051 |
| __x | (register, 0x5100, 4) | ? | — | 705 | 2226 | 1521 |
| __x | (register, 0x5100, 4) | ? | — | 285 | 2226 | 1941 |
| __x | (register, 0x5100, 4) | ? | — | 436 | 2226 | 1790 |
| fVar14 | (register, 0x5120, 4) | ? | — | 592 | 2239 | 1647 |
| fVar14 | (register, 0x5120, 4) | ? | — | 476 | 2294 | 1818 |
| fVar14 | (register, 0x5120, 4) | ? | — | 544 | 2239 | 1695 |
| fVar14 | (register, 0x5120, 4) | ? | — | 318 | 2294 | 1976 |
| fVar14 | (register, 0x5120, 4) | ? | — | 454 | 2294 | 1840 |
| fVar14 | (register, 0x5120, 4) | ? | — | 258 | 318 | 60 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 425 | 454 | 29 |
| fVar12 | (unique, 0x10000a9e, 4) | ? | — | 1663 | 3008 | 1345 |
| fVar12 | (unique, 0x10000aa2, 4) | ? | — | 1663 | 3009 | 1346 |
| fVar12 | (unique, 0x10000aa6, 4) | ? | — | 2326 | 3010 | 684 |
| fVar12 | (unique, 0x10000aaa, 4) | ? | — | 2326 | 3011 | 685 |
| fVar12 | (unique, 0x10000aae, 4) | ? | — | 2326 | 3012 | 686 |
| fVar12 | (register, 0x5000, 4) | ? | — | 294 | 342 | 48 |
| fVar12 | (register, 0x5000, 4) | ? | — | 445 | 446 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 452 | 453 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 567 | 3011 | 2444 |
| fVar12 | (register, 0x5000, 4) | ? | — | 716 | 742 | 26 |
| fVar12 | (register, 0x5040, 4) | ? | — | 624 | 1663 | 1039 |
| fVar12 | (register, 0x5160, 4) | ? | — | 610 | 3008 | 2398 |
| fVar13 | (register, 0x5000, 4) | ? | — | 309 | 317 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 592 | 600 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 726 | 740 | 14 |
| fVar15 | (register, 0x5160, 4) | ? | — | 834 | 2213 | 1379 |
| fVar15 | (register, 0x5160, 4) | ? | — | 264 | 2213 | 1949 |
| fVar15 | (register, 0x5160, 4) | ? | — | 431 | 2213 | 1782 |
| fVar16 | (register, 0x5120, 4) | ? | — | 419 | 447 | 28 |
| fVar16 | (register, 0x5140, 4) | ? | — | 592 | 2258 | 1666 |
| fVar16 | (register, 0x5140, 4) | ? | — | 481 | 2295 | 1814 |
| fVar16 | (register, 0x5140, 4) | ? | — | 562 | 2258 | 1696 |
| fVar16 | (register, 0x5140, 4) | ? | — | 343 | 2295 | 1952 |
| fVar16 | (register, 0x5140, 4) | ? | — | 447 | 2295 | 1848 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 252 | 343 | 91 |
| uVar7 | (register, 0x4000, 4) | ? | — | 270 | 278 | 8 |
| this | (register, 0x4000, 8) | ? | — | 41 | 3029 | 2988 |
| uVar5 | (unique, 0x10000a6a, 4) | ? | — | 157 | 3001 | 2844 |
| iVar6 | (register, 0x4000, 4) | ? | — | 189 | 197 | 8 |
| iVar6 | (register, 0x4008, 4) | ? | — | 55 | 2175 | 2120 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2173 | 2175 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2174 | 2175 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 229 | 2737 | 2508 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 389 | 2745 | 2356 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 513 | 2753 | 2240 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 700 | 2999 | 2299 |
| UVar11 | (register, 0x4048, 1) | ? | — | 672 | 2351 | 1679 |
| UVar11 | (register, 0x4048, 1) | ? | — | 2351 | 2353 | 2 |
| UVar11 | (register, 0x4048, 1) | ? | — | 2351 | 2352 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 658 | 3026 | 2368 |
| CVar9 | (register, 0x4040, 8) | ? | — | 161 | 3017 | 2856 |
| CVar9 | (register, 0x4048, 8) | ? | — | 629 | 3023 | 2394 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNewsHeli | bool | 1 |
| pTargetPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTargetPed | CPed * | (register, 0x4000, 8) |
| this | CHeli * | (register, 0x4000, 8) |
| pCVar8 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x795b08 | PTRSUB@0x795b0c, PTRSUB@0x795b0c, PTRSUB@0x795b10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x795b94 | PTRSUB@0x795b98, PTRSUB@0x795b98, PTRSUB@0x795b9c |
| pCVar2 | (unique, 0x3b500, 8) | 0x795c08 | PTRSUB@0x795c0c, PTRSUB@0x795c0c, PTRSUB@0x795c14 |
| __x | (register, 0x5100, 4) | 0x795bbc | FLOAT_ADD@0x795ce8 |
| fVar14 | (register, 0x5120, 4) | 0x795c30 | CALL@0x795c38, CALL@0x795c54 |
| fVar14 | (register, 0x5120, 4) | 0x795bbc | FLOAT_ADD@0x795bd4, MULTIEQUAL@0x795c30 |
| fVar12 | (register, 0x5040, 4) | 0x795c4c | CALL@0x795c54 |
| fVar12 | (register, 0x5160, 4) | 0x795c30 | FLOAT_LESSEQUAL@0x795c48, COPY@0x795c48 |
| fVar15 | (register, 0x5160, 4) | 0x795bbc | FLOAT_ADD@0x795c2c |
| fVar16 | (register, 0x5140, 4) | 0x795c30 | CALL@0x795c38, CALL@0x795c54 |
| fVar16 | (register, 0x5140, 4) | 0x795bbc | FLOAT_ADD@0x795bd8, MULTIEQUAL@0x795c30 |
| iVar6 | (register, 0x4008, 4) | 0x795a0c | CALL@0x795a1c |
| UVar11 | (register, 0x4048, 1) | 0x795ca8 | STORE@0x795ca8 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 240

## Decompiler AST

Nodes: 963 | Edges: 962

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7959cc | — |
| block_1 | BlockNode | B1 | 0x795a08 | — |
| block_2 | BlockNode | B2 | 0x795a00 | — |
| block_3 | BlockNode | B3 | 0x795a0c | — |
| block_4 | BlockNode | B4 | 0x795b08 | — |
| block_5 | BlockNode | B5 | 0x795b08 | — |
| block_6 | BlockNode | B6 | 0x795b5c | — |
| block_7 | BlockNode | B7 | 0x795b70 | — |
| block_8 | BlockNode | B8 | 0x795b78 | — |
| block_9 | BlockNode | B9 | 0x795b80 | — |
| block_10 | BlockNode | B10 | 0x795b94 | — |
| block_11 | BlockNode | B11 | 0x795b94 | — |
| block_12 | BlockNode | B12 | 0x795bbc | — |
| block_13 | BlockNode | B13 | 0x795c24 | — |
| block_14 | BlockNode | B14 | 0x795bf0 | — |
| block_15 | BlockNode | B15 | 0x795c08 | — |
| block_16 | BlockNode | B16 | 0x795c08 | — |
| block_17 | BlockNode | B17 | 0x795c1c | — |
| block_18 | BlockNode | B18 | 0x795c30 | — |
| block_19 | BlockNode | B19 | 0x795c48 | — |
| block_20 | BlockNode | B20 | 0x795c4c | — |
| block_21 | BlockNode | B21 | 0x795c98 | — |
| block_22 | BlockNode | B22 | 0x795c78 | — |
| block_23 | BlockNode | B23 | 0x795ca8 | — |
| block_24 | BlockNode | B24 | 0x795cc4 | — |
| block_25 | BlockNode | B25 | 0x795cd4 | — |
| stmt_0 | StmtNode | call | 0x7959f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7959f4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7959fc | 2 |
| expr_5 | ExprNode | None (ram, 0x795a08, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x795a00 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 4) (const, 0x1e8, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x795a04 | 4 |
| expr_9 | ExprNode | None (ram, 0x795a0c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x795a08 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 4) (const, 0x1f1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x795a0c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | call | 0x795a1c | 7 |
| expr_15 | ExprNode | None (ram, 0x323640, 8), (unique, 0x10000ab2, 8), (register, 0x4008, 4), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x795a1c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x795a1c | 9 |
| expr_19 | ExprNode | (unique, 0x10000ab2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x795a2c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x795a2c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x795a2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x795a2c | 13 |
| expr_27 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x795a2c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048e, 8), (const, 0x738, 8) | — | — |
| stmt_30 | StmtNode | store | 0x795a3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x10000aba, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x795a3c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x795a3c | 17 |
| expr_35 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0x93c4c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x795a3c | 18 |
| expr_37 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x795a3c | 19 |
| expr_39 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x795a3c | 20 |
| expr_41 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x795a3c | 21 |
| expr_43 | ExprNode | (unique, 0x10000812, 8) (unique, 0x1000069a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x795a3c | 22 |
| expr_45 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x10000812, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x795a3c | 23 |
| expr_47 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100008ba, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x795a3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000aba, 8) (unique, 0x10000126, 8) | — | — |
| stmt_50 | StmtNode | store | 0x795a4c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090a, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x795a4c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x795a4c | 27 |
| expr_55 | ExprNode | (unique, 0x1000090a, 8) (register, 0x4000, 8), (const, 0xbdc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x795a4c | 28 |
| expr_57 | ExprNode | (unique, 0x10000912, 8) (register, 0x4000, 8), (const, 0xbe0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x795a4c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000912, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x795a54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091a, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x795a54 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092a, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x795a54 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x387, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x795a54 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x388, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x795a54 | 34 |
| expr_69 | ExprNode | (unique, 0x1000091a, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x795a54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000922, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x795a54 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000922, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x795a54 | 37 |
| expr_75 | ExprNode | (unique, 0x1000092a, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x795a54 | 38 |
| expr_77 | ExprNode | (unique, 0x10000932, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x795a54 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000932, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x795a58 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x795a58 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x795a58 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x795a5c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093a, 8), (const, 0x41200000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x795a5c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094a, 8), (const, 0x41200000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x795a5c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x795a5c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x795a5c | 47 |
| expr_95 | ExprNode | (unique, 0x1000093a, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x795a5c | 48 |
| expr_97 | ExprNode | (unique, 0x10000942, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x795a5c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000942, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x795a5c | 50 |
| expr_101 | ExprNode | (unique, 0x1000094a, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x795a5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000952, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_104 | StmtNode | store | 0x795a5c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0x41200000, 4) | — | — |
| stmt_106 | StmtNode | load | 0x795a60 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x795a60 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x795a60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x795a64 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x795a64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x795a64 | 58 |
| expr_117 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x795a64 | 59 |
| expr_119 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x795a64 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a2, 8), (const, 0x64, 8) | — | — |
| stmt_122 | StmtNode | store | 0x795a68 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x795a68 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x795a68 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x795a70 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_130 | StmtNode | store | 0x795a74 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x795a74 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x795a74 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x795a74 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x795a80 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000ac2, 4), (const, 0x1000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x795a80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000ac2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x795a84 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x795a84 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x795a84 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc40, 8) | — | — |
| stmt_148 | StmtNode | store | 0x795a88 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ac6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x795a88 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x795a88 | 76 |
| expr_153 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x795a88 | 77 |
| expr_155 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x795a88 | 78 |
| expr_157 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x795a88 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b2, 8), (const, 0x64, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x795a88 | 80 |
| expr_161 | ExprNode | (unique, 0x10000ac6, 4) (unique, 0x59b00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x795a8c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000962, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x795a8c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x795a8c | 83 |
| expr_167 | ExprNode | (unique, 0x1000095a, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x795a8c | 84 |
| expr_169 | ExprNode | (unique, 0x10000962, 8) (unique, 0x1000095a, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x795a8c | 85 |
| expr_171 | ExprNode | (unique, 0x1000096a, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x795a8c | 86 |
| expr_173 | ExprNode | (unique, 0x10000972, 8) (unique, 0x1000096a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x795a8c | 87 |
| expr_175 | ExprNode | (unique, 0x1000097a, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x795a8c | 88 |
| expr_177 | ExprNode | (unique, 0x10000982, 8) (unique, 0x1000097a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x795a8c | 89 |
| expr_179 | ExprNode | (unique, 0x1000098a, 8) (register, 0x4000, 8), (const, 0xbfa, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x795a8c | 90 |
| expr_181 | ExprNode | (unique, 0x10000992, 8) (unique, 0x1000098a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | store | 0x795a8c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000972, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x795a8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000982, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x795a8c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000992, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x795a8c | 94 |
| expr_189 | ExprNode | (unique, 0x10000a6a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | store | 0x795a9c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x795a9c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x795a9c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc44, 8) | — | — |
| stmt_196 | StmtNode | store | 0x795aa0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x795aa0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x795aa0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_202 | StmtNode | store | 0x795aa4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x795aa4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x795aa4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc48, 8) | — | — |
| stmt_208 | StmtNode | load | 0x795aa8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x795aa8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x795aa8 | 106 |
| expr_213 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x795aa8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c6, 8), (const, 0x568, 8) | — | — |
| stmt_216 | StmtNode | store | 0x795aac | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009a2, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x795aac | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009c2, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x795aac | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x795aac | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x795aac | 112 |
| expr_225 | ExprNode | (unique, 0x1000099a, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x795aac | 113 |
| expr_227 | ExprNode | (unique, 0x100009a2, 8) (unique, 0x1000099a, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x795aac | 114 |
| expr_229 | ExprNode | (unique, 0x100009aa, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x795aac | 115 |
| expr_231 | ExprNode | (unique, 0x100009b2, 8) (unique, 0x100009aa, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | store | 0x795aac | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009b2, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x795aac | 117 |
| expr_235 | ExprNode | (unique, 0x100009ba, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x795aac | 118 |
| expr_237 | ExprNode | (unique, 0x100009c2, 8) (unique, 0x100009ba, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_238 | StmtNode | assignment | 0x795aac | 119 |
| expr_239 | ExprNode | (unique, 0x100009ca, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x795aac | 120 |
| expr_241 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x100009ca, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | store | 0x795aac | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d2, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x795ab0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009e2, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x795ab0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a02, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x795ab0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x795ab0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x795ab0 | 126 |
| expr_253 | ExprNode | (unique, 0x100009da, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x795ab0 | 127 |
| expr_255 | ExprNode | (unique, 0x100009e2, 8) (unique, 0x100009da, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_256 | StmtNode | assignment | 0x795ab0 | 128 |
| expr_257 | ExprNode | (unique, 0x100009ea, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x795ab0 | 129 |
| expr_259 | ExprNode | (unique, 0x100009f2, 8) (unique, 0x100009ea, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | store | 0x795ab0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009f2, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x795ab0 | 131 |
| expr_263 | ExprNode | (unique, 0x100009fa, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x795ab0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x100009fa, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x795ab0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000a0a, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x795ab0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a12, 8) (unique, 0x10000a0a, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_270 | StmtNode | store | 0x795ab0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a12, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x795ab4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a22, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x795ab4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x795ab4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x390, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x795ab4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x391, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x795ab4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000a1a, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x795ab4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000a22, 8) (unique, 0x10000a1a, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x795ab4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a2a, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x795ab4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000a32, 8) (unique, 0x10000a2a, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | store | 0x795ab4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a32, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x795ab4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000a3a, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x795ab4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000a42, 8) (unique, 0x10000a3a, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_294 | StmtNode | assignment | 0x795ab4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000a4a, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x795ab4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000a52, 8) (unique, 0x10000a4a, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | store | 0x795ab4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a52, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x795ab8 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x10000aca, 8), (const, 0x4000000000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x795ab8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000aca, 8) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | store | 0x795abc | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x795abc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x795abc | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_310 | StmtNode | store | 0x795ac0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x795ac0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x795ac0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_316 | StmtNode | store | 0x795ac4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x795ac4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x795ac4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x795ac4 | 161 |
| expr_323 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x795ac4 | 162 |
| expr_325 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100004f6, 8), (const, 0x4c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x795ac4 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006ca, 8), (const, 0x4f, 8) | — | — |
| stmt_328 | StmtNode | store | 0x795ac8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x795ac8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x795ac8 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_334 | StmtNode | store | 0x795acc | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x795acc | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x795acc | 169 |
| expr_339 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x795acc | 170 |
| expr_341 | ExprNode | (unique, 0x10000506, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x795acc | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000506, 8), (const, 0x568, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x795acc | 172 |
| expr_345 | ExprNode | (unique, 0x10000ad2, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | store | 0x795ad0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x795ad0 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x795ad0 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc59, 8) | — | — |
| stmt_352 | StmtNode | call | 0x795ad4 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x795ad4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x795ae0 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x795ae8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x795ae8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x795ae8 | 181 |
| expr_363 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x795ae8 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006e2, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x795aec | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x795af4 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x795af4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_372 | StmtNode | store | 0x795af8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x795af8 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x795af8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_378 | StmtNode | load | 0x795afc | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x795afc | 190 |
| expr_381 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x795afc | 191 |
| expr_383 | ExprNode | (unique, 0x10000526, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x795afc | 192 |
| expr_385 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x795afc | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f2, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x795b00 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x795b04 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x795b08 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x795b08 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a8e, 8), (unique, 0x10000a96, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x795b08 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a8e, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x795b08 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a96, 8) (unique, 0x10000ada, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x795b08 | 200 |
| expr_401 | ExprNode | (unique, 0x10000ada, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | load | 0x795b0c | 201 |
| expr_403 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000702, 8) | — | — |
| stmt_404 | StmtNode | load | 0x795b0c | 202 |
| expr_405 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x795b0c | 203 |
| expr_407 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x795b0c | 204 |
| expr_409 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x795b0c | 205 |
| expr_411 | ExprNode | (unique, 0x10000536, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x795b0c | 206 |
| expr_413 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x795b0c | 207 |
| expr_415 | ExprNode | (unique, 0x10000702, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x795b0c | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000053e, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x795b10 | 209 |
| expr_419 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x795b10 | 210 |
| expr_421 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x795b10 | 211 |
| expr_423 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x795b10 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054e, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x795b14 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x795b14 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x795b20 | 215 |
| expr_431 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x795b24 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x795b28 | 217 |
| expr_435 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3cc8f5c3, 4) | — | — |
| stmt_436 | StmtNode | call | 0x795b30 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x795b30 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_440 | StmtNode | call | 0x795b44 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x795b44 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x795b50 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x795b50 | 223 |
| expr_447 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x795b58 | 224 |
| expr_449 | ExprNode | (unique, 0x2800, 1) (const, 0x453b8000, 4), (register, 0x5120, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x795b58 | 225 |
| expr_451 | ExprNode | None (ram, 0x795b80, 1), (unique, 0x2800, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x795b64 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x795b64 | 227 |
| expr_455 | ExprNode | (register, 0x5140, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x795b68 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x795b6c | 229 |
| expr_459 | ExprNode | None (ram, 0x795b80, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x795b74 | 230 |
| expr_461 | ExprNode | (unique, 0x2800, 1) (const, 0x453b8000, 4), (register, 0x5140, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x795b74 | 231 |
| expr_463 | ExprNode | None (ram, 0x795b80, 1), (unique, 0x2800, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x795b78 | 232 |
| expr_465 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x795b7c | 233 |
| expr_467 | ExprNode | None (ram, 0x795bbc, 1), (register, 0x100, 1) | — | — |
| stmt_468 | StmtNode | load | 0x795b80 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x795b80 | 235 |
| expr_471 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x795b80 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7959f4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 1 | 0x7959f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 2 | 0x7959fc | if ((register, 0x4008, 1)) goto (ram, 0x795a08, 1) |  | (ram, 0x795a08, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x795a00 | (register, 0x4008, 4) = copy((const, 0x1e8, 4)) | (register, 0x4008, 4) | (const, 0x1e8, 4) | inferred |
| 4 | 0x795a04 | branch((ram, 0x795a0c, 1)) |  | (ram, 0x795a0c, 1) | inferred |
| 5 | 0x795a08 | (register, 0x4008, 4) = copy((const, 0x1f1, 4)) | (register, 0x4008, 4) | (const, 0x1f1, 4) | inferred |
| 6 | 0x795a0c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x795a1c | (ram, 0x323640, 8)((unique, 0x10000ab2, 8), (register, 0x4008, 4), (const, 0x4, 1), (const, 0x1, 1)) |  | (ram, 0x323640, 8), (unique, 0x10000ab2, 8), (register, 0x4008, 4),... | inferred |
| 8 | 0x795a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 9 | 0x795a1c | (unique, 0x10000ab2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ab2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x795a2c | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 11 | 0x795a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 12 | 0x795a2c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x795a2c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x795a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x738, 8) | inferred |
| 15 | 0x795a3c | *((unique, 0x100008f2, 8)) = (unique, 0x10000aba, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x10000aba, 8) | exact |
| 16 | 0x795a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x795a3c | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0x93c4c8, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0x93c4c8, 8) | inferred |
| 18 | 0x795a3c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x795a3c | (unique, 0x1000049e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x795a3c | (unique, 0x1000069a, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x795a3c | (unique, 0x10000812, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x795a3c | (unique, 0x100008ba, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x10000812, 8), (const, 0x0, 8) | inferred |
| 23 | 0x795a3c | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100008ba, 8), (const, 0x0, 8) | inferred |
| 24 | 0x795a3c | (unique, 0x10000aba, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x10000aba, 8) | (unique, 0x10000126, 8) | inferred |
| 25 | 0x795a4c | *((unique, 0x1000090a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090a, 8), (const, 0x0, 4) | exact |
| 26 | 0x795a4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 27 | 0x795a4c | (unique, 0x1000090a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbdc, 8)) | (unique, 0x1000090a, 8) | (register, 0x4000, 8), (const, 0xbdc, 8) | inferred |
| 28 | 0x795a4c | (unique, 0x10000912, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0x10000912, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 29 | 0x795a4c | *((unique, 0x10000912, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000912, 8), (const, 0x0, 4) | exact |
| 30 | 0x795a54 | *((unique, 0x1000091a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091a, 8), (const, 0x0, 4) | exact |
| 31 | 0x795a54 | *((unique, 0x1000092a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092a, 8), (const, 0x0, 4) | exact |
| 32 | 0x795a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x387, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x387, 4) | inferred |
| 33 | 0x795a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x388, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x388, 4) | inferred |
| 34 | 0x795a54 | (unique, 0x1000091a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0x1000091a, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 35 | 0x795a54 | (unique, 0x10000922, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0x10000922, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 36 | 0x795a54 | *((unique, 0x10000922, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000922, 8), (const, 0x0, 4) | exact |
| 37 | 0x795a54 | (unique, 0x1000092a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0x1000092a, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 38 | 0x795a54 | (unique, 0x10000932, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x10000932, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 39 | 0x795a54 | *((unique, 0x10000932, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000932, 8), (const, 0x0, 4) | exact |
| 40 | 0x795a58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x795a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 42 | 0x795a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 43 | 0x795a5c | *((unique, 0x1000093a, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000093a, 8), (const, 0x41200000, 4) | exact |
| 44 | 0x795a5c | *((unique, 0x1000094a, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094a, 8), (const, 0x41200000, 4) | exact |
| 45 | 0x795a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37c, 4) | inferred |
| 46 | 0x795a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37d, 4) | inferred |
| 47 | 0x795a5c | (unique, 0x1000093a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x1000093a, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 48 | 0x795a5c | (unique, 0x10000942, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0x10000942, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 49 | 0x795a5c | *((unique, 0x10000942, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000942, 8), (const, 0x0, 4) | exact |
| 50 | 0x795a5c | (unique, 0x1000094a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0x1000094a, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 51 | 0x795a5c | (unique, 0x10000952, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0x10000952, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 52 | 0x795a5c | *((unique, 0x10000952, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0x41200000, 4) | exact |
| 53 | 0x795a60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 54 | 0x795a60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 55 | 0x795a60 | (unique, 0x1000017e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x795a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x795a64 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x795a64 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 59 | 0x795a64 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 60 | 0x795a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a2, 8), (const, 0x64, 8) | inferred |
| 61 | 0x795a68 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 62 | 0x795a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x795a68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 64 | 0x795a70 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 65 | 0x795a74 | *((unique, 0x100001ae, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 1) | exact |
| 66 | 0x795a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 67 | 0x795a74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 68 | 0x795a74 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x795a80 | (unique, 0x59b00, 4) = int_or((unique, 0x10000ac2, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000ac2, 4), (const, 0x1000000, 4) | inferred |
| 70 | 0x795a80 | (unique, 0x10000ac2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ac2, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x795a84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 72 | 0x795a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x795a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 74 | 0x795a88 | *((unique, 0xc000, 8)) = (unique, 0x10000ac6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ac6, 4) | exact |
| 75 | 0x795a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 76 | 0x795a88 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x795a88 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 78 | 0x795a88 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x795a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b2, 8), (const, 0x64, 8) | inferred |
| 80 | 0x795a88 | (unique, 0x10000ac6, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000ac6, 4) | (unique, 0x59b00, 4) | inferred |
| 81 | 0x795a8c | *((unique, 0x10000962, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000962, 8), (const, 0x0, 1) | exact |
| 82 | 0x795a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 83 | 0x795a8c | (unique, 0x1000095a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x1000095a, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 84 | 0x795a8c | (unique, 0x10000962, 8) = ptradd((unique, 0x1000095a, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 85 | 0x795a8c | (unique, 0x1000096a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x1000096a, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 86 | 0x795a8c | (unique, 0x10000972, 8) = ptradd((unique, 0x1000096a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000972, 8) | (unique, 0x1000096a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x795a8c | (unique, 0x1000097a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x1000097a, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 88 | 0x795a8c | (unique, 0x10000982, 8) = ptradd((unique, 0x1000097a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000982, 8) | (unique, 0x1000097a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 89 | 0x795a8c | (unique, 0x1000098a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x1000098a, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 90 | 0x795a8c | (unique, 0x10000992, 8) = ptradd((unique, 0x1000098a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 91 | 0x795a8c | *((unique, 0x10000972, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000972, 8), (const, 0x0, 1) | exact |
| 92 | 0x795a8c | *((unique, 0x10000982, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000982, 8), (const, 0x0, 1) | exact |
| 93 | 0x795a8c | *((unique, 0x10000992, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000992, 8), (const, 0x0, 1) | exact |
| 94 | 0x795a8c | (unique, 0x10000a6a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a6a, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x795a9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 96 | 0x795a9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 97 | 0x795a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc44, 8) | inferred |
| 98 | 0x795aa0 | *((unique, 0xc000, 8)) = (unique, 0x10000a6a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4) | exact |
| 99 | 0x795aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 100 | 0x795aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 101 | 0x795aa4 | *((unique, 0xc000, 8)) = (unique, 0x10000a6a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a6a, 4) | exact |
| 102 | 0x795aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 103 | 0x795aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc48, 8) | inferred |
| 104 | 0x795aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x795aa8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x795aa8 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 107 | 0x795aa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c6, 8), (const, 0x568, 8) | inferred |
| 108 | 0x795aac | *((unique, 0x100009a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a2, 8), (const, 0x0, 4) | exact |
| 109 | 0x795aac | *((unique, 0x100009c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c2, 8), (const, 0x0, 4) | exact |
| 110 | 0x795aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38a, 4) | inferred |
| 111 | 0x795aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38b, 4) | inferred |
| 112 | 0x795aac | (unique, 0x1000099a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x1000099a, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 113 | 0x795aac | (unique, 0x100009a2, 8) = ptradd((unique, 0x1000099a, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100009a2, 8) | (unique, 0x1000099a, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 114 | 0x795aac | (unique, 0x100009aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x100009aa, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 115 | 0x795aac | (unique, 0x100009b2, 8) = ptradd((unique, 0x100009aa, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100009aa, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 116 | 0x795aac | *((unique, 0x100009b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b2, 8), (const, 0x0, 4) | exact |
| 117 | 0x795aac | (unique, 0x100009ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x100009ba, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 118 | 0x795aac | (unique, 0x100009c2, 8) = ptradd((unique, 0x100009ba, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x795aac | (unique, 0x100009ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x100009ca, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 120 | 0x795aac | (unique, 0x100009d2, 8) = ptradd((unique, 0x100009ca, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009ca, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 121 | 0x795aac | *((unique, 0x100009d2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009d2, 8), (const, 0x0, 4) | exact |
| 122 | 0x795ab0 | *((unique, 0x100009e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e2, 8), (const, 0x0, 4) | exact |
| 123 | 0x795ab0 | *((unique, 0x10000a02, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a02, 8), (const, 0x0, 4) | exact |
| 124 | 0x795ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38d, 4) | inferred |
| 125 | 0x795ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 126 | 0x795ab0 | (unique, 0x100009da, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x100009da, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 127 | 0x795ab0 | (unique, 0x100009e2, 8) = ptradd((unique, 0x100009da, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100009e2, 8) | (unique, 0x100009da, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 128 | 0x795ab0 | (unique, 0x100009ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0x100009ea, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 129 | 0x795ab0 | (unique, 0x100009f2, 8) = ptradd((unique, 0x100009ea, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100009ea, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 130 | 0x795ab0 | *((unique, 0x100009f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009f2, 8), (const, 0x0, 4) | exact |
| 131 | 0x795ab0 | (unique, 0x100009fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x100009fa, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 132 | 0x795ab0 | (unique, 0x10000a02, 8) = ptradd((unique, 0x100009fa, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000a02, 8) | (unique, 0x100009fa, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 133 | 0x795ab0 | (unique, 0x10000a0a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000a0a, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 134 | 0x795ab0 | (unique, 0x10000a12, 8) = ptradd((unique, 0x10000a0a, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a12, 8) | (unique, 0x10000a0a, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 135 | 0x795ab0 | *((unique, 0x10000a12, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a12, 8), (const, 0x0, 4) | exact |
| 136 | 0x795ab4 | *((unique, 0x10000a22, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a22, 8), (const, 0x0, 4) | exact |
| 137 | 0x795ab4 | *((unique, 0x10000a42, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x0, 4) | exact |
| 138 | 0x795ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x390, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x390, 4) | inferred |
| 139 | 0x795ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x391, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x391, 4) | inferred |
| 140 | 0x795ab4 | (unique, 0x10000a1a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000a1a, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 141 | 0x795ab4 | (unique, 0x10000a22, 8) = ptradd((unique, 0x10000a1a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000a22, 8) | (unique, 0x10000a1a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x795ab4 | (unique, 0x10000a2a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000a2a, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 143 | 0x795ab4 | (unique, 0x10000a32, 8) = ptradd((unique, 0x10000a2a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000a32, 8) | (unique, 0x10000a2a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 144 | 0x795ab4 | *((unique, 0x10000a32, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a32, 8), (const, 0x0, 4) | exact |
| 145 | 0x795ab4 | (unique, 0x10000a3a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000a3a, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 146 | 0x795ab4 | (unique, 0x10000a42, 8) = ptradd((unique, 0x10000a3a, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000a42, 8) | (unique, 0x10000a3a, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 147 | 0x795ab4 | (unique, 0x10000a4a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 148 | 0x795ab4 | (unique, 0x10000a52, 8) = ptradd((unique, 0x10000a4a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000a4a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 149 | 0x795ab4 | *((unique, 0x10000a52, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a52, 8), (const, 0x0, 4) | exact |
| 150 | 0x795ab8 | (register, 0x4040, 8) = int_or((unique, 0x10000aca, 8), (const, 0x4000000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000aca, 8), (const, 0x4000000000, 8) | inferred |
| 151 | 0x795ab8 | (unique, 0x10000aca, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000aca, 8) | (register, 0x4040, 8) | inferred |
| 152 | 0x795abc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 153 | 0x795abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 154 | 0x795abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 155 | 0x795ac0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 156 | 0x795ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 157 | 0x795ac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 158 | 0x795ac4 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 159 | 0x795ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 160 | 0x795ac4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x795ac4 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 162 | 0x795ac4 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x4c0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100004f6, 8), (const, 0x4c0, 8) | inferred |
| 163 | 0x795ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ca, 8), (const, 0x4f, 8) | inferred |
| 164 | 0x795ac8 | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 165 | 0x795ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 166 | 0x795ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 167 | 0x795acc | *((unique, 0xc200, 8)) = (unique, 0x10000ad2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad2, 8) | exact |
| 168 | 0x795acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 169 | 0x795acc | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x795acc | (unique, 0x10000506, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 171 | 0x795acc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000506, 8), (const, 0x568, 8) | inferred |
| 172 | 0x795acc | (unique, 0x10000ad2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ad2, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x795ad0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 174 | 0x795ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 175 | 0x795ad0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc59, 8) | inferred |
| 176 | 0x795ad4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 177 | 0x795ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 178 | 0x795ae0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 179 | 0x795ae8 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x795ae8 | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 181 | 0x795ae8 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 182 | 0x795ae8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006e2, 8), (const, 0x8, 8) | inferred |
| 183 | 0x795aec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 184 | 0x795af4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 185 | 0x795af4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 186 | 0x795af8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 187 | 0x795af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 188 | 0x795af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 189 | 0x795afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x795afc | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x795afc | (unique, 0x10000526, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 192 | 0x795afc | (unique, 0x100006f2, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 193 | 0x795afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f2, 8), (const, 0x18, 8) | inferred |
| 194 | 0x795b00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 195 | 0x795b04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x795b08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x795b08 | (unique, 0x3b500, 8) = phi((unique, 0x10000a8e, 8), (unique, 0x10000a96, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a8e, 8), (unique, 0x10000a96, 8) | inferred |
| 198 | 0x795b08 | (unique, 0x10000a8e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x795b08 | (unique, 0x10000a96, 8) = copy((unique, 0x10000ada, 8)) | (unique, 0x10000a96, 8) | (unique, 0x10000ada, 8) | inferred |
| 200 | 0x795b08 | (unique, 0x10000ada, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ada, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x795b0c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 202 | 0x795b0c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x795b0c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 204 | 0x795b0c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x795b0c | (unique, 0x10000536, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 206 | 0x795b0c | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 207 | 0x795b0c | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 208 | 0x795b0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053e, 8), (const, 0x4, 8) | inferred |
| 209 | 0x795b10 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x795b10 | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x795b10 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 212 | 0x795b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054e, 8), (const, 0x8, 8) | inferred |
| 213 | 0x795b14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 214 | 0x795b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 215 | 0x795b20 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 216 | 0x795b24 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 217 | 0x795b28 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3cc8f5c3, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3cc8f5c3, 4) | inferred |
| 218 | 0x795b30 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 219 | 0x795b30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 220 | 0x795b44 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 221 | 0x795b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 222 | 0x795b50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 223 | 0x795b50 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x795b58 | (unique, 0x2800, 1) = float_less((const, 0x453b8000, 4), (register, 0x5120, 4)) | (unique, 0x2800, 1) | (const, 0x453b8000, 4), (register, 0x5120, 4) | inferred |
| 225 | 0x795b58 | if ((unique, 0x2800, 1)) goto (ram, 0x795b80, 1) |  | (ram, 0x795b80, 1), (unique, 0x2800, 1) | inferred |
| 226 | 0x795b64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 227 | 0x795b64 | (register, 0x5140, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x795b68 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0xc53b8000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0xc53b8000, 4) | inferred |
| 229 | 0x795b6c | if ((register, 0x100, 1)) goto (ram, 0x795b80, 1) |  | (ram, 0x795b80, 1), (register, 0x100, 1) | inferred |
| 230 | 0x795b74 | (unique, 0x2800, 1) = float_less((const, 0x453b8000, 4), (register, 0x5140, 4)) | (unique, 0x2800, 1) | (const, 0x453b8000, 4), (register, 0x5140, 4) | inferred |
| 231 | 0x795b74 | if ((unique, 0x2800, 1)) goto (ram, 0x795b80, 1) |  | (ram, 0x795b80, 1), (unique, 0x2800, 1) | inferred |
| 232 | 0x795b78 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0xc53b8000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0xc53b8000, 4) | inferred |
| 233 | 0x795b7c | if ((register, 0x100, 1)) goto (ram, 0x795bbc, 1) |  | (ram, 0x795bbc, 1), (register, 0x100, 1) | inferred |
| 234 | 0x795b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x795b80 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x795b80 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 237 | 0x795b80 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 238 | 0x795b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071a, 8), (const, 0x18, 8) | inferred |
| 239 | 0x795b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 240 | 0x795b90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x795b94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x795b94 | (unique, 0x3b500, 8) = phi((unique, 0x10000a7e, 8), (unique, 0x10000a86, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a7e, 8), (unique, 0x10000a86, 8) | inferred |
| 243 | 0x795b94 | (unique, 0x10000a7e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x795b94 | (unique, 0x10000a86, 8) = copy((unique, 0x10000ae2, 8)) | (unique, 0x10000a86, 8) | (unique, 0x10000ae2, 8) | inferred |
| 245 | 0x795b94 | (unique, 0x10000ae2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ae2, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x795b98 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000072a, 8) | exact |
| 247 | 0x795b98 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 248 | 0x795b98 | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x795b98 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x795b98 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 251 | 0x795b98 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 252 | 0x795b98 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 253 | 0x795b98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000576, 8), (const, 0x4, 8) | inferred |
| 254 | 0x795b9c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x795b9c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x795b9c | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 257 | 0x795b9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (const, 0x8, 8) | inferred |
| 258 | 0x795ba0 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40490fdb, 4) | inferred |
| 259 | 0x795ba8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 260 | 0x795ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 261 | 0x795bac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 262 | 0x795bac | (register, 0x5140, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x795bb4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 264 | 0x795bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 265 | 0x795bb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 266 | 0x795bb8 | (register, 0x5120, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x795bbc | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 268 | 0x795bbc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 269 | 0x795bbc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 270 | 0x795bbc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 271 | 0x795bbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 272 | 0x795bd4 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x44cea000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x44cea000, 4) | inferred |
| 273 | 0x795bd8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x45112000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x45112000, 4) | inferred |
| 274 | 0x795bdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x795be0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x795be0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x795be4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x795be8 | (register, 0x100, 1) = float_lessequal((const, 0x43af0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43af0000, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x795bec | if ((register, 0x100, 1)) goto (ram, 0x795c24, 1) |  | (ram, 0x795c24, 1), (register, 0x100, 1) | inferred |
| 280 | 0x795bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x795bf0 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x795bf0 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 283 | 0x795bf0 | (unique, 0x10000742, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 284 | 0x795bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000742, 8), (const, 0x18, 8) | inferred |
| 285 | 0x795c00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 286 | 0x795c04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x795c08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 288 | 0x795c08 | (unique, 0x3b500, 8) = phi((unique, 0x10000a6e, 8), (unique, 0x10000a76, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a6e, 8), (unique, 0x10000a76, 8) | inferred |
| 289 | 0x795c08 | (unique, 0x10000a6e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a6e, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x795c08 | (unique, 0x10000a76, 8) = copy((unique, 0x10000aea, 8)) | (unique, 0x10000a76, 8) | (unique, 0x10000aea, 8) | inferred |
| 291 | 0x795c08 | (unique, 0x10000aea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aea, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x795c0c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 293 | 0x795c0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 294 | 0x795c0c | (unique, 0x10000346, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 295 | 0x795c0c | (unique, 0x10000356, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x795c0c | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 297 | 0x795c0c | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 298 | 0x795c0c | (unique, 0xef00, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005a6, 8), (const, 0x4, 8) | inferred |
| 299 | 0x795c0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 300 | 0x795c10 | (register, 0x5040, 4) = copy((const, 0x440c0000, 4)) | (register, 0x5040, 4) | (const, 0x440c0000, 4) | inferred |
| 301 | 0x795c14 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 302 | 0x795c14 | (unique, 0x10000366, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 303 | 0x795c14 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 304 | 0x795c14 | (unique, 0x10000762, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 305 | 0x795c18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 306 | 0x795c1c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x440c0000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x440c0000, 4) | inferred |
| 307 | 0x795c1c | if ((unique, 0x177b00, 1)) goto (ram, 0x795c20, 1) |  | (ram, 0x795c20, 1), (unique, 0x177b00, 1) | inferred |
| 308 | 0x795c1c | (unique, 0x10000aaa, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aaa, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x795c1c | (unique, 0x10000aae, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000aae, 4) | (register, 0x5040, 4) | inferred |
| 310 | 0x795c2c | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 311 | 0x795c2c | (unique, 0x10000aa6, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000aa6, 4) | (register, 0x5160, 4) | inferred |
| 312 | 0x795c30 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 313 | 0x795c30 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 314 | 0x795c30 | (register, 0x5160, 4) = phi((unique, 0x10000aa6, 4), (unique, 0x10000aaa, 4), (unique, 0x10000aae, 4)) | (register, 0x5160, 4) | (unique, 0x10000aa6, 4), (unique, 0x10000aaa, 4), (unique, 0x10000a... | inferred |
| 315 | 0x795c38 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 316 | 0x795c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 317 | 0x795c3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x795c3c | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x795c3c | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 320 | 0x795c3c | (unique, 0x1000076a, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 321 | 0x795c3c | (unique, 0x10000852, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 322 | 0x795c3c | (unique, 0x100008c2, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x10000852, 8), (const, 0x0, 8) | inferred |
| 323 | 0x795c3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c2, 8), (const, 0x18, 8) | inferred |
| 324 | 0x795c44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 325 | 0x795c48 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x795c48 | if ((unique, 0x177b00, 1)) goto (ram, 0x795c4c, 1) |  | (ram, 0x795c4c, 1), (unique, 0x177b00, 1) | inferred |
| 327 | 0x795c48 | (unique, 0x10000a9e, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000a9e, 4) | (register, 0x5160, 4) | inferred |
| 328 | 0x795c48 | (unique, 0x10000aa2, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aa2, 4) | (register, 0x5000, 4) | inferred |
| 329 | 0x795c4c | (register, 0x5040, 4) = phi((unique, 0x10000a9e, 4), (unique, 0x10000aa2, 4)) | (register, 0x5040, 4) | (unique, 0x10000a9e, 4), (unique, 0x10000aa2, 4) | inferred |
| 330 | 0x795c54 | (ram, 0x31e220, 8)((register, 0x4000, 8), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (register, 0x4000, 8), (register, 0x5140, 4), (... | inferred |
| 331 | 0x795c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 332 | 0x795c58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x795c58 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x795c58 | (unique, 0x100005de, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 335 | 0x795c58 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 336 | 0x795c58 | (unique, 0x10000862, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000077a, 8), (const, 0x0, 8) | inferred |
| 337 | 0x795c58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000862, 8), (const, 0x5a, 8) | inferred |
| 338 | 0x795c5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x795c5c | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x795c5c | (unique, 0x100005ee, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 341 | 0x795c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ee, 8), (const, 0x568, 8) | inferred |
| 342 | 0x795c64 | (unique, 0x10000108, 1) = int_and((unique, 0x10000af2, 1), (const, 0x7, 1)) | (unique, 0x10000108, 1) | (unique, 0x10000af2, 1), (const, 0x7, 1) | inferred |
| 343 | 0x795c64 | (unique, 0x74700, 1) = int_or((unique, 0x10000108, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000108, 1), (const, 0x18, 1) | inferred |
| 344 | 0x795c64 | (unique, 0x10000af2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000af2, 1) | (unique, 0x4a100, 1) | inferred |
| 345 | 0x795c68 | (register, 0x4040, 8) = int_or((unique, 0x10000af3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000af3, 8), (const, 0x8, 8) | inferred |
| 346 | 0x795c68 | (unique, 0x10000af3, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000af3, 8) | (register, 0x4048, 8) | inferred |
| 347 | 0x795c6c | *((unique, 0xbc00, 8)) = (unique, 0x10000afb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000afb, 1) | exact |
| 348 | 0x795c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 349 | 0x795c6c | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x795c6c | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 351 | 0x795c6c | (unique, 0x10000792, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 352 | 0x795c6c | (unique, 0x10000872, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 353 | 0x795c6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000872, 8), (const, 0x5a, 8) | inferred |
| 354 | 0x795c6c | (unique, 0x10000afb, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000afb, 1) | (unique, 0x74700, 1) | inferred |
| 355 | 0x795c70 | *((unique, 0xc200, 8)) = (unique, 0x10000afc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000afc, 8) | exact |
| 356 | 0x795c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 357 | 0x795c70 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x795c70 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 359 | 0x795c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060e, 8), (const, 0x568, 8) | inferred |
| 360 | 0x795c70 | (unique, 0x10000afc, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000afc, 8) | (register, 0x4040, 8) | inferred |
| 361 | 0x795c74 | if ((register, 0x4008, 1)) goto (ram, 0x795c98, 1) |  | (ram, 0x795c98, 1), (register, 0x4008, 1) | inferred |
| 362 | 0x795c80 | *((unique, 0xbc00, 8)) = (const, 0x29, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x29, 1) | exact |
| 363 | 0x795c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 364 | 0x795c80 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x795c80 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 366 | 0x795c80 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x4c0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x1000061e, 8), (const, 0x4c0, 8) | inferred |
| 367 | 0x795c80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007aa, 8), (const, 0x2a, 8) | inferred |
| 368 | 0x795c84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 369 | 0x795c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x292, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x292, 4) | inferred |
| 370 | 0x795c88 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x795c88 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 372 | 0x795c88 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4c0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x1000062e, 8), (const, 0x4c0, 8) | inferred |
| 373 | 0x795c88 | (register, 0x4040, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x90, 8)) | (register, 0x4040, 8) | (unique, 0x100007ba, 8), (const, 0x90, 8) | inferred |
| 374 | 0x795c8c | *((unique, 0xc200, 8)) = (unique, 0x10000b04, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b04, 8) | exact |
| 375 | 0x795c8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 376 | 0x795c8c | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x795c8c | (unique, 0x1000063e, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 378 | 0x795c8c | (unique, 0x100007ca, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x4c0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x1000063e, 8), (const, 0x4c0, 8) | inferred |
| 379 | 0x795c8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ca, 8), (const, 0x90, 8) | inferred |
| 380 | 0x795c8c | (unique, 0x10000b04, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b04, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x795c90 | (register, 0x4048, 1) = copy((const, 0x23, 1)) | (register, 0x4048, 1) | (const, 0x23, 1) | inferred |
| 382 | 0x795c94 | branch((ram, 0x795ca8, 1)) |  | (ram, 0x795ca8, 1) | inferred |
| 383 | 0x795ca0 | *((unique, 0xbc00, 8)) = (const, 0x28, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x28, 1) | exact |
| 384 | 0x795ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 385 | 0x795ca0 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x795ca0 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 387 | 0x795ca0 | (unique, 0x100007da, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x4c0, 8)) | (unique, 0x100007da, 8) | (unique, 0x1000064e, 8), (const, 0x4c0, 8) | inferred |
| 388 | 0x795ca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007da, 8), (const, 0x2a, 8) | inferred |
| 389 | 0x795ca4 | (register, 0x4048, 1) = copy((const, 0x46, 1)) | (register, 0x4048, 1) | (const, 0x46, 1) | inferred |
| 390 | 0x795ca8 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 391 | 0x795ca8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 392 | 0x795ca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a0, 4) | inferred |
| 393 | 0x795ca8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 394 | 0x795ca8 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x795ca8 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 396 | 0x795ca8 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x4c0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x1000065e, 8), (const, 0x4c0, 8) | inferred |
| 397 | 0x795ca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ea, 8), (const, 0x40, 8) | inferred |
| 398 | 0x795cb4 | *((unique, 0xc000, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4) | exact |
| 399 | 0x795cb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 400 | 0x795cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 401 | 0x795cb8 | *((unique, 0xc000, 8)) = (const, 0x41400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41400000, 4) | exact |
| 402 | 0x795cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 403 | 0x795cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 404 | 0x795cbc | *((register, 0x4040, 8)) = (unique, 0x10000b0c, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000b0c, 8) | exact |
| 405 | 0x795cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a8, 4) | inferred |
| 406 | 0x795cbc | (unique, 0x10000b0c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4000, 8) | inferred |
| 407 | 0x795cc0 | if ((register, 0x4008, 1)) goto (ram, 0x795cd4, 1) |  | (ram, 0x795cd4, 1), (register, 0x4008, 1) | inferred |
| 408 | 0x795ccc | *((unique, 0xc000, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41f00000, 4) | exact |
| 409 | 0x795ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b1, 4) | inferred |
| 410 | 0x795ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 411 | 0x795cd0 | *((unique, 0xc000, 8)) = (const, 0x41d80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41d80000, 4) | exact |
| 412 | 0x795cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 413 | 0x795cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 414 | 0x795cd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 415 | 0x795cdc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x795cdc | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x795cdc | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 418 | 0x795cdc | (unique, 0x100007fa, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 419 | 0x795cdc | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 420 | 0x795cdc | (unique, 0x100008e2, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100008aa, 8), (const, 0x0, 8) | inferred |
| 421 | 0x795cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e2, 8), (const, 0x18, 8) | inferred |
| 422 | 0x795ce8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40490fdb, 4) | inferred |
| 423 | 0x795cf0 | *((unique, 0xc000, 8)) = (const, 0x3e28f5c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e28f5c3, 4) | exact |
| 424 | 0x795cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ca, 4) | inferred |
| 425 | 0x795cf0 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x795cf0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0xa64, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000043e, 8), (const, 0xa64, 8) | inferred |
| 427 | 0x795cf0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000067e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 428 | 0x795cf4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 429 | 0x795cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cc, 4) | inferred |
| 430 | 0x795d00 | *((unique, 0x1000044e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (register, 0x5000, 4) | exact |
| 431 | 0x795d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 432 | 0x795d00 | (unique, 0x1000044e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 433 | 0x795d04 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 434 | 0x795d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d6, 4) | inferred |
| 435 | 0x795d08 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 436 | 0x795d14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 437 | 0x795d14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 438 | 0x795d14 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 439 | 0x795d18 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 440 | 0x795d18 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 441 | 0x795d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 442 | 0x795d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 443 | 0x795d18 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 444 | 0x795d18 | (unique, 0x282500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 445 | 0x795d1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 446 | 0x795d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 447 | 0x795d1c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 448 | 0x795d20 | *((unique, 0x10000a5a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a5a, 8), (const, 0x0, 4) | exact |
| 449 | 0x795d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ec, 4) | inferred |
| 450 | 0x795d20 | (unique, 0x10000a5a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000a5a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 451 | 0x795d20 | (unique, 0x10000a62, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x10000a62, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 452 | 0x795d20 | *((unique, 0x10000a62, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a62, 8), (const, 0x0, 4) | exact |
| 453 | 0x795d24 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 454 | 0x795d24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 455 | 0x795d24 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 456 | 0x795d28 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 457 | 0x795d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f0, 4) | inferred |
| 458 | 0x795d28 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 459 | 0x795d2c | (ram, 0x32b1e0, 8)((unique, 0x10000b14, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000b14, 8) | inferred |
| 460 | 0x795d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 461 | 0x795d2c | (unique, 0x10000b14, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b14, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x795d40 | (ram, 0x3228a0, 8)((unique, 0x10000b1c, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x3228a0, 8), (unique, 0x10000b1c, 8), (const, 0xffffffff, 4)... | inferred |
| 463 | 0x795d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fa, 4) | inferred |
| 464 | 0x795d40 | (unique, 0x10000b1c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4000, 8) | inferred |
| 465 | 0x795d44 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 466 | 0x795d60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 467 | 0x795d60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7959cc\n0x7959fc"]
    BB1["Block 1\n0x795a08\n0x795a08"]
    BB2["Block 2\n0x795a00\n0x795a04"]
    BB3["Block 3\n0x795a0c\n0x795b08"]
    BB4["Block 4\n0x795b08\n0x795b08"]
    BB5["Block 5\n0x795b08\n0x795b58"]
    BB6["Block 6\n0x795b5c\n0x795b6c"]
    BB7["Block 7\n0x795b70\n0x795b74"]
    BB8["Block 8\n0x795b78\n0x795b7c"]
    BB9["Block 9\n0x795b80\n0x795b94"]
    BB10["Block 10\n0x795b94\n0x795b94"]
    BB11["Block 11\n0x795b94\n0x795bb8"]
    BB12["Block 12\n0x795bbc\n0x795bec"]
    BB13["Block 13\n0x795c24\n0x795c2c"]
    BB14["Block 14\n0x795bf0\n0x795c08"]
    BB15["Block 15\n0x795c08\n0x795c08"]
    BB16["Block 16\n0x795c08\n0x795c1c"]
    BB17["Block 17\n0x795c1c\n0x795c1c"]
    BB18["Block 18\n0x795c30\n0x795c48"]
    BB19["Block 19\n0x795c48\n0x795c48"]
    BB20["Block 20\n0x795c4c\n0x795c74"]
    BB21["Block 21\n0x795c98\n0x795ca4"]
    BB22["Block 22\n0x795c78\n0x795c94"]
    BB23["Block 23\n0x795ca8\n0x795cc0"]
    BB24["Block 24\n0x795cc4\n0x795cd0"]
    BB25["Block 25\n0x795cd4\n0x795d60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7959cc | 0x7959fc | 0 | 2 |
| 1 | 0x795a08 | 0x795a08 | 1 | 1 |
| 2 | 0x795a00 | 0x795a04 | 1 | 1 |
| 3 | 0x795a0c | 0x795b08 | 2 | 2 |
| 4 | 0x795b08 | 0x795b08 | 1 | 1 |
| 5 | 0x795b08 | 0x795b58 | 2 | 2 |
| 6 | 0x795b5c | 0x795b6c | 1 | 2 |
| 7 | 0x795b70 | 0x795b74 | 1 | 2 |
| 8 | 0x795b78 | 0x795b7c | 1 | 2 |
| 9 | 0x795b80 | 0x795b94 | 4 | 2 |
| 10 | 0x795b94 | 0x795b94 | 1 | 1 |
| 11 | 0x795b94 | 0x795bb8 | 2 | 1 |
| 12 | 0x795bbc | 0x795bec | 2 | 2 |
| 13 | 0x795c24 | 0x795c2c | 1 | 1 |
| 14 | 0x795bf0 | 0x795c08 | 1 | 2 |
| 15 | 0x795c08 | 0x795c08 | 1 | 1 |
| 16 | 0x795c08 | 0x795c1c | 2 | 2 |
| 17 | 0x795c1c | 0x795c1c | 1 | 1 |
| 18 | 0x795c30 | 0x795c48 | 3 | 2 |
| 19 | 0x795c48 | 0x795c48 | 1 | 1 |
| 20 | 0x795c4c | 0x795c74 | 2 | 2 |
| 21 | 0x795c98 | 0x795ca4 | 1 | 1 |
| 22 | 0x795c78 | 0x795c94 | 1 | 1 |
| 23 | 0x795ca8 | 0x795cc0 | 2 | 2 |
| 24 | 0x795cc4 | 0x795cd0 | 1 | 1 |
| 25 | 0x795cd4 | 0x795d60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7959cc\n0x7959ff"]
    BB1["Block 1\n0x795a00\n0x795a07"]
    BB2["Block 2\n0x795a08\n0x795a0b"]
    BB3["Block 3\n0x795a0c\n0x795b5b"]
    BB4["Block 4\n0x795b5c\n0x795b6f"]
    BB5["Block 5\n0x795b70\n0x795b77"]
    BB6["Block 6\n0x795b78\n0x795b7f"]
    BB7["Block 7\n0x795b80\n0x795bbb"]
    BB8["Block 8\n0x795bbc\n0x795bef"]
    BB9["Block 9\n0x795bf0\n0x795c23"]
    BB10["Block 10\n0x795c24\n0x795c2f"]
    BB11["Block 11\n0x795c30\n0x795c77"]
    BB12["Block 12\n0x795c78\n0x795c97"]
    BB13["Block 13\n0x795c98\n0x795ca7"]
    BB14["Block 14\n0x795ca8\n0x795cc3"]
    BB15["Block 15\n0x795cc4\n0x795cd3"]
    BB16["Block 16\n0x795cd4\n0x795d63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7959cc | 0x7959ff | 13 |
| 1 | 0x795a00 | 0x795a07 | 2 |
| 2 | 0x795a08 | 0x795a0b | 1 |
| 3 | 0x795a0c | 0x795b5b | 84 |
| 4 | 0x795b5c | 0x795b6f | 5 |
| 5 | 0x795b70 | 0x795b77 | 2 |
| 6 | 0x795b78 | 0x795b7f | 2 |
| 7 | 0x795b80 | 0x795bbb | 15 |
| 8 | 0x795bbc | 0x795bef | 13 |
| 9 | 0x795bf0 | 0x795c23 | 13 |
| 10 | 0x795c24 | 0x795c2f | 3 |
| 11 | 0x795c30 | 0x795c77 | 18 |
| 12 | 0x795c78 | 0x795c97 | 8 |
| 13 | 0x795c98 | 0x795ca7 | 4 |
| 14 | 0x795ca8 | 0x795cc3 | 7 |
| 15 | 0x795cc4 | 0x795cd3 | 4 |
| 16 | 0x795cd4 | 0x795d63 | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNewsHeli | bool |
| parameter | pTargetPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x323640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008f2, 8) |
| global_write | addr: (unique, 0x1000090a, 8) |
| global_write | addr: (unique, 0x10000912, 8) |
| global_write | addr: (unique, 0x1000091a, 8) |
| global_write | addr: (unique, 0x1000092a, 8) |
| global_write | addr: (unique, 0x10000922, 8) |
| global_write | addr: (unique, 0x10000932, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000093a, 8) |
| global_write | addr: (unique, 0x1000094a, 8) |
| global_write | addr: (unique, 0x10000942, 8) |
| global_write | addr: (unique, 0x10000952, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000962, 8) |
| global_write | addr: (unique, 0x10000972, 8) |
| global_write | addr: (unique, 0x10000982, 8) |
| global_write | addr: (unique, 0x10000992, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009a2, 8) |
| global_write | addr: (unique, 0x100009c2, 8) |
| global_write | addr: (unique, 0x100009b2, 8) |
| global_write | addr: (unique, 0x100009d2, 8) |

## Call Graph

```mermaid
flowchart LR
    GenerateHeli["GenerateHeli"]
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> GenerateHeli
    operator_new_callee["operator_new"]
    GenerateHeli -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    GenerateHeli -->|"call"| CAutomobile_callee
    rand_callee["rand"]
    GenerateHeli -->|"call"| rand_callee
    rand_callee["rand"]
    GenerateHeli -->|"call"| rand_callee
    cosf_callee["cosf"]
    GenerateHeli -->|"call"| cosf_callee
    sinf_callee["sinf"]
    GenerateHeli -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GenerateHeli -->|"call"| cosf_callee
    sinf_callee["sinf"]
    GenerateHeli -->|"call"| sinf_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    GenerateHeli -->|"call"| FindGroundZForCoord_callee
    SetTranslate_callee["SetTranslate"]
    GenerateHeli -->|"call"| SetTranslate_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GenerateHeli -->|"call"| FindPlayerPed_callee
    sinf_callee["sinf"]
    GenerateHeli -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GenerateHeli -->|"call"| cosf_callee
    Add_callee["Add"]
    GenerateHeli -->|"call"| Add_callee
    SetUpDriver_callee["SetUpDriver"]
    GenerateHeli -->|"call"| SetUpDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateHelis` | `CHeli` | `0x795608` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CVehicle` | `0x329490` | `0x7959f4` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x795a1c` | No | Yes | CAutomobile |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x795ad4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x795b14` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x795b30` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x795b44` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x795ba8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x795bb4` | No | Yes | sinf |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x795c38` | No | Yes | FindGroundZForCoord |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x795c54` | No | Yes | SetTranslate |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x795c84` | No | Yes | FindPlayerPed |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x795cf4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x795d04` | No | Yes | cosf |
| `Add` | `CWorld` | `0x32b1e0` | `0x795d2c` | No | Yes | Add |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x795d40` | No | Yes | SetUpDriver |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885300` | — | — | INDIRECTION | No | Yes |
| `0x905338` | — | — | DATA | No | Yes |
| `0x7957d8` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CHeli::GenerateHeli | CHeli | WRITE | Yes | Yes |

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
