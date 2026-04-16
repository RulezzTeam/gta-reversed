_Part 1 of 2_ | [Next part](CVehicle_ProcessBoatControl_0x7ac53c_2.md)

---

# Function: `ProcessBoatControl`

> **Qualified Name:** `CVehicle::ProcessBoatControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac53c` |
| **Signature** | `void ProcessBoatControl(CVehicle * this, tBoatHandlingData * pBoatHandling, float * fPrevVolume, bool bBoatHasHitWall, bool bBoatGrounded)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 965 |
| **Body Range** | `0x7ac53c` .. `0x7ad44f` |

## Function Metadata

**Comment:**

Vehicle.cpp:4633
DWARF DIE: 11c80d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBoatControl(CVehicle * this, tBoatHandlingData * pBoatHandling, float * fPrevVolume, bool bBoatHasHitWall, bool bBoatGrounded)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ac53c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessBoatControl(CVehicle * this, tBoatHandlingData * pBoatHandling, float * fPrevVolume, bool bBoatHasHitWall, bool bBoatGrounded)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBuoyancyBoat @ 0x320be0 | cBuoyancy
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: HandlePlayerBreath @ 0x32cb40 | CPlayerPed
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AddWakePoint @ 0x323c60 | CBoat
 * CALLEE: GetHandBrake @ 0x31f6f0 | CPad
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyBoatWaterResistance @ 0x7ad450 | CVehicle
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: undefined4 | undefined4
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
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1[4] | undefined1[4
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
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealt | /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealthLost   ""
   4   float   4   m_fArmourLost   ""
   8   bool   1   m_bKilled   ""
   9   bool   1   m_bInstantKill   ""
   10   bool   1   m_bDamageCalculated   ""
   11   bool   1   m_bAffectsPed   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: RwV3d * | RwV3d
 * TYPE: CBoat * | CBoat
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CColModel * | CColModel
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Vehicle.cpp:4633
   DWARF DIE: 11c80d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBoatControl(CVehicle * this, tBoatHandlingData *
   pBoatHandling, float * fPrevVolume, bool bBoatHasHitWall, bool bBoatGrounded) */

void __thiscall
CVehicle::ProcessBoatControl
          (CVehicle *this,tBoatHandlingData *pBoatHandling,float *fPrevVolume,bool bBoatHasHitWall,
          bool bBoatGrounded)

{
  CVector *v;
  CBoat *this_00;
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  short sVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RwV3d pos;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  CVector vecOffset_02;
  float fVolumeUnderWater;
  bool bVar8;
  bool bVar9;
  int16 iVar10;
  CPad *this_01;
  CColModel *pCVar11;
  CPed *pCVar12;
  CVehicleFlags CVar13;
  undefined4 uVar15;
  ulong uVar14;
  CMatrix *pCVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector CVar35;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecForce_08;
  CVector vecForce_09;
  CVector vecForce_10;
  CVector vecForce_11;
  CVector vecForce_12;
  CVector vecForce_13;
  CVector vecForce_14;
  CVector vecForce_15;
  CVector vecForce_16;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecOffset_06;
  undefined1[4] local_128 [4];
  float fStack_124;
  RwReal local_120;
  CPedDamageResponse CStack_e8;
  undefined1[8] local_d8 [8];
  float local_d0;
  RwV3d local_c0;
  CVector local_b0;
  float local_94;
  
                    /* Unresolved local var: CBoat * pBoat@[???]
                       Unresolved local var: bool bBoatInWater@[???]
                       Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.x = 0.0;
  local_b0.super_RwV3d.y = 0.0;
  local_b0.super_RwV3d.z = 0.0;
  local_c0.x = 0.0;
  local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_c0.z = 0.0;
  this_00 = (CBoat *)this;
  if (this->m_vehicleType != 5) {
    this_00 = (CBoat *)0x0;
  }
  bVar8 = cBuoyancy::ProcessBuoyancyBoat
                    (&mod_Buoyancy,this,(this->super_CPhysical).m_fBuoyancyConstant,&local_b0,
                     (CVector *)&local_c0,bBoatHasHitWall);
  if (!bVar8) {
    bVar8 = false;
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xfffffeff);
    goto joined_r0x007ac6a4;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vecCentreOfBuoyancy@[???]
                       Unresolved local var: float fVolumeUnderWater@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float vec2DSpeed@[???]
                       Unresolved local var: int16 nWaveHit@[???]
                       Begin: inline float GetTimeStep(void) */
  CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
  if (local_c0.z <= CTimer::ms_fTimeStep * (this->super_CPhysical).m_fMass * 0.1 * 0.008) {
    CVar13 = this->m_nVehicleFlags;
    bVar8 = false;
    (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 & 0xfffffeff);
LAB_007ac70c:
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar13 & 0xffffffffbfffffff);
  }
  else {
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 0x100);
    if (((-0.6 <= pCVar16->zz) ||
        (0.05 <= ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x))) ||
       (0.05 <= ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y))) {
      CVar13 = this->m_nVehicleFlags;
      bVar8 = true;
      goto LAB_007ac70c;
    }
    pCVar12 = this->pDriver;
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags | 0x40000000);
    if (pCVar12 == (CPed *)0x0) {
      bVar8 = true;
    }
    else {
      (pCVar12->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(pCVar12->super_CPhysical).m_nPhysicalFlags | 0x8000000);
      bVar8 = CPed::IsPlayer(this->pDriver);
      if (bVar8) {
        bVar8 = true;
        CPlayerPed::HandlePlayerBreath((CPlayerPed *)this->pDriver,true,1.0);
      }
      else {
                    /* Begin: lexical_block_2_4
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_d8,(CEntity *)this,CTimer::ms_fTimeStep,
                   WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_128,(CEntity *)this,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,'\0',false,true);
        bVar8 = CEventDamage::AffectsPed((CEventDamage *)local_128,this->pDriver);
        if (bVar8) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)local_d8,this->pDriver,&CStack_e8,true);
        }
        else {
          CStack_e8.m_bDamageCalculated = true;
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&this->pDriver->m_pPedIntelligence->m_eventGroup,(CEvent *)local_128,false)
        ;
        CEventDamage::~CEventDamage((CEventDamage *)local_128);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_d8);
        bVar8 = true;
      }
    }
  }
  fVolumeUnderWater = mod_Buoyancy.VolumeUnderWater;
  CVar35.super_RwV3d.y = local_b0.super_RwV3d.y;
  CVar35.super_RwV3d.x = local_b0.super_RwV3d.x;
  CVar35.super_RwV3d.z = local_b0.super_RwV3d.z;
  fVar24 = local_c0.x;
  fVar27 = local_c0.y;
  fVar28 = local_c0.z;
  if ((((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1cc) &&
      (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < -0.5)) &&
     ((ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x) < 0.2 &&
      (ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) < 0.2)))) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar24 = local_c0.x * 0.03;
    fVar27 = local_c0.y * 0.03;
    fVar28 = local_c0.z * 0.03;
  }
  vecForce.super_RwV3d.y = fVar27;
  vecForce.super_RwV3d.x = fVar24;
  vecForce.super_RwV3d.z = fVar28;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce);
  if (bBoatHasHitWall) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_00.super_RwV3d.x = local_c0.x * 0.4;
    vecForce_00.super_RwV3d.y = local_c0.y * 0.4;
    vecForce_00.super_RwV3d.z = local_c0.z * 0.4;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_00,CVar35);
  }
  sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar4 == 0x1cc) {
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar24 = pCVar16->zy;
    if (this->m_f2ndSteerAngle == 0.0) {
      if (((-0.5 <= fVar24) || (fVar27 = pCVar16->zz, fVar27 <= -0.5)) ||
         ((-0.15 <= (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z ||
          ((fVar28 = (this->super_CPhysical).m_fMass,
           local_c0.z <= CTimer::ms_fTimeStep * fVar28 * 0.01 * 0.008 ||
           (CTimer::ms_fTimeStep * fVar28 * 0.4 * 0.008 <= local_c0.z)))))) goto LAB_007ac90c;
    }
    else {
      fVar27 = pCVar16->zz;
    }
                    /* Begin: lexical_block_2_12 - Disjoint
                       Unresolved local var: float fHitForwardSpeed@[???] */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    uVar6 = pCVar16->xz;
    uVar7 = pCVar16->yz;
    vecOffset_03.super_RwV3d.y = (RwReal)uVar7;
    vecOffset_03.super_RwV3d.x = (RwReal)uVar6;
    fVar28 = fVar24 * -0.00017 * local_c0.z * (this->super_CPhysical).m_fTurnMass *
             CTimer::ms_fTimeStep;
    vecForce_01.super_RwV3d.x = pCVar16->xy * fVar28;
    vecForce_01.super_RwV3d.y = fVar28 * pCVar16->yy;
    vecForce_01.super_RwV3d.z = fVar24 * fVar28;
    vecOffset_03.super_RwV3d.z = fVar27;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_01,vecOffset_03);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar24 = (this->super_CPhysical).m_fMass *
             ((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar16->yy +
              pCVar16->xy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
             pCVar16->zy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) * -0.5;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_02.super_RwV3d.x = pCVar16->xy * fVar24;
    vecForce_02.super_RwV3d.y = pCVar16->yy * fVar24;
    vecForce_02.super_RwV3d.z = pCVar16->zy * fVar24;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_02);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar24 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
    if (this->m_f2ndSteerAngle == 0.0) {
      fVar27 = fVar24 + 300.0;
    }
    else {
      fVar27 = 0.0;
      if (fVar24 <= this->m_f2ndSteerAngle) {
        bVar8 = false;
        bVar5 = true;
        goto LAB_007aca20;
      }
    }
    bVar8 = false;
    this->m_f2ndSteerAngle = fVar27;
    bVar5 = true;
  }
  else {
LAB_007ac90c:
    bVar5 = !bVar8;
    if ((bVar8) && (!bBoatGrounded)) {
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (0.0 < pCVar16->zz) {
                    /* Begin: lexical_block_2_15 - Disjoint
                       Unresolved local var: float fAquaplaneForce@[???]
                       Unresolved local var: CVector vecAquaplaneForce@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar28 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        fVar27 = this->m_fGasPedal;
        fVar24 = CTimer::ms_fTimeStep *
                 pBoatHandling->fAquaplaneForce * local_c0.z *
                 (fVar24 * fVar24 + fVar28 * fVar28 + fVar30 * fVar30) * 0.5;
        if (sVar4 == 0x1cc) {
          fVar28 = fVar24 + fVar24 * fVar27;
        }
        else {
          fVar28 = 0.0;
          if (0.05 < fVar27) {
            fVar28 = fVar27 * fVar24;
          }
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar27 = (float)NEON_fminnm(fVar28,pBoatHandling->fAquaplaneLimit * 0.008 *
                                           (this->super_CPhysical).m_fMass * CTimer::ms_fTimeStep);
        fVar28 = pCVar16->xz * fVar27;
        fVar30 = pCVar16->yz * fVar27;
        fVar27 = fVar27 * pCVar16->zz;
        vecForce_03.super_RwV3d.y = fVar30;
        vecForce_03.super_RwV3d.x = fVar28;
        vecForce_03.super_RwV3d.z = fVar27;
        CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_03);
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar24 = pBoatHandling->fAquaplaneOffsetY;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecOffset_04.super_RwV3d.x = local_b0.super_RwV3d.x - pCVar16->xy * fVar24;
        vecOffset_04.super_RwV3d.y = local_b0.super_RwV3d.y - pCVar16->yy * fVar24;
        vecOffset_04.super_RwV3d.z = local_b0.super_RwV3d.z - pCVar16->zy * fVar24;
        vecForce_04.super_RwV3d.y = fVar30;
        vecForce_04.super_RwV3d.x = fVar28;
        vecForce_04.super_RwV3d.z = fVar27;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_04,vecOffset_04);
      }
      bVar5 = false;
    }
  }
LAB_007aca20:
  if ((((byte)(this->super_CPhysical).super_CEntity.m_info < 8) && (this->pDriver != (CPed *)0x0))
     && (bVar9 = CPed::IsPlayer(this->pDriver), bVar9)) {
    this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)this->pDriver);
  }
  else {
    this_01 = (CPad *)0x0;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (-0.6 < pCVar16->zz) {
                    /* Begin: inline float GetGasPedal(CVehicle * this) */
    if (ABS(this->m_fGasPedal) <= 0.05) {
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar24 = SQRT(fVar24 * fVar24 + fVar27 * fVar27);
      if (fVar24 <= 0.01) goto LAB_007acfe8;
    }
    else {
      fVar24 = 1.0;
                    /* Begin: lexical_block_2_20 - Disjoint
                       Unresolved local var: float fSpeedSteerMod@[???]
                       Unresolved local var: CVector vecThrustPos@[???]
                       Unresolved local var: CVector globalThrustPos@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fTempHeight@[???]
                       Unresolved local var: CVector vecForward@[???] */
    }
    if (((this_00 != (CBoat *)0x0) && ((bool)(bVar5 ^ 1))) && (0.05 < fVar24)) {
                    /* Begin: lexical_block_2_20_0
                       Unresolved local var: CVector boatPos@[???]
                       Unresolved local var: CVector boatForward@[???]
                       Unresolved local var: float maxY@[???]
                       Unresolved local var: CVector wakePos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pRVar1 = (RwV3d *)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar16->tx;
      }
      pos = *pRVar1;
      CEntity::GetColModel((CEntity *)this);
      CBoat::AddWakePoint(this_00,(CVector)pos);
    }
    if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar20 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      uVar22 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      uVar25 = pCVar16->yy;
      uVar26 = pCVar16->zy;
      fVar27 = this->pHandling->fTractionBias *
               ((float)uVar20 * (float)uVar25 +
                pCVar16->xy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar22 * (float)uVar26);
      iVar10 = CPad::GetHandBrake(this_01);
      if (iVar10 != 0) {
        fVar27 = fVar27 * 0.5;
      }
      fVar27 = 1.0 - fVar27;
      fVar24 = 0.0;
      if ((0.0 <= fVar27) && (fVar24 = fVar27, 1.0 < fVar27)) {
        fVar24 = 1.0;
      }
    }
    else {
      fVar24 = 1.0;
    }
    pCVar11 = CEntity::GetColModel((CEntity *)this);
    uVar15 = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    local_128 = (undefined1  [4])0x0;
    fStack_124 = pBoatHandling->fThrustOffsetY * (float)uVar15;
    local_120 = pBoatHandling->fThrustOffsetZ *
                (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    CVar35 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                         (CVector *)local_128);
    local_120 = CVar35.super_RwV3d.z;
    fStack_124 = CVar35.super_RwV3d.y;
    local_128 = (undefined1  [4])CVar35.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar27 = this->m_fSteerAngle;
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar31 = (pCVar2->m_translate).super_RwV3d.x + (float)local_128;
    fVar33 = (pCVar2->m_translate).super_RwV3d.y + fStack_124;
    fVar30 = local_120 + (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Sin(float f) */
    fVar28 = sinf(-(fVar24 * fVar27));
                    /* Begin: inline float Cos(float f) */
    fVar27 = cosf(fVar24 * fVar27);
    CWaterLevel::GetWaterLevel(fVar31,fVar33,fVar30,&local_94,true,(CVector *)0x0);
    if (local_94 <= fVar30 + -0.5) {
      if (this_00 != (CBoat *)0x0) {
        this_00->m_nBoatFlags = (CBoatFlags)((byte)this_00->m_nBoatFlags & 0xfd);
      }
    }
    else {
                    /* Begin: lexical_block_2_20_9 - Disjoint
                       Unresolved local var: bool bDoRudderSteering@[???] */
      fVar31 = (local_94 - fVar30) + 0.5;
      fVar30 = 1.0;
      if (fVar31 <= 1.0) {
        fVar30 = fVar31 * fVar31;
      }
      if (this_00 != (CBoat *)0x0) {
        this_00->m_nBoatFlags = (CBoatFlags)((byte)this_00->m_nBoatFlags | 2);
      }
      fVar31 = this->m_fGasPedal;
      local_94 = fVar30;
      if ((0.01 < ABS(fVar31)) && ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1cc)) {
                    /* Begin: lexical_block_2_20_9_2 - Disjoint
                       Unresolved local var: CVector vecWaterJet@[???] */
        local_d0 = -ABS(this->m_fSteerAngle);
        local_d8._4_4_ = fVar27;
        local_d8._0_4_ = -fVar28;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        CVar35 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)local_d8);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar33 = this->m_fGasPedal;
        fVar34 = (this->pHandling->Transmission).m_fEngineAcceleration;
        fVar29 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar27 = fVar29 * fVar34 * fVar33 * fVar30 * CVar35.super_RwV3d.z * 40.0;
        if (0.2 < fVar27) {
          fVar27 = (1.2 - fVar27) * (1.2 - fVar27) + 0.2;
        }
        fVar32 = fVar29 * fVar34 * fVar33 * fVar30 * CVar35.super_RwV3d.x * 40.0;
        fVar29 = fVar29 * fVar34 * fVar33 * fVar30 * CVar35.super_RwV3d.y * 40.0;
        if (bBoatGrounded) {
          if (fVar27 <= 0.0) {
            fVar27 = 0.0;
          }
          fVar34 = fVar29 * 5.0;
          fVar30 = fVar32 * 5.0;
          if (0.0 <= fVar33) {
            fVar34 = fVar29;
            fVar30 = fVar32;
          }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_05.super_RwV3d.x = CTimer::ms_fTimeStep * fVar30;
          vecForce_05.super_RwV3d.y = CTimer::ms_fTimeStep * fVar34;
          vecForce_05.super_RwV3d.z = fVar27 * CTimer::ms_fTimeStep;
          CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_05);
        }
        else {
                    /* Begin: lexical_block_2_20_9_2_9
                       Unresolved local var: float fRollHeight@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_09.super_RwV3d.x = fVar32 * CTimer::ms_fTimeStep;
          vecForce_09.super_RwV3d.y = fVar29 * CTimer::ms_fTimeStep;
          vecForce_09.super_RwV3d.z = fVar27 * CTimer::ms_fTimeStep;
          CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_09);
          pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar30 = pBoatHandling->fThrustAppOffsetZ;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_10.super_RwV3d.x = fVar32 * CTimer::ms_fTimeStep;
          vecForce_10.super_RwV3d.y = fVar29 * CTimer::ms_fTimeStep;
          vecForce_10.super_RwV3d.z = fVar27 * CTimer::ms_fTimeStep;
          vecOffset_05.super_RwV3d.x = (float)local_128 - pCVar16->xz * fVar30;
          vecOffset_05.super_RwV3d.y = fStack_124 - pCVar16->yz * fVar30;
          vecOffset_05.super_RwV3d.z = local_120 - pCVar16->zz * fVar30;
          CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_10,vecOffset_05);
          pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar27 = -((fVar29 * pCVar16->yx + pCVar16->xx * fVar32 + pCVar16->zx * fVar27) *
                    this->pHandling->fTractionMultiplier);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset_00.super_RwV3d.x = pCVar16->xz;
          vecOffset_00.super_RwV3d.y = pCVar16->yz;
          vecOffset_00.super_RwV3d.z = pCVar16->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_11.super_RwV3d.x = CTimer::ms_fTimeStep * pCVar16->xx * fVar27;
          vecForce_11.super_RwV3d.y = CTimer::ms_fTimeStep * pCVar16->yx * fVar27;
          vecForce_11.super_RwV3d.z = CTimer::ms_fTimeStep * pCVar16->zx * fVar27;
          CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_11,vecOffset_00);
        }
        if ((0.0 < this->m_fGasPedal) && ((byte)(this->super_CPhysical).super_CEntity.m_info < 8)) {
                    /* Begin: lexical_block_2_20_9_2_11
                       Unresolved local var: bool8 bSpecialCameraMode@[???]
                       Unresolved local var: CVector vecWakeOffset@[???]
                       Unresolved local var: CVector posThrustJet@[???]
                       Unresolved local var: CVector posWake@[???]
                       Unresolved local var: CVector speedWake@[???] */
          pCVar11 = CEntity::GetColModel((CEntity *)this);
          uVar14._0_4_ = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
          uVar14._4_4_ = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          local_d0 = 0.0;
          local_d8 = (undefined1  [8])(uVar14 & 0xffffffff00000000);
          Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                      (CVector *)local_d8);
        }
        if (0.5 <= ABS(fVar31)) goto LAB_007acfe8;
      }
      fVar27 = local_94;
      if (!bBoatGrounded) {
                    /* Begin: lexical_block_2_20_9_3 - Disjoint
                       Unresolved local var: float fRudderForce@[???] */
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        uVar19 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        uVar21 = pCVar16->yy;
        uVar23 = pCVar16->zy;
        fVar31 = this->m_fGasPedal;
        fVar30 = (float)NEON_fminnm(this->pHandling->fTractionLoss *
                                    ((float)uVar18 * (float)uVar21 +
                                     pCVar16->xy *
                                     (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                                    (float)uVar19 * (float)uVar23),
                                    (this->super_CPhysical).m_fTurnMass * 0.01);
        if (0.01 < ABS(fVar31)) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
          if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
            fVar33 = 2.6;
          }
          else {
            fVar33 = 5.0;
          }
          fVar30 = fVar30 * (0.55 - ABS(fVar31)) * fVar33;
        }
        if (((0.0 < fVar30) && (fVar31 < 0.0)) || ((fVar30 < 0.0 && (0.0 < fVar31)))) {
          fVar30 = -fVar30;
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_d0 = fVar30 * 0.0;
        local_d8._4_4_ = local_d0;
        local_d8._0_4_ = -(fVar28 * fVar30);
        CVar35 = Multiply3x3(pCVar16,(CVector *)local_d8);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar31 = fVar27 * CVar35.super_RwV3d.x;
        fVar33 = fVar27 * CVar35.super_RwV3d.y;
        fVar27 = fVar27 * CVar35.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_06.super_RwV3d.x = CTimer::ms_fTimeStep * fVar31;
        vecForce_06.super_RwV3d.y = CTimer::ms_fTimeStep * fVar33;
        vecForce_06.super_RwV3d.z = CTimer::ms_fTimeStep * fVar27;
        CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_06);
        vecOffset_01.super_RwV3d.y = fStack_124;
        vecOffset_01.super_RwV3d.x = (RwReal)local_128;
        vecOffset_01.super_RwV3d.z = local_120;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_07.super_RwV3d.x = fVar31 * CTimer::ms_fTimeStep;
        vecForce_07.super_RwV3d.y = fVar33 * CTimer::ms_fTimeStep;
        vecForce_07.super_RwV3d.z = fVar27 * CTimer::ms_fTimeStep;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_07,vecOffset_01);
        local_94 = CTimer::ms_fTimeStep;
        if (CTimer::ms_fTimeStep <= 0.01) {
          local_94 = 0.01;
        }
        local_94 = ((fVar28 * fVar30 * -0.75) / fVar24) * local_94;
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecOffset.super_RwV3d.x = pCVar16->xz;
        vecOffset.super_RwV3d.y = pCVar16->yz;
        vecOffset.super_RwV3d.z = pCVar16->zz;
        vecForce_08.super_RwV3d.x = pCVar16->xx * local_94;
        vecForce_08.super_RwV3d.y = local_94 * pCVar16->yx;
        vecForce_08.super_RwV3d.z = local_94 * pCVar16->zx;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_08,vecOffset);
      }
    }
  }
LAB_007acfe8:
  if (this->pHandling->fSuspensionBias != 0.0) {
                    /* Begin: lexical_block_2_22
                       Unresolved local var: float fSideSpeed@[???]
                       Unresolved local var: CVector vecFlatSide@[???]
                       Unresolved local var: float fSideForce@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_128 = (undefined1  [4])0x0;
    fStack_124 = 0.0;
    local_120 = 1.0;
    CVar35 = CrossProduct((CVector *)
                          &((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy,
                          (CVector *)local_128);
    fVar27 = CVar35.super_RwV3d.y;
    fVar24 = CVar35.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar28 = CTimer::ms_fTimeStep *
             (fVar27 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
              fVar24 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
             (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CVar35.super_RwV3d.z) *
             fVolumeUnderWater *
             this->pHandling->fSuspensionBias * -0.1 * (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_12.super_RwV3d.x = (fVar24 - fVar27 * 0.3) * fVar28;
    vecForce_12.super_RwV3d.y = (fVar27 + fVar24 * 0.3) * fVar28;
    vecForce_12.super_RwV3d.z = (CVar35.super_RwV3d.z + 0.0) * fVar28;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_12);
  }
  if (((byte)(this->super_CPhysical).super_CEntity.m_info < 8) &&
     (iVar10 = CPad::GetHandBrake(this_01), iVar10 != 0)) {
                    /* Begin: lexical_block_2_24
                       Unresolved local var: float fForwardSpeed@[???] */
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar16->yy +
             pCVar16->xy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
             pCVar16->zy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    if (0.0 < fVar24) {
      fVar24 = CTimer::ms_fTimeStep *
               fVolumeUnderWater *
               (this->super_CPhysical).m_fMass *
               fVar24 * this->pHandling->fSuspensionLowerLimit * -0.1;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_13.super_RwV3d.x = pCVar16->xy * fVar24;
      vecForce_13.super_RwV3d.y = pCVar16->yy * fVar24;
      vecForce_13.super_RwV3d.z = pCVar16->zy * fVar24;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_13);
    }
  }
  if ((bVar8 && !bBoatGrounded) && (!bBoatHasHitWall)) {
    ApplyBoatWaterResistance(this,pBoatHandling,fVolumeUnderWater);
  }
  fVar24 = CTimer::ms_fTimeStep;
  if ((((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1cc) ||
      (this->m_f2ndSteerAngle == 0.0)) && (!bBoatHasHitWall)) {
                    /* Begin: lexical_block_2_26
                       Unresolved local var: float fTempTurnForce@[???]
                       Unresolved local var: CVector TurnOffset@[???]
                       Unresolved local var: CVector TurnResistance@[???] */
                    /* Begin: inline float Pow(float x, float y) */
    fVar27 = powf((pBoatHandling->vecTurnResistance).super_RwV3d.x,CTimer::ms_fTimeStep);
                    /* Begin: inline float Pow(float x, float y) */
    fVar28 = powf((pBoatHandling->vecTurnResistance).super_RwV3d.y,fVar24);
                    /* Begin: inline float Pow(float x, float y) */
    fVar24 = powf((pBoatHandling->vecTurnResistance).super_RwV3d.z,fVar24);
    v = &(this->super_CPhysical).m_vecTurnSpeed;
    CVar35 = Multiply3x3(v,(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    fVar30 = CVar35.super_RwV3d.x;
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = fVar30;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar28 * CVar35.super_RwV3d.y;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar24 * CVar35.super_RwV3d.z;
    CVar35 = Multiply3x3(pCVar16,v);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = CVar35.super_RwV3d.x;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = CVar35.super_RwV3d.y;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = CVar35.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar28 = pCVar16->xz;
    fVar31 = pCVar16->yz;
    fVar33 = pCVar16->zz;
    fVar24 = (fVar30 * fVar27 * (1.0 / (fVar30 * 1000.0 * fVar30 + 1.0)) - fVar30) *
             (this->super_CPhysical).m_fTurnMass;
    CVar35 = Multiply3x3(pCVar16,&(this->super_CPhysical).m_vecCOM);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_06.super_RwV3d.x = pCVar16->xy + CVar35.super_RwV3d.x;
    vecOffset_06.super_RwV3d.y = pCVar16->yy + CVar35.super_RwV3d.y;
    vecOffset_06.super_RwV3d.z = CVar35.super_RwV3d.z + pCVar16->zy;
    vecForce_14.super_RwV3d.y = fVar24 * fVar31;
    vecForce_14.super_RwV3d.x = fVar24 * fVar28;
    vecForce_14.super_RwV3d.z = fVar24 * fVar33;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_14,vecOffset_06);
  }
  if ((bVar8 && !bBoatGrounded) &&
     (0.0 < ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz)) {
    iVar17 = (int)((fVolumeUnderWater - *fPrevVolume) * 10000.0);
    fVar27 = (float)iVar17;
    fVar24 = pBoatHandling->fWaveAudioMult * fVar27;
    if (200.0 < fVar24) {
      CAEVehicleAudioEntity::AddAudioEvent(&this->m_VehicleAudioEntity,99,fVar24);
    }
    if (200 < iVar17) {
                    /* Begin: lexical_block_2_28
                       Unresolved local var: CVector vecTemp@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar28 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar31 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar34 = this->pHandling->fBrakeDeceleration;
      fVar33 = fVar27 * 0.001 * (fVar30 * fVar30 + fVar28 * fVar28 + fVar31 * fVar31);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = fVar27 * -0.01 * this->pHandling->fBrakeBias;
      fVar29 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar24 = fVar34 - fVar31;
      if (fVar31 + fVar33 <= fVar34) {
        fVar24 = fVar33;
      }
      fVar28 = pCVar16->yy * fVar30 + fVar28 * pCVar16->xy + fVar31 * pCVar16->zy;
      if (fVar24 <= 0.0) {
        fVar24 = 0.0;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar30 = fVar29 * (fVar28 * fVar27 * pCVar16->xy + 0.0);
      fVar31 = fVar29 * (fVar28 * fVar27 * pCVar16->yy + 0.0);
      fVar29 = fVar29 * (fVar24 + fVar28 * fVar27 * pCVar16->zy);
      vecForce_15.super_RwV3d.y = fVar31;
      vecForce_15.super_RwV3d.x = fVar30;
      vecForce_15.super_RwV3d.z = fVar29;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_15);
      vecOffset_02.super_RwV3d.y = local_b0.super_RwV3d.y;
      vecOffset_02.super_RwV3d.x = local_b0.super_RwV3d.x;
      vecOffset_02.super_RwV3d.z = local_b0.super_RwV3d.z;
      vecForce_16.super_RwV3d.y = fVar31;
      vecForce_16.super_RwV3d.x = fVar30;
      vecForce_16.super_RwV3d.z = fVar29;
      CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_16,vecOffset_02);
    }
  }
  if (this_00 == (CBoat *)0x0) {
    if (this->m_baseVehicleType != 0) {
      *fPrevVolume = fVolumeUnderWater;
      return;
    }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.m_Doppler =
         SQRT(local_c0.y * local_c0.y + local_c0.x * local_c0.x + local_c0.z * local_c0.z);
    *fPrevVolume = fVolumeUnderWater;
    return;
  }
  (this_00->m_fxBuoyancyForce).super_RwV3d.z = local_c0.z;
  (this_00->m_fxBuoyancyForce).super_RwV3d.x = local_c0.x;
  (this_00->m_fxBuoyancyForce).super_RwV3d.y = local_c0.y;
  *fPrevVolume = fVolumeUnderWater;
joined_r0x007ac6a4:
  if (this_00 != (CBoat *)0x0) {
    this_00->m_nBoatFlags = (CBoatFlags)((byte)this_00->m_nBoatFlags & 0xfe | bVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac570` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ac570` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ac574` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ac578` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 4 | `0x7ac578` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ac578` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ac57c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ac584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7ac584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ac588` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7ac588` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ac588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000745, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ac5a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7ac5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ac5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ac5b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7ac5b8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x7ac5b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e07, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7ac5b8` | **COPY** | `(unique, 0x10001e07, 8)` | `(unique, 0x10001ea3, 8)` | Direct copy/assignment of a value |
| 19 | `0x7ac5b8` | **CAST** | `(unique, 0x10001ea3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x7ac5bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320be0, 8), (unique, 0x10000735, 8), (register, 0x4000, 8), (...` | Direct function call |
| 21 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ac5bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ac5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ac5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ac5bc` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ac5bc` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ac5bc` | **CAST** | `(unique, 0x10001eab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x7ac5c0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 39 | `0x7ac5c0` | **CBRANCH** | `` | `(ram, 0x7ac694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7ac5cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7ac5cc` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ac5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000765, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ac5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7ac5e8` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ac5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000775, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ac5ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 47 | `0x7ac5f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 48 | `0x7ac5f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x7ac5fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7ac5fc` | **CBRANCH** | `` | `(ram, 0x7ac6e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7ac600` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7ac600` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ac600` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ac600` | **PTRSUB** | `(unique, 0x1000172a, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ac600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000172a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ac604` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001ec3, 4), (const, 0x100, 4)` | Bitwise OR |
| 57 | `0x7ac604` | **CAST** | `(unique, 0x10001ec3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x7ac60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ec7, 4)` | Store value to memory address |
| 59 | `0x7ac60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ac60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ac60c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ac60c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ac60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000795, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ac60c` | **CAST** | `(unique, 0x10001ec7, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 65 | `0x7ac610` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7ac610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ac618` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf19999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 68 | `0x7ac61c` | **CBRANCH** | `` | `(ram, 0x7ac700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7ac620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f1, 8)` | Load value from memory address |
| 70 | `0x7ac620` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ac620` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ac620` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ac620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ac62c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 75 | `0x7ac634` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 76 | `0x7ac638` | **CBRANCH** | `` | `(ram, 0x7ac700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7ac63c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7ac63c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ac63c` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(unique, 0x100007c5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ac63c` | **PTRSUB** | `(unique, 0x1000173a, 8)` | `(unique, 0x10001201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ac63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000173a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ac640` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 83 | `0x7ac648` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 84 | `0x7ac64c` | **CBRANCH** | `` | `(ram, 0x7ac700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7ac650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x7ac650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ac654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x7ac654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ac658` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10001edb, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 90 | `0x7ac658` | **CAST** | `(unique, 0x10001edb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 91 | `0x7ac65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ee3, 8)` | Store value to memory address |
| 92 | `0x7ac65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ac65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ac65c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ac65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ac65c` | **CAST** | `(unique, 0x10001ee3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 97 | `0x7ac660` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x7ac660` | **CBRANCH** | `` | `(ram, 0x7ace1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7ac664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x7ac664` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ac664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ed, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ac668` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001eeb, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 103 | `0x7ac668` | **CAST** | `(unique, 0x10001eeb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 104 | `0x7ac66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eef, 4)` | Store value to memory address |
| 105 | `0x7ac66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ac66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ac66c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ac66c` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ac66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ac66c` | **CAST** | `(unique, 0x10001eef, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 111 | `0x7ac670` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7ac670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ac674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x7ac674` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ac674` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ac674` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ac674` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ac674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ac674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ac674` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ac678` | **CBRANCH** | `` | `(ram, 0x7ad3a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7ac67c` | **LOAD** | `(unique, 0x10001f3b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7ac67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ac67c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001f3b, 8)` | Type cast without changing bit representation |
| 133 | `0x7ac688` | **COPY** | `(unique, 0x100006a9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x7ac68c` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 135 | `0x7ac68c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ac68c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ac68c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ac68c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ac68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ac68c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ac68c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ac690` | **BRANCH** | `` | `(ram, 0x7ac710, 1)` | Unconditional jump to target address |
| 151 | `0x7ac694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x7ac694` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ac694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ac698` | **COPY** | `(unique, 0x100006a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x7ac69c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001eb3, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 156 | `0x7ac69c` | **CAST** | `(unique, 0x10001eb3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 157 | `0x7ac6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb7, 4)` | Store value to memory address |
| 158 | `0x7ac6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ac6a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ac6a0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ac6a0` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ac6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ac6a0` | **CAST** | `(unique, 0x10001eb7, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 164 | `0x7ac6a4` | **INT_NOTEQUAL** | `(unique, 0x100011ad, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x7ac6a4` | **CBRANCH** | `` | `(ram, 0x7ac6b8, 1), (unique, 0x100011ad, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7ac6a4` | **MULTIEQUAL** | `(unique, 0x100011ae, 1)` | `(unique, 0x100006a1, 1), (unique, 0x1000069c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7ac6a4` | **MULTIEQUAL** | `(unique, 0x100011af, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ac6a4` | **MULTIEQUAL** | `(unique, 0x100011b3, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7ac6a4` | **MULTIEQUAL** | `(unique, 0x100011b7, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7ac6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x7ac6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ac6ac` | **INT_AND** | `(unique, 0x1000058d, 1)` | `(unique, 0x100020a1, 1), (const, 0xfe, 1)` | Bitwise AND |
| 173 | `0x7ac6ac` | **CAST** | `(unique, 0x100020a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 174 | `0x7ac6b0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000058d, 1), (unique, 0x100011ae, 1)` | Bitwise OR |
| 175 | `0x7ac6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100020a2, 1)` | Store value to memory address |
| 176 | `0x7ac6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100011af, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ac6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100011b3, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ac6b4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(unique, 0x100011b7, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ac6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7ac6b4` | **CAST** | `(unique, 0x100020a2, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 181 | `0x7ac6b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100011af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ac6b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100011b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ac6b8` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (unique, 0x100011b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7ac6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 186 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 187 | `0x7ac6e4` | **COPY** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4)` | Direct copy/assignment of a value |
| 188 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 189 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 190 | `0x7ac6e4` | **COPY** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4)` | Direct copy/assignment of a value |
| 191 | `0x7ac6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 193 | `0x7ac6e4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 194 | `0x7ac6e4` | **COPY** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ac6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x7ac6e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x7ac6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ac6ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001ebb, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 199 | `0x7ac6ec` | **CAST** | `(unique, 0x10001ebb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 200 | `0x7ac6f0` | **COPY** | `(unique, 0x100006a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x7ac6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ebf, 4)` | Store value to memory address |
| 202 | `0x7ac6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ac6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ac6f4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ac6f4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ac6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000855, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ac6f4` | **CAST** | `(unique, 0x10001ebf, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 208 | `0x7ac6fc` | **BRANCH** | `` | `(ram, 0x7ac70c, 1)` | Unconditional jump to target address |
| 209 | `0x7ac700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x7ac700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7ac704` | **COPY** | `(unique, 0x100006a6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 212 | `0x7ac708` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001ecb, 8), (const, 0xffffffffbfffffff, 8)` | Bitwise AND |
| 213 | `0x7ac708` | **CAST** | `(unique, 0x10001ecb, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 214 | `0x7ac70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ed3, 8)` | Store value to memory address |
| 215 | `0x7ac70c` | **MULTIEQUAL** | `(unique, 0x100003ef, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7ac70c` | **MULTIEQUAL** | `(unique, 0x100006a4, 1)` | `(unique, 0x100006a6, 1), (unique, 0x100006a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7ac70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ac70c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7ac70c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ac70c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7ac70c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ac70c` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7ac70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ac70c` | **CAST** | `(unique, 0x10001ed3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 225 | `0x7ac710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7ac710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7ac710` | **MULTIEQUAL** | `(unique, 0x1000069b, 1)` | `(unique, 0x100006a9, 1), (unique, 0x100006a8, 1), (unique, 0x100006a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7ac710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7ac710` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7ac710` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7ac710` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7ac710` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7ac710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001239, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7ac710` | **COPY** | `(unique, 0x10001ddf, 4)` | `(ram, 0xda682c, 4)` | Direct copy/assignment of a value |
| 246 | `0x7ac71c` | **PIECE** | `(unique, 0x10000639, 8)` | `(unique, 0x1000063d, 4), (unique, 0x10000639, 4)` | Concatenate two values into a larger one |
| 247 | `0x7ac71c` | **PIECE** | `(unique, 0x10000639, 12)` | `(unique, 0x10000641, 4), (unique, 0x10000639, 8)` | Concatenate two values into a larger one |
| 248 | `0x7ac71c` | **COPY** | `(unique, 0x10000641, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 249 | `0x7ac71c` | **COPY** | `(unique, 0x1000063d, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 250 | `0x7ac71c` | **COPY** | `(unique, 0x10000639, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 251 | `0x7ac720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 252 | `0x7ac724` | **CBRANCH** | `` | `(ram, 0x7ac784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7ac724` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7ac724` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7ac724` | **COPY** | `(unique, 0x10001e13, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 256 | `0x7ac724` | **COPY** | `(unique, 0x10001e27, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 257 | `0x7ac724` | **COPY** | `(unique, 0x10001e3b, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 258 | `0x7ac728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7ac728` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7ac728` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ac728` | **PTRSUB** | `(unique, 0x10001752, 8)` | `(unique, 0x10001249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7ac728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001752, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ac730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x7ac730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ac734` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 266 | `0x7ac738` | **CBRANCH** | `` | `(ram, 0x7ac784, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7ac73c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001259, 8)` | Load value from memory address |
| 268 | `0x7ac73c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7ac73c` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7ac73c` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7ac73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ac748` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 273 | `0x7ac74c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 274 | `0x7ac750` | **CBRANCH** | `` | `(ram, 0x7ac784, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7ac754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x7ac754` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7ac754` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(unique, 0x100008b5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ac754` | **PTRSUB** | `(unique, 0x10001762, 8)` | `(unique, 0x10001269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ac754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ac758` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 281 | `0x7ac75c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 282 | `0x7ac760` | **CBRANCH** | `` | `(ram, 0x7ac784, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7ac774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 284 | `0x7ac778` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 285 | `0x7ac77c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 286 | `0x7ac780` | **BRANCH** | `` | `(ram, 0x7ac78c, 1)` | Unconditional jump to target address |
| 287 | `0x7ac780` | **COPY** | `(unique, 0x10001e0f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 288 | `0x7ac780` | **COPY** | `(unique, 0x10001e23, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 289 | `0x7ac780` | **COPY** | `(unique, 0x10001e37, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 290 | `0x7ac78c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001e0f, 4), (unique, 0x10001e13, 4), (unique, 0x10001e13...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7ac78c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001e23, 4), (unique, 0x10001e27, 4), (unique, 0x10001e27...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7ac78c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001e37, 4), (unique, 0x10001e3b, 4), (unique, 0x10001e3b...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7ac790` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001f43, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 294 | `0x7ac790` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 295 | `0x7ac790` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 296 | `0x7ac790` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ac790` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7ac790` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ac790` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ac790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ac790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ac790` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ac790` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 312 | `0x7ac790` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 313 | `0x7ac790` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 314 | `0x7ac790` | **PTRSUB** | `(unique, 0x10001f43, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ac794` | **CBRANCH** | `` | `(ram, 0x7ac7c8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7ac79c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x7ac79c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x7ac7b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 319 | `0x7ac7b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 320 | `0x7ac7b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 321 | `0x7ac7c4` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001f4b, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 322 | `0x7ac7c4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 323 | `0x7ac7c4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 324 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ac7c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7ac7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ac7c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7ac7c4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ac7c4` | **PTRSUB** | `(unique, 0x10001f4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x7ac7c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 341 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7ac7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7ac7c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7ac7c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7ac7c8` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7ac7c8` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7ac7c8` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7ac7c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001279, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7ac7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 360 | `0x7ac7d0` | **CBRANCH** | `` | `(ram, 0x7ac90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7ac7d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x7ac7d4` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7ac7d4` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ac7d4` | **PTRSUB** | `(unique, 0x1000177a, 8)` | `(unique, 0x10001289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7ac7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000177a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7ac7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x7ac7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7ac7dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x7ac7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7ac7e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 371 | `0x7ac7e4` | **CBRANCH** | `` | `(ram, 0x7ac89c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7ac7f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x7ac7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7ac7f4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7ac7fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x7ac7fc` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7ac7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fd, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7ac800` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 379 | `0x7ac800` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 380 | `0x7ac800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7ac800` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7ac804` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7ac804` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7ac804` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 385 | `0x7ac804` | **LOAD** | `(unique, 0x10000599, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c4b, 8)` | Load value from memory address |
| 386 | `0x7ac804` | **LOAD** | `(unique, 0x1000059d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c53, 8)` | Load value from memory address |
| 387 | `0x7ac804` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10001f67, 4)` | Direct copy/assignment of a value |
| 388 | `0x7ac804` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10001f6b, 4)` | Direct copy/assignment of a value |
| 389 | `0x7ac804` | **CAST** | `(unique, 0x10001f67, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| 390 | `0x7ac804` | **CAST** | `(unique, 0x10001f6b, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| 391 | `0x7ac808` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0xb9324207, 4)` | Floating-point multiplication |
| 392 | `0x7ac80c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 393 | `0x7ac810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 394 | `0x7ac814` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 395 | `0x7ac818` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 396 | `0x7ac81c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 397 | `0x7ac820` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 398 | `0x7ac828` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001f6f, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 399 | `0x7ac828` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 400 | `0x7ac828` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 401 | `0x7ac828` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 402 | `0x7ac828` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ac828` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7ac828` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ac828` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ac828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7ac828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7ac828` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7ac828` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 418 | `0x7ac828` | **PTRSUB** | `(unique, 0x10001f6f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x7ac82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x7ac82c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7ac82c` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7ac82c` | **PTRSUB** | `(unique, 0x1000178a, 8)` | `(unique, 0x100012a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7ac82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000178a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7ac830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b1, 8)` | Load value from memory address |
| 425 | `0x7ac830` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 426 | `0x7ac830` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7ac830` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ac830` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7ac830` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7ac830` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000935, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7ac830` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x1000094d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7ac830` | **PTRSUB** | `(unique, 0x1000179a, 8)` | `(unique, 0x100012c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7ac830` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000179a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7ac834` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x7ac834` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7ac834` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x1000095d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7ac834` | **PTRSUB** | `(unique, 0x100017aa, 8)` | `(unique, 0x100012d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7ac834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7ac83c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 440 | `0x7ac83c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 441 | `0x7ac83c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7ac83c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7ac840` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x7ac840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ac844` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 446 | `0x7ac848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 447 | `0x7ac848` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x7ac84c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x7ac84c` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7ac84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000985, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7ac850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 452 | `0x7ac850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x7ac858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 454 | `0x7ac85c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 455 | `0x7ac860` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 456 | `0x7ac864` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 457 | `0x7ac868` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 458 | `0x7ac86c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001f77, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 459 | `0x7ac86c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 460 | `0x7ac86c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 461 | `0x7ac86c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7ac86c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7ac86c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7ac86c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7ac86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7ac86c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7ac86c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7ac86c` | **PTRSUB** | `(unique, 0x10001f77, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x7ac874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x7ac874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7ac87c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 480 | `0x7ac884` | **CALLOTHER** | `(unique, 0x10001f7f, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 481 | `0x7ac884` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001f7f, 4)` | Type cast without changing bit representation |
| 482 | `0x7ac888` | **CBRANCH** | `` | `(ram, 0x7ac974, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 483 | `0x7ac894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43960000, 4)` | Floating-point addition |
| 484 | `0x7ac898` | **BRANCH** | `` | `(ram, 0x7ac980, 1)` | Unconditional jump to target address |
| 485 | `0x7ac8a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 486 | `0x7ac8a4` | **CBRANCH** | `` | `(ram, 0x7ac90c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7ac8a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x7ac8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7ac8b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 490 | `0x7ac8b0` | **CBRANCH** | `` | `(ram, 0x7ac90c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x7ac8b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 492 | `0x7ac8b8` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7ac8b8` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(unique, 0x100009a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7ac8b8` | **PTRSUB** | `(unique, 0x100017ba, 8)` | `(unique, 0x100012e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7ac8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7ac8c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe19999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 497 | `0x7ac8c4` | **CBRANCH** | `` | `(ram, 0x7ac90c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7ac8cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x7ac8cc` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7ac8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b5, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7ac8dc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 502 | `0x7ac8e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 503 | `0x7ac8e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 504 | `0x7ac8ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 505 | `0x7ac8ec` | **CBRANCH** | `` | `(ram, 0x7ac90c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 506 | `0x7ac8f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 507 | `0x7ac8fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 508 | `0x7ac900` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 509 | `0x7ac904` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than-or-equal |
| 510 | `0x7ac908` | **CBRANCH** | `` | `(ram, 0x7ac7f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 511 | `0x7ac90c` | **BOOL_NEGATE** | `(unique, 0x1000069d, 1)` | `(unique, 0x1000069b, 1)` | Boolean NOT (logical negation) |
| 512 | `0x7ac914` | **CBRANCH** | `` | `(ram, 0x7aca20, 1), (unique, 0x1000069b, 1)` | Conditional branch based on boolean condition |
| 513 | `0x7ac918` | **CBRANCH** | `` | `(ram, 0x7aca20, 1), (unique, 0x100006ab, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7ac918` | **BOOL_NEGATE** | `(unique, 0x100006ab, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 515 | `0x7ac91c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x7ac91c` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7ac91c` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7ac91c` | **PTRSUB** | `(unique, 0x100017ca, 8)` | `(unique, 0x10001301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7ac91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7ac920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x7ac920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7ac928` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 523 | `0x7ac928` | **CBRANCH** | `` | `(ram, 0x7aca1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x7ac92c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x7ac92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7ac934` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001311, 8)` | Load value from memory address |
| 527 | `0x7ac934` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 528 | `0x7ac934` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7ac934` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7ac934` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7ac934` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7ac934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009e5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7ac934` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0x100009fd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7ac934` | **PTRSUB** | `(unique, 0x100017da, 8)` | `(unique, 0x10001321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7ac934` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7ac938` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x7ac938` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7ac938` | **PTRSUB** | `(unique, 0x10001331, 8)` | `(unique, 0x10000a0d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7ac938` | **PTRSUB** | `(unique, 0x100017ea, 8)` | `(unique, 0x10001331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7ac938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7ac93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 542 | `0x7ac940` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 543 | `0x7ac944` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 544 | `0x7ac948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 545 | `0x7ac948` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x7ac950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 547 | `0x7ac950` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x7ac954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 549 | `0x7ac958` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x7ac958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7ac960` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 552 | `0x7ac964` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 553 | `0x7ac968` | **CBRANCH** | `` | `(ram, 0x7ac990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x7ac96c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 555 | `0x7ac96c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x7ac970` | **BRANCH** | `` | `(ram, 0x7ac9a8, 1)` | Unconditional jump to target address |
| 557 | `0x7ac974` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 558 | `0x7ac978` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 559 | `0x7ac97c` | **CBRANCH** | `` | `(ram, 0x7acd30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 560 | `0x7ac980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7ac980` | **COPY** | `(unique, 0x100006a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 562 | `0x7ac984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 563 | `0x7ac984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7ac984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7ac984` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7ac984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7ac988` | **COPY** | `(unique, 0x1000057f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 568 | `0x7ac98c` | **BRANCH** | `` | `(ram, 0x7aca20, 1)` | Unconditional jump to target address |
| 569 | `0x7ac99c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x7ac9a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 571 | `0x7ac9a0` | **CBRANCH** | `` | `(ram, 0x7ac9a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7ac9a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 573 | `0x7ac9a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 574 | `0x7ac9a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7ac9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7ac9ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x7ac9ac` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7ac9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a35, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7ac9b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 580 | `0x7ac9b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 581 | `0x7ac9b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7ac9b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7ac9b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 584 | `0x7ac9bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 585 | `0x7ac9c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 586 | `0x7ac9c4` | **CALLOTHER** | `(unique, 0x10001f53, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 587 | `0x7ac9c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001f53, 4)` | Type cast without changing bit representation |
| 588 | `0x7ac9c8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 589 | `0x7ac9cc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 590 | `0x7ac9d0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 591 | `0x7ac9e0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001f57, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 592 | `0x7ac9e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 593 | `0x7ac9e0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 594 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7ac9e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7ac9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7ac9e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7ac9e0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7ac9e0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 610 | `0x7ac9e0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 611 | `0x7ac9e0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 612 | `0x7ac9e0` | **PTRSUB** | `(unique, 0x10001f57, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 613 | `0x7ac9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x7ac9e4` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7ac9e4` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7ac9e4` | **PTRSUB** | `(unique, 0x100017fa, 8)` | `(unique, 0x10001349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7ac9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7ac9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x7ac9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7ac9f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 621 | `0x7ac9f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 622 | `0x7ac9f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7ac9f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7ac9f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x7ac9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7aca00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 627 | `0x7aca00` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 628 | `0x7aca04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 629 | `0x7aca04` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 630 | `0x7aca08` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 631 | `0x7aca08` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 632 | `0x7aca18` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001f5f, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 633 | `0x7aca18` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 634 | `0x7aca18` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 635 | `0x7aca18` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 636 | `0x7aca18` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 637 | `0x7aca18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7aca18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7aca18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7aca18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7aca18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7aca18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7aca18` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7aca18` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 653 | `0x7aca18` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 654 | `0x7aca18` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 655 | `0x7aca18` | **PTRSUB** | `(unique, 0x10001f5f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x7aca1c` | **COPY** | `(unique, 0x1000057c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 657 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7aca1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7aca1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7aca1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7aca1c` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7aca20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 673 | `0x7aca20` | **MULTIEQUAL** | `(unique, 0x1000057b, 1)` | `(unique, 0x1000057f, 1), (unique, 0x1000057e, 1), (unique, 0x1000069d...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7aca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7aca20` | **MULTIEQUAL** | `(unique, 0x1000069c, 1)` | `(unique, 0x100006a3, 1), (unique, 0x100006a2, 1), (unique, 0x1000069b...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7aca20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7aca20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7aca20` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7aca20` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7aca20` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x7aca20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001359, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7aca28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001f83, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 694 | `0x7aca28` | **CBRANCH** | `` | `(ram, 0x7aca4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 695 | `0x7aca28` | **CAST** | `(unique, 0x10001f83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 696 | `0x7aca2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x7aca2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7aca30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 699 | `0x7aca30` | **CBRANCH** | `` | `(ram, 0x7aca4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 700 | `0x7aca34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 701 | `0x7aca34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7aca34` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7aca34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7aca34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7aca34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7aca34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7aca34` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7aca38` | **CBRANCH** | `` | `(ram, 0x7aca4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 717 | `0x7aca3c` | **LOAD** | `(unique, 0x10001f84, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x7aca3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7aca3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001f84, 8)` | Type cast without changing bit representation |
| 720 | `0x7aca40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 721 | `0x7aca40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7aca40` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7aca40` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7aca40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7aca40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7aca40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7aca40` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7aca48` | **BRANCH** | `` | `(ram, 0x7aca50, 1)` | Unconditional jump to target address |
| 737 | `0x7aca4c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 738 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7aca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7aca4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7aca4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7aca4c` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7aca50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 754 | `0x7aca50` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7aca50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7aca50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7aca50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7aca50` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7aca50` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7aca50` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7aca50` | **PTRSUB** | `(unique, 0x10001812, 8)` | `(unique, 0x10001369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7aca50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001812, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7aca5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 775 | `0x7aca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7aca64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 777 | `0x7aca64` | **CBRANCH** | `` | `(ram, 0x7acfe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x7aca68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 779 | `0x7aca68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7aca74` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 781 | `0x7aca7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 782 | `0x7aca7c` | **CBRANCH** | `` | `(ram, 0x7acadc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 783 | `0x7aca80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 784 | `0x7aca88` | **INT_XOR** | `(unique, 0x10000578, 1)` | `(unique, 0x1000057b, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 785 | `0x7aca8c` | **CBRANCH** | `` | `(ram, 0x7acb00, 1), (unique, 0x10001f8c, 1)` | Conditional branch based on boolean condition |
| 786 | `0x7aca8c` | **CAST** | `(unique, 0x10001f8c, 1)` | `(unique, 0x10000578, 1)` | Type cast without changing bit representation |
| 787 | `0x7acaa0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000072f, 4)` | Floating-point less-than |
| 788 | `0x7acaa0` | **CBRANCH** | `` | `(ram, 0x7acb00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x7acaa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7acaa8` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7acaa8` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7acaa8` | **PTRSUB** | `(unique, 0x10001822, 8)` | `(unique, 0x10001379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7acaa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001822, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x7acaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 795 | `0x7acab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 796 | `0x7acab0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001de7, 8), (unique, 0x10001def, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7acab0` | **COPY** | `(unique, 0x10001de7, 8)` | `(unique, 0x10001f8d, 8)` | Direct copy/assignment of a value |
| 798 | `0x7acab0` | **COPY** | `(unique, 0x10001def, 8)` | `(unique, 0x10001f95, 8)` | Direct copy/assignment of a value |
| 799 | `0x7acab0` | **CAST** | `(unique, 0x10001f8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 800 | `0x7acab0` | **CAST** | `(unique, 0x10001f95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 801 | `0x7acab8` | **LOAD** | `(unique, 0x100005d5, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 802 | `0x7acac0` | **CALL** | `` | `(ram, 0x324040, 8), (unique, 0x10001f9d, 8)` | Direct function call |
| 803 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7acac0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7acac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7acac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7acac0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7acac0` | **CAST** | `(unique, 0x10001f9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 816 | `0x7acad4` | **CALL** | `` | `(ram, 0x323c60, 8), (unique, 0x3b500, 8), (unique, 0x10001fa5, 12)` | Direct function call |
| 817 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7acad4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7acad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7acad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7acad4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7acad4` | **CAST** | `(unique, 0x10001fa5, 12)` | `(unique, 0x100005d5, 12)` | Type cast without changing bit representation |
| 830 | `0x7acad8` | **BRANCH** | `` | `(ram, 0x7acb00, 1)` | Unconditional jump to target address |
| 831 | `0x7acadc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001389, 8)` | Load value from memory address |
| 832 | `0x7acadc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 833 | `0x7acadc` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7acadc` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7acadc` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x7acadc` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(unique, 0x10000aed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7acadc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000add, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x7acadc` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x10000af5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x7acadc` | **PTRSUB** | `(unique, 0x10001832, 8)` | `(unique, 0x10001399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x7acadc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001832, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x7acae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 842 | `0x7acaec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 843 | `0x7acaec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 844 | `0x7acaf0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 845 | `0x7acaf8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 846 | `0x7acaf8` | **CBRANCH** | `` | `(ram, 0x7acfe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 847 | `0x7acafc` | **INT_NOTEQUAL** | `(unique, 0x10000733, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 848 | `0x7acafc` | **CBRANCH** | `` | `(ram, 0x7aca88, 1), (unique, 0x10000733, 1)` | Conditional branch based on boolean condition |
| 849 | `0x7acafc` | **MULTIEQUAL** | `(unique, 0x1000072f, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7acb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 851 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7acb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7acb00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7acb00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7acb00` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7acb00` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7acb00` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7acb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013a9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7acb08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001fb1, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 867 | `0x7acb08` | **CBRANCH** | `` | `(ram, 0x7acb7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 868 | `0x7acb08` | **CAST** | `(unique, 0x10001fb1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 869 | `0x7acb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x7acb0c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7acb0c` | **PTRSUB** | `(unique, 0x100013b9, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7acb0c` | **PTRSUB** | `(unique, 0x1000184a, 8)` | `(unique, 0x100013b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x7acb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000184a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7acb10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 875 | `0x7acb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c63, 8)` | `(unique, 0x10001c5b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(unique, 0x10001c63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c73, 8)` | `(unique, 0x10001c6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c83, 8)` | `(unique, 0x10001c7b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x10001c83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x7acb14` | **PTRSUB** | `(unique, 0x10001c93, 8)` | `(unique, 0x10001c8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7acb14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c73, 8)` | Load value from memory address |
| 885 | `0x7acb14` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c93, 8)` | Load value from memory address |
| 886 | `0x7acb18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d9, 8)` | Load value from memory address |
| 887 | `0x7acb18` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x7acb18` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x7acb18` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x10000b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7acb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x7acb1c` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x7acb1c` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x7acb1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8)` | Load value from memory address |
| 894 | `0x7acb1c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca3, 8)` | Load value from memory address |
| 895 | `0x7acb20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 896 | `0x7acb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7acb24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x7acb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7acb2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001fb2, 4), (unique, 0x10001fb6, 4)` | Floating-point multiplication |
| 900 | `0x7acb2c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10001fba, 4), (unique, 0x10001fbe, 4)` | Floating-point multiplication |
| 901 | `0x7acb2c` | **CAST** | `(unique, 0x10001fb2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 902 | `0x7acb2c` | **CAST** | `(unique, 0x10001fb6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 903 | `0x7acb2c` | **CAST** | `(unique, 0x10001fba, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 904 | `0x7acb2c` | **CAST** | `(unique, 0x10001fbe, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 905 | `0x7acb30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 906 | `0x7acb30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 907 | `0x7acb38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 908 | `0x7acb3c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 909 | `0x7acb40` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x40c8, 8)` | Direct function call |
| 910 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7acb40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7acb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7acb40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7acb40` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7acb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 923 | `0x7acb4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 924 | `0x7acb50` | **CBRANCH** | `` | `(ram, 0x7acb54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 925 | `0x7acb50` | **COPY** | `(unique, 0x10001e4b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 926 | `0x7acb50` | **COPY** | `(unique, 0x10001e4f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 927 | `0x7acb54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001e4b, 4), (unique, 0x10001e4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7acb58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 929 | `0x7acb5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 930 | `0x7acb60` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 931 | `0x7acb64` | **CBRANCH** | `` | `(ram, 0x7acb80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 932 | `0x7acb64` | **COPY** | `(unique, 0x10001e53, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 933 | `0x7acb70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 934 | `0x7acb70` | **CBRANCH** | `` | `(ram, 0x7acb80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 935 | `0x7acb70` | **COPY** | `(unique, 0x10001e57, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 936 | `0x7acb74` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 937 | `0x7acb78` | **BRANCH** | `` | `(ram, 0x7acb80, 1)` | Unconditional jump to target address |
| 938 | `0x7acb7c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 939 | `0x7acb80` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10001e53, 4), (unique, 0x10001e57, 4), (register, 0x51c0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7acb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7acb80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7acb80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7acb80` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7acb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001fc2, 8)` | Direct function call |
| 953 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7acb84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7acb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7acb84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7acb84` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7acb84` | **CAST** | `(unique, 0x10001fc2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 966 | `0x7acb88` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7acb88` | **PTRSUB** | `(unique, 0x10001ccb, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x7acb88` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x10001ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7acb88` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(unique, 0x10001cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7acb88` | **PTRSUB** | `(unique, 0x10001ce3, 8)` | `(unique, 0x10001cdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7acb88` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ce3, 8)` | Load value from memory address |
| 972 | `0x7acb8c` | **PTRSUB** | `(unique, 0x10001fca, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x7acb8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fca, 8)` | Type cast without changing bit representation |
| 974 | `0x7acb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 975 | `0x7acb94` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7acb94` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7acb94` | **PTRSUB** | `(unique, 0x10001872, 8)` | `(unique, 0x100013f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x7acb94` | **PTRSUB** | `(unique, 0x10001b3a, 8)` | `(unique, 0x10001872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7acb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b3a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x7acb98` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 981 | `0x7acba4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 982 | `0x7acba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x7acba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10001fd2, 4)` | Floating-point multiplication |
| 984 | `0x7acba8` | **CAST** | `(unique, 0x10001fd2, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 985 | `0x7acbb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 986 | `0x7acbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x7acbb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 988 | `0x7acbc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 989 | `0x7acbc0` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x7acbc0` | **PTRSUB** | `(unique, 0x10001401, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x7acbc0` | **PTRSUB** | `(unique, 0x10001882, 8)` | `(unique, 0x10001401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x7acbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001882, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x7acbc4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 994 | `0x7acbc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 995 | `0x7acbc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 996 | `0x7acbc4` | **SUBPIECE** | `(unique, 0x10001fd6, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 997 | `0x7acbc4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7acbc4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7acbc4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7acbc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7acbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7acbc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7acbc4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7acbc4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001fd6, 4)` | Type cast without changing bit representation |
| 1013 | `0x7acbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1014 | `0x7acbd0` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7acbd0` | **PTRSUB** | `(unique, 0x10001411, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x7acbd0` | **PTRSUB** | `(unique, 0x10001892, 8)` | `(unique, 0x10001411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7acbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001892, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7acbd4` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7acbd4` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(unique, 0x10000bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7acbd4` | **PTRSUB** | `(unique, 0x100018a2, 8)` | `(unique, 0x10001421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7acbd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7acbd8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1023 | `0x7acbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7acbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7acbe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1026 | `0x7acbe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x7acbe4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001df7, 8), (unique, 0x10001dff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7acbe4` | **COPY** | `(unique, 0x10001df7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1029 | `0x7acbe4` | **COPY** | `(unique, 0x10001dff, 8)` | `(unique, 0x10001fda, 8)` | Direct copy/assignment of a value |
| 1030 | `0x7acbe4` | **CAST** | `(unique, 0x10001fda, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1031 | `0x7acbe8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018b2, 8)` | Load value from memory address |
| 1032 | `0x7acbe8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1033 | `0x7acbe8` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x7acbe8` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7acbe8` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(unique, 0x10000bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7acbe8` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7acbe8` | **PTRSUB** | `(unique, 0x100018b2, 8)` | `(unique, 0x10001431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x7acbe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001439, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7acbec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1040 | `0x7acbec` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7acbec` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(unique, 0x10000bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7acbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7acbf0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1044 | `0x7acbf4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x10001fe2, 4)` | Floating-point addition |
| 1045 | `0x7acbf4` | **CAST** | `(unique, 0x10001fe2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1046 | `0x7acbf8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1047 | `0x7acbf8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1048 | `0x7acbfc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1049 | `0x7acc00` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1050 | `0x7acc04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1051 | `0x7acc04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5000, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7acc04` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5020, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7acc04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5040, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7acc04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7acc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7acc04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7acc04` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7acc10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 1067 | `0x7acc10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7acc10` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7acc10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7acc10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7acc10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7acc10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7acc10` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7acc18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7acc30` | **CALL** | `` | `(ram, 0x31ba60, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (re...` | Direct function call |
| 1084 | `0x7acc30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7acc30` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7acc30` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7acc30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7acc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7acc30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7acc30` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7acc3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1100 | `0x7acc44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1101 | `0x7acc44` | **CBRANCH** | `` | `(ram, 0x7acd18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x7acc48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1103 | `0x7acc50` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1104 | `0x7acc54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1105 | `0x7acc58` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1106 | `0x7acc60` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1107 | `0x7acc60` | **CBRANCH** | `` | `(ram, 0x7acc64, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x7acc60` | **COPY** | `(unique, 0x10001e5b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1109 | `0x7acc60` | **COPY** | `(unique, 0x10001e5f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1110 | `0x7acc64` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001e5b, 4), (unique, 0x10001e5f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7acc68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1112 | `0x7acc68` | **CBRANCH** | `` | `(ram, 0x7acc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x7acc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1114 | `0x7acc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x7acc70` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10001fe8, 1), (const, 0x2, 1)` | Bitwise OR |
| 1116 | `0x7acc70` | **CAST** | `(unique, 0x10001fe8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1117 | `0x7acc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001fe9, 1)` | Store value to memory address |
| 1118 | `0x7acc74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7acc74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7acc74` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7acc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x7acc74` | **CAST** | `(unique, 0x10001fe9, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 1123 | `0x7acc78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1124 | `0x7acc78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7acc78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7acc78` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7acc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x7acc80` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 1129 | `0x7acc84` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1130 | `0x7acc8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1131 | `0x7acc8c` | **CBRANCH** | `` | `(ram, 0x7acc9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x7acc8c` | **COPY** | `(unique, 0x10001e9b, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1133 | `0x7acc90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1134 | `0x7acc90` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x7acc90` | **PTRSUB** | `(unique, 0x10001459, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x7acc90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001459, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x7acc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1138 | `0x7acc98` | **CBRANCH** | `` | `(ram, 0x7acd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x7acca4` | **CBRANCH** | `` | `(ram, 0x7acfe8, 1), (unique, 0x100006df, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7acca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001e97, 4), (unique, 0x10001e9b, 4), (unique, 0x10001e9b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7acca4` | **BOOL_NEGATE** | `(unique, 0x100006df, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 1153 | `0x7acca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7acca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7acca4` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7acca4` | **COPY** | `(unique, 0x10001de3, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 1157 | `0x7acca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1158 | `0x7acca8` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x7acca8` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7acca8` | **PTRSUB** | `(unique, 0x100018d2, 8)` | `(unique, 0x10001469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x7acca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7accac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1163 | `0x7accac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001cf3, 8)` | `(unique, 0x10001ceb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001cfb, 8)` | `(unique, 0x10001cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(unique, 0x10001cfb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(unique, 0x10001d0b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(unique, 0x10001d13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x7accb0` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(unique, 0x10001d1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x7accb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d03, 8)` | Load value from memory address |
| 1173 | `0x7accb0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d23, 8)` | Load value from memory address |
| 1174 | `0x7accb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001489, 8)` | Load value from memory address |
| 1175 | `0x7accb4` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x7accb4` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x7accb4` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x7accb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x7accb8` | **PTRSUB** | `(unique, 0x10001d2b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x7accb8` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x7accb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d2b, 8)` | Load value from memory address |
| 1182 | `0x7accb8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d33, 8)` | Load value from memory address |
| 1183 | `0x7accbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1184 | `0x7accbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x7accc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1186 | `0x7accc0` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x7accc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c85, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x7accc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1189 | `0x7accc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x7accc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000202f, 4), (unique, 0x10002033, 4)` | Floating-point multiplication |
| 1191 | `0x7accc8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10002037, 4), (unique, 0x1000203b, 4)` | Floating-point multiplication |
| 1192 | `0x7accc8` | **CAST** | `(unique, 0x1000202f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1193 | `0x7accc8` | **CAST** | `(unique, 0x10002033, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1194 | `0x7accc8` | **CAST** | `(unique, 0x10002037, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1195 | `0x7accc8` | **CAST** | `(unique, 0x1000203b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1196 | `0x7acccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1197 | `0x7acccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7accd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1199 | `0x7accd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1200 | `0x7accd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1201 | `0x7accdc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1202 | `0x7acce0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1203 | `0x7acce4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1204 | `0x7accec` | **CALLOTHER** | `(unique, 0x1000203f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1205 | `0x7accec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000203f, 4)` | Type cast without changing bit representation |
| 1206 | `0x7accf0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1207 | `0x7accf0` | **CBRANCH** | `` | `(ram, 0x7ace30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x7accf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1209 | `0x7accf8` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7accf8` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7accf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014a1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x7acd04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f0ccccd, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1213 | `0x7acd08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002043, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1214 | `0x7acd08` | **CBRANCH** | `` | `(ram, 0x7ace24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x7acd08` | **CAST** | `(unique, 0x10002043, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1216 | `0x7acd10` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40266666, 4)` | Direct copy/assignment of a value |
| 1217 | `0x7acd14` | **BRANCH** | `` | `(ram, 0x7ace28, 1)` | Unconditional jump to target address |
| 1218 | `0x7acd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1219 | `0x7acd18` | **CBRANCH** | `` | `(ram, 0x7acfe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x7acd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1221 | `0x7acd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7acd24` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10001fe6, 1), (const, 0xfd, 1)` | Bitwise AND |
| 1223 | `0x7acd24` | **CAST** | `(unique, 0x10001fe6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1224 | `0x7acd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001fe7, 1)` | Store value to memory address |
| 1225 | `0x7acd28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7acd28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7acd28` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7acd28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7acd28` | **CAST** | `(unique, 0x10001fe7, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 1230 | `0x7acd2c` | **BRANCH** | `` | `(ram, 0x7acfe8, 1)` | Unconditional jump to target address |
| 1231 | `0x7acd30` | **COPY** | `(unique, 0x100006a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1232 | `0x7acd34` | **COPY** | `(unique, 0x1000057e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1233 | `0x7acd38` | **BRANCH** | `` | `(ram, 0x7aca20, 1)` | Unconditional jump to target address |
| 1234 | `0x7acd3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1235 | `0x7acd40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1236 | `0x7acd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x7acd44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1238 | `0x7acd44` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7acd44` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7acd44` | **PTRSUB** | `(unique, 0x100018fa, 8)` | `(unique, 0x100014b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x7acd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x7acd48` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1243 | `0x7acd4c` | **PTRSUB** | `(unique, 0x10001fea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7acd4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fea, 8)` | Type cast without changing bit representation |
| 1245 | `0x7acd50` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1246 | `0x7acd54` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1247 | `0x7acd5c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1248 | `0x7acd5c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1249 | `0x7acd5c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1250 | `0x7acd64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1251 | `0x7acd64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x7acd64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x7acd64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1254 | `0x7acd64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7acd64` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7acd64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7acd64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001e9b, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7acd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7acd64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7acd64` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7acd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1270 | `0x7acd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x7acd74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1272 | `0x7acd78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1273 | `0x7acd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x7acd7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1275 | `0x7acd80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1276 | `0x7acd80` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x7acd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf5, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x7acd84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1279 | `0x7acd88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1280 | `0x7acd88` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x7acd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d05, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x7acd90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1283 | `0x7acd94` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1284 | `0x7acd98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1285 | `0x7acd9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1286 | `0x7acda4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1287 | `0x7acda8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1288 | `0x7acdac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1289 | `0x7acdb0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1290 | `0x7acdb4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1291 | `0x7acdbc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1292 | `0x7acdc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1293 | `0x7acdc0` | **CBRANCH** | `` | `(ram, 0x7acdd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x7acdcc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f99999a, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1295 | `0x7acdd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1296 | `0x7acdd0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 1297 | `0x7acdd4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1298 | `0x7acdd4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7acdd8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1300 | `0x7acddc` | **CBRANCH** | `` | `(ram, 0x7acf04, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x7acde8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1302 | `0x7acdec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1303 | `0x7acdf0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1304 | `0x7acdf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1305 | `0x7acdf8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1306 | `0x7acdf8` | **CBRANCH** | `` | `(ram, 0x7acdfc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x7acdf8` | **COPY** | `(unique, 0x10001e63, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1308 | `0x7acdf8` | **COPY** | `(unique, 0x10001e67, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1309 | `0x7acdfc` | **CBRANCH** | `` | `(ram, 0x7ace00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x7acdfc` | **MULTIEQUAL** | `(unique, 0x100004f7, 4)` | `(unique, 0x10001e63, 4), (unique, 0x10001e67, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7acdfc` | **COPY** | `(unique, 0x10001e6b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1312 | `0x7acdfc` | **COPY** | `(unique, 0x10001e8b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1313 | `0x7ace00` | **COPY** | `(unique, 0x10001e6f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1314 | `0x7ace00` | **COPY** | `(unique, 0x10001e8f, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1315 | `0x7ace04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000611, 4)` | Floating-point multiplication |
| 1316 | `0x7ace04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001e6b, 4), (unique, 0x10001e6f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7ace04` | **MULTIEQUAL** | `(unique, 0x10000611, 4)` | `(unique, 0x10001e8b, 4), (unique, 0x10001e8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7ace08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1319 | `0x7ace0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100004f7, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1320 | `0x7ace14` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000200e, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1321 | `0x7ace14` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1322 | `0x7ace14` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1323 | `0x7ace14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7ace14` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7ace14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7ace14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7ace14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7ace14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7ace14` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7ace14` | **PTRSUB** | `(unique, 0x1000200e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1339 | `0x7ace18` | **BRANCH** | `` | `(ram, 0x7acfa8, 1)` | Unconditional jump to target address |
| 1340 | `0x7ace1c` | **COPY** | `(unique, 0x100006a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1341 | `0x7ace20` | **BRANCH** | `` | `(ram, 0x7ac710, 1)` | Unconditional jump to target address |
| 1342 | `0x7ace24` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 1343 | `0x7ace28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1344 | `0x7ace28` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7ace2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1346 | `0x7ace30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7ace34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1348 | `0x7ace34` | **CBRANCH** | `` | `(ram, 0x7ace40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x7ace38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1350 | `0x7ace3c` | **CBRANCH** | `` | `(ram, 0x7ace50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x7ace40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1352 | `0x7ace44` | **CBRANCH** | `` | `(ram, 0x7ace54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x7ace4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1354 | `0x7ace4c` | **CBRANCH** | `` | `(ram, 0x7ace54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x7ace50` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1356 | `0x7ace54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7ace5c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1358 | `0x7ace60` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1359 | `0x7ace60` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1360 | `0x7ace64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1361 | `0x7ace68` | **PTRSUB** | `(unique, 0x10002044, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7ace68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002044, 8)` | Type cast without changing bit representation |
| 1363 | `0x7ace6c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1364 | `0x7ace6c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1365 | `0x7ace6c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1366 | `0x7ace74` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1367 | `0x7ace74` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1368 | `0x7ace74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1369 | `0x7ace74` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1370 | `0x7ace74` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7ace74` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7ace74` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7ace74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7ace74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7ace74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7ace74` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7ace7c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10001de3, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1386 | `0x7ace80` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x10001de3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1387 | `0x7ace84` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x10001de3, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1388 | `0x7ace88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1389 | `0x7ace8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1390 | `0x7ace90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1391 | `0x7ace98` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000204c, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1392 | `0x7ace98` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1393 | `0x7ace98` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1394 | `0x7ace98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7ace98` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7ace98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7ace98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7ace98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7ace98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7ace98` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7ace98` | **PTRSUB** | `(unique, 0x1000204c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1410 | `0x7acea4` | **PIECE** | `(unique, 0x10000615, 8)` | `(unique, 0x10000619, 4), (unique, 0x10000615, 4)` | Concatenate two values into a larger one |
| 1411 | `0x7acea4` | **PIECE** | `(unique, 0x10000615, 12)` | `(unique, 0x1000061d, 4), (unique, 0x10000615, 8)` | Concatenate two values into a larger one |
| 1412 | `0x7acea4` | **COPY** | `(unique, 0x1000061d, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 1413 | `0x7acea4` | **COPY** | `(unique, 0x10000619, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Direct copy/assignment of a value |
| 1414 | `0x7acea4` | **COPY** | `(unique, 0x10000615, 4)` | `(unique, 0x10002054, 4)` | Direct copy/assignment of a value |
| 1415 | `0x7acea4` | **CAST** | `(unique, 0x10002054, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Type cast without changing bit representation |
| 1416 | `0x7aceac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1417 | `0x7aceb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1418 | `0x7aceb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1419 | `0x7aceb8` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002058, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 1420 | `0x7aceb8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1421 | `0x7aceb8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1422 | `0x7aceb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7aceb8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7aceb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7aceb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7aceb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7aceb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7aceb8` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7aceb8` | **PTRSUB** | `(unique, 0x10002058, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1438 | `0x7acec4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0xbf400000, 4)` | Floating-point multiplication |
| 1439 | `0x7acec8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point division |
| 1440 | `0x7acecc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 1441 | `0x7acecc` | **CBRANCH** | `` | `(ram, 0x7aced0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x7acecc` | **COPY** | `(unique, 0x10001e73, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1443 | `0x7acecc` | **COPY** | `(unique, 0x10001e77, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1444 | `0x7aced0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1445 | `0x7aced0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001e73, 4), (unique, 0x10001e77, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x7aced8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1447 | `0x7aced8` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x7aced8` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0x10000d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7aced8` | **PTRSUB** | `(unique, 0x1000190a, 8)` | `(unique, 0x100014d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7aced8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000190a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x7acee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2d, 8)` | Load value from memory address |
| 1452 | `0x7acee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1453 | `0x7acee0` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x7acee0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x7acee4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1456 | `0x7acee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x7aceec` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x7aceec` | **PTRSUB** | `(unique, 0x10001d43, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x7aceec` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x7aceec` | **PIECE** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005f5, 4), (unique, 0x100005f1, 4)` | Concatenate two values into a larger one |
| 1461 | `0x7aceec` | **PIECE** | `(unique, 0x100005ed, 12)` | `(unique, 0x100005f1, 8), (unique, 0x100005ed, 4)` | Concatenate two values into a larger one |
| 1462 | `0x7aceec` | **LOAD** | `(unique, 0x100005ed, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d3b, 8)` | Load value from memory address |
| 1463 | `0x7aceec` | **LOAD** | `(unique, 0x100005f1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d43, 8)` | Load value from memory address |
| 1464 | `0x7aceec` | **LOAD** | `(unique, 0x100005f5, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d4b, 8)` | Load value from memory address |
| 1465 | `0x7acef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1466 | `0x7acef4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1467 | `0x7acef8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1468 | `0x7acefc` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002060, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 1469 | `0x7acefc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1470 | `0x7acefc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1471 | `0x7acefc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7acefc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7acefc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7acefc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7acefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7acefc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7acefc` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7acefc` | **PTRSUB** | `(unique, 0x10002060, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1487 | `0x7acf00` | **BRANCH** | `` | `(ram, 0x7acfe8, 1)` | Unconditional jump to target address |
| 1488 | `0x7acf0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1489 | `0x7acf10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1490 | `0x7acf14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1491 | `0x7acf18` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001ff2, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1492 | `0x7acf18` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1493 | `0x7acf18` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1494 | `0x7acf18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7acf18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7acf18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7acf18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7acf18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7acf18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7acf18` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7acf18` | **PTRSUB** | `(unique, 0x10001ff2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1510 | `0x7acf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1511 | `0x7acf1c` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7acf1c` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x10000d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x7acf1c` | **PTRSUB** | `(unique, 0x1000191a, 8)` | `(unique, 0x100014e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x7acf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000191a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x7acf24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1516 | `0x7acf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x7acf30` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1518 | `0x7acf30` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1519 | `0x7acf30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x7acf30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x7acf34` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1522 | `0x7acf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x7acf38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1524 | `0x7acf3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1525 | `0x7acf40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1526 | `0x7acf44` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1527 | `0x7acf44` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10001ffa, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1528 | `0x7acf44` | **CAST** | `(unique, 0x10001ffa, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Type cast without changing bit representation |
| 1529 | `0x7acf48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1530 | `0x7acf48` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1531 | `0x7acf4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1532 | `0x7acf4c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1533 | `0x7acf54` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001ffe, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1534 | `0x7acf54` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1535 | `0x7acf54` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1536 | `0x7acf54` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1537 | `0x7acf54` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1538 | `0x7acf54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7acf54` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7acf54` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7acf54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7acf54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7acf54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7acf54` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xdc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7acf54` | **PTRSUB** | `(unique, 0x10001ffe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7acf58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1555 | `0x7acf58` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x7acf58` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x7acf58` | **PTRSUB** | `(unique, 0x1000192a, 8)` | `(unique, 0x100014f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x7acf58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000192a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x7acf5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1560 | `0x7acf5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x7acf68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d95, 8)` | Load value from memory address |
| 1562 | `0x7acf68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1563 | `0x7acf68` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x7acf68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x7acf6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1566 | `0x7acf6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x7acf70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1568 | `0x7acf70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x7acf74` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1570 | `0x7acf78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1571 | `0x7acf78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1572 | `0x7acf7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1573 | `0x7acf7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1574 | `0x7acf80` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1575 | `0x7acf80` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1576 | `0x7acf88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1577 | `0x7acf8c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1578 | `0x7acf90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1579 | `0x7acf94` | **PTRSUB** | `(unique, 0x10001d53, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x7acf94` | **PTRSUB** | `(unique, 0x10001d5b, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x7acf94` | **PTRSUB** | `(unique, 0x10001d63, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x7acf94` | **PIECE** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000601, 4), (unique, 0x100005fd, 4)` | Concatenate two values into a larger one |
| 1583 | `0x7acf94` | **PIECE** | `(unique, 0x100005f9, 12)` | `(unique, 0x100005fd, 8), (unique, 0x100005f9, 4)` | Concatenate two values into a larger one |
| 1584 | `0x7acf94` | **LOAD** | `(unique, 0x100005f9, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d53, 8)` | Load value from memory address |
| 1585 | `0x7acf94` | **LOAD** | `(unique, 0x100005fd, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d5b, 8)` | Load value from memory address |
| 1586 | `0x7acf94` | **LOAD** | `(unique, 0x10000601, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d63, 8)` | Load value from memory address |
| 1587 | `0x7acf98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1588 | `0x7acf9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1589 | `0x7acfa0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1590 | `0x7acfa4` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002006, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 1591 | `0x7acfa4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1592 | `0x7acfa4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1593 | `0x7acfa4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7acfa4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7acfa4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7acfa4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7acfa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7acfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7acfa4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7acfa4` | **PTRSUB** | `(unique, 0x10002006, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1609 | `0x7acfa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1610 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x7acfa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x7acfa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x7acfa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x7acfa8` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x7acfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x7acfb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1627 | `0x7acfb0` | **CBRANCH** | `` | `(ram, 0x7acfe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x7acfb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1629 | `0x7acfb4` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x7acfb4` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(unique, 0x10000dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x7acfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001501, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x7acfbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002016, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1633 | `0x7acfbc` | **CBRANCH** | `` | `(ram, 0x7acfe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x7acfbc` | **CAST** | `(unique, 0x10002016, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1635 | `0x7acfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002017, 8)` | Direct function call |
| 1636 | `0x7acfc4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7acfc4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7acfc4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7acfc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7acfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7acfc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7acfc4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7acfc4` | **CAST** | `(unique, 0x10002017, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1652 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10000dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d73, 8)` | `(unique, 0x10001d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d7b, 8)` | `(unique, 0x10001d73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d83, 8)` | `(unique, 0x10001d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(unique, 0x10000dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d93, 8)` | `(unique, 0x10001d8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001d9b, 8)` | `(unique, 0x10001d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x7acfc8` | **PTRSUB** | `(unique, 0x10001da3, 8)` | `(unique, 0x10001d9b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x7acfc8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1662 | `0x7acfc8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d83, 8)` | Load value from memory address |
| 1663 | `0x7acfc8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001da3, 8)` | Load value from memory address |
| 1664 | `0x7acfcc` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1665 | `0x7acfd0` | **PTRSUB** | `(unique, 0x1000201f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x7acfd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000201f, 8)` | Type cast without changing bit representation |
| 1667 | `0x7acfd8` | **INT_AND** | `(unique, 0x10002027, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 1668 | `0x7acfd8` | **CAST** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10002027, 8)` | Type cast without changing bit representation |
| 1669 | `0x7acfdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1670 | `0x7acfdc` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x7acfdc` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x7acfdc` | **PTRSUB** | `(unique, 0x1000194a, 8)` | `(unique, 0x10001519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x7acfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000194a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x7acfe0` | **CALL** | `` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1675 | `0x7acfe0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7acfe0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7acfe0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7acfe0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7acfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7acfe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7acfe0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xd5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7acfe4` | **CBRANCH** | `` | `(ram, 0x7acca4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7acfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7acfe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7acfe4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7acfe4` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7acfe4` | **COPY** | `(unique, 0x10001e97, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 1707 | `0x7acfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1708 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7acfe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7acfe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7acfe8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7acfe8` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7acfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x7acfec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1725 | `0x7acfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x7acff0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1727 | `0x7acff4` | **CBRANCH** | `` | `(ram, 0x7ad080, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x7acff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1729 | `0x7acff8` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x7acff8` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x7acff8` | **PTRSUB** | `(unique, 0x1000195a, 8)` | `(unique, 0x10001529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x7acff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000195a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7ad000` | **PTRSUB** | `(unique, 0x10002068, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x7ad000` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002068, 8)` | Type cast without changing bit representation |
| 1735 | `0x7ad004` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1736 | `0x7ad004` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1737 | `0x7ad008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x7ad00c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1739 | `0x7ad010` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002070, 8), (unique, 0x23700, 8)` | Direct function call |
| 1740 | `0x7ad010` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1741 | `0x7ad010` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1742 | `0x7ad010` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1743 | `0x7ad010` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7ad010` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7ad010` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7ad010` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7ad010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7ad010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7ad010` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7ad010` | **CAST** | `(unique, 0x10002070, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1759 | `0x7ad018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001539, 8)` | Load value from memory address |
| 1760 | `0x7ad018` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1761 | `0x7ad018` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x7ad018` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x7ad018` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x7ad018` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x10000e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x7ad018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e25, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x7ad018` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(unique, 0x10000e3d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x7ad018` | **PTRSUB** | `(unique, 0x1000196a, 8)` | `(unique, 0x10001549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x7ad018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000196a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x7ad028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1770 | `0x7ad028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x7ad02c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1772 | `0x7ad02c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x7ad02c` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(unique, 0x10000e55, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x7ad02c` | **PTRSUB** | `(unique, 0x1000197a, 8)` | `(unique, 0x10001559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x7ad02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x7ad030` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1777 | `0x7ad034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1778 | `0x7ad034` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1779 | `0x7ad038` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1780 | `0x7ad038` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1781 | `0x7ad03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1782 | `0x7ad03c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1783 | `0x7ad040` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1784 | `0x7ad040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x7ad044` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1786 | `0x7ad044` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x7ad044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x7ad048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1789 | `0x7ad048` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1790 | `0x7ad050` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 1791 | `0x7ad054` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 1792 | `0x7ad05c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1793 | `0x7ad060` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001ddf, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1794 | `0x7ad064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1795 | `0x7ad068` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1796 | `0x7ad06c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1797 | `0x7ad070` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1798 | `0x7ad074` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1799 | `0x7ad07c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002078, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1800 | `0x7ad07c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1801 | `0x7ad07c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1802 | `0x7ad07c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7ad07c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7ad07c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7ad07c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7ad07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7ad07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7ad07c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7ad07c` | **PTRSUB** | `(unique, 0x10002078, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1818 | `0x7ad080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1819 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7ad080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7ad080` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7ad080` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7ad080` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7ad080` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x7ad080` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10000e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x7ad080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001571, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x7ad088` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002080, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1838 | `0x7ad088` | **CBRANCH** | `` | `(ram, 0x7ad104, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x7ad088` | **CAST** | `(unique, 0x10002080, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1840 | `0x7ad090` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x40c8, 8)` | Direct function call |
| 1841 | `0x7ad090` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7ad090` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7ad090` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7ad090` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7ad090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7ad090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7ad090` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7ad098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1857 | `0x7ad098` | **CBRANCH** | `` | `(ram, 0x7ad104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x7ad09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1859 | `0x7ad09c` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x7ad09c` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x7ad09c` | **PTRSUB** | `(unique, 0x10001992, 8)` | `(unique, 0x10001581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x7ad09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001992, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x7ad0a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001591, 8)` | Load value from memory address |
| 1864 | `0x7ad0a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1865 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(unique, 0x10000ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x7ad0a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e9d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(unique, 0x10000eb5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x100019a2, 8)` | `(unique, 0x100015a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x7ad0a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x7ad0a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1874 | `0x7ad0a4` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x7ad0a4` | **PTRSUB** | `(unique, 0x100015b1, 8)` | `(unique, 0x10000ec5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x7ad0a4` | **PTRSUB** | `(unique, 0x100019b2, 8)` | `(unique, 0x100015b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x7ad0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x7ad0a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1879 | `0x7ad0a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1880 | `0x7ad0a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x7ad0a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x7ad0ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1883 | `0x7ad0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x7ad0b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1885 | `0x7ad0b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1886 | `0x7ad0b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1887 | `0x7ad0b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1888 | `0x7ad0b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1889 | `0x7ad0c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1890 | `0x7ad0c0` | **CBRANCH** | `` | `(ram, 0x7ad104, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x7ad0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1892 | `0x7ad0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x7ad0d0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1894 | `0x7ad0d0` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x7ad0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef5, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x7ad0d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1897 | `0x7ad0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x7ad0e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1899 | `0x7ad0e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 1900 | `0x7ad0e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1901 | `0x7ad0ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10001ddf, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1902 | `0x7ad0f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1903 | `0x7ad0f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1904 | `0x7ad0f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1905 | `0x7ad0fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1906 | `0x7ad100` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002081, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1907 | `0x7ad100` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1908 | `0x7ad100` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1909 | `0x7ad100` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7ad100` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7ad100` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7ad100` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7ad100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7ad100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7ad100` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7ad100` | **PTRSUB** | `(unique, 0x10002081, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1925 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x7ad104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7ad104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x7ad104` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7ad104` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x7ad110` | **CBRANCH** | `` | `(ram, 0x7ad128, 1), (unique, 0x10000716, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x7ad110` | **BOOL_AND** | `(unique, 0x10000716, 1)` | `(unique, 0x1000069c, 1), (unique, 0x10000718, 1)` | Boolean AND |
| 1942 | `0x7ad110` | **BOOL_NEGATE** | `(unique, 0x10000718, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 1943 | `0x7ad114` | **CBRANCH** | `` | `(ram, 0x7ad128, 1), (unique, 0x10000719, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x7ad114` | **BOOL_NEGATE** | `(unique, 0x10000719, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 1945 | `0x7ad124` | **CALL** | `` | `(ram, 0x7ad450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1946 | `0x7ad124` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7ad124` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7ad124` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7ad124` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7ad124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7ad124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7ad124` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7ad128` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1962 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x7ad128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x7ad128` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x7ad128` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x7ad128` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x7ad128` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x7ad128` | **PTRSUB** | `(unique, 0x100015c9, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x7ad128` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015c9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x7ad128` | **COPY** | `(unique, 0x10001ddb, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1981 | `0x7ad12c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1982 | `0x7ad130` | **CBRANCH** | `` | `(ram, 0x7ad140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1983 | `0x7ad134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1984 | `0x7ad134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x7ad138` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1986 | `0x7ad13c` | **CBRANCH** | `` | `(ram, 0x7ad228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1987 | `0x7ad140` | **CBRANCH** | `` | `(ram, 0x7ad228, 1), (unique, 0x1000071c, 1)` | Conditional branch based on boolean condition |
| 1988 | `0x7ad140` | **BOOL_NEGATE** | `(unique, 0x1000071c, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 1989 | `0x7ad148` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d9, 8)` | Load value from memory address |
| 1990 | `0x7ad148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x7ad148` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x7ad148` | **PTRSUB** | `(unique, 0x100015d9, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x7ad150` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1994 | `0x7ad150` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7ad150` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7ad150` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7ad150` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7ad150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7ad150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7ad150` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7ad154` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2010 | `0x7ad154` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x7ad154` | **PTRSUB** | `(unique, 0x100015e1, 8)` | `(unique, 0x10000f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x7ad154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x7ad164` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5020, 4), (unique, 0x10001ddb, 4)` | Direct function call |
| 2014 | `0x7ad164` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7ad164` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7ad164` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7ad164` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7ad164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7ad164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7ad164` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7ad168` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2030 | `0x7ad168` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x7ad168` | **PTRSUB** | `(unique, 0x100015f1, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x7ad168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x7ad178` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5020, 4), (unique, 0x10001ddb, 4)` | Direct function call |
| 2034 | `0x7ad178` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7ad178` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7ad178` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7ad178` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7ad178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7ad178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7ad178` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7ad17c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2050 | `0x7ad17c` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x7ad17c` | **PTRSUB** | `(unique, 0x10001601, 8)` | `(unique, 0x10000f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x7ad17c` | **PTRSUB** | `(unique, 0x100019da, 8)` | `(unique, 0x10001601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x7ad17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x7ad180` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x7ad180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f65, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x7ad18c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2057 | `0x7ad18c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2058 | `0x7ad18c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2059 | `0x7ad18c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2060 | `0x7ad18c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7ad18c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7ad18c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7ad18c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7ad18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7ad18c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7ad18c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7ad198` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2076 | `0x7ad1a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2077 | `0x7ad1a0` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x7ad1a0` | **PTRSUB** | `(unique, 0x10001619, 8)` | `(unique, 0x10000f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x7ad1a0` | **PTRSUB** | `(unique, 0x100019ea, 8)` | `(unique, 0x10001619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x7ad1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x7ad1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001629, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2082 | `0x7ad1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2083 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7ad1a4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x10001629, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x7ad1a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f85, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x10001639, 8)` | `(unique, 0x10000f9d, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x100019fa, 8)` | `(unique, 0x10001639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7ad1a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100019fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x7ad1a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2098 | `0x7ad1ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2099 | `0x7ad1ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2100 | `0x7ad1b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2101 | `0x7ad1b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2102 | `0x7ad1b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2103 | `0x7ad1c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2104 | `0x7ad1c0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2105 | `0x7ad1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2106 | `0x7ad1c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7ad1c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7ad1c4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7ad1c4` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x7ad1c4` | **PTRSUB** | `(unique, 0x10001649, 8)` | `(unique, 0x10000fad, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x7ad1c4` | **PTRSUB** | `(unique, 0x10001a0a, 8)` | `(unique, 0x10001649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x7ad1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a0a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x7ad1c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2114 | `0x7ad1c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2115 | `0x7ad1c8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2116 | `0x7ad1c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2117 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7ad1c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7ad1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7ad1c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7ad1c8` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7ad1cc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2133 | `0x7ad1cc` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x7ad1cc` | **PTRSUB** | `(unique, 0x10001659, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x7ad1cc` | **PTRSUB** | `(unique, 0x10001a1a, 8)` | `(unique, 0x10001659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x7ad1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x7ad1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001669, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2138 | `0x7ad1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2139 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7ad1d0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10001669, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x7ad1d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000fcd, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10001679, 8)` | `(unique, 0x10000fe5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x10001a2a, 8)` | `(unique, 0x10001679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x7ad1d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001a2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x7ad1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2154 | `0x7ad1d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7ad1d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7ad1d4` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7ad1d4` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x7ad1d4` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(unique, 0x10000ff5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x7ad1d4` | **PTRSUB** | `(unique, 0x10001a3a, 8)` | `(unique, 0x10001689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x7ad1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a3a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x7ad1d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2162 | `0x7ad1d8` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x7ad1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001005, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x7ad1dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2165 | `0x7ad1dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2166 | `0x7ad1dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x7ad1dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x7ad1e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2169 | `0x7ad1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x7ad1e4` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x7ad1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000102d, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x7ad1e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2173 | `0x7ad1f0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2174 | `0x7ad1f4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2175 | `0x7ad1f8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2176 | `0x7ad1fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | Direct function call |
| 2177 | `0x7ad1fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2178 | `0x7ad1fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2179 | `0x7ad1fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2180 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7ad1fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7ad1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7ad1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7ad1fc` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7ad200` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2196 | `0x7ad200` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2197 | `0x7ad200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x7ad200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x7ad204` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2200 | `0x7ad204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x7ad20c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2202 | `0x7ad210` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2203 | `0x7ad214` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2204 | `0x7ad224` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002089, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2205 | `0x7ad224` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2206 | `0x7ad224` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2207 | `0x7ad224` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2208 | `0x7ad224` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2209 | `0x7ad224` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7ad224` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7ad224` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7ad224` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7ad224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7ad224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7ad224` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7ad224` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2225 | `0x7ad224` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2226 | `0x7ad224` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2227 | `0x7ad224` | **PTRSUB** | `(unique, 0x10002089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2228 | `0x7ad228` | **CBRANCH** | `` | `(ram, 0x7ad348, 1), (unique, 0x1000071d, 1)` | Conditional branch based on boolean condition |
| 2229 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x7ad228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x7ad228` | **BOOL_AND** | `(unique, 0x1000071d, 1)` | `(unique, 0x1000069c, 1), (unique, 0x1000071f, 1)` | Boolean AND |
| 2242 | `0x7ad228` | **BOOL_NEGATE** | `(unique, 0x1000071f, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 2243 | `0x7ad228` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7ad228` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x7ad228` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x7ad22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2247 | `0x7ad22c` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x7ad22c` | **PTRSUB** | `(unique, 0x100016a9, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x7ad22c` | **PTRSUB** | `(unique, 0x10001a4a, 8)` | `(unique, 0x100016a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x7ad22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a4a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x7ad230` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2252 | `0x7ad230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x7ad238` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2254 | `0x7ad238` | **CBRANCH** | `` | `(ram, 0x7ad348, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2255 | `0x7ad23c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2256 | `0x7ad248` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2257 | `0x7ad248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x7ad250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001ddf, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2259 | `0x7ad254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point multiplication |
| 2260 | `0x7ad25c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2261 | `0x7ad260` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 2262 | `0x7ad264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2263 | `0x7ad26c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2264 | `0x7ad26c` | **CBRANCH** | `` | `(ram, 0x7ad27c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x7ad270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x7ad278` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x63, 4), (register...` | Direct function call |
| 2267 | `0x7ad278` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7ad278` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7ad278` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7ad278` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7ad278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7ad278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7ad278` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x7ad27c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x7ad27c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x7ad27c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x7ad27c` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x7ad280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xc8, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 2298 | `0x7ad280` | **CBRANCH** | `` | `(ram, 0x7ad348, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2299 | `0x7ad284` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100016b9, 8)` | Load value from memory address |
| 2300 | `0x7ad284` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2301 | `0x7ad284` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x7ad284` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x7ad284` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x7ad284` | **PTRSUB** | `(unique, 0x100016b9, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x7ad284` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000107d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x7ad284` | **PTRSUB** | `(unique, 0x100016c9, 8)` | `(unique, 0x10001095, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x7ad284` | **PTRSUB** | `(unique, 0x10001a5a, 8)` | `(unique, 0x100016c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x7ad284` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x7ad288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2310 | `0x7ad288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x7ad290` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2312 | `0x7ad290` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x7ad290` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0x100010ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x7ad290` | **PTRSUB** | `(unique, 0x10001a6a, 8)` | `(unique, 0x100016d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x7ad290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a6a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x7ad2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2317 | `0x7ad2a0` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x7ad2a0` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x7ad2a0` | **PTRSUB** | `(unique, 0x10001a7a, 8)` | `(unique, 0x100016e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x7ad2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a7a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x7ad2a4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2322 | `0x7ad2a8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2323 | `0x7ad2a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2324 | `0x7ad2a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x7ad2a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x7ad2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2327 | `0x7ad2ac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2328 | `0x7ad2b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 2329 | `0x7ad2b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2330 | `0x7ad2b4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2331 | `0x7ad2b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 2332 | `0x7ad2bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2333 | `0x7ad2c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2334 | `0x7ad2c0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2335 | `0x7ad2c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x7ad2c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x7ad2c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2338 | `0x7ad2c8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2339 | `0x7ad2d0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2340 | `0x7ad2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x7ad2d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2342 | `0x7ad2d4` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x7ad2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f5, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x7ad2d8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2345 | `0x7ad2dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2346 | `0x7ad2e0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2347 | `0x7ad2e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2348 | `0x7ad2e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2349 | `0x7ad2e8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 2350 | `0x7ad2e8` | **CBRANCH** | `` | `(ram, 0x7ad2ec, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2351 | `0x7ad2e8` | **COPY** | `(unique, 0x10001e7b, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2352 | `0x7ad2e8` | **COPY** | `(unique, 0x10001e7f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2353 | `0x7ad2ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2354 | `0x7ad2ec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001e7b, 4), (unique, 0x10001e7f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x7ad2f0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2356 | `0x7ad2f4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2357 | `0x7ad2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2358 | `0x7ad2f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2359 | `0x7ad2fc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2360 | `0x7ad2fc` | **CBRANCH** | `` | `(ram, 0x7ad300, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2361 | `0x7ad2fc` | **COPY** | `(unique, 0x10001e83, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2362 | `0x7ad2fc` | **COPY** | `(unique, 0x10001e87, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2363 | `0x7ad300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2364 | `0x7ad300` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2365 | `0x7ad300` | **MULTIEQUAL** | `(unique, 0x10000571, 4)` | `(unique, 0x10001e83, 4), (unique, 0x10001e87, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x7ad304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2367 | `0x7ad304` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2368 | `0x7ad308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2369 | `0x7ad308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000571, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2370 | `0x7ad30c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2371 | `0x7ad310` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2372 | `0x7ad314` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2373 | `0x7ad328` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002091, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2374 | `0x7ad328` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2375 | `0x7ad328` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2376 | `0x7ad328` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7ad328` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7ad328` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x7ad328` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x7ad328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7ad328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x7ad328` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7ad328` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2392 | `0x7ad328` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2393 | `0x7ad328` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2394 | `0x7ad328` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2395 | `0x7ad330` | **PIECE** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000651, 4), (unique, 0x1000064d, 4)` | Concatenate two values into a larger one |
| 2396 | `0x7ad330` | **PIECE** | `(unique, 0x1000064d, 12)` | `(unique, 0x10000655, 4), (unique, 0x1000064d, 8)` | Concatenate two values into a larger one |
| 2397 | `0x7ad330` | **COPY** | `(unique, 0x10000655, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2398 | `0x7ad330` | **COPY** | `(unique, 0x10000651, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2399 | `0x7ad330` | **COPY** | `(unique, 0x1000064d, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2400 | `0x7ad344` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002099, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 2401 | `0x7ad344` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2402 | `0x7ad344` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2403 | `0x7ad344` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7ad344` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7ad344` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7ad344` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7ad344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7ad344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7ad344` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7ad344` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2419 | `0x7ad344` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2420 | `0x7ad344` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2421 | `0x7ad344` | **PTRSUB** | `(unique, 0x10002099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2422 | `0x7ad348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2423 | `0x7ad348` | **CBRANCH** | `` | `(ram, 0x7ad368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x7ad348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7ad348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7ad348` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x7ad348` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x7ad348` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7ad350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 2430 | `0x7ad350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x7ad350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x7ad350` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x7ad350` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x3b500, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x7ad350` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(unique, 0x10001105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x7ad350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001701, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x7ad358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dbb, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 2437 | `0x7ad358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x7ad358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7ad358` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x7ad358` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2441 | `0x7ad358` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2442 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001dab, 8)` | `(unique, 0x3b500, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001db3, 8)` | `(unique, 0x10001dab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001dbb, 8)` | `(unique, 0x10001db3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001dc3, 8)` | `(unique, 0x3b500, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001dcb, 8)` | `(unique, 0x10001dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x7ad358` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10001dcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x7ad358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dd3, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 2449 | `0x7ad35c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10001ddf, 4)` | Store value to memory address |
| 2450 | `0x7ad35c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7ad35c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7ad35c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7ad368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2454 | `0x7ad368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x7ad36c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2456 | `0x7ad36c` | **CBRANCH** | `` | `(ram, 0x7ad37c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2457 | `0x7ad370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10001ddf, 4)` | Store value to memory address |
| 2458 | `0x7ad370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7ad370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7ad370` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7ad37c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2462 | `0x7ad37c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2463 | `0x7ad384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 2464 | `0x7ad388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 2465 | `0x7ad388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2466 | `0x7ad38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 2467 | `0x7ad38c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2468 | `0x7ad390` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2469 | `0x7ad394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2470 | `0x7ad394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7ad394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7ad394` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7ad394` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2474 | `0x7ad394` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x7ad394` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(unique, 0x10001135, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x7ad394` | **PTRSUB** | `(unique, 0x10001a92, 8)` | `(unique, 0x10001711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x7ad394` | **PTRSUB** | `(unique, 0x10001c2a, 8)` | `(unique, 0x10001a92, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x7ad394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c2a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x7ad398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10001ddf, 4)` | Store value to memory address |
| 2480 | `0x7ad398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7ad398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7ad398` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7ad3a8` | **PTRSUB** | `(unique, 0x10001ef3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x7ad3a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ef3, 8)` | Type cast without changing bit representation |
| 2485 | `0x7ad3bc` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10001efb, 8), (r...` | Direct function call |
| 2486 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7ad3bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7ad3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7ad3bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7ad3bc` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7ad3bc` | **CAST** | `(unique, 0x10001efb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2502 | `0x7ad3c8` | **PTRSUB** | `(unique, 0x10001f03, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x7ad3c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f03, 8)` | Type cast without changing bit representation |
| 2504 | `0x7ad3f0` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10001f0b, 8), (r...` | Direct function call |
| 2505 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7ad3f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7ad3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7ad3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7ad3f0` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7ad3f0` | **CAST** | `(unique, 0x10001f0b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2521 | `0x7ad3f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2522 | `0x7ad3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x7ad3f8` | **PTRSUB** | `(unique, 0x10001f13, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x7ad3f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f13, 8)` | Type cast without changing bit representation |
| 2525 | `0x7ad3fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2526 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x7ad3fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x7ad3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7ad3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x7ad3fc` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7ad400` | **CBRANCH** | `` | `(ram, 0x7ad41c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2542 | `0x7ad404` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2543 | `0x7ad404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x7ad408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x7ad40c` | **PTRSUB** | `(unique, 0x10001f1b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x7ad40c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f1b, 8)` | Type cast without changing bit representation |
| 2547 | `0x7ad414` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 2548 | `0x7ad414` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x7ad414` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x7ad414` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7ad414` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x7ad414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7ad414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x7ad414` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7ad418` | **BRANCH** | `` | `(ram, 0x7ad420, 1)` | Unconditional jump to target address |
| 2564 | `0x7ad41c` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2565 | `0x7ad420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2566 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x7ad420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x7ad420` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x7ad420` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x7ad420` | **MULTIEQUAL** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (ram, 0xda682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x7ad420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x7ad424` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x7ad424` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f23, 8)` | Type cast without changing bit representation |
| 2584 | `0x7ad42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2585 | `0x7ad42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x7ad430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x7ad434` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2588 | `0x7ad434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x7ad434` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x7ad434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x7ad434` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x7ad434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7ad434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x7ad434` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x7ad438` | **PTRSUB** | `(unique, 0x10001f2b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x7ad438` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f2b, 8)` | Type cast without changing bit representation |
| 2605 | `0x7ad43c` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 2606 | `0x7ad43c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x7ad43c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x7ad43c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x7ad43c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x7ad43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x7ad43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x7ad43c` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x7ad440` | **PTRSUB** | `(unique, 0x10001f33, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x7ad440` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f33, 8)` | Type cast without changing bit representation |
| 2623 | `0x7ad444` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2624 | `0x7ad444` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x7ad444` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x7ad444` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x7ad444` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x7ad444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x7ad444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x7ad444` | **INDIRECT** | `(ram, 0xda682c, 4)` | `(ram, 0xda682c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x7ad448` | **COPY** | `(unique, 0x100006a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2640 | `0x7ad44c` | **BRANCH** | `` | `(ram, 0x7ac710, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_AND | Boolean AND |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x4044, 4) | ? | — | 19996 | 20161 | 165 |
| CVar13 | (unique, 0x100003ef, 8) | ? | — | 15246 | 20121 | 4875 |
| CVar13 | (register, 0x4040, 8) | ? | — | 4323 | 15246 | 10923 |
| CVar13 | (register, 0x4048, 8) | ? | — | 4329 | 15246 | 10917 |
| iVar17 | (register, 0x40b0, 4) | ? | — | 2615 | 2662 | 47 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1502 | 20009 | 18507 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 2405 | 2442 | 37 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4070 | 19346 | 15276 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 689 | 19314 | 18625 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 858 | 19355 | 18497 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1035 | 19982 | 18947 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1244 | 19389 | 18145 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 3448 | 19441 | 15993 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 3522 | 20030 | 16508 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1871 | 20022 | 18151 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 2118 | 19487 | 17369 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 2699 | 19552 | 16853 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 195 | 19255 | 19060 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 568 | 19957 | 19389 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 3888 | 19340 | 15452 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 2444 | 19532 | 17088 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 551 | 4500 | 3949 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 494 | 4494 | 4000 |
| vecForce_02 | (VARIABLE, 0x0, 12) | ? | — | 773 | 4524 | 3751 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 687 | 4518 | 3831 |
| vecForce_04 | (VARIABLE, 0x0, 12) | ? | — | 4130 | 4512 | 382 |
| vecForce_03 | (VARIABLE, 0x0, 12) | ? | — | 4068 | 4506 | 438 |
| vecForce_05 | (VARIABLE, 0x0, 12) | ? | — | 3357 | 4554 | 1197 |
| uVar18 | (register, 0x5000, 4) | ? | — | 20006 | 20179 | 173 |
| vecForce_07 | (VARIABLE, 0x0, 12) | ? | — | 1829 | 4566 | 2737 |
| vecForce_06 | (VARIABLE, 0x0, 12) | ? | — | 1787 | 4560 | 2773 |
| vecForce_09 | (VARIABLE, 0x0, 12) | ? | — | 3446 | 4536 | 1090 |
| vecForce_08 | (VARIABLE, 0x0, 12) | ? | — | 1925 | 4572 | 2647 |
| vecForce_11 | (VARIABLE, 0x0, 12) | ? | — | 3620 | 4548 | 928 |
| vecForce_10 | (VARIABLE, 0x0, 12) | ? | — | 3520 | 4542 | 1022 |
| vecForce_13 | (VARIABLE, 0x0, 12) | ? | — | 2249 | 4584 | 2335 |
| vecForce_12 | (VARIABLE, 0x0, 12) | ? | — | 2093 | 4578 | 2485 |
| vecForce_15 | (VARIABLE, 0x0, 12) | ? | — | 2876 | 4596 | 1720 |
| vecForce_14 | (VARIABLE, 0x0, 12) | ? | — | 2549 | 4590 | 2041 |
| uVar19 | (register, 0x5004, 4) | ? | — | 20007 | 20181 | 174 |
| vecForce_16 | (VARIABLE, 0x0, 12) | ? | — | 2906 | 4602 | 1696 |
| uVar21 | (register, 0x5020, 4) | ? | — | 20011 | 20180 | 169 |
| uVar20 | (register, 0x5020, 4) | ? | — | 19979 | 20155 | 176 |
| uVar23 | (register, 0x5024, 4) | ? | — | 20012 | 20182 | 170 |
| uVar22 | (register, 0x5024, 4) | ? | — | 19980 | 20157 | 177 |
| uVar25 | (register, 0x5040, 4) | ? | — | 19984 | 20156 | 172 |
| fVar24 | (unique, 0x10000571, 4) | ? | — | 2849 | 16397 | 13548 |
| fVar24 | (unique, 0x1000072f, 4) | ? | — | 954 | 18944 | 17990 |
| fVar24 | (unique, 0x10001ddb, 4) | ? | — | 2354 | 20068 | 17714 |
| fVar24 | (unique, 0x10001e0f, 4) | ? | — | 15298 | 20076 | 4778 |
| fVar24 | (unique, 0x10001e13, 4) | ? | — | 15298 | 20077 | 4779 |
| fVar24 | (unique, 0x10001e53, 4) | ? | — | 15680 | 20093 | 4413 |
| fVar24 | (unique, 0x10001e57, 4) | ? | — | 15680 | 20094 | 4414 |
| fVar24 | (unique, 0x10001e7b, 4) | ? | — | 16386 | 20103 | 3717 |
| fVar24 | (unique, 0x10001e7f, 4) | ? | — | 16386 | 20104 | 3718 |
| fVar24 | (unique, 0x10001e83, 4) | ? | — | 16397 | 20105 | 3708 |
| fVar24 | (unique, 0x10001e87, 4) | ? | — | 16397 | 20106 | 3709 |
| fVar24 | (register, 0x5000, 4) | ? | — | 15298 | 19955 | 4657 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4072 | 4118 | 46 |
| fVar24 | (register, 0x5000, 4) | ? | — | 7754 | 18944 | 11190 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3664 | 18944 | 15280 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3645 | 3657 | 12 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2014 | 4481 | 2467 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2371 | 2422 | 51 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2482 | 2498 | 16 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2622 | 2651 | 29 |
| fVar24 | (register, 0x5020, 4) | ? | — | 812 | 20146 | 19334 |
| fVar24 | (register, 0x5040, 4) | ? | — | 576 | 15412 | 14836 |
| fVar24 | (register, 0x5060, 4) | ? | — | 3930 | 3956 | 26 |
| fVar24 | (register, 0x5060, 4) | ? | — | 2163 | 2208 | 45 |
| fVar24 | (register, 0x5060, 4) | ? | — | 2228 | 2243 | 15 |
| fVar24 | (register, 0x5080, 4) | ? | — | 3992 | 4161 | 169 |
| fVar24 | (register, 0x5080, 4) | ? | — | 752 | 767 | 15 |
| fVar24 | (register, 0x5080, 4) | ? | — | 2837 | 20105 | 17268 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 1297 | 15680 | 14383 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 15679 | 15680 | 1 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 15680 | 15681 | 1 |
| vecOffset_03 | (VARIABLE, 0x10, 12) | ? | — | 687 | 4620 | 3933 |
| uVar26 | (register, 0x5044, 4) | ? | — | 19985 | 20158 | 173 |
| vecOffset_05 | (VARIABLE, 0x10, 12) | ? | — | 3520 | 4626 | 1106 |
| vecOffset_04 | (VARIABLE, 0x10, 12) | ? | — | 4130 | 4614 | 484 |
| fVar27 | (unique, 0x100004f7, 4) | ? | — | 3350 | 15953 | 12603 |
| fVar27 | (unique, 0x10001de3, 4) | ? | — | 1755 | 20070 | 18315 |
| fVar27 | (unique, 0x10001e23, 4) | ? | — | 15302 | 20081 | 4779 |
| fVar27 | (unique, 0x10001e27, 4) | ? | — | 15302 | 20082 | 4780 |
| fVar27 | (unique, 0x10001e4b, 4) | ? | — | 15676 | 20091 | 4415 |
| fVar27 | (unique, 0x10001e4f, 4) | ? | — | 15676 | 20092 | 4416 |
| fVar27 | (unique, 0x10001e63, 4) | ? | — | 15953 | 20097 | 4144 |
| fVar27 | (unique, 0x10001e67, 4) | ? | — | 15953 | 20098 | 4145 |
| fVar27 | (register, 0x5000, 4) | ? | — | 821 | 15407 | 14586 |
| fVar27 | (register, 0x5000, 4) | ? | — | 812 | 15407 | 14595 |
| fVar27 | (register, 0x5000, 4) | ? | — | 15407 | 15408 | 1 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1332 | 20013 | 18681 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2337 | 2427 | 90 |
| fVar27 | (register, 0x5020, 4) | ? | — | 15302 | 19954 | 4652 |
| fVar27 | (register, 0x5020, 4) | ? | — | 4043 | 20139 | 16096 |
| fVar27 | (register, 0x5020, 4) | ? | — | 3639 | 3662 | 23 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1125 | 20094 | 18969 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1125 | 15676 | 14551 |
| fVar27 | (register, 0x5020, 4) | ? | — | 2009 | 4480 | 2471 |
| fVar27 | (register, 0x5060, 4) | ? | — | 3977 | 4161 | 184 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 15345 | 19961 | 4616 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 608 | 15345 | 14737 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 3731 | 15345 | 11614 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 3566 | 3593 | 27 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 2748 | 2825 | 77 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 1253 | 1307 | 54 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1084 | 20091 | 19007 |
| fVar27 | (register, 0x5120, 4) | ? | — | 2617 | 2726 | 109 |
| fVar27 | (register, 0x5140, 4) | ? | — | 3307 | 20097 | 16790 |
| fVar27 | (register, 0x5140, 4) | ? | — | 3208 | 15910 | 12702 |
| fVar27 | (register, 0x5140, 4) | ? | — | 3246 | 15910 | 12664 |
| fVar27 | (register, 0x5140, 4) | ? | — | 1765 | 1823 | 58 |
| fVar27 | (register, 0x5160, 4) | ? | — | 4053 | 19967 | 15914 |
| vecOffset_06 | (VARIABLE, 0x10, 12) | ? | — | 2549 | 4650 | 2101 |
| fVar29 | (register, 0x5020, 4) | ? | — | 3156 | 3252 | 96 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 2777 | 2860 | 83 |
| fVar29 | (register, 0x5160, 4) | ? | — | 2860 | 20056 | 17196 |
| fVar29 | (register, 0x51a0, 4) | ? | — | 3252 | 20100 | 16848 |
| fVar28 | (unique, 0x10001e37, 4) | ? | — | 15306 | 20086 | 4780 |
| fVar28 | (unique, 0x10001e3b, 4) | ? | — | 15306 | 20087 | 4781 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1324 | 3087 | 1763 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2354 | 2394 | 40 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2665 | 2798 | 133 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2831 | 2848 | 17 |
| fVar28 | (register, 0x5020, 4) | ? | — | 2458 | 2488 | 30 |
| fVar28 | (register, 0x5040, 4) | ? | — | 15306 | 19953 | 4647 |
| fVar28 | (register, 0x5040, 4) | ? | — | 4042 | 15513 | 11471 |
| fVar28 | (register, 0x5040, 4) | ? | — | 4000 | 15513 | 11513 |
| fVar28 | (register, 0x5040, 4) | ? | — | 15513 | 15515 | 2 |
| fVar28 | (register, 0x5040, 4) | ? | — | 4161 | 15513 | 11352 |
| fVar28 | (register, 0x5060, 4) | ? | — | 3780 | 3840 | 60 |
| fVar28 | (register, 0x5060, 4) | ? | — | 2071 | 2086 | 15 |
| fVar28 | (register, 0x5080, 4) | ? | — | 3924 | 3961 | 37 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 665 | 680 | 15 |
| fVar28 | (register, 0x5120, 4) | ? | — | 4043 | 19969 | 15926 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1396 | 1420 | 24 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1446 | 1458 | 12 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1545 | 15978 | 14433 |
| fVar31 | (register, 0x5040, 4) | ? | — | 2464 | 2493 | 29 |
| fVar31 | (register, 0x5040, 4) | ? | — | 2680 | 2830 | 150 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1755 | 1813 | 58 |
| fVar31 | (register, 0x5140, 4) | ? | — | 2855 | 20057 | 17202 |
| fVar31 | (register, 0x5180, 4) | ? | — | 1302 | 1349 | 47 |
| fVar30 | (unique, 0x10000611, 4) | ? | — | 3340 | 16485 | 13145 |
| fVar30 | (unique, 0x10001e5b, 4) | ? | — | 15776 | 20095 | 4319 |
| fVar30 | (unique, 0x10001e5f, 4) | ? | — | 15776 | 20096 | 4320 |
| fVar30 | (unique, 0x10001e8b, 4) | ? | — | 16485 | 20107 | 3622 |
| fVar30 | (unique, 0x10001e8f, 4) | ? | — | 16485 | 20108 | 3623 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1718 | 15839 | 14121 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1653 | 15982 | 14329 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1701 | 15839 | 14138 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1634 | 20183 | 18549 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1634 | 15968 | 14334 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2407 | 4485 | 2078 |
| fVar30 | (register, 0x5020, 4) | ? | — | 2671 | 2787 | 116 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 3936 | 3969 | 33 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 3456 | 3516 | 60 |
| fVar30 | (register, 0x5120, 4) | ? | — | 2850 | 20058 | 17208 |
| fVar30 | (register, 0x5140, 4) | ? | — | 4048 | 19968 | 15920 |
| fVar30 | (register, 0x5160, 4) | ? | — | 1318 | 1381 | 63 |
| fVar30 | (register, 0x5180, 4) | ? | — | 3128 | 20111 | 16983 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3134 | 15937 | 12803 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1629 | 15853 | 14224 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1623 | 15853 | 14230 |
| fVar33 | (register, 0x5060, 4) | ? | — | 15853 | 15854 | 1 |
| fVar33 | (register, 0x5060, 4) | ? | — | 2470 | 2498 | 28 |
| fVar33 | (register, 0x5080, 4) | ? | — | 2731 | 20104 | 17373 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 1313 | 1349 | 36 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 1760 | 1818 | 58 |
| fVar32 | (register, 0x5180, 4) | ? | — | 3247 | 20108 | 16861 |
| fVar34 | (unique, 0x10001e6b, 4) | ? | — | 15957 | 20099 | 4142 |
| fVar34 | (unique, 0x10001e6f, 4) | ? | — | 15957 | 20100 | 4143 |
| fVar34 | (register, 0x5020, 4) | ? | — | 3345 | 15957 | 12612 |
| fVar34 | (register, 0x50c0, 4) | ? | — | 3145 | 3225 | 80 |
| fVar34 | (register, 0x5200, 4) | ? | — | 2706 | 2802 | 96 |
| this | (register, 0x4000, 8) | ? | — | 120 | 20197 | 20077 |
| local_120 | (register, 0x5000, 4) | ? | — | 1226 | 16660 | 15434 |
| local_120 | (register, 0x5040, 4) | ? | — | 1318 | 16661 | 15343 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16638 | 16638 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16638 | 16703 | 65 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16639 | 16647 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16647 | 16703 | 56 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16648 | 16703 | 55 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16648 | 16710 | 62 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16649 | 16710 | 61 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16650 | 16710 | 60 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16652 | 16653 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16653 | 16707 | 54 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16650 | 16651 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16651 | 16705 | 54 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16705 | 16707 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16654 | 16709 | 55 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16654 | 16709 | 55 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16655 | 16708 | 53 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16708 | 16709 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16692 | 16708 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16660 | 16660 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16661 | 16662 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16662 | 16663 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16663 | 16693 | 30 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16671 | 16693 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16664 | 16668 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16668 | 16691 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16671 | 16672 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16672 | 20017 | 3345 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16673 | 16674 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16674 | 16692 | 18 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 3517 | 16666 | 13149 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16666 | 16667 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16667 | 16691 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16669 | 16691 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16669 | 16670 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16670 | 16690 | 20 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16690 | 16693 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16692 | 16706 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1972 | 16675 | 14703 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16675 | 16676 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16676 | 16706 | 30 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16677 | 16706 | 29 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16677 | 16699 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16678 | 16699 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16679 | 16701 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16679 | 16701 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16680 | 16701 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16680 | 16681 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16681 | 16682 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16682 | 16683 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16683 | 16684 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16684 | 16685 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16685 | 16686 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16686 | 16698 | 12 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16687 | 16698 | 11 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16687 | 16695 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16688 | 16695 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16688 | 16689 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16689 | 16689 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16640 | 16641 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16641 | 16642 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16642 | 16704 | 62 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16643 | 16704 | 61 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16644 | 16704 | 60 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16644 | 16645 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16645 | 16646 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 16646 | 16703 | 57 |
| local_128 | (register, 0x5000, 4) | ? | — | 16515 | 20164 | 3649 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16492 | 16492 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16492 | 16557 | 65 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16493 | 16501 | 8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16501 | 16557 | 56 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16502 | 16557 | 55 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16502 | 16564 | 62 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16503 | 16564 | 61 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16504 | 16564 | 60 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16506 | 16507 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16507 | 16561 | 54 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16504 | 16505 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16505 | 16559 | 54 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16559 | 16561 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16508 | 16563 | 55 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16508 | 16563 | 55 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16509 | 16562 | 53 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16562 | 16563 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16546 | 16562 | 16 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1192 | 16514 | 15322 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16514 | 16514 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16515 | 16516 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16516 | 16517 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16517 | 16547 | 30 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16525 | 16547 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16518 | 16522 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16522 | 16545 | 23 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16525 | 16526 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16526 | 20187 | 3661 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16527 | 16528 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16528 | 16546 | 18 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16519 | 20171 | 3652 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16520 | 16521 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16521 | 16545 | 24 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16523 | 16545 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16523 | 16524 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16524 | 16544 | 20 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16544 | 16547 | 3 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16546 | 16560 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16490 | 16529 | 39 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16529 | 16530 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16530 | 16560 | 30 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16531 | 16560 | 29 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16531 | 16553 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16532 | 16553 | 21 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16533 | 16555 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16533 | 16555 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16534 | 16555 | 21 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16534 | 16535 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16535 | 16536 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16536 | 16537 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16537 | 16538 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16538 | 16539 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16539 | 16540 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16540 | 16552 | 12 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16541 | 16552 | 11 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16541 | 16549 | 8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16542 | 16549 | 7 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16542 | 16543 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16543 | 16543 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16494 | 16495 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16495 | 16496 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16496 | 16558 | 62 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16497 | 16558 | 61 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16498 | 16558 | 60 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16498 | 16499 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16499 | 16500 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 16500 | 16557 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16948 | 19947 | 2999 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16948 | 17013 | 65 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16949 | 16957 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16957 | 17013 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16958 | 18803 | 1845 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16942 | 17020 | 78 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16959 | 17020 | 61 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16960 | 17020 | 60 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16962 | 16963 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16963 | 17017 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16960 | 16961 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16961 | 17016 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 17016 | 17017 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16964 | 17019 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16964 | 17019 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16965 | 17018 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 17018 | 17019 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16966 | 17018 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16966 | 16967 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16967 | 17010 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16968 | 17012 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16968 | 17012 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16969 | 17012 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16969 | 16970 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16970 | 16971 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16971 | 16972 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16972 | 16973 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16973 | 17003 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16981 | 17003 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16974 | 16978 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16978 | 17001 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16981 | 16982 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16982 | 16983 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16983 | 16984 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16984 | 17002 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16975 | 16976 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16976 | 16977 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16977 | 17001 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16979 | 17001 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16979 | 16980 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16980 | 17000 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 17000 | 17003 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16985 | 17015 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16985 | 16986 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16986 | 17015 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16987 | 17015 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16987 | 17009 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16988 | 17009 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16989 | 17011 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16989 | 17011 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16990 | 17011 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16990 | 16991 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16991 | 16992 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16992 | 16993 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16993 | 16994 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16994 | 16995 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16995 | 16996 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16996 | 17008 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16997 | 17008 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16997 | 17005 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16998 | 17005 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16998 | 16999 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16999 | 17004 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16943 | 20060 | 3117 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16950 | 16951 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16951 | 16952 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16952 | 17014 | 62 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16953 | 17014 | 61 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16954 | 17014 | 60 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16954 | 16955 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16955 | 16956 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 16956 | 17013 | 57 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1729 | 20015 | 18286 |
| local_d0 | (register, 0x5000, 4) | ? | — | 3104 | 16893 | 13789 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16867 | 16867 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16867 | 16932 | 65 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16868 | 16876 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16876 | 16932 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16877 | 16932 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16877 | 16939 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16878 | 16939 | 61 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16879 | 16939 | 60 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16881 | 16882 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16882 | 16936 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16879 | 16880 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16880 | 16935 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16935 | 16936 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16883 | 16938 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16883 | 16938 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16884 | 16937 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16937 | 16938 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16885 | 16937 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16885 | 16886 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16886 | 16929 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16887 | 16931 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16887 | 16931 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16888 | 16931 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16888 | 16889 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16889 | 16890 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16890 | 16891 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16891 | 16892 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16892 | 16922 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16921 | 16922 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16893 | 16897 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16897 | 16919 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16900 | 16901 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16901 | 16902 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16902 | 16903 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16903 | 16921 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16894 | 16895 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16895 | 16896 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16896 | 16919 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16898 | 16920 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16898 | 16898 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3404 | 16899 | 13495 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16899 | 16920 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16920 | 16922 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16904 | 16934 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16904 | 16905 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16905 | 16934 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16906 | 16934 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16906 | 16928 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16907 | 16928 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16908 | 16930 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16908 | 16930 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16909 | 16930 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16909 | 16910 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16910 | 16911 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16911 | 16912 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16912 | 16913 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16913 | 16914 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16914 | 16915 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16915 | 16927 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16916 | 16927 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16916 | 16924 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16917 | 16924 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16917 | 16918 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16918 | 16918 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16869 | 16870 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16870 | 16871 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16871 | 16933 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16872 | 16933 | 61 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16873 | 16933 | 60 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16873 | 16874 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16874 | 16875 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 16875 | 16932 | 57 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16794 | 16794 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16794 | 16859 | 65 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16795 | 16803 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16803 | 16859 | 56 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16804 | 16859 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16804 | 16866 | 62 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16805 | 16866 | 61 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16806 | 16866 | 60 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16808 | 16809 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16809 | 16863 | 54 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16806 | 16807 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16807 | 16862 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16862 | 16863 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16810 | 16865 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16810 | 16865 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16811 | 16864 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16864 | 16865 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16812 | 16864 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16812 | 16813 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16813 | 16856 | 43 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16814 | 16858 | 44 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16814 | 16858 | 44 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16815 | 16858 | 43 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16815 | 16816 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16816 | 16817 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16817 | 16818 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16818 | 16819 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16819 | 16849 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16848 | 16849 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16791 | 16820 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16820 | 16824 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16824 | 16846 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16793 | 16827 | 34 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16827 | 16828 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16828 | 16829 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16829 | 16830 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16830 | 16848 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16821 | 16822 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16822 | 16823 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16823 | 16846 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 16825 | 16847 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pBoatHandling | tBoatHandlingData * | 1 |
| bBoatHasHitWall | bool | 1 |
| fPrevVolume | float * | 1 |
| bBoatGrounded | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar13 | (unique, 0x100003ef, 8) | 0x7ac70c | CAST@0x7ac708 |
| fVar24 | (unique, 0x10000571, 4) | 0x7ad300 | FLOAT_ADD@0x7ad308 |
| fVar24 | (unique, 0x1000072f, 4) | 0x7acafc | FLOAT_LESS@0x7acaa0 |
| fVar24 | (register, 0x5000, 4) | 0x7ac78c | COPY@0x7ac790 |
| fVar24 | (register, 0x5080, 4) | 0x7ad2ec | FLOAT_LESSEQUAL@0x7ad2fc, COPY@0x7ad2fc |
| fVar24 | (register, 0x51c0, 4) | 0x7acb80 | FLOAT_MULT@0x7acbf0, FLOAT_MULT@0x7acbf8, FLOAT_DIV@0x7acec8 |
| fVar27 | (unique, 0x100004f7, 4) | 0x7acdfc | FLOAT_MULT@0x7ace0c |
| fVar27 | (register, 0x5000, 4) | 0x7ac980 | STORE@0x7ac984 |
| fVar27 | (register, 0x5020, 4) | 0x7ac78c | COPY@0x7ac790 |
| fVar27 | (register, 0x5020, 4) | 0x7acb54 | FLOAT_SUB@0x7acb58 |
| fVar27 | (register, 0x50a0, 4) | 0x7ac7f4 | COPY@0x7ac828 |
| fVar27 | (register, 0x5140, 4) | 0x7acdd4 | FLOAT_MULT@0x7acf14, FLOAT_MULT@0x7acf40, FLOAT_MULT@0x7acf7c, FLOAT_LESSEQUAL@0x7acdf8... |
| fVar28 | (register, 0x5040, 4) | 0x7ac78c | COPY@0x7ac790 |
| fVar28 | (register, 0x5040, 4) | 0x7ac9a8 | CALLOTHER@0x7ac9c4 |
| fVar30 | (unique, 0x10000611, 4) | 0x7ace04 | FLOAT_MULT@0x7ace04 |
| fVar30 | (register, 0x5000, 4) | 0x7ace54 | FLOAT_MULT@0x7ace5c, FLOAT_MULT@0x7ace60, FLOAT_MULT@0x7ace64 |
| fVar30 | (register, 0x5000, 4) | 0x7ace30 | FLOAT_LESS@0x7ace34, FLOAT_LESS@0x7ace40, FLOAT_NEG@0x7ace50, MULTIEQUAL@0x7ace54, MULT... |
| fVar30 | (register, 0x5180, 4) | 0x7acc64 | COPY@0x7acc8c, FLOAT_MULT@0x7acd74, FLOAT_MULT@0x7acd7c, FLOAT_MULT@0x7acd84 |
| fVar33 | (register, 0x5060, 4) | 0x7ace28 | FLOAT_MULT@0x7ace28 |
| fVar34 | (register, 0x5020, 4) | 0x7ace04 | FLOAT_MULT@0x7ace08 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ac710 | INDIRECT@0x7ac790 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7aca50 | MULTIEQUAL@0x7acfe8, MULTIEQUAL@0x7acfe8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7acfe8 | MULTIEQUAL@0x7ad080 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ac710 | INDIRECT@0x7ac790 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7aca50 | MULTIEQUAL@0x7acfe8, MULTIEQUAL@0x7acfe8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7acfe8 | MULTIEQUAL@0x7ad080 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ac710 | SUBPIECE@0x7ac724, SUBPIECE@0x7ac724, INDIRECT@0x7ac790 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acb80 | INDIRECT@0x7acb84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c, MULTIEQUAL@0x7ad348, MULTIEQUAL@0x7ad348 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad27c | INDIRECT@0x7ad328, MULTIEQUAL@0x7ad348 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad348 | SUBPIECE@0x7ad37c, SUBPIECE@0x7ad37c, SUBPIECE@0x7ad358, SUBPIECE@0x7ad358 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ac710 | INDIRECT@0x7ac790 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acb80 | INDIRECT@0x7acb84 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acca4 | MULTIEQUAL@0x7acfe8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ac710 | INDIRECT@0x7ac790 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acb80 | INDIRECT@0x7acb84 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acca4 | MULTIEQUAL@0x7acfe8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ac710 | COPY@0x7ac71c, INDIRECT@0x7ac790 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acb80 | INDIRECT@0x7acb84 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| local_94 | (register, 0x5000, 4) | 0x7aced0 | FLOAT_MULT@0x7aced0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ac710 | INDIRECT@0x7ac790 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acb80 | INDIRECT@0x7acb84 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acca4 | COPY@0x7acca4, INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acfe4 | COPY@0x7acfe4, MULTIEQUAL@0x7acfe8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ac710 | INDIRECT@0x7ac790 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7aca50 | MULTIEQUAL@0x7acfe8, MULTIEQUAL@0x7acfe8 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7acfe8 | MULTIEQUAL@0x7ad080 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad27c | INDIRECT@0x7ad328 |
| fStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x7ad420 | INDIRECT@0x7ad434 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ac710 | INDIRECT@0x7ac790 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ac7c8 | INDIRECT@0x7ac9e0, MULTIEQUAL@0x7aca1c, INDIRECT@0x7ac828, MULTIEQUAL@0x7aca20, MULTIEQ... |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7aca1c | MULTIEQUAL@0x7aca20 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7aca20 | INDIRECT@0x7aca34, MULTIEQUAL@0x7aca4c, MULTIEQUAL@0x7aca4c |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7aca4c | MULTIEQUAL@0x7aca50 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7aca50 | INDIRECT@0x7acac0, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTIEQUAL@0x7acb00, MULTI... |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acb00 | INDIRECT@0x7acb40, MULTIEQUAL@0x7acb80 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acb80 | INDIRECT@0x7acb84 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acca4 | INDIRECT@0x7ace74, MULTIEQUAL@0x7acfe8 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acfa8 | INDIRECT@0x7acfc4, MULTIEQUAL@0x7acfe4, MULTIEQUAL@0x7acfe4 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acfe4 | MULTIEQUAL@0x7acca4, MULTIEQUAL@0x7acfe8 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7acfe8 | INDIRECT@0x7ad010, MULTIEQUAL@0x7ad080 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad080 | INDIRECT@0x7ad090, MULTIEQUAL@0x7ad104 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad104 | INDIRECT@0x7ad124, MULTIEQUAL@0x7ad128, MULTIEQUAL@0x7ad128 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad128 | INDIRECT@0x7ad150, MULTIEQUAL@0x7ad228, MULTIEQUAL@0x7ad228 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad228 | INDIRECT@0x7ad278, MULTIEQUAL@0x7ad27c |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad27c | INDIRECT@0x7ad328 |
| CStack_e8 | (stack, 0xffffffffffffff22, 1) | 0x7ad420 | INDIRECT@0x7ad434 |
| pRVar1 | (unique, 0x3b500, 8) | 0x7acab0 | LOAD@0x7acab8 |
| this_00 | (unique, 0x3b500, 8) | 0x7ac5b8 | INT_NOTEQUAL@0x7acafc, CALL@0x7acad4, INT_NOTEQUAL@0x7acd18, PTRSUB@0x7acd1c, PTRSUB@0x... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7acbe4 | PTRSUB@0x7acbe8, PTRSUB@0x7acbe8, PTRSUB@0x7acbec |
| bVar5 | (unique, 0x1000057b, 1) | 0x7aca20 | INT_XOR@0x7aca88 |
| bVar8 | (unique, 0x1000069b, 1) | 0x7ac710 | BOOL_NEGATE@0x7ac90c, CBRANCH@0x7ac914, MULTIEQUAL@0x7aca20, MULTIEQUAL@0x7aca20, MULTI... |
| bVar8 | (unique, 0x1000069c, 1) | 0x7aca20 | BOOL_AND@0x7ad110, BOOL_AND@0x7ad228, MULTIEQUAL@0x7ac6a4 |
| bVar8 | (unique, 0x100006a4, 1) | 0x7ac70c | MULTIEQUAL@0x7ac710 |
| bVar8 | (unique, 0x100011ae, 1) | 0x7ac6a4 | INT_OR@0x7ac6b0 |
| this_01 | (register, 0x40c8, 8) | 0x7aca50 | CALL@0x7acb40, CALL@0x7ad090 |

### SSA Def-Use Graph

Nodes: 883 | Edges: 2480

## Decompiler AST

Nodes: 5422 | Edges: 5421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ac53c | — |
| block_1 | BlockNode | B1 | 0x7ac5b8 | — |
| block_2 | BlockNode | B2 | 0x7ac5b8 | — |
| block_3 | BlockNode | B3 | 0x7ac694 | — |
| block_4 | BlockNode | B4 | 0x7ac5c4 | — |
| block_5 | BlockNode | B5 | 0x7ac6e8 | — |
| block_6 | BlockNode | B6 | 0x7ac600 | — |
| block_7 | BlockNode | B7 | 0x7ac620 | — |
| block_8 | BlockNode | B8 | 0x7ac63c | — |
| block_9 | BlockNode | B9 | 0x7ac700 | — |
| block_10 | BlockNode | B10 | 0x7ac70c | — |
| block_11 | BlockNode | B11 | 0x7ac650 | — |
| block_12 | BlockNode | B12 | 0x7ace1c | — |
| block_13 | BlockNode | B13 | 0x7ac664 | — |
| block_14 | BlockNode | B14 | 0x7ad3a4 | — |
| block_15 | BlockNode | B15 | 0x7ad41c | — |
| block_16 | BlockNode | B16 | 0x7ad404 | — |
| block_17 | BlockNode | B17 | 0x7ad420 | — |
| block_18 | BlockNode | B18 | 0x7ac67c | — |
| block_19 | BlockNode | B19 | 0x7ac710 | — |
| block_20 | BlockNode | B20 | 0x7ac728 | — |
| block_21 | BlockNode | B21 | 0x7ac73c | — |
| block_22 | BlockNode | B22 | 0x7ac754 | — |
| block_23 | BlockNode | B23 | 0x7ac764 | — |
| block_24 | BlockNode | B24 | 0x7ac78c | — |
| block_25 | BlockNode | B25 | 0x7ac798 | — |
| block_26 | BlockNode | B26 | 0x7ac7c8 | — |
| block_27 | BlockNode | B27 | 0x7ac7d4 | — |
| block_28 | BlockNode | B28 | 0x7ac89c | — |
| block_29 | BlockNode | B29 | 0x7ac8a8 | — |
| block_30 | BlockNode | B30 | 0x7ac8b4 | — |
| block_31 | BlockNode | B31 | 0x7ac8c8 | — |
| block_32 | BlockNode | B32 | 0x7ac8f0 | — |
| block_33 | BlockNode | B33 | 0x7ac90c | — |
| block_34 | BlockNode | B34 | 0x7ac918 | — |
| block_35 | BlockNode | B35 | 0x7ac91c | — |
| block_36 | BlockNode | B36 | 0x7ac92c | — |
| block_37 | BlockNode | B37 | 0x7ac990 | — |
| block_38 | BlockNode | B38 | 0x7ac9a4 | — |
| block_39 | BlockNode | B39 | 0x7ac96c | — |
| block_40 | BlockNode | B40 | 0x7ac9a8 | — |
| block_41 | BlockNode | B41 | 0x7aca1c | — |
| block_42 | BlockNode | B42 | 0x7ac7e8 | — |
| block_43 | BlockNode | B43 | 0x7ac7f4 | — |
| block_44 | BlockNode | B44 | 0x7ac974 | — |
| block_45 | BlockNode | B45 | 0x7acd30 | — |
| block_46 | BlockNode | B46 | 0x7ac88c | — |
| block_47 | BlockNode | B47 | 0x7ac980 | — |
| block_48 | BlockNode | B48 | 0x7aca20 | — |
| block_49 | BlockNode | B49 | 0x7aca2c | — |
| block_50 | BlockNode | B50 | 0x7aca34 | — |
| block_51 | BlockNode | B51 | 0x7aca4c | — |
| block_52 | BlockNode | B52 | 0x7aca3c | — |
| block_53 | BlockNode | B53 | 0x7aca50 | — |
| block_54 | BlockNode | B54 | 0x7aca68 | — |
| block_55 | BlockNode | B55 | 0x7acadc | — |
| block_56 | BlockNode | B56 | 0x7aca80 | — |
| block_57 | BlockNode | B57 | 0x7acafc | — |
| block_58 | BlockNode | B58 | 0x7aca88 | — |
| block_59 | BlockNode | B59 | 0x7aca90 | — |
| block_60 | BlockNode | B60 | 0x7acaa4 | — |
| block_61 | BlockNode | B61 | 0x7acab0 | — |
| block_62 | BlockNode | B62 | 0x7acab0 | — |
| block_63 | BlockNode | B63 | 0x7acb00 | — |
| block_64 | BlockNode | B64 | 0x7acb7c | — |
| block_65 | BlockNode | B65 | 0x7acb0c | — |
| block_66 | BlockNode | B66 | 0x7acb50 | — |
| block_67 | BlockNode | B67 | 0x7acb54 | — |
| block_68 | BlockNode | B68 | 0x7acb68 | — |
| block_69 | BlockNode | B69 | 0x7acb74 | — |
| block_70 | BlockNode | B70 | 0x7acb80 | — |
| block_71 | BlockNode | B71 | 0x7acbe4 | — |
| block_72 | BlockNode | B72 | 0x7acbe4 | — |
| block_73 | BlockNode | B73 | 0x7acd18 | — |
| block_74 | BlockNode | B74 | 0x7acd1c | — |
| block_75 | BlockNode | B75 | 0x7acc48 | — |
| block_76 | BlockNode | B76 | 0x7acc60 | — |
| block_77 | BlockNode | B77 | 0x7acc64 | — |
| block_78 | BlockNode | B78 | 0x7acc6c | — |
| block_79 | BlockNode | B79 | 0x7acc78 | — |
| block_80 | BlockNode | B80 | 0x7acc90 | — |
| block_81 | BlockNode | B81 | 0x7acd3c | — |
| block_82 | BlockNode | B82 | 0x7acdc4 | — |
| block_83 | BlockNode | B83 | 0x7acdd4 | — |
| block_84 | BlockNode | B84 | 0x7acf04 | — |
| block_85 | BlockNode | B85 | 0x7acde0 | — |
| block_86 | BlockNode | B86 | 0x7acdf8 | — |
| block_87 | BlockNode | B87 | 0x7acdfc | — |
| block_88 | BlockNode | B88 | 0x7acdfc | — |
| block_89 | BlockNode | B89 | 0x7ace04 | — |
| block_90 | BlockNode | B90 | 0x7acfa8 | — |
| block_91 | BlockNode | B91 | 0x7acfb4 | — |
| block_92 | BlockNode | B92 | 0x7acfc0 | — |
| block_93 | BlockNode | B93 | 0x7acfe4 | — |
| block_94 | BlockNode | B94 | 0x7acca4 | — |
| block_95 | BlockNode | B95 | 0x7acca8 | — |
| block_96 | BlockNode | B96 | 0x7accf4 | — |
| block_97 | BlockNode | B97 | 0x7ace24 | — |
| block_98 | BlockNode | B98 | 0x7acd0c | — |
| block_99 | BlockNode | B99 | 0x7ace28 | — |
| block_100 | BlockNode | B100 | 0x7ace30 | — |
| block_101 | BlockNode | B101 | 0x7ace38 | — |
| block_102 | BlockNode | B102 | 0x7ace40 | — |
| block_103 | BlockNode | B103 | 0x7ace48 | — |
| block_104 | BlockNode | B104 | 0x7ace50 | — |
| block_105 | BlockNode | B105 | 0x7ace54 | — |
| block_106 | BlockNode | B106 | 0x7acecc | — |
| block_107 | BlockNode | B107 | 0x7aced0 | — |
| block_108 | BlockNode | B108 | 0x7acfe8 | — |
| block_109 | BlockNode | B109 | 0x7acff8 | — |
| block_110 | BlockNode | B110 | 0x7ad080 | — |
| block_111 | BlockNode | B111 | 0x7ad08c | — |
| block_112 | BlockNode | B112 | 0x7ad09c | — |
| block_113 | BlockNode | B113 | 0x7ad0c4 | — |
| block_114 | BlockNode | B114 | 0x7ad104 | — |
| block_115 | BlockNode | B115 | 0x7ad114 | — |
| block_116 | BlockNode | B116 | 0x7ad118 | — |
| block_117 | BlockNode | B117 | 0x7ad128 | — |
| block_118 | BlockNode | B118 | 0x7ad134 | — |
| block_119 | BlockNode | B119 | 0x7ad140 | — |
| block_120 | BlockNode | B120 | 0x7ad144 | — |
| block_121 | BlockNode | B121 | 0x7ad228 | — |
| block_122 | BlockNode | B122 | 0x7ad22c | — |
| block_123 | BlockNode | B123 | 0x7ad23c | — |
| block_124 | BlockNode | B124 | 0x7ad270 | — |
| block_125 | BlockNode | B125 | 0x7ad27c | — |
| block_126 | BlockNode | B126 | 0x7ad284 | — |
| block_127 | BlockNode | B127 | 0x7ad2e8 | — |
| block_128 | BlockNode | B128 | 0x7ad2ec | — |
| block_129 | BlockNode | B129 | 0x7ad2fc | — |
| block_130 | BlockNode | B130 | 0x7ad300 | — |
| block_131 | BlockNode | B131 | 0x7ad348 | — |
| block_132 | BlockNode | B132 | 0x7ad368 | — |
| block_133 | BlockNode | B133 | 0x7ac6b8 | — |
| block_134 | BlockNode | B134 | 0x7ac6b8 | — |
| block_135 | BlockNode | B135 | 0x7ad34c | — |
| block_136 | BlockNode | B136 | 0x7ac6a4 | — |
| block_137 | BlockNode | B137 | 0x7ac6a8 | — |
| block_138 | BlockNode | B138 | 0x7ac6b8 | — |
| stmt_0 | StmtNode | assignment | 0x7ac570 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ac570 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ac574 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ac578 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x7ac578 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ac578 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ac57c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7ac584 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ac584 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7ac588 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ac588 | 10 |
| expr_21 | ExprNode | (unique, 0x10000745, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ac588 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000745, 8), (const, 0xc4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ac5a0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ac5a8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ac5ac | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7ac5b8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ac5b8 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ac5b8 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001e07, 8), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ac5b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10001e07, 8) (unique, 0x10001ea3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ac5b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10001ea3, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7ac5bc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x320be0, 8), (unique, 0x10000735, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x7ac5bc | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x78, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ac5bc | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x78, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ac5bc | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x78, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ac5bc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x78, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ac5bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x78, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ac5bc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ac5bc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ac5bc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ac5bc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ac5bc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ac5bc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ac5bc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ac5bc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ac5bc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ac5bc | 35 |
| expr_71 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ac5bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000735, 8) (const, 0x0, 8), (const, 0xda6760, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ac5bc | 37 |
| expr_75 | ExprNode | (unique, 0x10001eab, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ac5c0 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7ac5c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x7ac694, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7ac5cc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ac5cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000765, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ac5cc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000765, 8), (const, 0xb0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7ac5e8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ac5e8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000775, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ac5e8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000775, 8), (const, 0x64, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ac5ec | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ac5f0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ac5f4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ac5fc | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7ac5fc | 50 |
| expr_101 | ExprNode | None (ram, 0x7ac6e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7ac600 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ac600 | 52 |
| expr_105 | ExprNode | (unique, 0x10000785, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ac600 | 53 |
| expr_107 | ExprNode | (unique, 0x100011d9, 8) (unique, 0x10000785, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ac600 | 54 |
| expr_109 | ExprNode | (unique, 0x1000172a, 8) (unique, 0x100011d9, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ac600 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000172a, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ac604 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10001ec3, 4), (const, 0x100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ac604 | 57 |
| expr_115 | ExprNode | (unique, 0x10001ec3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7ac60c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ec7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ac60c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ac60c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ac60c | 61 |
| expr_123 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0xc8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ac60c | 62 |
| expr_125 | ExprNode | (unique, 0x10000795, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ac60c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000795, 8), (const, 0x64, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ac60c | 64 |
| expr_129 | ExprNode | (unique, 0x10001ec7, 4) (unique, 0x59b00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7ac610 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ac610 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ac618 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (const, 0xbf19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7ac61c | 68 |
| expr_137 | ExprNode | None (ram, 0x7ac700, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7ac620 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100011f1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ac620 | 70 |
| expr_141 | ExprNode | (unique, 0x100007ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ac620 | 71 |
| expr_143 | ExprNode | (unique, 0x100007bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ac620 | 72 |
| expr_145 | ExprNode | (unique, 0x100011f1, 8) (unique, 0x100007bd, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ac620 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ad, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ac62c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ac634 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7ac638 | 76 |
| expr_153 | ExprNode | None (ram, 0x7ac700, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7ac63c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ac63c | 78 |
| expr_157 | ExprNode | (unique, 0x100007c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ac63c | 79 |
| expr_159 | ExprNode | (unique, 0x10001201, 8) (unique, 0x100007c5, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ac63c | 80 |
| expr_161 | ExprNode | (unique, 0x1000173a, 8) (unique, 0x10001201, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ac63c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000173a, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ac640 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ac648 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7ac64c | 84 |
| expr_169 | ExprNode | None (ram, 0x7ac700, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | load | 0x7ac650 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ac650 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7ac654 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ac654 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ac658 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x10001edb, 8), (const, 0x40000000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ac658 | 90 |
| expr_181 | ExprNode | (unique, 0x10001edb, 8) (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7ac65c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ee3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ac65c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ac65c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x129, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ac65c | 94 |
| expr_189 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x129, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ac65c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ac65c | 96 |
| expr_193 | ExprNode | (unique, 0x10001ee3, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ac660 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7ac660 | 98 |
| expr_197 | ExprNode | None (ram, 0x7ace1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x7ac664 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ac664 | 100 |
| expr_201 | ExprNode | (unique, 0x100007ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ac664 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ed, 8), (const, 0x64, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ac668 | 102 |
| expr_205 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10001eeb, 4), (const, 0x8000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ac668 | 103 |
| expr_207 | ExprNode | (unique, 0x10001eeb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | store | 0x7ac66c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eef, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ac66c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ac66c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x132, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ac66c | 107 |
| expr_215 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x132, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ac66c | 108 |
| expr_217 | ExprNode | (unique, 0x100007fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ac66c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fd, 8), (const, 0x64, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ac66c | 110 |
| expr_221 | ExprNode | (unique, 0x10001eef, 4) (unique, 0x59b00, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7ac670 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ac670 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7ac674 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ac674 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x136, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ac674 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x136, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ac674 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x136, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ac674 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x136, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ac674 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x136, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ac674 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x136, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ac674 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ac674 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x136, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ac674 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x136, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ac674 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x136, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ac674 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x136, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ac674 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x136, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ac674 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ac674 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x136, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ac674 | 128 |
| expr_257 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x136, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7ac678 | 129 |
| expr_259 | ExprNode | None (ram, 0x7ad3a4, 1), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | load | 0x7ac67c | 130 |
| expr_261 | ExprNode | (unique, 0x10001f3b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ac67c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ac67c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x10001f3b, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ac688 | 133 |
| expr_267 | ExprNode | (unique, 0x100006a9, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | call | 0x7ac68c | 134 |
| expr_269 | ExprNode | None (ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f... | — | — |
| stmt_270 | StmtNode | assignment | 0x7ac68c | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x146, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ac68c | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x146, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ac68c | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x146, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ac68c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x146, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ac68c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x146, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ac68c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x146, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ac68c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x146, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ac68c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x146, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ac68c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x146, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ac68c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x146, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ac68c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ac68c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x146, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ac68c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ac68c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x146, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ac68c | 149 |
| expr_299 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x146, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7ac690 | 150 |
| expr_301 | ExprNode | None (ram, 0x7ac710, 1) | — | — |
| stmt_302 | StmtNode | load | 0x7ac694 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ac694 | 152 |
| expr_305 | ExprNode | (unique, 0x1000081d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ac694 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000081d, 8), (const, 0x64, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ac698 | 154 |
| expr_309 | ExprNode | (unique, 0x100006a1, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ac69c | 155 |
| expr_311 | ExprNode | (unique, 0x24300, 4) (unique, 0x10001eb3, 4), (const, 0xfffffeff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ac69c | 156 |
| expr_313 | ExprNode | (unique, 0x10001eb3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | store | 0x7ac6a0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ac6a0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10fa, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ac6a0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10fa, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ac6a0 | 160 |
| expr_321 | ExprNode | (ram, 0xda682c, 4) (ram, 0xda682c, 4), (const, 0x10fa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ac6a0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000082d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ac6a0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000082d, 8), (const, 0x64, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ac6a0 | 163 |
| expr_327 | ExprNode | (unique, 0x10001eb7, 4) (unique, 0x24300, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ac6a4 | 164 |
| expr_329 | ExprNode | (unique, 0x100011ad, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x7ac6a4 | 165 |
| expr_331 | ExprNode | None (ram, 0x7ac6b8, 1), (unique, 0x100011ad, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ac6a4 | 166 |
| expr_333 | ExprNode | (unique, 0x100011ae, 1) (unique, 0x100006a1, 1), (unique, 0x1000069c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ac6a4 | 167 |
| expr_335 | ExprNode | (unique, 0x100011af, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ac6a4 | 168 |
| expr_337 | ExprNode | (unique, 0x100011b3, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ac6a4 | 169 |
| expr_339 | ExprNode | (unique, 0x100011b7, 4) (ram, 0xda682c, 4), (ram, 0xda682c, 4) | — | — |
| stmt_340 | StmtNode | load | 0x7ac6a8 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ac6a8 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x764, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ac6ac | 172 |
| expr_345 | ExprNode | (unique, 0x1000058d, 1) (unique, 0x100020a1, 1), (const, 0xfe, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ac6ac | 173 |
| expr_347 | ExprNode | (unique, 0x100020a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ac6b0 | 174 |
| expr_349 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000058d, 1), (unique, 0x100011ae, 1) | — | — |
| stmt_350 | StmtNode | store | 0x7ac6b4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100020a2, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ac6b4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100011af, 4), (const, 0xbc4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ac6b4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100011b3, 4), (const, 0xbc4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ac6b4 | 178 |
| expr_357 | ExprNode | (ram, 0xda682c, 4) (unique, 0x100011b7, 4), (const, 0xbc4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ac6b4 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x764, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ac570 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7ac570 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7ac574 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7ac578 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 4 | 0x7ac578 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7ac578 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7ac57c | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7ac584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7ac584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 9 | 0x7ac588 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7ac588 | (unique, 0x10000745, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ac588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000745, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000745, 8), (const, 0xc4, 8) | inferred |
| 12 | 0x7ac5a0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 13 | 0x7ac5a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 14 | 0x7ac5ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 15 | 0x7ac5b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7ac5b8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x7ac5b8 | (unique, 0x3b500, 8) = phi((unique, 0x10001e07, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001e07, 8), (unique, 0x3b500, 8) | inferred |
| 18 | 0x7ac5b8 | (unique, 0x10001e07, 8) = copy((unique, 0x10001ea3, 8)) | (unique, 0x10001e07, 8) | (unique, 0x10001ea3, 8) | inferred |
| 19 | 0x7ac5b8 | (unique, 0x10001ea3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ea3, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x7ac5bc | (register, 0x4000, 1) = (ram, 0x320be0, 8)((unique, 0x10000735, 8), (register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x10001eab, 8), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x320be0, 8), (unique, 0x10000735, 8), (register, 0x4000, 8),... | inferred |
| 21 | 0x7ac5bc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x78, 4) | inferred |
| 22 | 0x7ac5bc | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x78, 4) | inferred |
| 23 | 0x7ac5bc | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x78, 4) | inferred |
| 24 | 0x7ac5bc | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x78, 4) | inferred |
| 25 | 0x7ac5bc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x78, 4) | inferred |
| 26 | 0x7ac5bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | inferred |
| 27 | 0x7ac5bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x78, 4) | inferred |
| 28 | 0x7ac5bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x78, 4) | inferred |
| 29 | 0x7ac5bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | inferred |
| 30 | 0x7ac5bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | inferred |
| 31 | 0x7ac5bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | inferred |
| 32 | 0x7ac5bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x78, 4) | inferred |
| 33 | 0x7ac5bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 34 | 0x7ac5bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 35 | 0x7ac5bc | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x78, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x78, 4) | inferred |
| 36 | 0x7ac5bc | (unique, 0x10000735, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x10000735, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |
| 37 | 0x7ac5bc | (unique, 0x10001eab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001eab, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x7ac5c0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 39 | 0x7ac5c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ac694, 1) |  | (ram, 0x7ac694, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x7ac5cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7ac5cc | (unique, 0x10000765, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ac5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000765, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000765, 8), (const, 0xb0, 8) | inferred |
| 43 | 0x7ac5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7ac5e8 | (unique, 0x10000775, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ac5e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000775, 8), (const, 0x64, 8) | inferred |
| 46 | 0x7ac5ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 47 | 0x7ac5f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 48 | 0x7ac5f4 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x7ac5fc | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x7ac5fc | if ((unique, 0x2b00, 1)) goto (ram, 0x7ac6e8, 1) |  | (ram, 0x7ac6e8, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x7ac600 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7ac600 | (unique, 0x10000785, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ac600 | (unique, 0x100011d9, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x0, 8)) | (unique, 0x100011d9, 8) | (unique, 0x10000785, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ac600 | (unique, 0x1000172a, 8) = ptrsub((unique, 0x100011d9, 8), (const, 0x0, 8)) | (unique, 0x1000172a, 8) | (unique, 0x100011d9, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ac600 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000172a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000172a, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7ac604 | (unique, 0x59b00, 4) = int_or((unique, 0x10001ec3, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x10001ec3, 4), (const, 0x100, 4) | inferred |
| 57 | 0x7ac604 | (unique, 0x10001ec3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ec3, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x7ac60c | *((unique, 0xc000, 8)) = (unique, 0x10001ec7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ec7, 4) | exact |
| 59 | 0x7ac60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 60 | 0x7ac60c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 61 | 0x7ac60c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0xc8, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0xc8, 4) | inferred |
| 62 | 0x7ac60c | (unique, 0x10000795, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ac60c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000795, 8), (const, 0x64, 8) | inferred |
| 64 | 0x7ac60c | (unique, 0x10001ec7, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10001ec7, 4) | (unique, 0x59b00, 4) | inferred |
| 65 | 0x7ac610 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7ac610 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 67 | 0x7ac618 | (register, 0x100, 1) = float_lessequal((const, 0xbf19999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf19999a, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x7ac61c | if ((register, 0x100, 1)) goto (ram, 0x7ac700, 1) |  | (ram, 0x7ac700, 1), (register, 0x100, 1) | inferred |
| 69 | 0x7ac620 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100011f1, 8) | exact |
| 70 | 0x7ac620 | (unique, 0x100007ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7ac620 | (unique, 0x100007bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ac620 | (unique, 0x100011f1, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x0, 8)) | (unique, 0x100011f1, 8) | (unique, 0x100007bd, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ac620 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ad, 8), (const, 0x68, 8) | inferred |
| 74 | 0x7ac62c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x7ac634 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7ac638 | if ((register, 0x100, 1)) goto (ram, 0x7ac700, 1) |  | (ram, 0x7ac700, 1), (register, 0x100, 1) | inferred |
| 77 | 0x7ac63c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7ac63c | (unique, 0x100007c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ac63c | (unique, 0x10001201, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x68, 8)) | (unique, 0x10001201, 8) | (unique, 0x100007c5, 8), (const, 0x68, 8) | inferred |
| 80 | 0x7ac63c | (unique, 0x1000173a, 8) = ptrsub((unique, 0x10001201, 8), (const, 0x0, 8)) | (unique, 0x1000173a, 8) | (unique, 0x10001201, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ac63c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000173a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000173a, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7ac640 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x7ac648 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x7ac64c | if ((register, 0x100, 1)) goto (ram, 0x7ac700, 1) |  | (ram, 0x7ac700, 1), (register, 0x100, 1) | inferred |
| 85 | 0x7ac650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x7ac650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 87 | 0x7ac654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x7ac654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 89 | 0x7ac658 | (register, 0x4048, 8) = int_or((unique, 0x10001edb, 8), (const, 0x40000000, 8)) | (register, 0x4048, 8) | (unique, 0x10001edb, 8), (const, 0x40000000, 8) | inferred |
| 90 | 0x7ac658 | (unique, 0x10001edb, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001edb, 8) | (register, 0x4048, 8) | inferred |
| 91 | 0x7ac65c | *((unique, 0xc200, 8)) = (unique, 0x10001ee3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ee3, 8) | exact |
| 92 | 0x7ac65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 93 | 0x7ac65c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 94 | 0x7ac65c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x129, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x129, 4) | inferred |
| 95 | 0x7ac65c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 96 | 0x7ac65c | (unique, 0x10001ee3, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001ee3, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x7ac660 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ac660 | if ((unique, 0x31600, 1)) goto (ram, 0x7ace1c, 1) |  | (ram, 0x7ace1c, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x7ac664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x7ac664 | (unique, 0x100007ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ac664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ed, 8), (const, 0x64, 8) | inferred |
| 102 | 0x7ac668 | (unique, 0x59b00, 4) = int_or((unique, 0x10001eeb, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10001eeb, 4), (const, 0x8000000, 4) | inferred |
| 103 | 0x7ac668 | (unique, 0x10001eeb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001eeb, 4) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x7ac66c | *((unique, 0xc000, 8)) = (unique, 0x10001eef, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eef, 4) | exact |
| 105 | 0x7ac66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 106 | 0x7ac66c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 107 | 0x7ac66c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x132, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x132, 4) | inferred |
| 108 | 0x7ac66c | (unique, 0x100007fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7ac66c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fd, 8), (const, 0x64, 8) | inferred |
| 110 | 0x7ac66c | (unique, 0x10001eef, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10001eef, 4) | (unique, 0x59b00, 4) | inferred |
| 111 | 0x7ac670 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7ac670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 113 | 0x7ac674 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x7ac674 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x136, 4) | inferred |
| 115 | 0x7ac674 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x136, 4) | inferred |
| 116 | 0x7ac674 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x136, 4) | inferred |
| 117 | 0x7ac674 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x136, 4) | inferred |
| 118 | 0x7ac674 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x136, 4) | inferred |
| 119 | 0x7ac674 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x136, 4) | inferred |
| 120 | 0x7ac674 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | inferred |
| 121 | 0x7ac674 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x136, 4) | inferred |
| 122 | 0x7ac674 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x136, 4) | inferred |
| 123 | 0x7ac674 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x136, 4) | inferred |
| 124 | 0x7ac674 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x136, 4) | inferred |
| 125 | 0x7ac674 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x136, 4) | inferred |
| 126 | 0x7ac674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 127 | 0x7ac674 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 128 | 0x7ac674 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x136, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x136, 4) | inferred |
| 129 | 0x7ac678 | if ((register, 0x4000, 1)) goto (ram, 0x7ad3a4, 1) |  | (ram, 0x7ad3a4, 1), (register, 0x4000, 1) | inferred |
| 130 | 0x7ac67c | (unique, 0x10001f3b, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001f3b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7ac67c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 132 | 0x7ac67c | (register, 0x4000, 8) = cast((unique, 0x10001f3b, 8)) | (register, 0x4000, 8) | (unique, 0x10001f3b, 8) | inferred |
| 133 | 0x7ac688 | (unique, 0x100006a9, 1) = copy((const, 0x1, 1)) | (unique, 0x100006a9, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x7ac68c | (ram, 0x32cb40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f800000, 4)) |  | (ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 135 | 0x7ac68c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x146, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x146, 4) | inferred |
| 136 | 0x7ac68c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x146, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x146, 4) | inferred |
| 137 | 0x7ac68c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x146, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x146, 4) | inferred |
| 138 | 0x7ac68c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x146, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x146, 4) | inferred |
| 139 | 0x7ac68c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x146, 4) | inferred |
| 140 | 0x7ac68c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x146, 4) | inferred |
| 141 | 0x7ac68c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x146, 4) | inferred |
| 142 | 0x7ac68c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x146, 4) | inferred |
| 143 | 0x7ac68c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x146, 4) | inferred |
| 144 | 0x7ac68c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x146, 4) | inferred |
| 145 | 0x7ac68c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | inferred |
| 146 | 0x7ac68c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x146, 4) | inferred |
| 147 | 0x7ac68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 148 | 0x7ac68c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 149 | 0x7ac68c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x146, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x146, 4) | inferred |
| 150 | 0x7ac690 | branch((ram, 0x7ac710, 1)) |  | (ram, 0x7ac710, 1) | inferred |
| 151 | 0x7ac694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x7ac694 | (unique, 0x1000081d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7ac694 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081d, 8), (const, 0x64, 8) | inferred |
| 154 | 0x7ac698 | (unique, 0x100006a1, 1) = copy((const, 0x0, 1)) | (unique, 0x100006a1, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x7ac69c | (unique, 0x24300, 4) = int_and((unique, 0x10001eb3, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001eb3, 4), (const, 0xfffffeff, 4) | inferred |
| 156 | 0x7ac69c | (unique, 0x10001eb3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001eb3, 4) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x7ac6a0 | *((unique, 0xc000, 8)) = (unique, 0x10001eb7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb7, 4) | exact |
| 158 | 0x7ac6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10fa, 4) | inferred |
| 159 | 0x7ac6a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10fa, 4) | inferred |
| 160 | 0x7ac6a0 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x10fa, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x10fa, 4) | inferred |
| 161 | 0x7ac6a0 | (unique, 0x1000082d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7ac6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082d, 8), (const, 0x64, 8) | inferred |
| 163 | 0x7ac6a0 | (unique, 0x10001eb7, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10001eb7, 4) | (unique, 0x24300, 4) | inferred |
| 164 | 0x7ac6a4 | (unique, 0x100011ad, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100011ad, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7ac6a4 | if ((unique, 0x100011ad, 1)) goto (ram, 0x7ac6b8, 1) |  | (ram, 0x7ac6b8, 1), (unique, 0x100011ad, 1) | inferred |
| 166 | 0x7ac6a4 | (unique, 0x100011ae, 1) = phi((unique, 0x100006a1, 1), (unique, 0x1000069c, 1)) | (unique, 0x100011ae, 1) | (unique, 0x100006a1, 1), (unique, 0x1000069c, 1) | inferred |
| 167 | 0x7ac6a4 | (unique, 0x100011af, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100011af, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 168 | 0x7ac6a4 | (unique, 0x100011b3, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100011b3, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 169 | 0x7ac6a4 | (unique, 0x100011b7, 4) = phi((ram, 0xda682c, 4), (ram, 0xda682c, 4)) | (unique, 0x100011b7, 4) | (ram, 0xda682c, 4), (ram, 0xda682c, 4) | inferred |
| 170 | 0x7ac6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x7ac6a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x764, 8) | inferred |
| 172 | 0x7ac6ac | (unique, 0x1000058d, 1) = int_and((unique, 0x100020a1, 1), (const, 0xfe, 1)) | (unique, 0x1000058d, 1) | (unique, 0x100020a1, 1), (const, 0xfe, 1) | inferred |
| 173 | 0x7ac6ac | (unique, 0x100020a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100020a1, 1) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x7ac6b0 | (unique, 0x74700, 1) = int_or((unique, 0x1000058d, 1), (unique, 0x100011ae, 1)) | (unique, 0x74700, 1) | (unique, 0x1000058d, 1), (unique, 0x100011ae, 1) | inferred |
| 175 | 0x7ac6b4 | *((unique, 0xbc00, 8)) = (unique, 0x100020a2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100020a2, 1) | exact |
| 176 | 0x7ac6b4 | (ram, 0xcdc558, 4) = indirect((unique, 0x100011af, 4), (const, 0xbc4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100011af, 4), (const, 0xbc4, 4) | inferred |
| 177 | 0x7ac6b4 | (ram, 0xcdc580, 4) = indirect((unique, 0x100011b3, 4), (const, 0xbc4, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100011b3, 4), (const, 0xbc4, 4) | inferred |
| 178 | 0x7ac6b4 | (ram, 0xda682c, 4) = indirect((unique, 0x100011b7, 4), (const, 0xbc4, 4)) | (ram, 0xda682c, 4) | (unique, 0x100011b7, 4), (const, 0xbc4, 4) | inferred |
| 179 | 0x7ac6b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x764, 8) | inferred |
| 180 | 0x7ac6b4 | (unique, 0x100020a2, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100020a2, 1) | (unique, 0x74700, 1) | inferred |
| 181 | 0x7ac6b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100011af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100011af, 4) | inferred |
| 182 | 0x7ac6b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x100011b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x100011b3, 4) | inferred |
| 183 | 0x7ac6b8 | (ram, 0xda682c, 4) = phi((ram, 0xda682c, 4), (unique, 0x100011b7, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (unique, 0x100011b7, 4) | inferred |
| 184 | 0x7ac6e4 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x7ac6e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 186 | 0x7ac6e4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 187 | 0x7ac6e4 | (ram, 0xda682c, 4) = copy((ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4) | inferred |
| 188 | 0x7ac6e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 189 | 0x7ac6e4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 190 | 0x7ac6e4 | (ram, 0xda682c, 4) = copy((ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4) | inferred |
| 191 | 0x7ac6e4 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x7ac6e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 193 | 0x7ac6e4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 194 | 0x7ac6e4 | (ram, 0xda682c, 4) = copy((ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4) | inferred |
| 195 | 0x7ac6e4 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x7ac6e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x7ac6e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 198 | 0x7ac6ec | (unique, 0x24300, 4) = int_and((unique, 0x10001ebb, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001ebb, 4), (const, 0xfffffeff, 4) | inferred |
| 199 | 0x7ac6ec | (unique, 0x10001ebb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ebb, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x7ac6f0 | (unique, 0x100006a5, 1) = copy((const, 0x0, 1)) | (unique, 0x100006a5, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x7ac6f4 | *((unique, 0xc000, 8)) = (unique, 0x10001ebf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ebf, 4) | exact |
| 202 | 0x7ac6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10ef, 4) | inferred |
| 203 | 0x7ac6f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10ef, 4) | inferred |
| 204 | 0x7ac6f4 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x10ef, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x10ef, 4) | inferred |
| 205 | 0x7ac6f4 | (unique, 0x10000855, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7ac6f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000855, 8), (const, 0x64, 8) | inferred |
| 207 | 0x7ac6f4 | (unique, 0x10001ebf, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10001ebf, 4) | (unique, 0x24300, 4) | inferred |
| 208 | 0x7ac6fc | branch((ram, 0x7ac70c, 1)) |  | (ram, 0x7ac70c, 1) | inferred |
| 209 | 0x7ac700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x7ac700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 211 | 0x7ac704 | (unique, 0x100006a6, 1) = copy((const, 0x1, 1)) | (unique, 0x100006a6, 1) | (const, 0x1, 1) | inferred |
| 212 | 0x7ac708 | (register, 0x4040, 8) = int_and((unique, 0x10001ecb, 8), (const, 0xffffffffbfffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10001ecb, 8), (const, 0xffffffffbfffffff, 8) | inferred |
| 213 | 0x7ac708 | (unique, 0x10001ecb, 8) = cast((unique, 0x100003ef, 8)) | (unique, 0x10001ecb, 8) | (unique, 0x100003ef, 8) | inferred |
| 214 | 0x7ac70c | *((unique, 0xc200, 8)) = (unique, 0x10001ed3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ed3, 8) | exact |
| 215 | 0x7ac70c | (unique, 0x100003ef, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x100003ef, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 216 | 0x7ac70c | (unique, 0x100006a4, 1) = phi((unique, 0x100006a6, 1), (unique, 0x100006a5, 1)) | (unique, 0x100006a4, 1) | (unique, 0x100006a6, 1), (unique, 0x100006a5, 1) | inferred |
| 217 | 0x7ac70c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e7, 4) | inferred |
| 218 | 0x7ac70c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x7ac70c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10e7, 4) | inferred |
| 220 | 0x7ac70c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 221 | 0x7ac70c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x10e7, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x10e7, 4) | inferred |
| 222 | 0x7ac70c | (ram, 0xda682c, 4) = phi((ram, 0xda682c, 4), (ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (ram, 0xda682c, 4) | inferred |
| 223 | 0x7ac70c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 224 | 0x7ac70c | (unique, 0x10001ed3, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001ed3, 8) | (register, 0x4040, 8) | inferred |
| 225 | 0x7ac710 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x7ac710 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 227 | 0x7ac710 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 228 | 0x7ac710 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 229 | 0x7ac710 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (st... | inferred |
| 230 | 0x7ac710 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 231 | 0x7ac710 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 232 | 0x7ac710 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 233 | 0x7ac710 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 234 | 0x7ac710 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 235 | 0x7ac710 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 236 | 0x7ac710 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 237 | 0x7ac710 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 238 | 0x7ac710 | (unique, 0x1000069b, 1) = phi((unique, 0x100006a9, 1), (unique, 0x100006a8, 1), (unique, 0x100006a7, 1), (unique, 0x100006a4, 1)) | (unique, 0x1000069b, 1) | (unique, 0x100006a9, 1), (unique, 0x100006a8, 1), (unique, 0x100006... | inferred |
| 239 | 0x7ac710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 240 | 0x7ac710 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 241 | 0x7ac710 | (ram, 0xda682c, 4) = phi((ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0xda682c, 4), (ram, 0... | inferred |
| 242 | 0x7ac710 | (unique, 0x10000875, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7ac710 | (unique, 0x10001239, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x0, 8)) | (unique, 0x10001239, 8) | (unique, 0x10000875, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7ac710 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001239, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001239, 8), (const, 0x32, 8) | inferred |
| 245 | 0x7ac710 | (unique, 0x10001ddf, 4) = copy((ram, 0xda682c, 4)) | (unique, 0x10001ddf, 4) | (ram, 0xda682c, 4) | inferred |
| 246 | 0x7ac71c | (unique, 0x10000639, 8) = piece((unique, 0x1000063d, 4), (unique, 0x10000639, 4)) | (unique, 0x10000639, 8) | (unique, 0x1000063d, 4), (unique, 0x10000639, 4) | inferred |
| 247 | 0x7ac71c | (unique, 0x10000639, 12) = piece((unique, 0x10000641, 4), (unique, 0x10000639, 8)) | (unique, 0x10000639, 12) | (unique, 0x10000641, 4), (unique, 0x10000639, 8) | inferred |
| 248 | 0x7ac71c | (unique, 0x10000641, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000641, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 249 | 0x7ac71c | (unique, 0x1000063d, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000063d, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 250 | 0x7ac71c | (unique, 0x10000639, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x10000639, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 251 | 0x7ac720 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 252 | 0x7ac724 | if ((register, 0x108, 1)) goto (ram, 0x7ac784, 1) |  | (ram, 0x7ac784, 1), (register, 0x108, 1) | inferred |
| 253 | 0x7ac724 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7ac724 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 255 | 0x7ac724 | (unique, 0x10001e13, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x10001e13, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 256 | 0x7ac724 | (unique, 0x10001e27, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x10001e27, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 257 | 0x7ac724 | (unique, 0x10001e3b, 4) = copy((stack, 0xffffffffffffff48, 4)) | (unique, 0x10001e3b, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 258 | 0x7ac728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7ac728 | (unique, 0x10000885, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7ac728 | (unique, 0x10001249, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x10001249, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7ac728 | (unique, 0x10001752, 8) = ptrsub((unique, 0x10001249, 8), (const, 0x0, 8)) | (unique, 0x10001752, 8) | (unique, 0x10001249, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7ac728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001752, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001752, 8), (const, 0x18, 8) | inferred |
| 263 | 0x7ac730 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x7ac730 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 265 | 0x7ac734 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 266 | 0x7ac738 | if ((register, 0x100, 1)) goto (ram, 0x7ac784, 1) |  | (ram, 0x7ac784, 1), (register, 0x100, 1) | inferred |
| 267 | 0x7ac73c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001259, 8) | exact |
| 268 | 0x7ac73c | (unique, 0x1000089d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7ac73c | (unique, 0x100008ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7ac73c | (unique, 0x10001259, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x0, 8)) | (unique, 0x10001259, 8) | (unique, 0x100008ad, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7ac73c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089d, 8), (const, 0x68, 8) | inferred |
| 272 | 0x7ac748 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 273 | 0x7ac74c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 274 | 0x7ac750 | if ((register, 0x100, 1)) goto (ram, 0x7ac784, 1) |  | (ram, 0x7ac784, 1), (register, 0x100, 1) | inferred |
| 275 | 0x7ac754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x7ac754 | (unique, 0x100008b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7ac754 | (unique, 0x10001269, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x68, 8)) | (unique, 0x10001269, 8) | (unique, 0x100008b5, 8), (const, 0x68, 8) | inferred |
| 278 | 0x7ac754 | (unique, 0x10001762, 8) = ptrsub((unique, 0x10001269, 8), (const, 0x0, 8)) | (unique, 0x10001762, 8) | (unique, 0x10001269, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7ac754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001762, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001762, 8), (const, 0x4, 8) | inferred |
| 280 | 0x7ac758 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x7ac75c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 282 | 0x7ac760 | if ((register, 0x100, 1)) goto (ram, 0x7ac784, 1) |  | (ram, 0x7ac784, 1), (register, 0x100, 1) | inferred |
| 283 | 0x7ac774 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3cf5c28f, 4) | inferred |
| 284 | 0x7ac778 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3cf5c28f, 4) | inferred |
| 285 | 0x7ac77c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3cf5c28f, 4) | inferred |
| 286 | 0x7ac780 | branch((ram, 0x7ac78c, 1)) |  | (ram, 0x7ac78c, 1) | inferred |
| 287 | 0x7ac780 | (unique, 0x10001e0f, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001e0f, 4) | (register, 0x5000, 4) | inferred |
| 288 | 0x7ac780 | (unique, 0x10001e23, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001e23, 4) | (register, 0x5020, 4) | inferred |
| 289 | 0x7ac780 | (unique, 0x10001e37, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001e37, 4) | (register, 0x5040, 4) | inferred |
| 290 | 0x7ac78c | (register, 0x5000, 4) = phi((unique, 0x10001e0f, 4), (unique, 0x10001e13, 4), (unique, 0x10001e13, 4), (unique, 0x10001e13, 4), (unique, 0x10001e13, 4)) | (register, 0x5000, 4) | (unique, 0x10001e0f, 4), (unique, 0x10001e13, 4), (unique, 0x10001e... | inferred |
| 291 | 0x7ac78c | (register, 0x5020, 4) = phi((unique, 0x10001e23, 4), (unique, 0x10001e27, 4), (unique, 0x10001e27, 4), (unique, 0x10001e27, 4), (unique, 0x10001e27, 4)) | (register, 0x5020, 4) | (unique, 0x10001e23, 4), (unique, 0x10001e27, 4), (unique, 0x10001e... | inferred |
| 292 | 0x7ac78c | (register, 0x5040, 4) = phi((unique, 0x10001e37, 4), (unique, 0x10001e3b, 4), (unique, 0x10001e3b, 4), (unique, 0x10001e3b, 4), (unique, 0x10001e3b, 4)) | (register, 0x5040, 4) | (unique, 0x10001e37, 4), (unique, 0x10001e3b, 4), (unique, 0x10001e... | inferred |
| 293 | 0x7ac790 | (ram, 0x3229c0, 8)((unique, 0x10001f43, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10001f43, 8), (VARIABLE, 0x0, 12) | inferred |
| 294 | 0x7ac790 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 295 | 0x7ac790 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x7ac790 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1ee, 4) | inferred |
| 297 | 0x7ac790 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1ee, 4) | inferred |
| 298 | 0x7ac790 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1ee, 4) | inferred |
| 299 | 0x7ac790 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1ee, 4) | inferred |
| 300 | 0x7ac790 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1ee, 4) | inferred |
| 301 | 0x7ac790 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1ee, 4) | inferred |
| 302 | 0x7ac790 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ee, 4) | inferred |
| 303 | 0x7ac790 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4) | inferred |
| 304 | 0x7ac790 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4) | inferred |
| 305 | 0x7ac790 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4) | inferred |
| 306 | 0x7ac790 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4) | inferred |
| 307 | 0x7ac790 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4) | inferred |
| 308 | 0x7ac790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 309 | 0x7ac790 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ee, 4) | inferred |
| 310 | 0x7ac790 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x1ee, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x1ee, 4) | inferred |
| 311 | 0x7ac790 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 312 | 0x7ac790 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 313 | 0x7ac790 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 314 | 0x7ac790 | (unique, 0x10001f43, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f43, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 315 | 0x7ac794 | if ((register, 0x4018, 1)) goto (ram, 0x7ac7c8, 1) |  | (ram, 0x7ac7c8, 1), (register, 0x4018, 1) | inferred |
| 316 | 0x7ac79c | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7ac79c | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 318 | 0x7ac7b0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3ecccccd, 4) | inferred |
| 319 | 0x7ac7b4 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3ecccccd, 4) | inferred |
| 320 | 0x7ac7b8 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0x3ecccccd, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3ecccccd, 4) | inferred |
| 321 | 0x7ac7c4 | (ram, 0x31c000, 8)((unique, 0x10001f4b, 8), (VARIABLE, 0x0, 12), (unique, 0x10000639, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10001f4b, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 322 | 0x7ac7c4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 323 | 0x7ac7c4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x7ac7c4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x227, 4) | inferred |
| 325 | 0x7ac7c4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x227, 4) | inferred |
| 326 | 0x7ac7c4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x227, 4) | inferred |
| 327 | 0x7ac7c4 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x227, 4) | inferred |
| 328 | 0x7ac7c4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x227, 4) | inferred |
| 329 | 0x7ac7c4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x227, 4) | inferred |
| 330 | 0x7ac7c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x227, 4) | inferred |
| 331 | 0x7ac7c4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x227, 4) | inferred |
| 332 | 0x7ac7c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 333 | 0x7ac7c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | inferred |
| 334 | 0x7ac7c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | inferred |
| 335 | 0x7ac7c4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x227, 4) | inferred |
| 336 | 0x7ac7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 337 | 0x7ac7c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x227, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x227, 4) | inferred |
| 338 | 0x7ac7c4 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x227, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x227, 4) | inferred |
| 339 | 0x7ac7c4 | (unique, 0x10001f4b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f4b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 340 | 0x7ac7c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 341 | 0x7ac7c8 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 342 | 0x7ac7c8 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 343 | 0x7ac7c8 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 344 | 0x7ac7c8 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 345 | 0x7ac7c8 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 346 | 0x7ac7c8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 347 | 0x7ac7c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 348 | 0x7ac7c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 349 | 0x7ac7c8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 350 | 0x7ac7c8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 351 | 0x7ac7c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 352 | 0x7ac7c8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 353 | 0x7ac7c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 354 | 0x7ac7c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 355 | 0x7ac7c8 | (ram, 0xda682c, 4) = phi((ram, 0xda682c, 4), (ram, 0xda682c, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (ram, 0xda682c, 4) | inferred |
| 356 | 0x7ac7c8 | (unique, 0x100008c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7ac7c8 | (unique, 0x10001279, 8) = ptrsub((unique, 0x100008c5, 8), (const, 0x0, 8)) | (unique, 0x10001279, 8) | (unique, 0x100008c5, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7ac7c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001279, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001279, 8), (const, 0x32, 8) | inferred |
| 359 | 0x7ac7cc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 360 | 0x7ac7d0 | if ((register, 0x108, 1)) goto (ram, 0x7ac90c, 1) |  | (ram, 0x7ac90c, 1), (register, 0x108, 1) | inferred |
| 361 | 0x7ac7d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x7ac7d4 | (unique, 0x100008d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7ac7d4 | (unique, 0x10001289, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x0, 8)) | (unique, 0x10001289, 8) | (unique, 0x100008d5, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7ac7d4 | (unique, 0x1000177a, 8) = ptrsub((unique, 0x10001289, 8), (const, 0x0, 8)) | (unique, 0x1000177a, 8) | (unique, 0x10001289, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7ac7d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000177a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000177a, 8), (const, 0x18, 8) | inferred |
| 366 | 0x7ac7d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x7ac7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x604, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x604, 8) | inferred |
| 368 | 0x7ac7dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x7ac7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 370 | 0x7ac7e0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 371 | 0x7ac7e4 | if ((register, 0x101, 1)) goto (ram, 0x7ac89c, 1) |  | (ram, 0x7ac89c, 1), (register, 0x101, 1) | inferred |
| 372 | 0x7ac7f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x7ac7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 374 | 0x7ac7f4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 375 | 0x7ac7fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x7ac7fc | (unique, 0x100008fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7ac7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008fd, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fd, 8), (const, 0xb4, 8) | inferred |
| 378 | 0x7ac800 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 379 | 0x7ac800 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 380 | 0x7ac800 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 381 | 0x7ac800 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 382 | 0x7ac804 | (unique, 0x10001c4b, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10001c4b, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 383 | 0x7ac804 | (unique, 0x10001c53, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10001c53, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 384 | 0x7ac804 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 385 | 0x7ac804 | (unique, 0x10000599, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000599, 4) | (const, 0x1b1, 4), (unique, 0x10001c4b, 8) | exact |
| 386 | 0x7ac804 | (unique, 0x1000059d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059d, 4) | (const, 0x1b1, 4), (unique, 0x10001c53, 8) | exact |
| 387 | 0x7ac804 | (register, 0x5080, 4) = copy((unique, 0x10001f67, 4)) | (register, 0x5080, 4) | (unique, 0x10001f67, 4) | inferred |
| 388 | 0x7ac804 | (register, 0x5060, 4) = copy((unique, 0x10001f6b, 4)) | (register, 0x5060, 4) | (unique, 0x10001f6b, 4) | inferred |
| 389 | 0x7ac804 | (unique, 0x10001f67, 4) = cast((unique, 0x1000059d, 4)) | (unique, 0x10001f67, 4) | (unique, 0x1000059d, 4) | inferred |
| 390 | 0x7ac804 | (unique, 0x10001f6b, 4) = cast((unique, 0x10000599, 4)) | (unique, 0x10001f6b, 4) | (unique, 0x10000599, 4) | inferred |
| 391 | 0x7ac808 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (const, 0xb9324207, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0xb9324207, 4) | inferred |
| 392 | 0x7ac80c | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 393 | 0x7ac810 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 394 | 0x7ac814 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 395 | 0x7ac818 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 396 | 0x7ac81c | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 397 | 0x7ac820 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 398 | 0x7ac828 | (ram, 0x31c000, 8)((unique, 0x10001f6f, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10001f6f, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 399 | 0x7ac828 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 400 | 0x7ac828 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x7ac828 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 402 | 0x7ac828 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4) | inferred |
| 403 | 0x7ac828 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2af, 4) | inferred |
| 404 | 0x7ac828 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2af, 4) | inferred |
| 405 | 0x7ac828 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x2af, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x2af, 4) | inferred |
| 406 | 0x7ac828 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2af, 4) | inferred |
| 407 | 0x7ac828 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2af, 4) | inferred |
| 408 | 0x7ac828 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2af, 4) | inferred |
| 409 | 0x7ac828 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2af, 4) | inferred |
| 410 | 0x7ac828 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2af, 4) | inferred |
| 411 | 0x7ac828 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2af, 4) | inferred |
| 412 | 0x7ac828 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2af, 4) | inferred |
| 413 | 0x7ac828 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2af, 4) | inferred |
| 414 | 0x7ac828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 415 | 0x7ac828 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 416 | 0x7ac828 | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x2af, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x2af, 4) | inferred |
| 417 | 0x7ac828 | (register, 0x50a0, 4) = copy((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 418 | 0x7ac828 | (unique, 0x10001f6f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f6f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 419 | 0x7ac82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x7ac82c | (unique, 0x10000925, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000925, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7ac82c | (unique, 0x100012a1, 8) = ptrsub((unique, 0x10000925, 8), (const, 0x0, 8)) | (unique, 0x100012a1, 8) | (unique, 0x10000925, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7ac82c | (unique, 0x1000178a, 8) = ptrsub((unique, 0x100012a1, 8), (const, 0x0, 8)) | (unique, 0x1000178a, 8) | (unique, 0x100012a1, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7ac82c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000178a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000178a, 8), (const, 0x18, 8) | inferred |
| 424 | 0x7ac830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100012b1, 8) | exact |
| 425 | 0x7ac830 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 426 | 0x7ac830 | (unique, 0x10000935, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000935, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7ac830 | (unique, 0x10000945, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7ac830 | (unique, 0x1000094d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000094d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7ac830 | (unique, 0x100012b1, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x0, 8)) | (unique, 0x100012b1, 8) | (unique, 0x10000945, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7ac830 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000935, 8), (const, 0x68, 8) | inferred |
| 431 | 0x7ac830 | (unique, 0x100012c1, 8) = ptrsub((unique, 0x1000094d, 8), (const, 0x68, 8)) | (unique, 0x100012c1, 8) | (unique, 0x1000094d, 8), (const, 0x68, 8) | inferred |
| 432 | 0x7ac830 | (unique, 0x1000179a, 8) = ptrsub((unique, 0x100012c1, 8), (const, 0x0, 8)) | (unique, 0x1000179a, 8) | (unique, 0x100012c1, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7ac830 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000179a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000179a, 8), (const, 0x4, 8) | inferred |
| 434 | 0x7ac834 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x7ac834 | (unique, 0x1000095d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7ac834 | (unique, 0x100012d1, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x68, 8)) | (unique, 0x100012d1, 8) | (unique, 0x1000095d, 8), (const, 0x68, 8) | inferred |
| 437 | 0x7ac834 | (unique, 0x100017aa, 8) = ptrsub((unique, 0x100012d1, 8), (const, 0x0, 8)) | (unique, 0x100017aa, 8) | (unique, 0x100012d1, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7ac834 | (unique, 0xc000, 8) = ptrsub((unique, 0x100017aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100017aa, 8), (const, 0x8, 8) | inferred |
| 439 | 0x7ac83c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 440 | 0x7ac83c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 441 | 0x7ac83c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 442 | 0x7ac83c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 443 | 0x7ac840 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x7ac840 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 445 | 0x7ac844 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x7ac848 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 447 | 0x7ac848 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x7ac84c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x7ac84c | (unique, 0x10000985, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000985, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7ac84c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000985, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000985, 8), (const, 0xb0, 8) | inferred |
| 451 | 0x7ac850 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 452 | 0x7ac850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x7ac858 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 454 | 0x7ac85c | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x7ac860 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 456 | 0x7ac864 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 457 | 0x7ac868 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 458 | 0x7ac86c | (ram, 0x3229c0, 8)((unique, 0x10001f77, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10001f77, 8), (VARIABLE, 0x0, 12) | inferred |
| 459 | 0x7ac86c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 460 | 0x7ac86c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x7ac86c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x305, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x305, 4) | inferred |
| 462 | 0x7ac86c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x305, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x305, 4) | inferred |
| 463 | 0x7ac86c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x305, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x305, 4) | inferred |
| 464 | 0x7ac86c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x305, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x305, 4) | inferred |
| 465 | 0x7ac86c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x305, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x305, 4) | inferred |
| 466 | 0x7ac86c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x305, 4) | inferred |
| 467 | 0x7ac86c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x305, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x305, 4) | inferred |
| 468 | 0x7ac86c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x305, 4) | inferred |
| 469 | 0x7ac86c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x305, 4) | inferred |
| 470 | 0x7ac86c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x305, 4) | inferred |
| 471 | 0x7ac86c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x305, 4) | inferred |
| 472 | 0x7ac86c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x305, 4) | inferred |
| 473 | 0x7ac86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x305, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x305, 4) | inferred |
| 474 | 0x7ac86c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x305, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x305, 4) | inferred |
| 475 | 0x7ac86c | (ram, 0xda682c, 4) = indirect((ram, 0xda682c, 4), (const, 0x305, 4)) | (ram, 0xda682c, 4) | (ram, 0xda682c, 4), (const, 0x305, 4) | inferred |
| 476 | 0x7ac86c | (unique, 0x10001f77, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f77, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 477 | 0x7ac874 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x7ac874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x604, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x604, 8) | inferred |
| 479 | 0x7ac87c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 480 | 0x7ac884 | (unique, 0x10001f7f, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10001f7f, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 481 | 0x7ac884 | (register, 0x5020, 4) = cast((unique, 0x10001f7f, 4)) | (register, 0x5020, 4) | (unique, 0x10001f7f, 4) | inferred |
| 482 | 0x7ac888 | if ((register, 0x101, 1)) goto (ram, 0x7ac974, 1) |  | (ram, 0x7ac974, 1), (register, 0x101, 1) | inferred |
| 483 | 0x7ac894 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x43960000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43960000, 4) | inferred |
| 484 | 0x7ac898 | branch((ram, 0x7ac980, 1)) |  | (ram, 0x7ac980, 1) | inferred |
| 485 | 0x7ac8a0 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x5040, 4) | inferred |
| 486 | 0x7ac8a4 | if ((register, 0x100, 1)) goto (ram, 0x7ac90c, 1) |  | (ram, 0x7ac90c, 1), (register, 0x100, 1) | inferred |
| 487 | 0x7ac8a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x7ac8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 489 | 0x7ac8b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (const, 0xbf000000, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (const, 0xbf000000, 4) | inferred |
| 490 | 0x7ac8b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ac90c, 1) |  | (ram, 0x7ac90c, 1), (unique, 0x2b00, 1) | inferred |
| 491 | 0x7ac8b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 492 | 0x7ac8b8 | (unique, 0x100009a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7ac8b8 | (unique, 0x100012e9, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x68, 8)) | (unique, 0x100012e9, 8) | (unique, 0x100009a5, 8), (const, 0x68, 8) | inferred |
| 494 | 0x7ac8b8 | (unique, 0x100017ba, 8) = ptrsub((unique, 0x100012e9, 8), (const, 0x0, 8)) | (unique, 0x100017ba, 8) | (unique, 0x100012e9, 8), (const, 0x0, 8) | inferred |
| 495 | 0x7ac8b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100017ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100017ba, 8), (const, 0x8, 8) | inferred |
| 496 | 0x7ac8c0 | (register, 0x100, 1) = float_lessequal((const, 0xbe19999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbe19999a, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x7ac8c4 | if ((register, 0x100, 1)) goto (ram, 0x7ac90c, 1) |  | (ram, 0x7ac90c, 1), (register, 0x100, 1) | inferred |
| 498 | 0x7ac8cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x7ac8cc | (unique, 0x100009b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -222 | local_de | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 218

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac53c\n0x7ac5b8"]
    BB1["Block 1\n0x7ac5b8\n0x7ac5b8"]
    BB2["Block 2\n0x7ac5b8\n0x7ac5c0"]
    BB3["Block 3\n0x7ac694\n0x7ac6a4"]
    BB4["Block 4\n0x7ac5c4\n0x7ac5fc"]
    BB5["Block 5\n0x7ac6e8\n0x7ac6fc"]
    BB6["Block 6\n0x7ac600\n0x7ac61c"]
    BB7["Block 7\n0x7ac620\n0x7ac638"]
    BB8["Block 8\n0x7ac63c\n0x7ac64c"]
    BB9["Block 9\n0x7ac700\n0x7ac708"]
    BB10["Block 10\n0x7ac70c\n0x7ac70c"]
    BB11["Block 11\n0x7ac650\n0x7ac660"]
    BB12["Block 12\n0x7ace1c\n0x7ace20"]
    BB13["Block 13\n0x7ac664\n0x7ac678"]
    BB14["Block 14\n0x7ad3a4\n0x7ad400"]
    BB15["Block 15\n0x7ad41c\n0x7ad41c"]
    BB16["Block 16\n0x7ad404\n0x7ad418"]
    BB17["Block 17\n0x7ad420\n0x7ad44c"]
    BB18["Block 18\n0x7ac67c\n0x7ac690"]
    BB19["Block 19\n0x7ac710\n0x7ac724"]
    BB20["Block 20\n0x7ac728\n0x7ac738"]
    BB21["Block 21\n0x7ac73c\n0x7ac750"]
    BB22["Block 22\n0x7ac754\n0x7ac760"]
    BB23["Block 23\n0x7ac764\n0x7ac780"]
    BB24["Block 24\n0x7ac78c\n0x7ac794"]
    BB25["Block 25\n0x7ac798\n0x7ac7c4"]
    BB26["Block 26\n0x7ac7c8\n0x7ac7d0"]
    BB27["Block 27\n0x7ac7d4\n0x7ac7e4"]
    BB28["Block 28\n0x7ac89c\n0x7ac8a4"]
    BB29["Block 29\n0x7ac8a8\n0x7ac8b0"]
    BB30["Block 30\n0x7ac8b4\n0x7ac8c4"]
    BB31["Block 31\n0x7ac8c8\n0x7ac8ec"]
    BB32["Block 32\n0x7ac8f0\n0x7ac908"]
    BB33["Block 33\n0x7ac90c\n0x7ac914"]
    BB34["Block 34\n0x7ac918\n0x7ac918"]
    BB35["Block 35\n0x7ac91c\n0x7ac928"]
    BB36["Block 36\n0x7ac92c\n0x7ac968"]
    BB37["Block 37\n0x7ac990\n0x7ac9a0"]
    BB38["Block 38\n0x7ac9a4\n0x7ac9a4"]
    BB39["Block 39\n0x7ac96c\n0x7ac970"]
    BB40["Block 40\n0x7ac9a8\n0x7aca18"]
    BB41["Block 41\n0x7aca1c\n0x7aca1c"]
    BB42["Block 42\n0x7ac7e8\n0x7ac7f0"]
    BB43["Block 43\n0x7ac7f4\n0x7ac888"]
    BB44["Block 44\n0x7ac974\n0x7ac97c"]
    BB45["Block 45\n0x7acd30\n0x7acd38"]
    BB46["Block 46\n0x7ac88c\n0x7ac898"]
    BB47["Block 47\n0x7ac980\n0x7ac98c"]
    BB48["Block 48\n0x7aca20\n0x7aca28"]
    BB49["Block 49\n0x7aca2c\n0x7aca30"]
    BB50["Block 50\n0x7aca34\n0x7aca38"]
    BB51["Block 51\n0x7aca4c\n0x7aca4c"]
    BB52["Block 52\n0x7aca3c\n0x7aca48"]
    BB53["Block 53\n0x7aca50\n0x7aca64"]
    BB54["Block 54\n0x7aca68\n0x7aca7c"]
    BB55["Block 55\n0x7acadc\n0x7acaf8"]
    BB56["Block 56\n0x7aca80\n0x7aca84"]
    BB57["Block 57\n0x7acafc\n0x7acafc"]
    BB58["Block 58\n0x7aca88\n0x7aca8c"]
    BB59["Block 59\n0x7aca90\n0x7acaa0"]
    BB60["Block 60\n0x7acaa4\n0x7acab0"]
    BB61["Block 61\n0x7acab0\n0x7acab0"]
    BB62["Block 62\n0x7acab0\n0x7acad8"]
    BB63["Block 63\n0x7acb00\n0x7acb08"]
    BB64["Block 64\n0x7acb7c\n0x7acb7c"]
    BB65["Block 65\n0x7acb0c\n0x7acb50"]
    BB66["Block 66\n0x7acb50\n0x7acb50"]
    BB67["Block 67\n0x7acb54\n0x7acb64"]
    BB68["Block 68\n0x7acb68\n0x7acb70"]
    BB69["Block 69\n0x7acb74\n0x7acb78"]
    BB70["Block 70\n0x7acb80\n0x7acbe4"]
    BB71["Block 71\n0x7acbe4\n0x7acbe4"]
    BB72["Block 72\n0x7acbe4\n0x7acc44"]
    BB73["Block 73\n0x7acd18\n0x7acd18"]
    BB74["Block 74\n0x7acd1c\n0x7acd2c"]
    BB75["Block 75\n0x7acc48\n0x7acc60"]
    BB76["Block 76\n0x7acc60\n0x7acc60"]
    BB77["Block 77\n0x7acc64\n0x7acc68"]
    BB78["Block 78\n0x7acc6c\n0x7acc74"]
    BB79["Block 79\n0x7acc78\n0x7acc8c"]
    BB80["Block 80\n0x7acc90\n0x7acc98"]
    BB81["Block 81\n0x7acd3c\n0x7acdc0"]
    BB82["Block 82\n0x7acdc4\n0x7acdd0"]
    BB83["Block 83\n0x7acdd4\n0x7acddc"]
    BB84["Block 84\n0x7acf04\n0x7acfa4"]
    BB85["Block 85\n0x7acde0\n0x7acdf8"]
    BB86["Block 86\n0x7acdf8\n0x7acdf8"]
    BB87["Block 87\n0x7acdfc\n0x7acdfc"]
    BB88["Block 88\n0x7acdfc\n0x7ace00"]
    BB89["Block 89\n0x7ace04\n0x7ace18"]
    BB90["Block 90\n0x7acfa8\n0x7acfb0"]
    BB91["Block 91\n0x7acfb4\n0x7acfbc"]
    BB92["Block 92\n0x7acfc0\n0x7acfe0"]
    BB93["Block 93\n0x7acfe4\n0x7acfe4"]
    BB94["Block 94\n0x7acca4\n0x7acca4"]
    BB95["Block 95\n0x7acca8\n0x7accf0"]
    BB96["Block 96\n0x7accf4\n0x7acd08"]
    BB97["Block 97\n0x7ace24\n0x7ace24"]
    BB98["Block 98\n0x7acd0c\n0x7acd14"]
    BB99["Block 99\n0x7ace28\n0x7ace2c"]
    BB100["Block 100\n0x7ace30\n0x7ace34"]
    BB101["Block 101\n0x7ace38\n0x7ace3c"]
    BB102["Block 102\n0x7ace40\n0x7ace44"]
    BB103["Block 103\n0x7ace48\n0x7ace4c"]
    BB104["Block 104\n0x7ace50\n0x7ace50"]
    BB105["Block 105\n0x7ace54\n0x7acecc"]
    BB106["Block 106\n0x7acecc\n0x7acecc"]
    BB107["Block 107\n0x7aced0\n0x7acf00"]
    BB108["Block 108\n0x7acfe8\n0x7acff4"]
    BB109["Block 109\n0x7acff8\n0x7ad07c"]
    BB110["Block 110\n0x7ad080\n0x7ad088"]
    BB111["Block 111\n0x7ad08c\n0x7ad098"]
    BB112["Block 112\n0x7ad09c\n0x7ad0c0"]
    BB113["Block 113\n0x7ad0c4\n0x7ad100"]
    BB114["Block 114\n0x7ad104\n0x7ad110"]
    BB115["Block 115\n0x7ad114\n0x7ad114"]
    BB116["Block 116\n0x7ad118\n0x7ad124"]
    BB117["Block 117\n0x7ad128\n0x7ad130"]
    BB118["Block 118\n0x7ad134\n0x7ad13c"]
    BB119["Block 119\n0x7ad140\n0x7ad140"]
    BB120["Block 120\n0x7ad144\n0x7ad224"]
    BB121["Block 121\n0x7ad228\n0x7ad228"]
    BB122["Block 122\n0x7ad22c\n0x7ad238"]
    BB123["Block 123\n0x7ad23c\n0x7ad26c"]
    BB124["Block 124\n0x7ad270\n0x7ad278"]
    BB125["Block 125\n0x7ad27c\n0x7ad280"]
    BB126["Block 126\n0x7ad284\n0x7ad2e8"]
    BB127["Block 127\n0x7ad2e8\n0x7ad2e8"]
    BB128["Block 128\n0x7ad2ec\n0x7ad2fc"]
    BB129["Block 129\n0x7ad2fc\n0x7ad2fc"]
    BB130["Block 130\n0x7ad300\n0x7ad344"]
    BB131["Block 131\n0x7ad348\n0x7ad348"]
    BB132["Block 132\n0x7ad368\n0x7ad36c"]
    BB133["Block 133\n0x7ac6b8\n0x7ad3a0"]
    BB134["Block 134\n0x7ac6b8\n0x7ad378"]
    BB135["Block 135\n0x7ad34c\n0x7ad360"]
    BB136["Block 136\n0x7ac6a4\n0x7ac6a4"]
    BB137["Block 137\n0x7ac6a8\n0x7ac6b4"]
    BB138["Block 138\n0x7ac6b8\n0x7ac6e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB136
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB108
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB108
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB70
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB108
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB108
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB94
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB94
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB90
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB108
    BB94 -->|"branch false"| BB108
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB104
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB114
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB119
    BB118 -->|"branch false"| BB121
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB131
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB131
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB131
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB135
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB138
    BB132 -->|"branch true"| BB138
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac53c | 0x7ac5b8 | 0 | 2 |
| 1 | 0x7ac5b8 | 0x7ac5b8 | 1 | 1 |
| 2 | 0x7ac5b8 | 0x7ac5c0 | 2 | 2 |
| 3 | 0x7ac694 | 0x7ac6a4 | 1 | 1 |
| 4 | 0x7ac5c4 | 0x7ac5fc | 1 | 2 |
| 5 | 0x7ac6e8 | 0x7ac6fc | 1 | 1 |
| 6 | 0x7ac600 | 0x7ac61c | 1 | 2 |
| 7 | 0x7ac620 | 0x7ac638 | 1 | 2 |
| 8 | 0x7ac63c | 0x7ac64c | 1 | 2 |
| 9 | 0x7ac700 | 0x7ac708 | 3 | 1 |
| 10 | 0x7ac70c | 0x7ac70c | 2 | 1 |
| 11 | 0x7ac650 | 0x7ac660 | 1 | 2 |
| 12 | 0x7ace1c | 0x7ace20 | 1 | 1 |
| 13 | 0x7ac664 | 0x7ac678 | 1 | 2 |
| 14 | 0x7ad3a4 | 0x7ad400 | 1 | 2 |
| 15 | 0x7ad41c | 0x7ad41c | 1 | 1 |
| 16 | 0x7ad404 | 0x7ad418 | 1 | 1 |
| 17 | 0x7ad420 | 0x7ad44c | 2 | 1 |
| 18 | 0x7ac67c | 0x7ac690 | 1 | 1 |
| 19 | 0x7ac710 | 0x7ac724 | 4 | 2 |
| 20 | 0x7ac728 | 0x7ac738 | 1 | 2 |
| 21 | 0x7ac73c | 0x7ac750 | 1 | 2 |
| 22 | 0x7ac754 | 0x7ac760 | 1 | 2 |
| 23 | 0x7ac764 | 0x7ac780 | 1 | 1 |
| 24 | 0x7ac78c | 0x7ac794 | 5 | 2 |
| 25 | 0x7ac798 | 0x7ac7c4 | 1 | 1 |
| 26 | 0x7ac7c8 | 0x7ac7d0 | 2 | 2 |
| 27 | 0x7ac7d4 | 0x7ac7e4 | 1 | 2 |
| 28 | 0x7ac89c | 0x7ac8a4 | 1 | 2 |
| 29 | 0x7ac8a8 | 0x7ac8b0 | 1 | 2 |
| 30 | 0x7ac8b4 | 0x7ac8c4 | 1 | 2 |
| 31 | 0x7ac8c8 | 0x7ac8ec | 1 | 2 |
| 32 | 0x7ac8f0 | 0x7ac908 | 1 | 2 |
| 33 | 0x7ac90c | 0x7ac914 | 6 | 2 |
| 34 | 0x7ac918 | 0x7ac918 | 1 | 2 |
| 35 | 0x7ac91c | 0x7ac928 | 1 | 2 |
| 36 | 0x7ac92c | 0x7ac968 | 1 | 2 |
| 37 | 0x7ac990 | 0x7ac9a0 | 1 | 2 |
| 38 | 0x7ac9a4 | 0x7ac9a4 | 1 | 1 |
| 39 | 0x7ac96c | 0x7ac970 | 1 | 1 |
| 40 | 0x7ac9a8 | 0x7aca18 | 3 | 1 |
| 41 | 0x7aca1c | 0x7aca1c | 2 | 1 |
| 42 | 0x7ac7e8 | 0x7ac7f0 | 1 | 1 |
| 43 | 0x7ac7f4 | 0x7ac888 | 2 | 2 |
| 44 | 0x7ac974 | 0x7ac97c | 1 | 2 |
| 45 | 0x7acd30 | 0x7acd38 | 1 | 1 |
| 46 | 0x7ac88c | 0x7ac898 | 1 | 1 |
| 47 | 0x7ac980 | 0x7ac98c | 2 | 1 |
| 48 | 0x7aca20 | 0x7aca28 | 5 | 2 |
| 49 | 0x7aca2c | 0x7aca30 | 1 | 2 |
| 50 | 0x7aca34 | 0x7aca38 | 1 | 2 |
| 51 | 0x7aca4c | 0x7aca4c | 3 | 1 |
| 52 | 0x7aca3c | 0x7aca48 | 1 | 1 |
| 53 | 0x7aca50 | 0x7aca64 | 2 | 2 |
| 54 | 0x7aca68 | 0x7aca7c | 1 | 2 |
| 55 | 0x7acadc | 0x7acaf8 | 1 | 2 |
| 56 | 0x7aca80 | 0x7aca84 | 1 | 1 |
| 57 | 0x7acafc | 0x7acafc | 2 | 2 |
| 58 | 0x7aca88 | 0x7aca8c | 1 | 2 |
| 59 | 0x7aca90 | 0x7acaa0 | 1 | 2 |
| 60 | 0x7acaa4 | 0x7acab0 | 1 | 2 |
| 61 | 0x7acab0 | 0x7acab0 | 1 | 1 |
| 62 | 0x7acab0 | 0x7acad8 | 2 | 1 |
| 63 | 0x7acb00 | 0x7acb08 | 4 | 2 |
| 64 | 0x7acb7c | 0x7acb7c | 1 | 1 |
| 65 | 0x7acb0c | 0x7acb50 | 1 | 2 |
| 66 | 0x7acb50 | 0x7acb50 | 1 | 1 |
| 67 | 0x7acb54 | 0x7acb64 | 2 | 2 |
| 68 | 0x7acb68 | 0x7acb70 | 1 | 2 |
| 69 | 0x7acb74 | 0x7acb78 | 1 | 1 |
| 70 | 0x7acb80 | 0x7acbe4 | 4 | 2 |
| 71 | 0x7acbe4 | 0x7acbe4 | 1 | 1 |
| 72 | 0x7acbe4 | 0x7acc44 | 2 | 2 |
| 73 | 0x7acd18 | 0x7acd18 | 1 | 2 |
| 74 | 0x7acd1c | 0x7acd2c | 1 | 1 |
| 75 | 0x7acc48 | 0x7acc60 | 1 | 2 |
| 76 | 0x7acc60 | 0x7acc60 | 1 | 1 |
| 77 | 0x7acc64 | 0x7acc68 | 2 | 2 |
| 78 | 0x7acc6c | 0x7acc74 | 1 | 1 |
| 79 | 0x7acc78 | 0x7acc8c | 2 | 2 |
| 80 | 0x7acc90 | 0x7acc98 | 1 | 2 |
| 81 | 0x7acd3c | 0x7acdc0 | 1 | 2 |
| 82 | 0x7acdc4 | 0x7acdd0 | 1 | 1 |
| 83 | 0x7acdd4 | 0x7acddc | 2 | 2 |
| 84 | 0x7acf04 | 0x7acfa4 | 1 | 1 |
| 85 | 0x7acde0 | 0x7acdf8 | 1 | 2 |
| 86 | 0x7acdf8 | 0x7acdf8 | 1 | 1 |
| 87 | 0x7acdfc | 0x7acdfc | 2 | 2 |
| 88 | 0x7acdfc | 0x7ace00 | 1 | 1 |
| 89 | 0x7ace04 | 0x7ace18 | 2 | 1 |
| 90 | 0x7acfa8 | 0x7acfb0 | 2 | 2 |
| 91 | 0x7acfb4 | 0x7acfbc | 1 | 2 |
| 92 | 0x7acfc0 | 0x7acfe0 | 1 | 1 |
| 93 | 0x7acfe4 | 0x7acfe4 | 3 | 2 |
| 94 | 0x7acca4 | 0x7acca4 | 3 | 2 |
| 95 | 0x7acca8 | 0x7accf0 | 1 | 2 |
| 96 | 0x7accf4 | 0x7acd08 | 1 | 2 |
| 97 | 0x7ace24 | 0x7ace24 | 1 | 1 |
| 98 | 0x7acd0c | 0x7acd14 | 1 | 1 |
| 99 | 0x7ace28 | 0x7ace2c | 2 | 1 |
| 100 | 0x7ace30 | 0x7ace34 | 2 | 2 |
| 101 | 0x7ace38 | 0x7ace3c | 1 | 2 |
| 102 | 0x7ace40 | 0x7ace44 | 2 | 2 |
| 103 | 0x7ace48 | 0x7ace4c | 1 | 2 |
| 104 | 0x7ace50 | 0x7ace50 | 2 | 1 |
| 105 | 0x7ace54 | 0x7acecc | 3 | 2 |
| 106 | 0x7acecc | 0x7acecc | 1 | 1 |
| 107 | 0x7aced0 | 0x7acf00 | 2 | 1 |
| 108 | 0x7acfe8 | 0x7acff4 | 7 | 2 |
| 109 | 0x7acff8 | 0x7ad07c | 1 | 1 |
| 110 | 0x7ad080 | 0x7ad088 | 2 | 2 |
| 111 | 0x7ad08c | 0x7ad098 | 1 | 2 |
| 112 | 0x7ad09c | 0x7ad0c0 | 1 | 2 |
| 113 | 0x7ad0c4 | 0x7ad100 | 1 | 1 |
| 114 | 0x7ad104 | 0x7ad110 | 4 | 2 |
| 115 | 0x7ad114 | 0x7ad114 | 1 | 2 |
| 116 | 0x7ad118 | 0x7ad124 | 1 | 1 |
| 117 | 0x7ad128 | 0x7ad130 | 3 | 2 |
| 118 | 0x7ad134 | 0x7ad13c | 1 | 2 |
| 119 | 0x7ad140 | 0x7ad140 | 2 | 2 |
| 120 | 0x7ad144 | 0x7ad224 | 1 | 1 |
| 121 | 0x7ad228 | 0x7ad228 | 3 | 2 |
| 122 | 0x7ad22c | 0x7ad238 | 1 | 2 |
| 123 | 0x7ad23c | 0x7ad26c | 1 | 2 |
| 124 | 0x7ad270 | 0x7ad278 | 1 | 1 |
| 125 | 0x7ad27c | 0x7ad280 | 2 | 2 |
| 126 | 0x7ad284 | 0x7ad2e8 | 1 | 2 |
| 127 | 0x7ad2e8 | 0x7ad2e8 | 1 | 1 |
| 128 | 0x7ad2ec | 0x7ad2fc | 2 | 2 |
| 129 | 0x7ad2fc | 0x7ad2fc | 1 | 1 |
| 130 | 0x7ad300 | 0x7ad344 | 2 | 1 |
| 131 | 0x7ad348 | 0x7ad348 | 4 | 2 |
| 132 | 0x7ad368 | 0x7ad36c | 1 | 2 |
| 133 | 0x7ac6b8 | 0x7ad3a0 | 1 | 0 |
| 134 | 0x7ac6b8 | 0x7ad378 | 1 | 0 |
| 135 | 0x7ad34c | 0x7ad360 | 1 | 1 |
| 136 | 0x7ac6a4 | 0x7ac6a4 | 2 | 2 |
| 137 | 0x7ac6a8 | 0x7ac6b4 | 1 | 1 |
| 138 | 0x7ac6b8 | 0x7ac6e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 123 | **Edges:** 199

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac53c\n0x7ac5c3"]
    BB1["Block 1\n0x7ac5c4\n0x7ac5ff"]
    BB2["Block 2\n0x7ac600\n0x7ac61f"]
    BB3["Block 3\n0x7ac620\n0x7ac63b"]
    BB4["Block 4\n0x7ac63c\n0x7ac64f"]
    BB5["Block 5\n0x7ac650\n0x7ac663"]
    BB6["Block 6\n0x7ac664\n0x7ac67b"]
    BB7["Block 7\n0x7ac67c\n0x7ac693"]
    BB8["Block 8\n0x7ac694\n0x7ac6a7"]
    BB9["Block 9\n0x7ac6a8\n0x7ac6b7"]
    BB10["Block 10\n0x7ac6b8\n0x7ac6e7"]
    BB11["Block 11\n0x7ac6e8\n0x7ac6ff"]
    BB12["Block 12\n0x7ac700\n0x7ac70b"]
    BB13["Block 13\n0x7ac70c\n0x7ac70f"]
    BB14["Block 14\n0x7ac710\n0x7ac727"]
    BB15["Block 15\n0x7ac728\n0x7ac73b"]
    BB16["Block 16\n0x7ac73c\n0x7ac753"]
    BB17["Block 17\n0x7ac754\n0x7ac763"]
    BB18["Block 18\n0x7ac764\n0x7ac783"]
    BB19["Block 19\n0x7ac784\n0x7ac78b"]
    BB20["Block 20\n0x7ac78c\n0x7ac797"]
    BB21["Block 21\n0x7ac798\n0x7ac7c7"]
    BB22["Block 22\n0x7ac7c8\n0x7ac7d3"]
    BB23["Block 23\n0x7ac7d4\n0x7ac7e7"]
    BB24["Block 24\n0x7ac7e8\n0x7ac7f3"]
    BB25["Block 25\n0x7ac7f4\n0x7ac88b"]
    BB26["Block 26\n0x7ac88c\n0x7ac89b"]
    BB27["Block 27\n0x7ac89c\n0x7ac8a7"]
    BB28["Block 28\n0x7ac8a8\n0x7ac8b3"]
    BB29["Block 29\n0x7ac8b4\n0x7ac8c7"]
    BB30["Block 30\n0x7ac8c8\n0x7ac8ef"]
    BB31["Block 31\n0x7ac8f0\n0x7ac90b"]
    BB32["Block 32\n0x7ac90c\n0x7ac917"]
    BB33["Block 33\n0x7ac918\n0x7ac91b"]
    BB34["Block 34\n0x7ac91c\n0x7ac92b"]
    BB35["Block 35\n0x7ac92c\n0x7ac96b"]
    BB36["Block 36\n0x7ac96c\n0x7ac973"]
    BB37["Block 37\n0x7ac974\n0x7ac97f"]
    BB38["Block 38\n0x7ac980\n0x7ac98f"]
    BB39["Block 39\n0x7ac990\n0x7ac9a3"]
    BB40["Block 40\n0x7ac9a4\n0x7ac9a7"]
    BB41["Block 41\n0x7ac9a8\n0x7aca1b"]
    BB42["Block 42\n0x7aca1c\n0x7aca1f"]

---

[Next part →](CVehicle_ProcessBoatControl_0x7ac53c_2.md)