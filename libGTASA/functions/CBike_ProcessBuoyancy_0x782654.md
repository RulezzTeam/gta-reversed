# Function: `ProcessBuoyancy`

> **Qualified Name:** `CBike::ProcessBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782654` |
| **Signature** | `void ProcessBuoyancy(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 349 |
| **Body Range** | `0x782654` .. `0x782bc7` |

## Function Metadata

**Comment:**

Bike.cpp:1514
DWARF DIE: 10f2cfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBuoyancy(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x782654
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessBuoyancy(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBuoyancy @ 0x322380 | cBuoyancy
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: HandlePlayerBreath @ 0x32cb40 | CPlayerPed
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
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
 * TYPE: long | long
 * TYPE: CVector * | CVector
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: CBike * | CBike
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Bike.cpp:1514
   DWARF DIE: 10f2cfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBuoyancy(CBike * this) */

void __thiscall CBike::ProcessBuoyancy(CBike *this)

{
  CPhysicalFlags CVar1;
  uint8 uVar2;
  CVector vecForce;
  CVector vecForce_00;
  bool bVar3;
  CVehicleFlags CVar4;
  CPed *pCVar5;
  CVector *vecSpeed;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1[74] auStack_108 [74];
  bool local_be;
  CPedDamageResponseCalculator CStack_b8;
  RwV3d local_a0;
  RwV3d local_90;
  
                    /* Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???] */
  bVar3 = cBuoyancy::ProcessBuoyancy
                    (&mod_Buoyancy,(CPhysical *)this,
                     (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant,(CVector *)&local_90
                     ,(CVector *)&local_a0);
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  if (!bVar3) {
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffbfffffff);
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)CVar1 & 0xf7fffeff);
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fBuoyancyFraction@[???]
                       Unresolved local var: float fPow@[???]
                       Unresolved local var: CVector vecOldMoveSpeed@[???] */
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar1 | 0x8000000);
  vecForce.super_RwV3d.z = local_a0.z;
  vecForce.super_RwV3d.x = local_a0.x;
  vecForce.super_RwV3d.y = local_a0.y;
  CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
  vecForce_00.super_RwV3d.z = local_a0.z;
  vecForce_00.super_RwV3d.x = local_a0.x;
  vecForce_00.super_RwV3d.y = local_a0.y;
  CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,(CVector)local_90);
                    /* Begin: inline float GetTimeStep(void) */
  fVar8 = (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant;
  fVar9 = (this->super_CVehicle).super_CPhysical.m_fMass * 0.008;
  fVar7 = CTimer::ms_fTimeStep;
  if (CTimer::ms_fTimeStep <= 0.01) {
    fVar7 = 0.01;
  }
  fVar7 = local_a0.z / (fVar9 * fVar7);
  if (fVar8 < fVar9) {
    fVar7 = fVar7 * ((fVar9 * 1.05) / fVar8);
  }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecSpeed = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
  fVar8 = (vecSpeed->super_RwV3d).x;
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  if (((uint)CVar1 & 1) != 0) {
    fVar7 = fVar7 * 1.5;
  }
  fVar9 = fVar7 * -0.05 + 1.0;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar9 <= 0.5) {
    fVar9 = 0.5;
  }
  fVar9 = powf(fVar9,CTimer::ms_fTimeStep);
  fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar11 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
  fVar12 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
  fVar13 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
       fVar9 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  (vecSpeed->super_RwV3d).x = fVar9 * fVar8;
  fVar10 = fVar9 * fVar10;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = fVar9 * fVar11;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = fVar9 * fVar12;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar10;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = fVar9 * fVar13;
  if ((fVar7 <= 0.8) &&
     ((fVar7 <= 0.4 ||
      ((((this->m_aWheelRatios[0] != 1.0 && (this->m_aWheelRatios[1] != 1.0)) &&
        (this->m_aWheelRatios[2] != 1.0)) && (this->m_aWheelRatios[3] != 1.0)))))) {
    CVar4 = (this->super_CVehicle).m_nVehicleFlags;
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)CVar1 & 0xfffffeff);
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar4 & 0xffffffffbfffffff);
    return;
  }
  CVar4 = (this->super_CVehicle).m_nVehicleFlags;
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 | 0x100);
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar4 | 0x40000000);
  if (fVar10 < -0.1) {
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = -0.1;
  }
  pCVar5 = (this->super_CVehicle).pDriver;
  if (pCVar5 == (CPed *)0x0) {
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar4 & 0xffffffffffffffef | 0x40000000);
  }
  else {
    (pCVar5->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pCVar5->super_CPhysical).m_nPhysicalFlags | 0x8000000);
    bVar3 = CPed::IsPlayer((this->super_CVehicle).pDriver);
    if ((bVar3) || (((byte)this->m_nBikeFlags >> 2 & 1) == 0)) {
      bVar3 = CPed::IsPlayer((this->super_CVehicle).pDriver);
      if (bVar3) {
        CPlayerPed::HandlePlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver,true,1.0);
      }
      if (((1.0 <= this->m_aWheelRatios[0]) && (1.0 <= this->m_aWheelRatios[1])) &&
         ((1.0 <= this->m_aWheelRatios[2] && (1.0 <= this->m_aWheelRatios[3])))) {
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: CEventKnockOffBike event@[???] */
        CEventKnockOffBike::CEventKnockOffBike
                  ((CEventKnockOffBike *)auStack_108,&this->super_CVehicle,vecSpeed,
                   &(this->super_CVehicle).super_CPhysical.m_vecDamageNormal,
                   (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude,0.0,
                   WEAPONTYPE_DROWNING,'\0',0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                         (CEvent *)auStack_108,false);
        (this->super_CVehicle).m_nVehicleFlags =
             (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffef);
        CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)auStack_108);
        uVar2 = (this->super_CVehicle).m_nMaxPassengers;
        goto joined_r0x0078293c;
      }
      bVar3 = CPed::IsPlayer((this->super_CVehicle).pDriver);
      if (!bVar3) {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_b8,(CEntity *)this,CTimer::ms_fTimeStep,WEAPONTYPE_DROWNING,
                   PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        CEventDamage::CEventDamage
                  ((CEventDamage *)auStack_108,(CEntity *)this,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,'\0',false,true);
        bVar3 = CEventDamage::AffectsPed((CEventDamage *)auStack_108,(this->super_CVehicle).pDriver)
        ;
        if (bVar3) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    (&CStack_b8,(this->super_CVehicle).pDriver,
                     (CPedDamageResponse *)(auStack_108 + 0x40),true);
        }
        else {
          local_be = true;
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                         (CEvent *)auStack_108,false);
        CEventDamage::~CEventDamage((CEventDamage *)auStack_108);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_b8);
        uVar2 = (this->super_CVehicle).m_nMaxPassengers;
        goto joined_r0x0078293c;
      }
    }
  }
                    /* Begin: lexical_block_0_7 - Disjoint
                       Unresolved local var: int32 i@[???] */
  uVar2 = (this->super_CVehicle).m_nMaxPassengers;
joined_r0x0078293c:
  if (uVar2 != '\0') {
    lVar6 = 0;
    do {
      pCVar5 = (this->super_CVehicle).pPassengers[lVar6];
      if (pCVar5 != (CPed *)0x0) {
        (pCVar5->super_CPhysical).m_nPhysicalFlags =
             (CPhysicalFlags)((uint)(pCVar5->super_CPhysical).m_nPhysicalFlags | 0x8000000);
        bVar3 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar6]);
        if (bVar3) {
          CPlayerPed::HandlePlayerBreath
                    ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar6],true,1.0);
        }
        bVar3 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar6]);
        if ((bVar3) || (((byte)this->m_nBikeFlags >> 2 & 1) == 0)) {
          if ((this->m_aWheelRatios[0] < 1.0) ||
             (((this->m_aWheelRatios[1] < 1.0 || (this->m_aWheelRatios[2] < 1.0)) ||
              (this->m_aWheelRatios[3] < 1.0)))) {
            bVar3 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar6]);
            if (!bVar3) {
                    /* Begin: lexical_block_0_7_1
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
              CPedDamageResponseCalculator::CPedDamageResponseCalculator
                        (&CStack_b8,(CEntity *)this,CTimer::ms_fTimeStep,WEAPONTYPE_DROWNING,
                         PED_SPHERE_CHEST,false);
              CEventDamage::CEventDamage
                        ((CEventDamage *)auStack_108,(CEntity *)this,CTimer::m_snTimeInMilliseconds,
                         WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,'\0',false,true);
              bVar3 = CEventDamage::AffectsPed
                                ((CEventDamage *)auStack_108,
                                 (this->super_CVehicle).pPassengers[lVar6]);
              if (bVar3) {
                CPedDamageResponseCalculator::ComputeDamageResponse
                          (&CStack_b8,(this->super_CVehicle).pPassengers[lVar6],
                           (CPedDamageResponse *)(auStack_108 + 0x40),true);
              }
              else {
                local_be = true;
              }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&(this->super_CVehicle).pPassengers[lVar6]->m_pPedIntelligence->
                                m_eventGroup,(CEvent *)auStack_108,false);
              CEventDamage::~CEventDamage((CEventDamage *)auStack_108);
              CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_b8);
            }
          }
          else {
                    /* Begin: lexical_block_0_7_0
                       Unresolved local var: CEventKnockOffBike event@[???] */
            CEventKnockOffBike::CEventKnockOffBike
                      ((CEventKnockOffBike *)auStack_108,&this->super_CVehicle,vecSpeed,
                       &(this->super_CVehicle).super_CPhysical.m_vecDamageNormal,
                       (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude,0.0,
                       WEAPONTYPE_DROWNING,'\0',0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&(this->super_CVehicle).pPassengers[lVar6]->m_pPedIntelligence->
                              m_eventGroup,(CEvent *)auStack_108,false);
            CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)auStack_108);
          }
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (long)(ulong)(this->super_CVehicle).m_nMaxPassengers);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x782684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x782684` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x782684` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x782684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083f, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78268c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x782690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x782698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322380, 8), (unique, 0x1000024d, 8), (unique, 0x10000e95, 8),...` | Direct function call |
| 7 | `0x782698` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x782698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x782698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x782698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 12)` | `(stack, 0xffffffffffffff70, 12), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x782698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x782698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x782698` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x782698` | **CAST** | `(unique, 0x10000e95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x782698` | **CAST** | `(unique, 0x10000e9d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 16 | `0x782698` | **CAST** | `(unique, 0x10000ea5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x78269c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x78269c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78269c` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78269c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7826a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x7826a0` | **CBRANCH** | `` | `(ram, 0x782910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7826a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000ec5, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 24 | `0x7826a4` | **CAST** | `(unique, 0x10000ec5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 25 | `0x7826a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ec9, 4)` | Store value to memory address |
| 26 | `0x7826a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7826a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7826a8` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7826a8` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7826a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7826a8` | **CAST** | `(unique, 0x10000ec9, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 32 | `0x7826b0` | **PIECE** | `(unique, 0x10000208, 12)` | `(unique, 0x10000210, 4), (unique, 0x10000208, 8)` | Concatenate two values into a larger one |
| 33 | `0x7826b0` | **COPY** | `(unique, 0x10000210, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 34 | `0x7826b0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x7826b0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7826b0` | **PIECE** | `(unique, 0x10000208, 8)` | `(unique, 0x1000020c, 4), (unique, 0x10000208, 4)` | Concatenate two values into a larger one |
| 37 | `0x7826b0` | **COPY** | `(unique, 0x10000208, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 38 | `0x7826b0` | **COPY** | `(unique, 0x1000020c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 39 | `0x7826b8` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000ecd, 8), (unique, 0x10000208, 12)` | Direct function call |
| 40 | `0x7826b8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7826b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7826b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7826b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 12)` | `(stack, 0xffffffffffffff70, 12), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7826b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7826b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7826b8` | **CAST** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x7826c0` | **PIECE** | `(unique, 0x10000214, 12)` | `(unique, 0x1000021c, 4), (unique, 0x10000214, 8)` | Concatenate two values into a larger one |
| 48 | `0x7826c0` | **COPY** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 49 | `0x7826c0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7826c0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x7826c0` | **PIECE** | `(unique, 0x10000214, 8)` | `(unique, 0x10000218, 4), (unique, 0x10000214, 4)` | Concatenate two values into a larger one |
| 52 | `0x7826c0` | **COPY** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 53 | `0x7826c0` | **COPY** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 54 | `0x7826d0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000ed5, 8), (unique, 0x10000214, 12)...` | Direct function call |
| 55 | `0x7826d0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7826d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7826d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7826d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7826d0` | **CAST** | `(unique, 0x10000ed5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x7826d0` | **CAST** | `(unique, 0x10000edd, 12)` | `(stack, 0xffffffffffffff70, 12)` | Type cast without changing bit representation |
| 61 | `0x7826d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7826d8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7826d8` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7826d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000086f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7826f0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 66 | `0x7826f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7826f8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7826f8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7826f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087f, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7826fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 71 | `0x782700` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 72 | `0x782700` | **CBRANCH** | `` | `(ram, 0x782704, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x782700` | **COPY** | `(unique, 0x10000e85, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 74 | `0x782700` | **COPY** | `(unique, 0x10000e89, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 75 | `0x782704` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x782704` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e85, 4), (unique, 0x10000e89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x782708` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 78 | `0x78270c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point division |
| 79 | `0x782710` | **CBRANCH** | `` | `(ram, 0x782728, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x78271c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 81 | `0x782720` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 82 | `0x782724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x782728` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x78272c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8)` | Load value from memory address |
| 85 | `0x78272c` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78272c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78272c` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78272c` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x78272c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000897, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78273c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 91 | `0x78273c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78273c` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78273c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008a7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x782740` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 95 | `0x782748` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000ee9, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x782748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x782748` | **CAST** | `(unique, 0x10000ee9, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 98 | `0x78274c` | **CBRANCH** | `` | `(ram, 0x782750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x78274c` | **COPY** | `(unique, 0x10000e8d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 100 | `0x78274c` | **COPY** | `(unique, 0x10000e91, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 101 | `0x782750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 102 | `0x782750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 103 | `0x782750` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000e8d, 4), (unique, 0x10000e91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x782758` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 105 | `0x782758` | **CBRANCH** | `` | `(ram, 0x78275c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x782758` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 107 | `0x78275c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 108 | `0x78275c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x78275c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x78275c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x78275c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x782760` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 113 | `0x782760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x782760` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x782760` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x782760` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x782760` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x782760` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x100008b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x782760` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x100008c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x782760` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x782760` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x782760` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d56, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x782760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x782768` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d7, 8)` | Load value from memory address |
| 125 | `0x782768` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x782768` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x782768` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x782768` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x782768` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x782768` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x782768` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x782768` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008df, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x782768` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x100008ef, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x782768` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x782768` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d76, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78276c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x78276c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78276c` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x78276c` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x100008ff, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78276c` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78276c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x782770` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x782774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 144 | `0x782774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x782774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x782774` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x782774` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x782774` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x1000090f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x782774` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x782774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x78277c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 152 | `0x782780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8), (register, 0x5020, 4)` | Store value to memory address |
| 153 | `0x782780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x782780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x782780` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x782780` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x782784` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 158 | `0x782788` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 159 | `0x78278c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 160 | `0x782790` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 161 | `0x782798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000927, 8), (register, 0x5060, 4)` | Store value to memory address |
| 162 | `0x782798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 163 | `0x782798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x782798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x782798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x782798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x782798` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x782798` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x782798` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x782798` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x782798` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x782798` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x782798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000092f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x782798` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(unique, 0x1000093f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x782798` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x782798` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000da6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x78279c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 178 | `0x78279c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x78279c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x78279c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x78279c` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x78279c` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x1000094f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78279c` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78279c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7827a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 186 | `0x7827a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7827a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7827a0` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7827a0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7827a0` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x1000095f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7827a0` | **PTRSUB** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7827a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7827a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 194 | `0x7827a4` | **CBRANCH** | `` | `(ram, 0x7827e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7827b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 196 | `0x7827b4` | **CBRANCH** | `` | `(ram, 0x782ae4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7827b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x7827b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7827bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 200 | `0x7827c0` | **CBRANCH** | `` | `(ram, 0x7827e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7827c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x7827c4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7827c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7827c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 205 | `0x7827cc` | **CBRANCH** | `` | `(ram, 0x7827e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7827d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x7827d0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7827d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7827d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 210 | `0x7827d8` | **CBRANCH** | `` | `(ram, 0x7827e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7827dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x7827dc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7827dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7827e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 215 | `0x7827e4` | **CBRANCH** | `` | `(ram, 0x782ae4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7827ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x7827ec` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7827ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7827f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000f05, 4), (const, 0x100, 4)` | Bitwise OR |
| 220 | `0x7827f4` | **CAST** | `(unique, 0x10000f05, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 221 | `0x7827f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f09, 4)` | Store value to memory address |
| 222 | `0x7827f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7827f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7827f8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7827f8` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7827f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7827f8` | **CAST** | `(unique, 0x10000f09, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 228 | `0x7827fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f0d, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 229 | `0x7827fc` | **CAST** | `(unique, 0x10000f0d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 230 | `0x782800` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 231 | `0x782804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f15, 8)` | Store value to memory address |
| 232 | `0x782804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x782804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x782804` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x782804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x782804` | **CAST** | `(unique, 0x10000f15, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 237 | `0x782808` | **CBRANCH** | `` | `(ram, 0x782818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 238 | `0x782814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 239 | `0x782814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x782814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x782814` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x782814` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x782814` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x100009a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x782814` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x782814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x782818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x782818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x782818` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x782818` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x782818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78281c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 252 | `0x78281c` | **CBRANCH** | `` | `(ram, 0x782930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x782820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x782820` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x782820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x782824` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000f2d, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 257 | `0x782824` | **CAST** | `(unique, 0x10000f2d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 258 | `0x782828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f31, 4)` | Store value to memory address |
| 259 | `0x782828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x782828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x782828` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x782828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x782828` | **CAST** | `(unique, 0x10000f31, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 264 | `0x78282c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x78282c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x78282c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x782830` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 268 | `0x782830` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x782830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x782830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x782834` | **CBRANCH** | `` | `(ram, 0x782840, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 272 | `0x782838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x782838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x78283c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x78283c` | **CBRANCH** | `` | `(ram, 0x782938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x78283c` | **INT_RIGHT** | `(unique, 0x100001ec, 1)` | `(unique, 0x10000f35, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x78283c` | **INT_AND** | `(unique, 0x100001ed, 1)` | `(unique, 0x100001ec, 1), (const, 0x1, 1)` | Bitwise AND |
| 278 | `0x78283c` | **CAST** | `(unique, 0x10000f35, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 279 | `0x782840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x782840` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x782840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x782844` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x782844` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x782844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x782844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x782848` | **CBRANCH** | `` | `(ram, 0x78285c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 287 | `0x78284c` | **LOAD** | `(unique, 0x10000f36, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x78284c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x78284c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000465, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x78284c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000f36, 8)` | Type cast without changing bit representation |
| 291 | `0x782858` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 292 | `0x782858` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x782858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x782858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x78285c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x78285c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x78285c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x78285c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x78285c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x782860` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 301 | `0x782864` | **CBRANCH** | `` | `(ram, 0x78288c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 302 | `0x782868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x782868` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x782868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000047d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x78286c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 306 | `0x782870` | **CBRANCH** | `` | `(ram, 0x78288c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 307 | `0x782874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x782874` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x782874` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000048d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x782878` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 311 | `0x78287c` | **CBRANCH** | `` | `(ram, 0x78288c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 312 | `0x782880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x782880` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x782880` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x782884` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 316 | `0x782888` | **CBRANCH** | `` | `(ram, 0x782b58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 317 | `0x78288c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x78288c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78288c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x782890` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 321 | `0x782890` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x782890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x782890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x782894` | **CBRANCH** | `` | `(ram, 0x782938, 1), (unique, 0x10000e84, 1)` | Conditional branch based on boolean condition |
| 325 | `0x782894` | **BOOL_NEGATE** | `(unique, 0x10000e84, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 326 | `0x78289c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7828b0` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10000f3e, 8), (r...` | Direct function call |
| 328 | `0x7828b0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7828b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7828b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7828b0` | **CAST** | `(unique, 0x10000f3e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x7828bc` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7828bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f46, 8)` | Type cast without changing bit representation |
| 334 | `0x7828e4` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000f4e, 8), (r...` | Direct function call |
| 335 | `0x7828e4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7828e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7828e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7828e4` | **CAST** | `(unique, 0x10000f4e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 339 | `0x7828e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x7828e8` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7828e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7828ec` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7828ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f56, 8)` | Type cast without changing bit representation |
| 344 | `0x7828f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 345 | `0x7828f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7828f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7828f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7828f4` | **CBRANCH** | `` | `(ram, 0x782b20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 349 | `0x7828f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x7828f8` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7828f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e5, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7828fc` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7828fc` | **PTRADD** | `(unique, 0x10000f5e, 8)` | `(unique, 0x10000a17, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x7828fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f5e, 8)` | Type cast without changing bit representation |
| 355 | `0x782900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x782908` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 357 | `0x782908` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x782908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x782908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x78290c` | **BRANCH** | `` | `(ram, 0x782b24, 1)` | Unconditional jump to target address |
| 361 | `0x782910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x782910` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x782910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x78291c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000ead, 4), (const, 0xf7fffeff, 4)` | Bitwise AND |
| 365 | `0x78291c` | **CAST** | `(unique, 0x10000ead, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 366 | `0x782920` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000eb1, 8), (const, 0xffffffffbfffffff, 8)` | Bitwise AND |
| 367 | `0x782920` | **CAST** | `(unique, 0x10000eb1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 368 | `0x782924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000eb9, 8)` | Store value to memory address |
| 369 | `0x782924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x782924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x782924` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x782924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000515, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x782924` | **CAST** | `(unique, 0x10000eb9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 374 | `0x782928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ec1, 4)` | Store value to memory address |
| 375 | `0x782928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x782928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x782928` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x782928` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x782928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a37, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x782928` | **CAST** | `(unique, 0x10000ec1, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 381 | `0x782930` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001a8, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 382 | `0x782930` | **INT_AND** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000f1d, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 383 | `0x782930` | **CAST** | `(unique, 0x10000f1d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 384 | `0x782934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f25, 8)` | Store value to memory address |
| 385 | `0x782934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x782934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x782934` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x782934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000535, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x782934` | **CAST** | `(unique, 0x10000f25, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 390 | `0x782938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x782938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x782938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x782938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x782938` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x782938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000545, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x78293c` | **INT_NOTEQUAL** | `(unique, 0x10000bef, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x78293c` | **CBRANCH** | `` | `(ram, 0x782af8, 1), (unique, 0x10000bef, 1)` | Conditional branch based on boolean condition |
| 398 | `0x78293c` | **MULTIEQUAL** | `(unique, 0x10000bf0, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x78293c` | **MULTIEQUAL** | `(unique, 0x10000bf1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x78293c` | **MULTIEQUAL** | `(unique, 0x10000bf5, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x78293c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x78294c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 403 | `0x782950` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x782950` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x782950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a57, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x78295c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x78295c` | **PTRADD** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000a67, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x78295c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa6, 8)` | Type cast without changing bit representation |
| 409 | `0x782960` | **BRANCH** | `` | `(ram, 0x7829bc, 1)` | Unconditional jump to target address |
| 410 | `0x782964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x782964` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x782964` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x782964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a77, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x782968` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x782968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fef, 8)` | Type cast without changing bit representation |
| 416 | `0x782994` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x10000ff7, 8), (r...` | Direct function call |
| 417 | `0x782994` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x782994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x782994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x782994` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x782998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x782998` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x782998` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100005cd, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x782998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a8f, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x78299c` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x78299c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fff, 8)` | Type cast without changing bit representation |
| 427 | `0x7829a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x7829a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7829a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7829ac` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 431 | `0x7829ac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7829ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7829ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7829b0` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7829b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001007, 8)` | Type cast without changing bit representation |
| 436 | `0x7829b4` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 437 | `0x7829b4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7829b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7829b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7829b8` | **BRANCH** | `` | `(ram, 0x782ad0, 1)` | Unconditional jump to target address |
| 441 | `0x7829bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 442 | `0x7829bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7829bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(unique, 0x10000bf0, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7829bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bf1, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7829bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bf5, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7829bc` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7829bc` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x100005fd, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7829bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa7, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7829c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 450 | `0x7829c0` | **CBRANCH** | `` | `(ram, 0x782ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 451 | `0x7829c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 452 | `0x7829c4` | **PTRSUB** | `(unique, 0x10000df6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7829c4` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000df6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7829c8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000fae, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 455 | `0x7829c8` | **CAST** | `(unique, 0x10000fae, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 456 | `0x7829cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8), (unique, 0x10000fb2, 4)` | Store value to memory address |
| 457 | `0x7829cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7829cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7829cc` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7829cc` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000e06, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7829cc` | **CAST** | `(unique, 0x10000fb2, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 462 | `0x7829d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 463 | `0x7829d0` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7829d0` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x1000062d, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7829d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000abf, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7829d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 467 | `0x7829d4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7829d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7829d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7829d8` | **CBRANCH** | `` | `(ram, 0x7829ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7829dc` | **LOAD** | `(unique, 0x10000fb6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 472 | `0x7829dc` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7829dc` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x1000063d, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7829dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ad7, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x7829dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fb6, 8)` | Type cast without changing bit representation |
| 476 | `0x7829e8` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 477 | `0x7829e8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7829e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7829e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7829ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 481 | `0x7829ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7829ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7829ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7829ec` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7829ec` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x1000064d, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7829ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aef, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7829f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 488 | `0x7829f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7829f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7829f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7829f4` | **CBRANCH** | `` | `(ram, 0x782a00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7829f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 493 | `0x7829f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7829fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 495 | `0x7829fc` | **CBRANCH** | `` | `(ram, 0x782ad0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7829fc` | **INT_RIGHT** | `(unique, 0x100001ee, 1)` | `(unique, 0x10000fbe, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 497 | `0x7829fc` | **INT_AND** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001ee, 1), (const, 0x1, 1)` | Bitwise AND |
| 498 | `0x7829fc` | **CAST** | `(unique, 0x10000fbe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 499 | `0x782a00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x782a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x782a04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 502 | `0x782a08` | **CBRANCH** | `` | `(ram, 0x782a30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 503 | `0x782a0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x782a0c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x782a0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000066d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x782a10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 507 | `0x782a14` | **CBRANCH** | `` | `(ram, 0x782a30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x782a18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x782a18` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x782a18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x782a1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 512 | `0x782a20` | **CBRANCH** | `` | `(ram, 0x782a30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 513 | `0x782a24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x782a24` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x782a24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x782a28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 517 | `0x782a2c` | **CBRANCH** | `` | `(ram, 0x782964, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 518 | `0x782a30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 519 | `0x782a30` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x782a30` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x1000069d, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x782a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b1f, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x782a34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 523 | `0x782a34` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x782a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x782a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x782a38` | **CBRANCH** | `` | `(ram, 0x782ad0, 1), (unique, 0x1000024a, 1)` | Conditional branch based on boolean condition |
| 527 | `0x782a38` | **BOOL_NEGATE** | `(unique, 0x1000024a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 528 | `0x782a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x782a54` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10000fbf, 8), (r...` | Direct function call |
| 530 | `0x782a54` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x782a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x782a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x782a54` | **CAST** | `(unique, 0x10000fbf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 534 | `0x782a5c` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x782a5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fc7, 8)` | Type cast without changing bit representation |
| 536 | `0x782a78` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000fcf, 8), (r...` | Direct function call |
| 537 | `0x782a78` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x782a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x782a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x782a78` | **CAST** | `(unique, 0x10000fcf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 541 | `0x782a7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 542 | `0x782a7c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x782a7c` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x100006bd, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x782a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b37, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x782a80` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x782a80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd7, 8)` | Type cast without changing bit representation |
| 547 | `0x782a84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 548 | `0x782a84` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x782a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x782a84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x782a88` | **CBRANCH** | `` | `(ram, 0x782aa4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 552 | `0x782a8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 553 | `0x782a8c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x782a8c` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100006d5, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x782a8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b4f, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x782a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x782a9c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 558 | `0x782a9c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x782a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x782a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x782aa0` | **BRANCH** | `` | `(ram, 0x782aa8, 1)` | Unconditional jump to target address |
| 562 | `0x782aa4` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 563 | `0x782aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 564 | `0x782aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x782aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x782aa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x782aa8` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x782aa8` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x100006ed, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x782aa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b67, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x782aac` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x782aac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fdf, 8)` | Type cast without changing bit representation |
| 572 | `0x782ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x782ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x782ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x782abc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 576 | `0x782abc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x782abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x782abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x782ac0` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x782ac0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fe7, 8)` | Type cast without changing bit representation |
| 581 | `0x782ac4` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 582 | `0x782ac4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x782ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x782ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x782ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x782acc` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 587 | `0x782acc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x782acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x782acc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x782ad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 591 | `0x782ad0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x782ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x782ad0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x782ad0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x782ad0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x782ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000725, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x782ad4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 598 | `0x782adc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000100f, 8)` | Signed integer less-than (<) |
| 599 | `0x782adc` | **CBRANCH** | `` | `(ram, 0x7829bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 600 | `0x782adc` | **CAST** | `(unique, 0x1000100f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 601 | `0x782ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x782ae4` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x782ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000735, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x782ae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000eed, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 605 | `0x782ae8` | **CAST** | `(unique, 0x10000eed, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 606 | `0x782aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ef1, 4)` | Store value to memory address |
| 607 | `0x782aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x782aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x782aec` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x782aec` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x782aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b87, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x782aec` | **CAST** | `(unique, 0x10000ef1, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 613 | `0x782af0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000ef5, 8), (const, 0xffffffffbfffffff, 8)` | Bitwise AND |
| 614 | `0x782af0` | **CAST** | `(unique, 0x10000ef5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 615 | `0x782af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000efd, 8)` | Store value to memory address |
| 616 | `0x782af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x782af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x782af4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x782af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x782af4` | **CAST** | `(unique, 0x10000efd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 621 | `0x782af8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bf1, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x782af8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bf5, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x782b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 624 | `0x782b1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 625 | `0x782b1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 626 | `0x782b1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 627 | `0x782b1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 628 | `0x782b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 629 | `0x782b1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 630 | `0x782b1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 631 | `0x782b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 632 | `0x782b20` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 633 | `0x782b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x782b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x782b24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x782b24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x782b24` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x782b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000765, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x782b28` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x782b28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f66, 8)` | Type cast without changing bit representation |
| 641 | `0x782b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x782b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x782b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x782b38` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 645 | `0x782b38` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x782b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x782b38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x782b3c` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x782b3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f6e, 8)` | Type cast without changing bit representation |
| 650 | `0x782b40` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 651 | `0x782b40` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x782b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x782b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x782b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x782b48` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 656 | `0x782b48` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x782b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x782b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x782b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 660 | `0x782b4c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x782b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079d, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x782b58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x782b58` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x782b58` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x782b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000baf, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x782b5c` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x782b5c` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x782b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bbf, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x782b64` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x782b64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f76, 8)` | Type cast without changing bit representation |
| 671 | `0x782b8c` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x10000f7e, 8), (r...` | Direct function call |
| 672 | `0x782b8c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x782b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x782b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x782b8c` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x782b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x782b90` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x782b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d5, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x782b94` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x782b94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f86, 8)` | Type cast without changing bit representation |
| 681 | `0x782b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x782b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x782ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x782ba4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 685 | `0x782ba4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x782ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x782ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x782ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 689 | `0x782ba8` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x782ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fd, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x782bac` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x782bac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f8e, 8)` | Type cast without changing bit representation |
| 693 | `0x782bb0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000f96, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 694 | `0x782bb0` | **CAST** | `(unique, 0x10000f96, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 695 | `0x782bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f9e, 8)` | Store value to memory address |
| 696 | `0x782bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x782bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x782bb4` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x782bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000815, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x782bb4` | **CAST** | `(unique, 0x10000f9e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 701 | `0x782bb8` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 702 | `0x782bb8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x782bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x782bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x782bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 706 | `0x782bbc` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x782bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000825, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_be | (unique, 0x10000bf0, 1) | ? | — | 5166 | 6388 | 1222 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5127 | 5127 | 0 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5127 | 5128 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5128 | 5129 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5129 | 5130 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5130 | 5164 | 34 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5131 | 5164 | 33 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5132 | 5167 | 35 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5133 | 5167 | 34 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5134 | 5167 | 33 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5137 | 5164 | 27 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5138 | 5139 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5139 | 5140 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5140 | 5141 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5141 | 5163 | 22 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5164 | 6388 | 1224 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5148 | 5149 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5149 | 5150 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5150 | 5159 | 9 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5145 | 5166 | 21 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5145 | 5165 | 20 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5146 | 5165 | 19 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5147 | 5165 | 18 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5147 | 5159 | 12 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5151 | 5159 | 8 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5152 | 5153 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5153 | 5154 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5154 | 5155 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5155 | 5162 | 7 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 1212 | 5162 | 3950 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5156 | 5162 | 6 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5156 | 5157 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5157 | 5158 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5158 | 5159 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5159 | 5166 | 7 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 1288 | 5163 | 3875 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5142 | 5163 | 21 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5142 | 5143 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5143 | 5144 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5144 | 6388 | 1244 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5134 | 5135 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5135 | 5136 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 5136 | 6388 | 1252 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 920 | 6462 | 5542 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 550 | 6135 | 5585 |
| CVar4 | (register, 0x4040, 8) | ? | — | 1384 | 6527 | 5143 |
| CVar4 | (register, 0x4040, 8) | ? | — | 515 | 6533 | 6018 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5170 | 5170 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5170 | 6497 | 1327 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5171 | 6504 | 1333 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1194 | 2705 | 1511 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 1194 | 6435 | 5241 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 892 | 2705 | 1813 |
| vecSpeed | (register, 0x40a0, 8) | ? | — | 1250 | 6401 | 5151 |
| vecForce | (unique, 0x10000208, 12) | ? | — | 103 | 5168 | 5065 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1292 | 6391 | 5099 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1375 | 6391 | 5016 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1290 | 6391 | 5101 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 817 | 6391 | 5574 |
| bVar3 | (register, 0x4000, 1) | ? | — | 70 | 76 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 563 | 568 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 580 | 585 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 679 | 6493 | 5814 |
| bVar3 | (register, 0x4000, 1) | ? | — | 750 | 755 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 936 | 941 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 959 | 964 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1059 | 5950 | 4891 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1122 | 1127 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 12) | ? | — | 5252 | 5252 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 12) | ? | — | 5252 | 5253 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 12) | ? | — | 5253 | 6523 | 1270 |
| vecForce_00 | (unique, 0x10000214, 12) | ? | — | 142 | 5169 | 5027 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 339 | 380 | 41 |
| fVar11 | (register, 0x5080, 4) | ? | — | 333 | 375 | 42 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 345 | 385 | 40 |
| fVar8 | (register, 0x5040, 4) | ? | — | 179 | 4842 | 4663 |
| fVar8 | (register, 0x5140, 4) | ? | — | 249 | 363 | 114 |
| fVar7 | (unique, 0x10000e85, 4) | ? | — | 4837 | 6508 | 1671 |
| fVar7 | (unique, 0x10000e89, 4) | ? | — | 4837 | 6509 | 1672 |
| fVar7 | (unique, 0x10000e8d, 4) | ? | — | 4859 | 6510 | 1651 |
| fVar7 | (unique, 0x10000e91, 4) | ? | — | 4859 | 6511 | 1652 |
| fVar7 | (register, 0x5000, 4) | ? | — | 201 | 4837 | 4636 |
| fVar7 | (register, 0x5000, 4) | ? | — | 269 | 6510 | 6241 |
| fVar7 | (register, 0x5000, 4) | ? | — | 218 | 4845 | 4627 |
| fVar7 | (register, 0x5000, 4) | ? | — | 242 | 4845 | 4603 |
| fVar7 | (register, 0x5120, 4) | ? | — | 298 | 4859 | 4561 |
| fVar10 | (register, 0x5020, 4) | ? | — | 370 | 4923 | 4553 |
| fVar10 | (register, 0x5060, 4) | ? | — | 326 | 370 | 44 |
| fVar9 | (register, 0x5000, 4) | ? | — | 318 | 4862 | 4544 |
| fVar9 | (register, 0x5000, 4) | ? | — | 299 | 4862 | 4563 |
| fVar9 | (register, 0x5000, 4) | ? | — | 4862 | 4863 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 318 | 385 | 67 |
| fVar9 | (register, 0x5060, 4) | ? | — | 184 | 4842 | 4658 |
| this | (register, 0x4000, 8) | ? | — | 6076 | 6564 | 488 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 72 | 6519 | 6447 |
| CVar1 | (unique, 0x49100, 4) | ? | — | 267 | 6529 | 6262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_be | (unique, 0x10000bf0, 1) | 0x78293c | MULTIEQUAL@0x7829bc |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x78285c | INDIRECT@0x782890, INDIRECT@0x782b8c |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x782938 | MULTIEQUAL@0x78293c |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x7829bc | INDIRECT@0x7829d4, MULTIEQUAL@0x782ad0 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x7829ec | INDIRECT@0x7829f0 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x782aa8 | INDIRECT@0x782abc |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x782ad0 | MULTIEQUAL@0x7829bc |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x782b24 | INDIRECT@0x782b38 |
| lVar6 | (register, 0x40c0, 8) | 0x7829bc | PTRADD@0x7829bc, PTRADD@0x7829d0, PTRADD@0x7829dc, PTRADD@0x7829ec, PTRADD@0x782a30, PT... |
| uVar2 | (unique, 0x4a100, 1) | 0x78293c | INT_NOTEQUAL@0x78293c |
| fVar7 | (register, 0x5000, 4) | 0x782704 | FLOAT_MULT@0x782704 |
| fVar7 | (register, 0x5000, 4) | 0x782728 | FLOAT_MULT@0x782740, COPY@0x78274c |
| fVar7 | (register, 0x5120, 4) | 0x782750 | FLOAT_MULT@0x782750, FLOAT_LESSEQUAL@0x7827a4, FLOAT_LESSEQUAL@0x7827b4 |
| fVar9 | (register, 0x5000, 4) | 0x78275c | CALL@0x78275c |

### SSA Def-Use Graph

Nodes: 96 | Edges: 314

## Decompiler AST

Nodes: 1472 | Edges: 1471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x782654 | — |
| block_1 | BlockNode | B1 | 0x782910 | — |
| block_2 | BlockNode | B2 | 0x7826a4 | — |
| block_3 | BlockNode | B3 | 0x782700 | — |
| block_4 | BlockNode | B4 | 0x782704 | — |
| block_5 | BlockNode | B5 | 0x782714 | — |
| block_6 | BlockNode | B6 | 0x782728 | — |
| block_7 | BlockNode | B7 | 0x78274c | — |
| block_8 | BlockNode | B8 | 0x782750 | — |
| block_9 | BlockNode | B9 | 0x782758 | — |
| block_10 | BlockNode | B10 | 0x78275c | — |
| block_11 | BlockNode | B11 | 0x7827a8 | — |
| block_12 | BlockNode | B12 | 0x7827b8 | — |
| block_13 | BlockNode | B13 | 0x7827c4 | — |
| block_14 | BlockNode | B14 | 0x7827d0 | — |
| block_15 | BlockNode | B15 | 0x7827dc | — |
| block_16 | BlockNode | B16 | 0x782ae4 | — |
| block_17 | BlockNode | B17 | 0x7827e8 | — |
| block_18 | BlockNode | B18 | 0x78280c | — |
| block_19 | BlockNode | B19 | 0x782818 | — |
| block_20 | BlockNode | B20 | 0x782930 | — |
| block_21 | BlockNode | B21 | 0x782820 | — |
| block_22 | BlockNode | B22 | 0x782838 | — |
| block_23 | BlockNode | B23 | 0x782840 | — |
| block_24 | BlockNode | B24 | 0x78284c | — |
| block_25 | BlockNode | B25 | 0x78285c | — |
| block_26 | BlockNode | B26 | 0x782868 | — |
| block_27 | BlockNode | B27 | 0x782874 | — |
| block_28 | BlockNode | B28 | 0x782880 | — |
| block_29 | BlockNode | B29 | 0x78288c | — |
| block_30 | BlockNode | B30 | 0x782938 | — |
| block_31 | BlockNode | B31 | 0x782898 | — |
| block_32 | BlockNode | B32 | 0x782b20 | — |
| block_33 | BlockNode | B33 | 0x7828f8 | — |
| block_34 | BlockNode | B34 | 0x782b24 | — |
| block_35 | BlockNode | B35 | 0x782b58 | — |
| block_36 | BlockNode | B36 | 0x78293c | — |
| block_37 | BlockNode | B37 | 0x782940 | — |
| block_38 | BlockNode | B38 | 0x7829bc | — |
| block_39 | BlockNode | B39 | 0x7829c4 | — |
| block_40 | BlockNode | B40 | 0x7829dc | — |
| block_41 | BlockNode | B41 | 0x7829ec | — |
| block_42 | BlockNode | B42 | 0x7829f8 | — |
| block_43 | BlockNode | B43 | 0x782a00 | — |
| block_44 | BlockNode | B44 | 0x782a0c | — |
| block_45 | BlockNode | B45 | 0x782a18 | — |
| block_46 | BlockNode | B46 | 0x782a24 | — |
| block_47 | BlockNode | B47 | 0x782a30 | — |
| block_48 | BlockNode | B48 | 0x782a3c | — |
| block_49 | BlockNode | B49 | 0x782aa4 | — |
| block_50 | BlockNode | B50 | 0x782a8c | — |
| block_51 | BlockNode | B51 | 0x782aa8 | — |
| block_52 | BlockNode | B52 | 0x782964 | — |
| block_53 | BlockNode | B53 | 0x782ad0 | — |
| block_54 | BlockNode | B54 | 0x782af8 | — |
| stmt_0 | StmtNode | load | 0x782684 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x782684 | 1 |
| expr_3 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x782684 | 2 |
| expr_5 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x782684 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000083f, 8), (const, 0xc4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78268c | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x782690 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | call | 0x782698 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x322380, 8), (unique, 0x1000024d, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x782698 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x782698 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x782698 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x782698 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff70, 12) (stack, 0xffffffffffffff70, 12), (const, 0x46... | — | — |
| stmt_22 | StmtNode | assignment | 0x782698 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x782698 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x782698 | 13 |
| expr_27 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0xda6760, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x782698 | 14 |
| expr_29 | ExprNode | (unique, 0x10000e95, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x782698 | 15 |
| expr_31 | ExprNode | (unique, 0x10000e9d, 8) (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x782698 | 16 |
| expr_33 | ExprNode | (unique, 0x10000ea5, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x78269c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78269c | 18 |
| expr_37 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78269c | 19 |
| expr_39 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78269c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000084f, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7826a0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7826a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x782910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7826a4 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000ec5, 4), (const, 0x8000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7826a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000ec5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7826a8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ec9, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7826a8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7826a8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7826a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7826a8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000085f, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7826a8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000085f, 8), (const, 0x64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7826a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000ec9, 4) (unique, 0x59b00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7826b0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000208, 12) (unique, 0x10000210, 4), (unique, 0x10000208, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7826b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000210, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7826b0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7826b0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7826b0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000208, 8) (unique, 0x1000020c, 4), (unique, 0x10000208, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7826b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000208, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7826b0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000020c, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7826b8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000ecd, 8), (unique, 0x10000208, 12) | — | — |
| stmt_80 | StmtNode | assignment | 0x7826b8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7826b8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7826b8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7826b8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 12) (stack, 0xffffffffffffff70, 12), (const, 0x67... | — | — |
| stmt_88 | StmtNode | assignment | 0x7826b8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7826b8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7826b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000ecd, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7826c0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000214, 12) (unique, 0x1000021c, 4), (unique, 0x10000214, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7826c0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021c, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7826c0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7826c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7826c0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000218, 4), (unique, 0x10000214, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7826c0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000214, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7826c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000218, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7826d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10000ed5, 8), (unique, 0x10000214, 12), (... | — | — |
| stmt_110 | StmtNode | assignment | 0x7826d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7826d0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7826d0 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7826d0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7826d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000ed5, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7826d0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000edd, 12) (stack, 0xffffffffffffff70, 12) | — | — |
| stmt_122 | StmtNode | load | 0x7826d8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7826d8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7826d8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7826d8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000086f, 8), (const, 0xb0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7826f0 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7826f8 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7826f8 | 67 |
| expr_135 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7826f8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7826f8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000087f, 8), (const, 0xc4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7826fc | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x782700 | 71 |
| expr_143 | ExprNode | (unique, 0x177b00, 1) (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x782700 | 72 |
| expr_145 | ExprNode | None (ram, 0x782704, 1), (unique, 0x177b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x782700 | 73 |
| expr_147 | ExprNode | (unique, 0x10000e85, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x782700 | 74 |
| expr_149 | ExprNode | (unique, 0x10000e89, 4) (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x782704 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x782704 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x10000e85, 4), (unique, 0x10000e89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x782708 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78270c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x782710 | 79 |
| expr_159 | ExprNode | None (ram, 0x782728, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x78271c | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f866666, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x782720 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x782724 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x782728 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | load | 0x78272c | 84 |
| expr_169 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000088f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78272c | 85 |
| expr_171 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78272c | 86 |
| expr_173 | ExprNode | (unique, 0x100002c5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78272c | 87 |
| expr_175 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78272c | 88 |
| expr_177 | ExprNode | (unique, 0x10000897, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78272c | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000897, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | load | 0x78273c | 90 |
| expr_181 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78273c | 91 |
| expr_183 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78273c | 92 |
| expr_185 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78273c | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100008a7, 8), (const, 0x64, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x782740 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x782748 | 95 |
| expr_191 | ExprNode | (unique, 0x7e200, 4) (unique, 0x10000ee9, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x782748 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x782748 | 97 |
| expr_195 | ExprNode | (unique, 0x10000ee9, 4) (unique, 0x49100, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x78274c | 98 |
| expr_197 | ExprNode | None (ram, 0x782750, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x78274c | 99 |
| expr_199 | ExprNode | (unique, 0x10000e8d, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x78274c | 100 |
| expr_201 | ExprNode | (unique, 0x10000e91, 4) (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x782750 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x782750 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x782750 | 103 |
| expr_207 | ExprNode | (register, 0x5120, 4) (unique, 0x10000e8d, 4), (unique, 0x10000e91, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x782758 | 104 |
| expr_209 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x782758 | 105 |
| expr_211 | ExprNode | None (ram, 0x78275c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x782758 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | call | 0x78275c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_216 | StmtNode | assignment | 0x78275c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78275c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x13e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78275c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x78275c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13e, 4) | — | — |
| stmt_224 | StmtNode | load | 0x782760 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_226 | StmtNode | load | 0x782760 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x782760 | 114 |
| expr_229 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x782760 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x782760 | 116 |
| expr_233 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x782760 | 117 |
| expr_235 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x782760 | 118 |
| expr_237 | ExprNode | (unique, 0x10000c35, 8) (unique, 0x100008b7, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x782760 | 119 |
| expr_239 | ExprNode | (unique, 0x10000c45, 8) (unique, 0x100008c7, 8), (const, 0x68, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x782760 | 120 |
| expr_241 | ExprNode | (unique, 0x10000d56, 8) (unique, 0x10000c35, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x782760 | 121 |
| expr_243 | ExprNode | (unique, 0x10000d66, 8) (unique, 0x10000c45, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x782760 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000d56, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x782760 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000d66, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x782768 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100008d7, 8) | — | — |
| stmt_250 | StmtNode | load | 0x782768 | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x782768 | 126 |
| expr_253 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x782768 | 127 |
| expr_255 | ExprNode | (unique, 0x1000030d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x782768 | 128 |
| expr_257 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x782768 | 129 |
| expr_259 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x782768 | 130 |
| expr_261 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x782768 | 131 |
| expr_263 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x782768 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008df, 8), (const, 0x74, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x782768 | 133 |
| expr_267 | ExprNode | (unique, 0x10000c5d, 8) (unique, 0x100008ef, 8), (const, 0x74, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x782768 | 134 |
| expr_269 | ExprNode | (unique, 0x10000d76, 8) (unique, 0x10000c5d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x782768 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000d76, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x78276c | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78276c | 137 |
| expr_275 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78276c | 138 |
| expr_277 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78276c | 139 |
| expr_279 | ExprNode | (unique, 0x10000c6d, 8) (unique, 0x100008ff, 8), (const, 0x74, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78276c | 140 |
| expr_281 | ExprNode | (unique, 0x10000d86, 8) (unique, 0x10000c6d, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78276c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d86, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x782770 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | store | 0x782774 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x782774 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x164, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x782774 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x164, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x782774 | 146 |
| expr_293 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x782774 | 147 |
| expr_295 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x782774 | 148 |
| expr_297 | ExprNode | (unique, 0x10000c7d, 8) (unique, 0x1000090f, 8), (const, 0x68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x782774 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d96, 8) (unique, 0x10000c7d, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x782774 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d96, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78277c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | store | 0x782780 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091f, 8), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x782780 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x782780 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x171, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x782780 | 155 |
| expr_311 | ExprNode | (unique, 0x10000345, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x782780 | 156 |
| expr_313 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x782784 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x782788 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78278c | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x782790 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x782798 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000927, 8), (register, 0x5060, 4) | — | — |
| stmt_324 | StmtNode | store | 0x782798 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x782798 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x193, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x782798 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x195, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x782798 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x193, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x782798 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x195, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x782798 | 167 |
| expr_335 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x782798 | 168 |
| expr_337 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x782798 | 169 |
| expr_339 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x782798 | 170 |
| expr_341 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x782798 | 171 |
| expr_343 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x782798 | 172 |
| expr_345 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x782798 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000092f, 8), (const, 0x74, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x782798 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c95, 8) (unique, 0x1000093f, 8), (const, 0x74, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x782798 | 175 |
| expr_351 | ExprNode | (unique, 0x10000da6, 8) (unique, 0x10000c95, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x782798 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000da6, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x78279c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78279c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x197, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78279c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x197, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78279c | 180 |
| expr_361 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78279c | 181 |
| expr_363 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78279c | 182 |
| expr_365 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x1000094f, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78279c | 183 |
| expr_367 | ExprNode | (unique, 0x10000db6, 8) (unique, 0x10000ca5, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78279c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000db6, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7827a0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7827a0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7827a0 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x199, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7827a0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7827a0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7827a0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000cb5, 8) (unique, 0x1000095f, 8), (const, 0x74, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7827a0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x10000cb5, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7827a0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dc6, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7827a4 | 193 |
| expr_387 | ExprNode | (unique, 0x2800, 1) (register, 0x5120, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7827a4 | 194 |
| expr_389 | ExprNode | None (ram, 0x7827e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7827b4 | 195 |
| expr_391 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7827b4 | 196 |
| expr_393 | ExprNode | None (ram, 0x782ae4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_394 | StmtNode | load | 0x7827b8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7827b8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7827bc | 199 |
| expr_399 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7827c0 | 200 |
| expr_401 | ExprNode | None (ram, 0x7827e8, 1), (register, 0x101, 1) | — | — |
| stmt_402 | StmtNode | load | 0x7827c4 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7827c4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7827c4 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7827c8 | 204 |
| expr_409 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x7827cc | 205 |
| expr_411 | ExprNode | None (ram, 0x7827e8, 1), (register, 0x101, 1) | — | — |
| stmt_412 | StmtNode | load | 0x7827d0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7827d0 | 207 |
| expr_415 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7827d0 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7827d4 | 209 |
| expr_419 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7827d8 | 210 |
| expr_421 | ExprNode | None (ram, 0x7827e8, 1), (register, 0x101, 1) | — | — |
| stmt_422 | StmtNode | load | 0x7827dc | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7827dc | 212 |
| expr_425 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7827dc | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bd, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7827e0 | 214 |
| expr_429 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7827e4 | 215 |
| expr_431 | ExprNode | None (ram, 0x782ae4, 1), (register, 0x101, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7827ec | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7827ec | 217 |
| expr_435 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7827ec | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cd, 8), (const, 0x568, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7827f4 | 219 |
| expr_439 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000f05, 4), (const, 0x100, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7827f4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000f05, 4) (unique, 0x49100, 4) | — | — |
| stmt_442 | StmtNode | store | 0x7827f8 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f09, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x782684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x782684 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x782684 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 3 | 0x782684 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083f, 8), (const, 0xc4, 8) | inferred |
| 4 | 0x78268c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x782690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x782698 | (register, 0x4000, 1) = (ram, 0x322380, 8)((unique, 0x1000024d, 8), (unique, 0x10000e95, 8), (register, 0x5000, 4), (unique, 0x10000e9d, 8), (unique, 0x10000ea5, 8)) | (register, 0x4000, 1) | (ram, 0x322380, 8), (unique, 0x1000024d, 8), (unique, 0x10000e95, 8... | inferred |
| 7 | 0x782698 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x46, 4) | inferred |
| 8 | 0x782698 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x46, 4) | inferred |
| 9 | 0x782698 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | inferred |
| 10 | 0x782698 | (stack, 0xffffffffffffff70, 12) = indirect((stack, 0xffffffffffffff70, 12), (const, 0x46, 4)) | (stack, 0xffffffffffffff70, 12) | (stack, 0xffffffffffffff70, 12), (const, 0x46, 4) | inferred |
| 11 | 0x782698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 12 | 0x782698 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 13 | 0x782698 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |
| 14 | 0x782698 | (unique, 0x10000e95, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e95, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x782698 | (unique, 0x10000e9d, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000e9d, 8) | (register, 0x4010, 8) | inferred |
| 16 | 0x782698 | (unique, 0x10000ea5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ea5, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x78269c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x78269c | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78269c | (unique, 0x1000084f, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78269c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084f, 8), (const, 0x64, 8) | inferred |
| 21 | 0x7826a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x7826a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x782910, 1) |  | (ram, 0x782910, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x7826a4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000ec5, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000ec5, 4), (const, 0x8000000, 4) | inferred |
| 24 | 0x7826a4 | (unique, 0x10000ec5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ec5, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x7826a8 | *((unique, 0xc000, 8)) = (unique, 0x10000ec9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ec9, 4) | exact |
| 26 | 0x7826a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 27 | 0x7826a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 28 | 0x7826a8 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7826a8 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7826a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085f, 8), (const, 0x64, 8) | inferred |
| 31 | 0x7826a8 | (unique, 0x10000ec9, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000ec9, 4) | (unique, 0x59b00, 4) | inferred |
| 32 | 0x7826b0 | (unique, 0x10000208, 12) = piece((unique, 0x10000210, 4), (unique, 0x10000208, 8)) | (unique, 0x10000208, 12) | (unique, 0x10000210, 4), (unique, 0x10000208, 8) | inferred |
| 33 | 0x7826b0 | (unique, 0x10000210, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000210, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 34 | 0x7826b0 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 35 | 0x7826b0 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 36 | 0x7826b0 | (unique, 0x10000208, 8) = piece((unique, 0x1000020c, 4), (unique, 0x10000208, 4)) | (unique, 0x10000208, 8) | (unique, 0x1000020c, 4), (unique, 0x10000208, 4) | inferred |
| 37 | 0x7826b0 | (unique, 0x10000208, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000208, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 38 | 0x7826b0 | (unique, 0x1000020c, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x1000020c, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 39 | 0x7826b8 | (ram, 0x3229c0, 8)((unique, 0x10000ecd, 8), (unique, 0x10000208, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000ecd, 8), (unique, 0x10000208, 12) | inferred |
| 40 | 0x7826b8 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x67, 4) | inferred |
| 41 | 0x7826b8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x67, 4) | inferred |
| 42 | 0x7826b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x67, 4) | inferred |
| 43 | 0x7826b8 | (stack, 0xffffffffffffff70, 12) = indirect((stack, 0xffffffffffffff70, 12), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 12) | (stack, 0xffffffffffffff70, 12), (const, 0x67, 4) | inferred |
| 44 | 0x7826b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 45 | 0x7826b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 46 | 0x7826b8 | (unique, 0x10000ecd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ecd, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x7826c0 | (unique, 0x10000214, 12) = piece((unique, 0x1000021c, 4), (unique, 0x10000214, 8)) | (unique, 0x10000214, 12) | (unique, 0x1000021c, 4), (unique, 0x10000214, 8) | inferred |
| 48 | 0x7826c0 | (unique, 0x1000021c, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x1000021c, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 49 | 0x7826c0 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7826c0 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 51 | 0x7826c0 | (unique, 0x10000214, 8) = piece((unique, 0x10000218, 4), (unique, 0x10000214, 4)) | (unique, 0x10000214, 8) | (unique, 0x10000218, 4), (unique, 0x10000214, 4) | inferred |
| 52 | 0x7826c0 | (unique, 0x10000214, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000214, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 53 | 0x7826c0 | (unique, 0x10000218, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000218, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 54 | 0x7826d0 | (ram, 0x31c000, 8)((unique, 0x10000ed5, 8), (unique, 0x10000214, 12), (unique, 0x10000edd, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000ed5, 8), (unique, 0x10000214, 1... | inferred |
| 55 | 0x7826d0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x8e, 4) | inferred |
| 56 | 0x7826d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | inferred |
| 57 | 0x7826d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 58 | 0x7826d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 59 | 0x7826d0 | (unique, 0x10000ed5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ed5, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x7826d0 | (unique, 0x10000edd, 12) = cast((stack, 0xffffffffffffff70, 12)) | (unique, 0x10000edd, 12) | (stack, 0xffffffffffffff70, 12) | inferred |
| 61 | 0x7826d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7826d8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7826d8 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7826d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086f, 8), (const, 0xb0, 8) | inferred |
| 65 | 0x7826f0 | (register, 0x5080, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (const, 0x3c23d70a, 4) | inferred |
| 66 | 0x7826f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7826f8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7826f8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7826f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087f, 8), (const, 0xc4, 8) | inferred |
| 70 | 0x7826fc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 71 | 0x782700 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 72 | 0x782700 | if ((unique, 0x177b00, 1)) goto (ram, 0x782704, 1) |  | (ram, 0x782704, 1), (unique, 0x177b00, 1) | inferred |
| 73 | 0x782700 | (unique, 0x10000e85, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000e85, 4) | (ram, 0xcdc580, 4) | inferred |
| 74 | 0x782700 | (unique, 0x10000e89, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000e89, 4) | (register, 0x5080, 4) | inferred |
| 75 | 0x782704 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x782704 | (register, 0x5000, 4) = phi((unique, 0x10000e85, 4), (unique, 0x10000e89, 4)) | (register, 0x5000, 4) | (unique, 0x10000e85, 4), (unique, 0x10000e89, 4) | inferred |
| 77 | 0x782708 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x78270c | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x782710 | if ((register, 0x100, 1)) goto (ram, 0x782728, 1) |  | (ram, 0x782728, 1), (register, 0x100, 1) | inferred |
| 80 | 0x78271c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f866666, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f866666, 4) | inferred |
| 81 | 0x782720 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x782724 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x782728 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x78272c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000088f, 8) | exact |
| 85 | 0x78272c | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x78272c | (unique, 0x100002c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x78272c | (unique, 0x1000088f, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 88 | 0x78272c | (unique, 0x10000897, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 89 | 0x78272c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x68, 8)) | (register, 0x40a0, 8) | (unique, 0x10000897, 8), (const, 0x68, 8) | inferred |
| 90 | 0x78273c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 91 | 0x78273c | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x78273c | (unique, 0x100008a7, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 93 | 0x78273c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x64, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008a7, 8), (const, 0x64, 8) | inferred |
| 94 | 0x782740 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 95 | 0x782748 | (unique, 0x7e200, 4) = int_and((unique, 0x10000ee9, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000ee9, 4), (const, 0x1, 4) | inferred |
| 96 | 0x782748 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 97 | 0x782748 | (unique, 0x10000ee9, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000ee9, 4) | (unique, 0x49100, 4) | inferred |
| 98 | 0x78274c | if ((register, 0x108, 1)) goto (ram, 0x782750, 1) |  | (ram, 0x782750, 1), (register, 0x108, 1) | inferred |
| 99 | 0x78274c | (unique, 0x10000e8d, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000e8d, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x78274c | (unique, 0x10000e91, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000e91, 4) | (register, 0x5040, 4) | inferred |
| 101 | 0x782750 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0xbd4ccccd, 4) | inferred |
| 102 | 0x782750 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 103 | 0x782750 | (register, 0x5120, 4) = phi((unique, 0x10000e8d, 4), (unique, 0x10000e91, 4)) | (register, 0x5120, 4) | (unique, 0x10000e8d, 4), (unique, 0x10000e91, 4) | inferred |
| 104 | 0x782758 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x782758 | if ((unique, 0x177b00, 1)) goto (ram, 0x78275c, 1) |  | (ram, 0x78275c, 1), (unique, 0x177b00, 1) | inferred |
| 106 | 0x782758 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 107 | 0x78275c | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 108 | 0x78275c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x78275c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x13e, 4) | inferred |
| 110 | 0x78275c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 111 | 0x78275c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 112 | 0x782760 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 113 | 0x782760 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x782760 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x782760 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x782760 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 117 | 0x782760 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 118 | 0x782760 | (unique, 0x10000c35, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x68, 8)) | (unique, 0x10000c35, 8) | (unique, 0x100008b7, 8), (const, 0x68, 8) | inferred |
| 119 | 0x782760 | (unique, 0x10000c45, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x68, 8)) | (unique, 0x10000c45, 8) | (unique, 0x100008c7, 8), (const, 0x68, 8) | inferred |
| 120 | 0x782760 | (unique, 0x10000d56, 8) = ptrsub((unique, 0x10000c35, 8), (const, 0x0, 8)) | (unique, 0x10000d56, 8) | (unique, 0x10000c35, 8), (const, 0x0, 8) | inferred |
| 121 | 0x782760 | (unique, 0x10000d66, 8) = ptrsub((unique, 0x10000c45, 8), (const, 0x0, 8)) | (unique, 0x10000d66, 8) | (unique, 0x10000c45, 8), (const, 0x0, 8) | inferred |
| 122 | 0x782760 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000d56, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d56, 8), (const, 0x4, 8) | inferred |
| 123 | 0x782760 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000d66, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d66, 8), (const, 0x8, 8) | inferred |
| 124 | 0x782768 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008d7, 8) | exact |
| 125 | 0x782768 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x782768 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x782768 | (unique, 0x1000030d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 128 | 0x782768 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x782768 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x782768 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 131 | 0x782768 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 132 | 0x782768 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100008df, 8), (const, 0x74, 8) | inferred |
| 133 | 0x782768 | (unique, 0x10000c5d, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x74, 8)) | (unique, 0x10000c5d, 8) | (unique, 0x100008ef, 8), (const, 0x74, 8) | inferred |
| 134 | 0x782768 | (unique, 0x10000d76, 8) = ptrsub((unique, 0x10000c5d, 8), (const, 0x0, 8)) | (unique, 0x10000d76, 8) | (unique, 0x10000c5d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x782768 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000d76, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d76, 8), (const, 0x4, 8) | inferred |
| 136 | 0x78276c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x78276c | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x78276c | (unique, 0x100008ff, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 139 | 0x78276c | (unique, 0x10000c6d, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x74, 8)) | (unique, 0x10000c6d, 8) | (unique, 0x100008ff, 8), (const, 0x74, 8) | inferred |
| 140 | 0x78276c | (unique, 0x10000d86, 8) = ptrsub((unique, 0x10000c6d, 8), (const, 0x0, 8)) | (unique, 0x10000d86, 8) | (unique, 0x10000c6d, 8), (const, 0x0, 8) | inferred |
| 141 | 0x78276c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d86, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d86, 8), (const, 0x8, 8) | inferred |
| 142 | 0x782770 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x782774 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 144 | 0x782774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 145 | 0x782774 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x164, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x164, 4) | inferred |
| 146 | 0x782774 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x782774 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 148 | 0x782774 | (unique, 0x10000c7d, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x68, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x1000090f, 8), (const, 0x68, 8) | inferred |
| 149 | 0x782774 | (unique, 0x10000d96, 8) = ptrsub((unique, 0x10000c7d, 8), (const, 0x0, 8)) | (unique, 0x10000d96, 8) | (unique, 0x10000c7d, 8), (const, 0x0, 8) | inferred |
| 150 | 0x782774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d96, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d96, 8), (const, 0x4, 8) | inferred |
| 151 | 0x78277c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 152 | 0x782780 | *((unique, 0x1000091f, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091f, 8), (register, 0x5020, 4) | exact |
| 153 | 0x782780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 154 | 0x782780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x171, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x171, 4) | inferred |
| 155 | 0x782780 | (unique, 0x10000345, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x782780 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 157 | 0x782784 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x782788 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 159 | 0x78278c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 160 | 0x782790 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 161 | 0x782798 | *((unique, 0x10000927, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000927, 8), (register, 0x5060, 4) | exact |
| 162 | 0x782798 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 163 | 0x782798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 164 | 0x782798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 165 | 0x782798 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 166 | 0x782798 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x195, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x195, 4) | inferred |
| 167 | 0x782798 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x782798 | (unique, 0x1000035d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 169 | 0x782798 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x782798 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 171 | 0x782798 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 172 | 0x782798 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 173 | 0x782798 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x1000092f, 8), (const, 0x74, 8) | inferred |
| 174 | 0x782798 | (unique, 0x10000c95, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x74, 8)) | (unique, 0x10000c95, 8) | (unique, 0x1000093f, 8), (const, 0x74, 8) | inferred |
| 175 | 0x782798 | (unique, 0x10000da6, 8) = ptrsub((unique, 0x10000c95, 8), (const, 0x0, 8)) | (unique, 0x10000da6, 8) | (unique, 0x10000c95, 8), (const, 0x0, 8) | inferred |
| 176 | 0x782798 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000da6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000da6, 8), (const, 0x4, 8) | inferred |
| 177 | 0x78279c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 178 | 0x78279c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 179 | 0x78279c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x197, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x197, 4) | inferred |
| 180 | 0x78279c | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x78279c | (unique, 0x1000094f, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 182 | 0x78279c | (unique, 0x10000ca5, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x68, 8)) | (unique, 0x10000ca5, 8) | (unique, 0x1000094f, 8), (const, 0x68, 8) | inferred |
| 183 | 0x78279c | (unique, 0x10000db6, 8) = ptrsub((unique, 0x10000ca5, 8), (const, 0x0, 8)) | (unique, 0x10000db6, 8) | (unique, 0x10000ca5, 8), (const, 0x0, 8) | inferred |
| 184 | 0x78279c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000db6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db6, 8), (const, 0x8, 8) | inferred |
| 185 | 0x7827a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 186 | 0x7827a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 187 | 0x7827a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x199, 4) | inferred |
| 188 | 0x7827a0 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7827a0 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7827a0 | (unique, 0x10000cb5, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x74, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x1000095f, 8), (const, 0x74, 8) | inferred |
| 191 | 0x7827a0 | (unique, 0x10000dc6, 8) = ptrsub((unique, 0x10000cb5, 8), (const, 0x0, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x10000cb5, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7827a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dc6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dc6, 8), (const, 0x8, 8) | inferred |
| 193 | 0x7827a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (const, 0x3f4ccccd, 4) | inferred |
| 194 | 0x7827a4 | if ((unique, 0x2800, 1)) goto (ram, 0x7827e8, 1) |  | (ram, 0x7827e8, 1), (unique, 0x2800, 1) | inferred |
| 195 | 0x7827b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x3ecccccd, 4) | inferred |
| 196 | 0x7827b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x782ae4, 1) |  | (ram, 0x782ae4, 1), (unique, 0x2b00, 1) | inferred |
| 197 | 0x7827b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x7827b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 199 | 0x7827bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 200 | 0x7827c0 | if ((register, 0x101, 1)) goto (ram, 0x7827e8, 1) |  | (ram, 0x7827e8, 1), (register, 0x101, 1) | inferred |
| 201 | 0x7827c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x7827c4 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 203 | 0x7827c4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7827c8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 205 | 0x7827cc | if ((register, 0x101, 1)) goto (ram, 0x7827e8, 1) |  | (ram, 0x7827e8, 1), (register, 0x101, 1) | inferred |
| 206 | 0x7827d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x7827d0 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 208 | 0x7827d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7827d4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 210 | 0x7827d8 | if ((register, 0x101, 1)) goto (ram, 0x7827e8, 1) |  | (ram, 0x7827e8, 1), (register, 0x101, 1) | inferred |
| 211 | 0x7827dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x7827dc | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 213 | 0x7827dc | (unique, 0xc000, 8) = ptradd((unique, 0x100003bd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 214 | 0x7827e0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 215 | 0x7827e4 | if ((register, 0x101, 1)) goto (ram, 0x782ae4, 1) |  | (ram, 0x782ae4, 1), (register, 0x101, 1) | inferred |
| 216 | 0x7827ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x7827ec | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7827ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8), (const, 0x568, 8) | inferred |
| 219 | 0x7827f4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000f05, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000f05, 4), (const, 0x100, 4) | inferred |
| 220 | 0x7827f4 | (unique, 0x10000f05, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000f05, 4) | (unique, 0x49100, 4) | inferred |
| 221 | 0x7827f8 | *((unique, 0xc000, 8)) = (unique, 0x10000f09, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f09, 4) | exact |
| 222 | 0x7827f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 223 | 0x7827f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20d, 4) | inferred |
| 224 | 0x7827f8 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7827f8 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7827f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098f, 8), (const, 0x64, 8) | inferred |
| 227 | 0x7827f8 | (unique, 0x10000f09, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000f09, 4) | (unique, 0x59b00, 4) | inferred |
| 228 | 0x7827fc | (register, 0x4040, 8) = int_or((unique, 0x10000f0d, 8), (const, 0x40000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000f0d, 8), (const, 0x40000000, 8) | inferred |
| 229 | 0x7827fc | (unique, 0x10000f0d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f0d, 8) | (register, 0x4040, 8) | inferred |
| 230 | 0x782800 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xbdcccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xbdcccccd, 4) | inferred |
| 231 | 0x782804 | *((unique, 0xc200, 8)) = (unique, 0x10000f15, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f15, 8) | exact |
| 232 | 0x782804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 233 | 0x782804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21c, 4) | inferred |
| 234 | 0x782804 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x782804 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ed, 8), (const, 0x568, 8) | inferred |
| 236 | 0x782804 | (unique, 0x10000f15, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f15, 8) | (register, 0x4040, 8) | inferred |
| 237 | 0x782808 | if ((register, 0x100, 1)) goto (ram, 0x782818, 1) |  | (ram, 0x782818, 1), (register, 0x100, 1) | inferred |
| 238 | 0x782814 | *((unique, 0xc000, 8)) = (const, 0xbdcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4) | exact |
| 239 | 0x782814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 240 | 0x782814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x224, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x224, 4) | inferred |
| 241 | 0x782814 | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x782814 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 243 | 0x782814 | (unique, 0x10000ccd, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x68, 8)) | (unique, 0x10000ccd, 8) | (unique, 0x100009a7, 8), (const, 0x68, 8) | inferred |
| 244 | 0x782814 | (unique, 0x10000dd6, 8) = ptrsub((unique, 0x10000ccd, 8), (const, 0x0, 8)) | (unique, 0x10000dd6, 8) | (unique, 0x10000ccd, 8), (const, 0x0, 8) | inferred |
| 245 | 0x782814 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dd6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dd6, 8), (const, 0x8, 8) | inferred |
| 246 | 0x782818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x782818 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 248 | 0x782818 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 249 | 0x782818 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x782818 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040d, 8), (const, 0x5a0, 8) | inferred |
| 251 | 0x78281c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 252 | 0x78281c | if ((unique, 0x31600, 1)) goto (ram, 0x782930, 1) |  | (ram, 0x782930, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x782820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x782820 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x782820 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8), (const, 0x64, 8) | inferred |
| 256 | 0x782824 | (unique, 0x59b00, 4) = int_or((unique, 0x10000f2d, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000f2d, 4), (const, 0x8000000, 4) | inferred |
| 257 | 0x782824 | (unique, 0x10000f2d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000f2d, 4) | (unique, 0x48f00, 4) | inferred |
| 258 | 0x782828 | *((unique, 0xc000, 8)) = (unique, 0x10000f31, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f31, 4) | exact |
| 259 | 0x782828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 260 | 0x782828 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22f, 4) | inferred |
| 261 | 0x782828 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 262 | 0x782828 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042d, 8), (const, 0x64, 8) | inferred |
| 263 | 0x782828 | (unique, 0x10000f31, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000f31, 4) | (unique, 0x59b00, 4) | inferred |
| 264 | 0x78282c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x78282c | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x78282c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043d, 8), (const, 0x5a0, 8) | inferred |
| 267 | 0x782830 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x782830 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x233, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x233, 4) | inferred |
| 269 | 0x782830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 270 | 0x782830 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x233, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x233, 4) | inferred |
| 271 | 0x782834 | if ((register, 0x4000, 1)) goto (ram, 0x782840, 1) |  | (ram, 0x782840, 1), (register, 0x4000, 1) | inferred |
| 272 | 0x782838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x782838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 274 | 0x78283c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ed, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ed, 1), (const, 0x0, 1) | inferred |
| 275 | 0x78283c | if ((unique, 0x30c00, 1)) goto (ram, 0x782938, 1) |  | (ram, 0x782938, 1), (unique, 0x30c00, 1) | inferred |
| 276 | 0x78283c | (unique, 0x100001ec, 1) = int_right((unique, 0x10000f35, 1), (const, 0x2, 4)) | (unique, 0x100001ec, 1) | (unique, 0x10000f35, 1), (const, 0x2, 4) | inferred |
| 277 | 0x78283c | (unique, 0x100001ed, 1) = int_and((unique, 0x100001ec, 1), (const, 0x1, 1)) | (unique, 0x100001ed, 1) | (unique, 0x100001ec, 1), (const, 0x1, 1) | inferred |
| 278 | 0x78283c | (unique, 0x10000f35, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f35, 1) | (unique, 0x4a100, 1) | inferred |
| 279 | 0x782840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x782840 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x782840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8), (const, 0x5a0, 8) | inferred |
| 282 | 0x782844 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x782844 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x244, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x244, 4) | inferred |
| 284 | 0x782844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 285 | 0x782844 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x244, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x244, 4) | inferred |
| 286 | 0x782848 | if ((register, 0x4000, 1)) goto (ram, 0x78285c, 1) |  | (ram, 0x78285c, 1), (register, 0x4000, 1) | inferred |
| 287 | 0x78284c | (unique, 0x10000f36, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000f36, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x78284c | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x78284c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000465, 8), (const, 0x5a0, 8) | inferred |
| 290 | 0x78284c | (register, 0x4000, 8) = cast((unique, 0x10000f36, 8)) | (register, 0x4000, 8) | (unique, 0x10000f36, 8) | inferred |
| 291 | 0x782858 | (ram, 0x32cb40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f800000, 4)) |  | (ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 292 | 0x782858 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x253, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x253, 4) | inferred |
| 293 | 0x782858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 294 | 0x782858 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x253, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x253, 4) | inferred |
| 295 | 0x78285c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x78285c | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 297 | 0x78285c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 298 | 0x78285c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 299 | 0x78285c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 300 | 0x782860 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x782864 | if ((register, 0x100, 1)) goto (ram, 0x78288c, 1) |  | (ram, 0x78288c, 1), (register, 0x100, 1) | inferred |
| 302 | 0x782868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x782868 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 304 | 0x782868 | (unique, 0xc000, 8) = ptradd((unique, 0x1000047d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 305 | 0x78286c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x782870 | if ((register, 0x100, 1)) goto (ram, 0x78288c, 1) |  | (ram, 0x78288c, 1), (register, 0x100, 1) | inferred |
| 307 | 0x782874 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x782874 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 309 | 0x782874 | (unique, 0xc000, 8) = ptradd((unique, 0x1000048d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 310 | 0x782878 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x78287c | if ((register, 0x100, 1)) goto (ram, 0x78288c, 1) |  | (ram, 0x78288c, 1), (register, 0x100, 1) | inferred |
| 312 | 0x782880 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x782880 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 314 | 0x782880 | (unique, 0xc000, 8) = ptradd((unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 315 | 0x782884 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x782888 | if ((register, 0x100, 1)) goto (ram, 0x782b58, 1) |  | (ram, 0x782b58, 1), (register, 0x100, 1) | inferred |
| 317 | 0x78288c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x78288c | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x78288c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x5a0, 8) | inferred |
| 320 | 0x782890 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x782890 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x2a7, 4) | inferred |
| 322 | 0x782890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 323 | 0x782890 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a7, 4) | inferred |
| 324 | 0x782894 | if ((unique, 0x10000e84, 1)) goto (ram, 0x782938, 1) |  | (ram, 0x782938, 1), (unique, 0x10000e84, 1) | inferred |
| 325 | 0x782894 | (unique, 0x10000e84, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000e84, 1) | (register, 0x4000, 1) | inferred |
| 326 | 0x78289c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 327 | 0x7828b0 | (ram, 0x330c00, 8)((unique, 0x23700, 8), (unique, 0x10000f3e, 8), (ram, 0xcdc580, 4), (const, 0x35, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10000f3e, 8), ... | inferred |
| 328 | 0x7828b0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x2c2, 4) | inferred |
| 329 | 0x7828b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 330 | 0x7828b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c2, 4) | inferred |
| 331 | 0x7828b0 | (unique, 0x10000f3e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f3e, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x7828bc | (unique, 0x10000f46, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000f46, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 333 | 0x7828bc | (unique, 0x23700, 8) = cast((unique, 0x10000f46, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f46, 8) | inferred |
| 334 | 0x7828e4 | (ram, 0x328480, 8)((unique, 0x23700, 8), (unique, 0x10000f4e, 8), (ram, 0xcdc558, 4), (const, 0x35, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000f4e, 8), ... | inferred |
| 335 | 0x7828e4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x2e3, 4) | inferred |
| 336 | 0x7828e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 337 | 0x7828e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e3, 4) | inferred |
| 338 | 0x7828e4 | (unique, 0x10000f4e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f4e, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x7828e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x7828e8 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7828e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x5a0, 8) | inferred |
| 342 | 0x7828ec | (unique, 0x10000f56, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000f56, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 343 | 0x7828ec | (unique, 0x23700, 8) = cast((unique, 0x10000f56, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f56, 8) | inferred |
| 344 | 0x7828f0 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 345 | 0x7828f0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x2ee, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x2ee, 4) | inferred |
| 346 | 0x7828f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 347 | 0x7828f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ee, 4) | inferred |
| 348 | 0x7828f4 | if ((register, 0x4000, 1)) goto (ram, 0x782b20, 1) |  | (ram, 0x782b20, 1), (register, 0x4000, 1) | inferred |
| 349 | 0x7828f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x7828f8 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7828f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e5, 8), (const, 0x5a0, 8) | inferred |
| 352 | 0x7828fc | (unique, 0x10000a17, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000a17, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 353 | 0x7828fc | (unique, 0x10000f5e, 8) = ptradd((unique, 0x10000a17, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x10000f5e, 8) | (unique, 0x10000a17, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 354 | 0x7828fc | (unique, 0x23700, 8) = cast((unique, 0x10000f5e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f5e, 8) | inferred |
| 355 | 0x782900 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 356 | 0x782908 | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 357 | 0x782908 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x306, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x306, 4) | inferred |
| 358 | 0x782908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 359 | 0x782908 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x306, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x306, 4) | inferred |
| 360 | 0x78290c | branch((ram, 0x782b24, 1)) |  | (ram, 0x782b24, 1) | inferred |
| 361 | 0x782910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x782910 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x782910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x568, 8) | inferred |
| 364 | 0x78291c | (unique, 0x24900, 4) = int_and((unique, 0x10000ead, 4), (const, 0xf7fffeff, 4)) | (unique, 0x24900, 4) | (unique, 0x10000ead, 4), (const, 0xf7fffeff, 4) | inferred |
| 365 | 0x78291c | (unique, 0x10000ead, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ead, 4) | (unique, 0x48f00, 4) | inferred |
| 366 | 0x782920 | (register, 0x4048, 8) = int_and((unique, 0x10000eb1, 8), (const, 0xffffffffbfffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000eb1, 8), (const, 0xffffffffbfffffff, 8) | inferred |
| 367 | 0x782920 | (unique, 0x10000eb1, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000eb1, 8) | (register, 0x4048, 8) | inferred |
| 368 | 0x782924 | *((unique, 0xc200, 8)) = (unique, 0x10000eb9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000eb9, 8) | exact |
| 369 | 0x782924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57a, 4) | inferred |
| 370 | 0x782924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57a, 4) | inferred |
| 371 | 0x782924 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x782924 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000515, 8), (const, 0x568, 8) | inferred |
| 373 | 0x782924 | (unique, 0x10000eb9, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000eb9, 8) | (register, 0x4048, 8) | inferred |
| 374 | 0x782928 | *((unique, 0xc000, 8)) = (unique, 0x10000ec1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ec1, 4) | exact |
| 375 | 0x782928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57c, 4) | inferred |
| 376 | 0x782928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57c, 4) | inferred |
| 377 | 0x782928 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x782928 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 379 | 0x782928 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a37, 8), (const, 0x64, 8) | inferred |
| 380 | 0x782928 | (unique, 0x10000ec1, 4) = cast((unique, 0x24900, 4)) | (unique, 0x10000ec1, 4) | (unique, 0x24900, 4) | inferred |
| 381 | 0x782930 | (register, 0x4040, 8) = int_or((unique, 0x100001a8, 8), (const, 0x40000000, 8)) | (register, 0x4040, 8) | (unique, 0x100001a8, 8), (const, 0x40000000, 8) | inferred |
| 382 | 0x782930 | (unique, 0x100001a8, 8) = int_and((unique, 0x10000f1d, 8), (const, 0xffffffffffffffef, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000f1d, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 383 | 0x782930 | (unique, 0x10000f1d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f1d, 8) | (register, 0x4040, 8) | inferred |
| 384 | 0x782934 | *((unique, 0xc200, 8)) = (unique, 0x10000f25, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f25, 8) | exact |
| 385 | 0x782934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x566, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x566, 4) | inferred |
| 386 | 0x782934 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x566, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x566, 4) | inferred |
| 387 | 0x782934 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x782934 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000535, 8), (const, 0x568, 8) | inferred |
| 389 | 0x782934 | (unique, 0x10000f25, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f25, 8) | (register, 0x4040, 8) | inferred |
| 390 | 0x782938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x782938 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (st... | inferred |
| 392 | 0x782938 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 393 | 0x782938 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 394 | 0x782938 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x782938 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000545, 8), (const, 0x5ec, 8) | inferred |
| 396 | 0x78293c | (unique, 0x10000bef, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000bef, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 397 | 0x78293c | if ((unique, 0x10000bef, 1)) goto (ram, 0x782af8, 1) |  | (ram, 0x782af8, 1), (unique, 0x10000bef, 1) | inferred |
| 398 | 0x78293c | (unique, 0x10000bf0, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (unique, 0x10000bf0, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (st... | inferred |
| 399 | 0x78293c | (unique, 0x10000bf1, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000bf1, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x78293c | (unique, 0x10000bf5, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000bf5, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 401 | 0x78293c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 402 | 0x78294c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 403 | 0x782950 | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x782950 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 405 | 0x782950 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a57, 8), (const, 0x130, 8) | inferred |
| 406 | 0x78295c | (unique, 0x10000a67, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000a67, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 407 | 0x78295c | (unique, 0x10000fa6, 8) = ptradd((unique, 0x10000a67, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x10000fa6, 8) | (unique, 0x10000a67, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 408 | 0x78295c | (unique, 0x23700, 8) = cast((unique, 0x10000fa6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fa6, 8) | inferred |
| 409 | 0x782960 | branch((ram, 0x7829bc, 1)) |  | (ram, 0x7829bc, 1) | inferred |
| 410 | 0x782964 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x782964 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x782964 | (unique, 0x10000a77, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 413 | 0x782964 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a77, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a77, 8), (const, 0x124, 8) | inferred |
| 414 | 0x782968 | (unique, 0x10000fef, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000fef, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 415 | 0x782968 | (unique, 0x23700, 8) = cast((unique, 0x10000fef, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fef, 8) | inferred |
| 416 | 0x782994 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (unique, 0x10000ff7, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x35, 4), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x10000ff7, 8), ... | inferred |
| 417 | 0x782994 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x4e2, 4) | inferred |
| 418 | 0x782994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e2, 4) | inferred |
| 419 | 0x782994 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e2, 4) | inferred |
| 420 | 0x782994 | (unique, 0x10000ff7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ff7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 421 | 0x782998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x782998 | (unique, 0x100005cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x782998 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x5a8, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x100005cd, 8), (const, 0x5a8, 8) | inferred |
| 424 | 0x782998 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a8f, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a8f, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 425 | 0x78299c | (unique, 0x10000fff, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000fff, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 426 | 0x78299c | (unique, 0x23700, 8) = cast((unique, 0x10000fff, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fff, 8) | inferred |
| 427 | 0x7829a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x7829a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 429 | 0x7829a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 430 | 0x7829ac | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 431 | 0x7829ac | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x4fb, 4) | inferred |
| 432 | 0x7829ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4fb, 4) | inferred |
| 433 | 0x7829ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4fb, 4) | inferred |
| 434 | 0x7829b0 | (unique, 0x10001007, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10001007, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 435 | 0x7829b0 | (unique, 0x23700, 8) = cast((unique, 0x10001007, 8)) | (unique, 0x23700, 8) | (unique, 0x10001007, 8) | inferred |
| 436 | 0x7829b4 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x7829b4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x504, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x504, 4) | inferred |
| 438 | 0x7829b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x504, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x504, 4) | inferred |
| 439 | 0x7829b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x504, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x504, 4) | inferred |
| 440 | 0x7829b8 | branch((ram, 0x782ad0, 1)) |  | (ram, 0x782ad0, 1) | inferred |
| 441 | 0x7829bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 442 | 0x7829bc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 443 | 0x7829bc | (stack, 0xffffffffffffff42, 1) = phi((unique, 0x10000bf0, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (unique, 0x10000bf0, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 444 | 0x7829bc | (ram, 0xcdc558, 4) = phi((unique, 0x10000bf1, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000bf1, 4), (ram, 0xcdc558, 4) | inferred |
| 445 | 0x7829bc | (ram, 0xcdc580, 4) = phi((unique, 0x10000bf5, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000bf5, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x7829bc | (unique, 0x100005fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7829bc | (unique, 0x10000aa7, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x5a8, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x100005fd, 8), (const, 0x5a8, 8) | inferred |
| 448 | 0x7829bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa7, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa7, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 449 | 0x7829c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7829c0 | if ((unique, 0x31600, 1)) goto (ram, 0x782ad0, 1) |  | (ram, 0x782ad0, 1), (unique, 0x31600, 1) | inferred |
| 451 | 0x7829c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 452 | 0x7829c4 | (unique, 0x10000df6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000df6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7829c4 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000df6, 8), (const, 0x64, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000df6, 8), (const, 0x64, 8) | inferred |
| 454 | 0x7829c8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000fae, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000fae, 4), (const, 0x8000000, 4) | inferred |
| 455 | 0x7829c8 | (unique, 0x10000fae, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000fae, 4) | (unique, 0x48f00, 4) | inferred |
| 456 | 0x7829cc | *((unique, 0x1000061d, 8)) = (unique, 0x10000fb2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061d, 8), (unique, 0x10000fb2, 4) | exact |
| 457 | 0x7829cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a1, 4) | inferred |
| 458 | 0x7829cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a1, 4) | inferred |
| 459 | 0x7829cc | (unique, 0x10000e06, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e06, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7829cc | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000e06, 8), (const, 0x64, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000e06, 8), (const, 0x64, 8) | inferred |
| 461 | 0x7829cc | (unique, 0x10000fb2, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000fb2, 4) | (unique, 0x59b00, 4) | inferred |
| 462 | 0x7829d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 463 | 0x7829d0 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7829d0 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x5a8, 8)) | (unique, 0x10000abf, 8) | (unique, 0x1000062d, 8), (const, 0x5a8, 8) | inferred |
| 465 | 0x7829d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000abf, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000abf, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7829d4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 467 | 0x7829d4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3a8, 4) | inferred |
| 468 | 0x7829d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a8, 4) | inferred |
| 469 | 0x7829d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a8, 4) | inferred |
| 470 | 0x7829d8 | if ((register, 0x4000, 1)) goto (ram, 0x7829ec, 1) |  | (ram, 0x7829ec, 1), (register, 0x4000, 1) | inferred |
| 471 | 0x7829dc | (unique, 0x10000fb6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000fb6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 472 | 0x7829dc | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7829dc | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x5a8, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x1000063d, 8), (const, 0x5a8, 8) | inferred |
| 474 | 0x7829dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000ad7, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ad7, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 475 | 0x7829dc | (register, 0x4000, 8) = cast((unique, 0x10000fb6, 8)) | (register, 0x4000, 8) | (unique, 0x10000fb6, 8) | inferred |
| 476 | 0x7829e8 | (ram, 0x32cb40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f800000, 4)) |  | (ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 477 | 0x7829e8 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4) | inferred |
| 478 | 0x7829e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b8, 4) | inferred |
| 479 | 0x7829e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b8, 4) | inferred |
| 480 | 0x7829ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 481 | 0x7829ec | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 482 | 0x7829ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 483 | 0x7829ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 484 | 0x7829ec | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7829ec | (unique, 0x10000aef, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x5a8, 8)) | (unique, 0x10000aef, 8) | (unique, 0x1000064d, 8), (const, 0x5a8, 8) | inferred |
| 486 | 0x7829ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000aef, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aef, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 487 | 0x7829f0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 488 | 0x7829f0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3bf, 4) | inferred |
| 489 | 0x7829f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bf, 4) | inferred |
| 490 | 0x7829f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3bf, 4) | inferred |
| 491 | 0x7829f4 | if ((register, 0x4000, 1)) goto (ram, 0x782a00, 1) |  | (ram, 0x782a00, 1), (register, 0x4000, 1) | inferred |
| 492 | 0x7829f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 493 | 0x7829f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 494 | 0x7829fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ef, 1), (const, 0x0, 1) | inferred |
| 495 | 0x7829fc | if ((unique, 0x30c00, 1)) goto (ram, 0x782ad0, 1) |  | (ram, 0x782ad0, 1), (unique, 0x30c00, 1) | inferred |
| 496 | 0x7829fc | (unique, 0x100001ee, 1) = int_right((unique, 0x10000fbe, 1), (const, 0x2, 4)) | (unique, 0x100001ee, 1) | (unique, 0x10000fbe, 1), (const, 0x2, 4) | inferred |
| 497 | 0x7829fc | (unique, 0x100001ef, 1) = int_and((unique, 0x100001ee, 1), (const, 0x1, 1)) | (unique, 0x100001ef, 1) | (unique, 0x100001ee, 1), (const, 0x1, 1) | inferred |
| 498 | 0x7829fc | (unique, 0x10000fbe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fbe, 1) | (unique, 0x4a100, 1) | inferred |
| 499 | 0x782a00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -190 | local_be | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 55 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x782654\n0x7826a0"]
    BB1["Block 1\n0x782910\n0x782b1c"]
    BB2["Block 2\n0x7826a4\n0x782700"]
    BB3["Block 3\n0x782700\n0x782700"]
    BB4["Block 4\n0x782704\n0x782710"]
    BB5["Block 5\n0x782714\n0x782724"]
    BB6["Block 6\n0x782728\n0x78274c"]
    BB7["Block 7\n0x78274c\n0x78274c"]
    BB8["Block 8\n0x782750\n0x782758"]
    BB9["Block 9\n0x782758\n0x782758"]
    BB10["Block 10\n0x78275c\n0x7827a4"]
    BB11["Block 11\n0x7827a8\n0x7827b4"]
    BB12["Block 12\n0x7827b8\n0x7827c0"]
    BB13["Block 13\n0x7827c4\n0x7827cc"]
    BB14["Block 14\n0x7827d0\n0x7827d8"]
    BB15["Block 15\n0x7827dc\n0x7827e4"]
    BB16["Block 16\n0x782ae4\n0x782b1c"]
    BB17["Block 17\n0x7827e8\n0x782808"]
    BB18["Block 18\n0x78280c\n0x782814"]
    BB19["Block 19\n0x782818\n0x78281c"]
    BB20["Block 20\n0x782930\n0x782934"]
    BB21["Block 21\n0x782820\n0x782834"]
    BB22["Block 22\n0x782838\n0x78283c"]
    BB23["Block 23\n0x782840\n0x782848"]
    BB24["Block 24\n0x78284c\n0x782858"]
    BB25["Block 25\n0x78285c\n0x782864"]
    BB26["Block 26\n0x782868\n0x782870"]
    BB27["Block 27\n0x782874\n0x78287c"]
    BB28["Block 28\n0x782880\n0x782888"]
    BB29["Block 29\n0x78288c\n0x782894"]
    BB30["Block 30\n0x782938\n0x78293c"]
    BB31["Block 31\n0x782898\n0x7828f4"]
    BB32["Block 32\n0x782b20\n0x782b20"]
    BB33["Block 33\n0x7828f8\n0x78290c"]
    BB34["Block 34\n0x782b24\n0x782b50"]
    BB35["Block 35\n0x782b58\n0x782bc0"]
    BB36["Block 36\n0x78293c\n0x78293c"]
    BB37["Block 37\n0x782940\n0x782960"]
    BB38["Block 38\n0x7829bc\n0x7829c0"]
    BB39["Block 39\n0x7829c4\n0x7829d8"]
    BB40["Block 40\n0x7829dc\n0x7829e8"]
    BB41["Block 41\n0x7829ec\n0x7829f4"]
    BB42["Block 42\n0x7829f8\n0x7829fc"]
    BB43["Block 43\n0x782a00\n0x782a08"]
    BB44["Block 44\n0x782a0c\n0x782a14"]
    BB45["Block 45\n0x782a18\n0x782a20"]
    BB46["Block 46\n0x782a24\n0x782a2c"]
    BB47["Block 47\n0x782a30\n0x782a38"]
    BB48["Block 48\n0x782a3c\n0x782a88"]
    BB49["Block 49\n0x782aa4\n0x782aa4"]
    BB50["Block 50\n0x782a8c\n0x782aa0"]
    BB51["Block 51\n0x782aa8\n0x782acc"]
    BB52["Block 52\n0x782964\n0x7829b8"]
    BB53["Block 53\n0x782ad0\n0x782adc"]
    BB54["Block 54\n0x782af8\n0x782b1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB54
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB53
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782654 | 0x7826a0 | 0 | 2 |
| 1 | 0x782910 | 0x782b1c | 1 | 0 |
| 2 | 0x7826a4 | 0x782700 | 1 | 2 |
| 3 | 0x782700 | 0x782700 | 1 | 1 |
| 4 | 0x782704 | 0x782710 | 2 | 2 |
| 5 | 0x782714 | 0x782724 | 1 | 1 |
| 6 | 0x782728 | 0x78274c | 2 | 2 |
| 7 | 0x78274c | 0x78274c | 1 | 1 |
| 8 | 0x782750 | 0x782758 | 2 | 2 |
| 9 | 0x782758 | 0x782758 | 1 | 1 |
| 10 | 0x78275c | 0x7827a4 | 2 | 2 |
| 11 | 0x7827a8 | 0x7827b4 | 1 | 2 |
| 12 | 0x7827b8 | 0x7827c0 | 1 | 2 |
| 13 | 0x7827c4 | 0x7827cc | 1 | 2 |
| 14 | 0x7827d0 | 0x7827d8 | 1 | 2 |
| 15 | 0x7827dc | 0x7827e4 | 1 | 2 |
| 16 | 0x782ae4 | 0x782b1c | 2 | 0 |
| 17 | 0x7827e8 | 0x782808 | 5 | 2 |
| 18 | 0x78280c | 0x782814 | 1 | 1 |
| 19 | 0x782818 | 0x78281c | 2 | 2 |
| 20 | 0x782930 | 0x782934 | 1 | 1 |
| 21 | 0x782820 | 0x782834 | 1 | 2 |
| 22 | 0x782838 | 0x78283c | 1 | 2 |
| 23 | 0x782840 | 0x782848 | 2 | 2 |
| 24 | 0x78284c | 0x782858 | 1 | 1 |
| 25 | 0x78285c | 0x782864 | 2 | 2 |
| 26 | 0x782868 | 0x782870 | 1 | 2 |
| 27 | 0x782874 | 0x78287c | 1 | 2 |
| 28 | 0x782880 | 0x782888 | 1 | 2 |
| 29 | 0x78288c | 0x782894 | 4 | 2 |
| 30 | 0x782938 | 0x78293c | 3 | 1 |
| 31 | 0x782898 | 0x7828f4 | 1 | 2 |
| 32 | 0x782b20 | 0x782b20 | 1 | 1 |
| 33 | 0x7828f8 | 0x78290c | 1 | 1 |
| 34 | 0x782b24 | 0x782b50 | 2 | 1 |
| 35 | 0x782b58 | 0x782bc0 | 1 | 1 |
| 36 | 0x78293c | 0x78293c | 3 | 2 |
| 37 | 0x782940 | 0x782960 | 1 | 1 |
| 38 | 0x7829bc | 0x7829c0 | 2 | 2 |
| 39 | 0x7829c4 | 0x7829d8 | 1 | 2 |
| 40 | 0x7829dc | 0x7829e8 | 1 | 1 |
| 41 | 0x7829ec | 0x7829f4 | 2 | 2 |
| 42 | 0x7829f8 | 0x7829fc | 1 | 2 |
| 43 | 0x782a00 | 0x782a08 | 2 | 2 |
| 44 | 0x782a0c | 0x782a14 | 1 | 2 |
| 45 | 0x782a18 | 0x782a20 | 1 | 2 |
| 46 | 0x782a24 | 0x782a2c | 1 | 2 |
| 47 | 0x782a30 | 0x782a38 | 4 | 2 |
| 48 | 0x782a3c | 0x782a88 | 1 | 2 |
| 49 | 0x782aa4 | 0x782aa4 | 1 | 1 |
| 50 | 0x782a8c | 0x782aa0 | 1 | 1 |
| 51 | 0x782aa8 | 0x782acc | 2 | 1 |
| 52 | 0x782964 | 0x7829b8 | 1 | 1 |
| 53 | 0x782ad0 | 0x782adc | 5 | 2 |
| 54 | 0x782af8 | 0x782b1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x782654\n0x7826a3"]
    BB1["Block 1\n0x7826a4\n0x782713"]
    BB2["Block 2\n0x782714\n0x782727"]
    BB3["Block 3\n0x782728\n0x7827a7"]
    BB4["Block 4\n0x7827a8\n0x7827b7"]
    BB5["Block 5\n0x7827b8\n0x7827c3"]
    BB6["Block 6\n0x7827c4\n0x7827cf"]
    BB7["Block 7\n0x7827d0\n0x7827db"]
    BB8["Block 8\n0x7827dc\n0x7827e7"]
    BB9["Block 9\n0x7827e8\n0x78280b"]
    BB10["Block 10\n0x78280c\n0x782817"]
    BB11["Block 11\n0x782818\n0x78281f"]
    BB12["Block 12\n0x782820\n0x782837"]
    BB13["Block 13\n0x782838\n0x78283f"]
    BB14["Block 14\n0x782840\n0x78284b"]
    BB15["Block 15\n0x78284c\n0x78285b"]
    BB16["Block 16\n0x78285c\n0x782867"]
    BB17["Block 17\n0x782868\n0x782873"]
    BB18["Block 18\n0x782874\n0x78287f"]
    BB19["Block 19\n0x782880\n0x78288b"]
    BB20["Block 20\n0x78288c\n0x782897"]
    BB21["Block 21\n0x782898\n0x7828f7"]
    BB22["Block 22\n0x7828f8\n0x78290f"]
    BB23["Block 23\n0x782910\n0x78292f"]
    BB24["Block 24\n0x782930\n0x782937"]
    BB25["Block 25\n0x782938\n0x78293f"]
    BB26["Block 26\n0x782940\n0x782963"]
    BB27["Block 27\n0x782964\n0x7829bb"]
    BB28["Block 28\n0x7829bc\n0x7829c3"]
    BB29["Block 29\n0x7829c4\n0x7829db"]
    BB30["Block 30\n0x7829dc\n0x7829eb"]
    BB31["Block 31\n0x7829ec\n0x7829f7"]
    BB32["Block 32\n0x7829f8\n0x7829ff"]
    BB33["Block 33\n0x782a00\n0x782a0b"]
    BB34["Block 34\n0x782a0c\n0x782a17"]
    BB35["Block 35\n0x782a18\n0x782a23"]
    BB36["Block 36\n0x782a24\n0x782a2f"]
    BB37["Block 37\n0x782a30\n0x782a3b"]
    BB38["Block 38\n0x782a3c\n0x782a8b"]
    BB39["Block 39\n0x782a8c\n0x782aa3"]
    BB40["Block 40\n0x782aa4\n0x782aa7"]
    BB41["Block 41\n0x782aa8\n0x782acf"]
    BB42["Block 42\n0x782ad0\n0x782adf"]
    BB43["Block 43\n0x782ae0\n0x782ae3"]
    BB44["Block 44\n0x782ae4\n0x782af7"]
    BB45["Block 45\n0x782af8\n0x782b1f"]
    BB46["Block 46\n0x782b20\n0x782b23"]
    BB47["Block 47\n0x782b24\n0x782b53"]
    BB48["Block 48\n0x782b54\n0x782b57"]
    BB49["Block 49\n0x782b58\n0x782bc3"]
    BB50["Block 50\n0x782bc4\n0x782bc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB44
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB49
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB46
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB47
    BB23 -->|"UNCONDITIONAL JUMP"| BB45
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"UNCONDITIONAL JUMP"| BB42
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB27
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB28
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB26
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB45
    BB49 -->|"CONDITIONAL JUMP"| BB26
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x782654 | 0x7826a3 | 20 |
| 1 | 0x7826a4 | 0x782713 | 28 |
| 2 | 0x782714 | 0x782727 | 5 |
| 3 | 0x782728 | 0x7827a7 | 32 |
| 4 | 0x7827a8 | 0x7827b7 | 4 |
| 5 | 0x7827b8 | 0x7827c3 | 3 |
| 6 | 0x7827c4 | 0x7827cf | 3 |
| 7 | 0x7827d0 | 0x7827db | 3 |
| 8 | 0x7827dc | 0x7827e7 | 3 |
| 9 | 0x7827e8 | 0x78280b | 9 |
| 10 | 0x78280c | 0x782817 | 3 |
| 11 | 0x782818 | 0x78281f | 2 |
| 12 | 0x782820 | 0x782837 | 6 |
| 13 | 0x782838 | 0x78283f | 2 |
| 14 | 0x782840 | 0x78284b | 3 |
| 15 | 0x78284c | 0x78285b | 4 |
| 16 | 0x78285c | 0x782867 | 3 |
| 17 | 0x782868 | 0x782873 | 3 |
| 18 | 0x782874 | 0x78287f | 3 |
| 19 | 0x782880 | 0x78288b | 3 |
| 20 | 0x78288c | 0x782897 | 3 |
| 21 | 0x782898 | 0x7828f7 | 24 |
| 22 | 0x7828f8 | 0x78290f | 6 |
| 23 | 0x782910 | 0x78292f | 8 |
| 24 | 0x782930 | 0x782937 | 2 |
| 25 | 0x782938 | 0x78293f | 2 |
| 26 | 0x782940 | 0x782963 | 9 |
| 27 | 0x782964 | 0x7829bb | 22 |
| 28 | 0x7829bc | 0x7829c3 | 2 |
| 29 | 0x7829c4 | 0x7829db | 6 |
| 30 | 0x7829dc | 0x7829eb | 4 |
| 31 | 0x7829ec | 0x7829f7 | 3 |
| 32 | 0x7829f8 | 0x7829ff | 2 |
| 33 | 0x782a00 | 0x782a0b | 3 |
| 34 | 0x782a0c | 0x782a17 | 3 |
| 35 | 0x782a18 | 0x782a23 | 3 |
| 36 | 0x782a24 | 0x782a2f | 3 |
| 37 | 0x782a30 | 0x782a3b | 3 |
| 38 | 0x782a3c | 0x782a8b | 20 |
| 39 | 0x782a8c | 0x782aa3 | 6 |
| 40 | 0x782aa4 | 0x782aa7 | 1 |
| 41 | 0x782aa8 | 0x782acf | 10 |
| 42 | 0x782ad0 | 0x782adf | 4 |
| 43 | 0x782ae0 | 0x782ae3 | 1 |
| 44 | 0x782ae4 | 0x782af7 | 5 |
| 45 | 0x782af8 | 0x782b1f | 10 |
| 46 | 0x782b20 | 0x782b23 | 1 |
| 47 | 0x782b24 | 0x782b53 | 12 |
| 48 | 0x782b54 | 0x782b57 | 1 |
| 49 | 0x782b58 | 0x782bc3 | 27 |
| 50 | 0x782bc4 | 0x782bc7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 10 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 19 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 28 | 35 |
| 19 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 46 | 52 |
| 38 | 53 |
| 36 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322380, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000091f, 8) |
| global_write | addr: (unique, 0x10000927, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32cb40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| global_write | addr: (unique, 0x1000061d, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancy["ProcessBuoyancy"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessBuoyancy
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessBuoyancy -->|"call"| ProcessBuoyancy_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessBuoyancy -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessBuoyancy -->|"call"| ApplyTurnForce_callee
    powf_callee["powf"]
    ProcessBuoyancy -->|"call"| powf_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessBuoyancy -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessBuoyancy -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessBuoyancy -->|"call"| ComputeDamageResponse_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| _CEventKnockOffBike_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessBuoyancy -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessBuoyancy -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessBuoyancy -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessBuoyancy -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| _CPedDamageResponseCalculator_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessBuoyancy -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| _CPedDamageResponseCalculator_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| _CEventKnockOffBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` | `0x782698` | No | Yes | ProcessBuoyancy |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7826b8` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7826d0` | No | Yes | ApplyTurnForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x78275c` | No | Yes | powf |
| `IsPlayer` | `CPed` | `0x328750` | `0x782830` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x782844` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x782858` | No | Yes | HandlePlayerBreath |
| `IsPlayer` | `CPed` | `0x328750` | `0x782890` | No | Yes | IsPlayer |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x7828b0` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x7828e4` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x7828f0` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x782908` | No | Yes | ComputeDamageResponse |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x782994` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7829ac` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x7829b4` | No | Yes | ~CEventKnockOffBike |
| `IsPlayer` | `CPed` | `0x328750` | `0x7829d4` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x7829e8` | No | Yes | HandlePlayerBreath |
| `IsPlayer` | `CPed` | `0x328750` | `0x7829f0` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x782a34` | No | Yes | IsPlayer |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x782a54` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x782a78` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x782a84` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x782a9c` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x782abc` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x782ac4` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x782acc` | No | Yes | ~CPedDamageResponseCalculator |
| `Add` | `CEventGroup` | `0x3196e0` | `0x782b38` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x782b40` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x782b48` | No | Yes | ~CPedDamageResponseCalculator |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x782b8c` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x782ba4` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x782bb8` | No | Yes | ~CEventKnockOffBike |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c98` | — | — | INDIRECTION | No | Yes |
| `0x9039a0` | — | — | DATA | No | Yes |
| `0x783588` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
