# Function: `ProcessBuoyancy`

> **Qualified Name:** `CAutomobile::ProcessBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773ba8` |
| **Signature** | `void ProcessBuoyancy(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 637 |
| **Body Range** | `0x773ba8` .. `0x77459b` |

## Function Metadata

**Comment:**

Automobile.cpp:4110
DWARF DIE: 10d185b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBuoyancy(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x773ba8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessBuoyancy(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetAmbientRed_Obj @ 0x32ce90 | CTimeCycle
 * CALLEE: GetAmbientGreen_Obj @ 0x329210 | CTimeCycle
 * CALLEE: GetAmbientBlue_Obj @ 0x320090 | CTimeCycle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ProcessBuoyancy @ 0x322380 | cBuoyancy
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: IsWater @ 0x322020 | SurfaceInfos_c
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: HandlePlayerBreath @ 0x32cb40 | CPlayerPed
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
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
 * TYPE: long | long
 * TYPE: CColPoint * | CColPoint
 * TYPE: CVehicleFlags * | CVehicleFlags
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
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Automobile.cpp:4110
   DWARF DIE: 10d185b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBuoyancy(CAutomobile * this) */

void __thiscall CAutomobile::ProcessBuoyancy(CAutomobile *this)

{
  CVector *vecSpeed;
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  uint8 uVar3;
  short sVar4;
  byte bVar5;
  CVector vecForce;
  bool bVar6;
  bool8 bVar7;
  uint uVar8;
  CMatrix *pCVar9;
  CVehicleFlags *pCVar10;
  CPed *pCVar11;
  CVehicleFlags CVar12;
  tHandlingData *ptVar13;
  CPhysicalFlags CVar14;
  long lVar15;
  CColPoint *pCVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  RwReal RVar23;
  CVector vecOffset;
  CVector vecForce_00;
  CVector vecForce_01;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_120;
  float fStack_11c;
  float local_118;
  undefined1[74] auStack_108 [74];
  bool local_be;
  CRGBA aCStack_b8 [2];
  CVector local_b0;
  RwV3d local_a0;
  CRGBA aCStack_88 [2];
  
                    /* Unresolved local var: CRGBA dummyColor@[???]
                       Unresolved local var: bool bMessingAboutInWater@[???]
                       Unresolved local var: float COLOR_SCALE@[???]
                       Unresolved local var: CRGBA rgbaSplashWaterColor@[???]
                       Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???]
                       Unresolved local var: uint8 Red@[???]
                       Unresolved local var: uint8 Green@[???]
                       Unresolved local var: uint8 Blue@[???]
                       Unresolved local var: uint8 Alpha@[???] */
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0','\0');
  fVar17 = CTimeCycle::GetAmbientRed_Obj();
                    /* Begin: inline float GetDirectionalRed(void) */
  fVar20 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
  fVar18 = CTimeCycle::GetAmbientGreen_Obj();
                    /* Begin: inline float GetDirectionalGreen(void) */
  fVar21 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
  fVar19 = CTimeCycle::GetAmbientBlue_Obj();
                    /* Begin: inline float GetDirectionalBlue(void) */
  fVar22 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar8 = rand();
  CRGBA::CRGBA(aCStack_b8,(UInt8)(int)((fVar17 + fVar20 * 0.00390625 * 0.5) * 114.75),
               (UInt8)(int)((fVar18 + fVar21 * 0.00390625 * 0.5) * 114.75),
               (UInt8)(int)((fVar19 + fVar22 * 0.00390625 * 0.5) * 114.75),
               (char)(int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 32.0) + 0x80);
  bVar6 = cBuoyancy::ProcessBuoyancy
                    (&mod_Buoyancy,(CPhysical *)this,
                     (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant,(CVector *)&local_a0
                     ,&local_b0);
  if (!bVar6) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CRGBA rgbaSplashWaterColor@[???]
                       Unresolved local var: CRGBA rgbaSplashWaterColor2@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecWheelSpeed@[???]
                       Unresolved local var: CVector vecWheelPos@[???] */
    CVar2 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
    ptVar13 = (this->super_CVehicle).pHandling;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffbfffffff);
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)CVar2 & 0xf7fffeff);
    (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = ptVar13->fBuoyancyConstant;
    CRGBA::CRGBA((CRGBA *)auStack_108,0x9b,0x9b,0xb9,0xc4);
    CRGBA::CRGBA((CRGBA *)&local_120.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: lexical_block_5_0
                       Unresolved local var: int32 i@[???] */
    lVar15 = 0;
    pCVar16 = this->m_aWheelColPoints;
    do {
      if ((*(float *)((long)(this->m_aWheelColPoints + 4) + lVar15) < 1.0) &&
         (bVar7 = SurfaceInfos_c::IsWater(&g_surfaceInfos,(uint)(pCVar16->m_dataB).m_nSurfaceType),
         bVar7 != '\0')) {
        pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        vecOffset.super_RwV3d.x =
             ((pCVar16->m_vecPosition).super_RwV3d.x + pCVar9->xz * 0.3) -
             (pCVar1->m_translate).super_RwV3d.x;
        vecOffset.super_RwV3d.y =
             ((pCVar16->m_vecPosition).super_RwV3d.y + pCVar9->yz * 0.3) -
             (pCVar1->m_translate).super_RwV3d.y;
        vecOffset.super_RwV3d.z =
             ((pCVar16->m_vecPosition).super_RwV3d.z + pCVar9->zz * 0.3) -
             (pCVar1->m_translate).super_RwV3d.z;
        CPhysical::GetSpeed((CPhysical *)this,vecOffset);
      }
      lVar15 = lVar15 + 4;
      pCVar16 = pCVar16 + 1;
    } while (lVar15 != 0x10);
    return;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fBuoyancyFraction@[???]
                       Unresolved local var: float fPow@[???]
                       Unresolved local var: bool bDoBigHeliSplash@[???]
                       Unresolved local var: CVector vecOldMoveSpeed@[???] */
  if (((this->super_CVehicle).m_vehicleType == 4) &&
     ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z < -1.0)) {
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a])
              (this,this,0);
  }
  RVar23 = local_b0.super_RwV3d.z;
  CVar2 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
                    /* Begin: inline float GetTimeStep(void) */
  fVar18 = (this->super_CVehicle).super_CPhysical.m_fMass;
  CVar14 = (CPhysicalFlags)((uint)CVar2 | 0x8000000);
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = CVar14;
  fVar19 = (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant;
  fVar18 = fVar18 * 0.008;
  fVar17 = CTimer::ms_fTimeStep;
  if (CTimer::ms_fTimeStep <= 0.01) {
    fVar17 = 0.01;
  }
  fVar17 = local_b0.super_RwV3d.z / (fVar18 * fVar17);
  if (fVar19 < fVar18) {
    fVar17 = fVar17 * ((fVar18 * 1.05) / fVar19);
  }
  if (((uint)CVar2 & 1) != 0) {
    fVar17 = fVar17 * 1.5;
  }
  fVar18 = fVar17 * -0.05 + 1.0;
  if (fVar18 <= 0.5) {
    fVar18 = 0.5;
  }
                    /* Begin: inline float Pow(float x, float y) */
  fVar18 = powf(fVar18,CTimer::ms_fTimeStep);
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if (((sVar4 != 0x21b) ||
      (((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz <= 0.3))
     || (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) != 0)) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar20 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
         fVar18 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar21 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar19 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar18 * fVar20;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar18 * fVar21;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar20 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
    fVar21 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = fVar18 * fVar19;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = fVar18 * fVar20;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = fVar18 * fVar21;
  }
  if (((*(byte *)((long)&((this->super_CVehicle).pHandling)->mFlags + 3) >> 1 & 1) == 0) ||
     (this->m_aWheelAngularVelocity[1] <= 0.15)) {
LAB_00773f24:
    bVar5 = 0;
  }
  else {
    if ((sVar4 == 0x1a1) || (sVar4 == 0x1bf)) {
      if (fVar17 <= 3.0) goto LAB_00773f24;
      this->m_aWheelAngularVelocity[1] = 0.0;
    }
    else {
                    /* Begin: lexical_block_4_8
                       Unresolved local var: float fSuckDownMult@[???]
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar19 = fVar17 * 8.0;
      if (fVar19 <= 1.0) {
        fVar19 = 1.0;
      }
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar19 = 1.0 / fVar19;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_01.super_RwV3d.x = fVar19 * local_b0.super_RwV3d.x * -2.0;
      vecForce_01.super_RwV3d.y = fVar19 * local_b0.super_RwV3d.y * -2.0;
      vecForce_01.super_RwV3d.z = fVar19 * RVar23 * -2.0;
      CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_01);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar19 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
      fVar20 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x =
           fVar18 * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = fVar18 * fVar19;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = fVar18 * fVar20;
      if (fVar17 <= 0.9) {
        return;
      }
      this->m_aWheelAngularVelocity[1] = 0.0;
      CVar14 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      RVar23 = local_b0.super_RwV3d.z;
    }
    bVar5 = 1;
  }
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar14 | 0x8000000);
  vecForce_00.super_RwV3d.y = local_b0.super_RwV3d.y;
  vecForce_00.super_RwV3d.x = local_b0.super_RwV3d.x;
  vecForce_00.super_RwV3d.z = RVar23;
  CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_00);
  vecForce.super_RwV3d.y = local_b0.super_RwV3d.y;
  vecForce.super_RwV3d.x = local_b0.super_RwV3d.x;
  vecForce.super_RwV3d.z = local_b0.super_RwV3d.z;
  CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,(CVector)local_a0);
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar4 == 0x1bf) {
    if (3.0 <= fVar17) goto LAB_00773fa8;
LAB_00773f84:
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    if ((0.6 <= fVar17) &&
       (((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz <= -0.5))
    goto LAB_00773fa8;
  }
  else {
    if ((fVar17 < 3.0) && (sVar4 == 0x1a1)) goto LAB_00773f84;
LAB_00773fa8:
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    if (((CCheat::m_aCheatsActive[0x29] != '\0') || (sVar4 == 0x21b)) &&
       ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8 &&
         (0.3 < ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz))
        && (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) == 0)))) {
      (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)
           ((uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags & 0xfffffeff);
      goto LAB_00774218;
    }
    if (((bool)(1.0 <= fVar17 | bVar5)) ||
       ((0.6 < fVar17 &&
        (((this->m_aWheelRatios[0] == 1.0 || (this->m_aWheelRatios[1] == 1.0)) ||
         ((this->m_aWheelRatios[2] == 1.0 || (this->m_aWheelRatios[3] == 1.0)))))))) {
      CVar12 = (this->super_CVehicle).m_nVehicleFlags;
      fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags | 0x100);
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar12 | 0x40000000);
      if (fVar17 < -0.1) {
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = -0.1;
      }
      fVar19 = (this->super_CVehicle).super_CPhysical.m_fMass;
      fVar17 = (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant;
      fVar18 = fVar19 * 0.008;
      if ((fVar18 * 100.0) / 125.0 < fVar17) {
        fVar17 = fVar17 + fVar19 * -0.001 * 0.008;
        (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = fVar17;
      }
      vecSpeed = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
      if (fVar17 < fVar18) {
        (this->super_CVehicle).m_nVehicleFlags =
             (CVehicleFlags)((ulong)CVar12 & 0xffffffffffffffef | 0x40000000);
      }
      pCVar11 = (this->super_CVehicle).pDriver;
      if (pCVar11 != (CPed *)0x0) {
        (pCVar11->super_CPhysical).m_nPhysicalFlags =
             (CPhysicalFlags)((uint)(pCVar11->super_CPhysical).m_nPhysicalFlags | 0x8000000);
        bVar6 = CPed::IsPlayer((this->super_CVehicle).pDriver);
        if ((bVar6) || (((byte)this->m_nAutomobileFlags >> 2 & 1) == 0)) {
          if (((this->super_CVehicle).m_vehicleType == 2) &&
             ((((this->m_aWheelRatios[0] == 1.0 && (this->m_aWheelRatios[1] == 1.0)) &&
               (this->m_aWheelRatios[2] == 1.0)) && (this->m_aWheelRatios[3] == 1.0)))) {
                    /* Begin: lexical_block_4_15 - Disjoint
                       Unresolved local var: CVector vecNorm@[???]
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline CVector operator-(CVector * v) */
            local_120 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                        -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
            fStack_11c = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
            local_118 = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
            CVector::Normalise((CVector *)&local_120.field_0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
            fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
            fVar19 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
            CEventKnockOffBike::CEventKnockOffBike
                      ((CEventKnockOffBike *)auStack_108,&this->super_CVehicle,vecSpeed,
                       (CVector *)&local_120.field_0,
                       (this->super_CVehicle).super_CPhysical.m_fMass *
                       SQRT(fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19),0.0,
                       WEAPONTYPE_DROWNING,'\0',0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                             (CEvent *)auStack_108,false);
            bVar6 = CPed::IsPlayer((this->super_CVehicle).pDriver);
            if (bVar6) {
              CPlayerPed::HandlePlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver,true,1.0);
            }
            (this->super_CVehicle).m_nVehicleFlags =
                 (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffef)
            ;
            CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)auStack_108);
                    /* Begin: lexical_block_4_17 - Disjoint
                       Unresolved local var: int32 i@[???] */
            uVar3 = (this->super_CVehicle).m_nMaxPassengers;
            goto joined_r0x00774248;
          }
          bVar6 = CPed::IsPlayer((this->super_CVehicle).pDriver);
          if (bVar6) {
            CPlayerPed::HandlePlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver,true,1.0);
            uVar3 = (this->super_CVehicle).m_nMaxPassengers;
            goto joined_r0x00774248;
          }
                    /* Begin: lexical_block_4_16 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
          CPedDamageResponseCalculator::CPedDamageResponseCalculator
                    ((CPedDamageResponseCalculator *)&local_120.field_0,(CEntity *)this,
                     CTimer::ms_fTimeStep,WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          CEventDamage::CEventDamage
                    ((CEventDamage *)auStack_108,(CEntity *)this,CTimer::m_snTimeInMilliseconds,
                     WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,'\0',false,true);
          bVar6 = CEventDamage::AffectsPed
                            ((CEventDamage *)auStack_108,(this->super_CVehicle).pDriver);
          if (bVar6) {
            CPedDamageResponseCalculator::ComputeDamageResponse
                      ((CPedDamageResponseCalculator *)&local_120.field_0,
                       (this->super_CVehicle).pDriver,(CPedDamageResponse *)(auStack_108 + 0x40),
                       true);
          }
          else {
            local_be = true;
          }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                           (CEvent *)auStack_108,false);
          CEventDamage::~CEventDamage((CEventDamage *)auStack_108);
          CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                    ((CPedDamageResponseCalculator *)&local_120.field_0);
        }
      }
      uVar3 = (this->super_CVehicle).m_nMaxPassengers;
joined_r0x00774248:
      if (uVar3 == '\0') {
        return;
      }
      lVar15 = 0;
      do {
        pCVar11 = (this->super_CVehicle).pPassengers[lVar15];
        if (pCVar11 != (CPed *)0x0) {
          (pCVar11->super_CPhysical).m_nPhysicalFlags =
               (CPhysicalFlags)((uint)(pCVar11->super_CPhysical).m_nPhysicalFlags | 0x8000000);
          bVar6 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar15]);
          if ((bVar6) || (((byte)this->m_nAutomobileFlags >> 2 & 1) == 0)) {
            if ((((this->super_CVehicle).m_vehicleType == 2) &&
                ((this->m_aWheelRatios[0] == 1.0 && (this->m_aWheelRatios[1] == 1.0)))) &&
               ((this->m_aWheelRatios[2] == 1.0 && (this->m_aWheelRatios[3] == 1.0)))) {
                    /* Begin: lexical_block_4_17_1
                       Unresolved local var: CVector vecNorm@[???]
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline CVector operator-(CVector * v) */
              local_120 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                          -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
              fStack_11c = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
              local_118 = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
              CVector::Normalise((CVector *)&local_120.field_0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
              fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
              fVar19 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
              CEventKnockOffBike::CEventKnockOffBike
                        ((CEventKnockOffBike *)auStack_108,&this->super_CVehicle,vecSpeed,
                         (CVector *)&local_120.field_0,
                         (this->super_CVehicle).super_CPhysical.m_fMass *
                         SQRT(fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19),0.0,
                         WEAPONTYPE_DROWNING,'\0',0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&(this->super_CVehicle).pPassengers[lVar15]->m_pPedIntelligence->
                                m_eventGroup,(CEvent *)auStack_108,false);
              bVar6 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar15]);
              if (bVar6) {
                CPlayerPed::HandlePlayerBreath
                          ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar15],true,1.0);
              }
              CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)auStack_108);
            }
            else {
              bVar6 = CPed::IsPlayer((this->super_CVehicle).pPassengers[lVar15]);
              if (bVar6) {
                CPlayerPed::HandlePlayerBreath
                          ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar15],true,1.0);
              }
              else {
                    /* Begin: lexical_block_4_17_2
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
                CPedDamageResponseCalculator::CPedDamageResponseCalculator
                          ((CPedDamageResponseCalculator *)&local_120.field_0,(CEntity *)this,
                           CTimer::ms_fTimeStep,WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,false);
                CEventDamage::CEventDamage
                          ((CEventDamage *)auStack_108,(CEntity *)this,
                           CTimer::m_snTimeInMilliseconds,WEAPONTYPE_DROWNING,PED_SPHERE_CHEST,'\0',
                           false,true);
                bVar6 = CEventDamage::AffectsPed
                                  ((CEventDamage *)auStack_108,
                                   (this->super_CVehicle).pPassengers[lVar15]);
                if (bVar6) {
                  CPedDamageResponseCalculator::ComputeDamageResponse
                            ((CPedDamageResponseCalculator *)&local_120.field_0,
                             (this->super_CVehicle).pPassengers[lVar15],
                             (CPedDamageResponse *)(auStack_108 + 0x40),true);
                }
                else {
                  local_be = true;
                }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                CEventGroup::Add(&(this->super_CVehicle).pPassengers[lVar15]->m_pPedIntelligence->
                                  m_eventGroup,(CEvent *)auStack_108,false);
                CEventDamage::~CEventDamage((CEventDamage *)auStack_108);
                CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                          ((CPedDamageResponseCalculator *)&local_120.field_0);
              }
            }
          }
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < (long)(ulong)(this->super_CVehicle).m_nMaxPassengers);
      return;
    }
  }
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags & 0xfffffeff);
LAB_00774218:
  pCVar10 = &(this->super_CVehicle).m_nVehicleFlags;
  *pCVar10 = (CVehicleFlags)((ulong)*pCVar10 & 0xffffffffbfffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773bd8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x773bec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 2 | `0x773bec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x773bec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x773bec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x773bec` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x773bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x773bec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x773bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x773bec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x773bec` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x773bec` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x773bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x773bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x773bf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce90, 8)` | Direct function call |
| 15 | `0x773bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x773bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x773bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x773bf0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x773bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x773bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x773bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x773bf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x773bf0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x773bf0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x773bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x773bf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x773c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 28 | `0x773c1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 29 | `0x773c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x773c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x773c28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42e58000, 4)` | Floating-point multiplication |
| 32 | `0x773c2c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x773c30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329210, 8)` | Direct function call |
| 34 | `0x773c30` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x773c30` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x773c30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x773c30` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x773c30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x773c30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x773c30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x773c30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x773c30` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x773c30` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x773c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x773c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x773c38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 47 | `0x773c3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 48 | `0x773c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x773c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x773c44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42e58000, 4)` | Floating-point multiplication |
| 51 | `0x773c48` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x773c4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320090, 8)` | Direct function call |
| 53 | `0x773c4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x773c4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x773c4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x773c4c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x773c4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x773c4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x773c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x773c4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x773c4c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x773c4c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x773c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x773c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x773c54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 66 | `0x773c58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 67 | `0x773c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 68 | `0x773c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x773c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42e58000, 4)` | Floating-point multiplication |
| 70 | `0x773c64` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 71 | `0x773c68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 72 | `0x773c68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x773c68` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x773c68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x773c68` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x773c68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x773c68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x773c68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x773c68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x773c68` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x773c68` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x773c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x773c68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x773c74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 85 | `0x773c78` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 86 | `0x773c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x773c80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 88 | `0x773c84` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 89 | `0x773c84` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 90 | `0x773c88` | **INT_ADD** | `(register, 0x4020, 1)` | `(unique, 0x100002f5, 1), (const, 0x80, 1)` | Integer addition |
| 91 | `0x773c98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 92 | `0x773c98` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x773c98` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x773c98` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x773c98` | **SUBPIECE** | `(unique, 0x100002f5, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x773c98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x773c98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x773c98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x773c98` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x773c98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x773c98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x773c98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x773c98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x773c98` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x773c98` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x773c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x773c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x773ca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x773ca0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x773ca0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x773ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x773ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x773cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x773cb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322380, 8), (unique, 0x100003d8, 8), (unique, 0x10001c37, 8),...` | Direct function call |
| 115 | `0x773cb4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x773cb4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x773cb4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x773cb4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x773cb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x773cb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x773cb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x773cb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x773cb4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x773cb4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x773cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x773cb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x773cb4` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x773cb4` | **CAST** | `(unique, 0x10001c37, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x773cb4` | **CAST** | `(unique, 0x10001c3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x773cb8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 131 | `0x773cb8` | **CBRANCH** | `` | `(ram, 0x773e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x773cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x773cbc` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x773cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x773cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 136 | `0x773cc4` | **CBRANCH** | `` | `(ram, 0x773cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x773cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x773cc8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x773cc8` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x773cc8` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000450, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x773cc8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x773cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x773cd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 144 | `0x773cd4` | **CBRANCH** | `` | `(ram, 0x773cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x773cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001bd9, 8)` | Load value from memory address |
| 146 | `0x773cd8` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x773cd8` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x773cd8` | **PTRSUB** | `(unique, 0x10001bb8, 8)` | `(unique, 0x10001b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x773cd8` | **PTRSUB** | `(unique, 0x10001bd1, 8)` | `(unique, 0x10001bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x773cd8` | **PTRSUB** | `(unique, 0x10001bd9, 8)` | `(unique, 0x10001bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x773ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x773ce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x773cec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 154 | `0x773cec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x773cec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x773cec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x773cec` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x773cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x773cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x773cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x773cec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x773cec` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x773cec` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x773cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x773cec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x773cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x773cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x773cf0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x773cf0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x773cf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x773cf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x773cf0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x773cf0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x773cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x773cf0` | **COPY** | `(unique, 0x10001c03, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 183 | `0x773cf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x773cf8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x773cf8` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x773cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x773d00` | **INT_OR** | `(unique, 0x10001c9b, 4)` | `(unique, 0x10001c97, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 188 | `0x773d00` | **CAST** | `(unique, 0x10001c97, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 189 | `0x773d00` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x10001c9b, 4)` | Type cast without changing bit representation |
| 190 | `0x773d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 191 | `0x773d0c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x773d0c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x773d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x773d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x773d0c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x773d0c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x773d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x773d14` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 199 | `0x773d1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x773d1c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x773d1c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x773d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000518, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x773d24` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 204 | `0x773d28` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 205 | `0x773d28` | **CBRANCH** | `` | `(ram, 0x773d2c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x773d28` | **COPY** | `(unique, 0x10001c27, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 207 | `0x773d28` | **COPY** | `(unique, 0x10001c2b, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 208 | `0x773d2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 209 | `0x773d2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001c27, 4), (unique, 0x10001c2b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x773d30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 211 | `0x773d34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point division |
| 212 | `0x773d38` | **CBRANCH** | `` | `(ram, 0x773d50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x773d44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 214 | `0x773d48` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 215 | `0x773d4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 216 | `0x773d50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x773d5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 218 | `0x773d60` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10001c9f, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x773d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x773d60` | **CAST** | `(unique, 0x10001c9f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 221 | `0x773d64` | **CBRANCH** | `` | `(ram, 0x773d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x773d64` | **COPY** | `(unique, 0x10001c2f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 223 | `0x773d64` | **COPY** | `(unique, 0x10001c33, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 224 | `0x773d68` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x10001c2f, 4), (unique, 0x10001c33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x773d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000234, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 226 | `0x773d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 227 | `0x773d70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 228 | `0x773d70` | **CBRANCH** | `` | `(ram, 0x773d74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x773d70` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 230 | `0x773d74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 231 | `0x773d74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x773d74` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x773d74` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x773d74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x773d74` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x773d74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x773d74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x773d74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x773d74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x773d74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x773d74` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x773d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x773d74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x773d78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x773d78` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x773d78` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x773d78` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x773d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000550, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x773d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 250 | `0x773d84` | **CBRANCH** | `` | `(ram, 0x773da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x773d88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x773d88` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x773d88` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x773d88` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x773d88` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x773d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000598, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x773d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x773d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x773d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 260 | `0x773d9c` | **CBRANCH** | `` | `(ram, 0x773da8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x773da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x773da0` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x773da0` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005b8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x773da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x773da4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x773da4` | **CBRANCH** | `` | `(ram, 0x773de0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x773da4` | **INT_RIGHT** | `(unique, 0x100002f7, 1)` | `(unique, 0x10001ca3, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x773da4` | **INT_AND** | `(unique, 0x100002f8, 1)` | `(unique, 0x100002f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 269 | `0x773da4` | **CAST** | `(unique, 0x10001ca3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 270 | `0x773da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b13, 8)` | Load value from memory address |
| 271 | `0x773da8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 272 | `0x773da8` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x773da8` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x773da8` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x773da8` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x773da8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x773da8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000608, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x773da8` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000618, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x773da8` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x773da8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000640, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x773da8` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x773dac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 283 | `0x773db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b1b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x773db0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x773db0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x773db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x773db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x773db0` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x773db0` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x773db0` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x773db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000670, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x773db0` | **PTRSUB** | `(unique, 0x10001b1b, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x773db4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 294 | `0x773db4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b23, 8)` | Load value from memory address |
| 295 | `0x773db4` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x773db4` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x773db4` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x773db4` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x773db4` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x773db4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x773db4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x773db4` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x773db4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x773db4` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x773db8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 306 | `0x773dbc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 307 | `0x773dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 308 | `0x773dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 309 | `0x773dc0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x773dc0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x773dc0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x773dc0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x773dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x773dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x773dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x773dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000720, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000730, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x773dc0` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x773dc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000760, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x773dc0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x773dc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 328 | `0x773dc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 329 | `0x773dc4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007b0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007c0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x773dc4` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x773dc4` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x773dc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x773dc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x773dc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 340 | `0x773dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 341 | `0x773dcc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x773dcc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x773dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x773dcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x773dcc` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x773dcc` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x773dcc` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x773dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000838, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x773dcc` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x773dd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 351 | `0x773dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 352 | `0x773dd4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x773dd4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x773dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x773dd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x773dd4` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x773dd4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x773dd4` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000860, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x773dd4` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x773dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000880, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x773dd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 362 | `0x773ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 363 | `0x773ddc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x773ddc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x773ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x773ddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x773ddc` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x773ddc` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x773ddc` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x773ddc` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x773ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x773de0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x773de0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x773de0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x773de0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x773de0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x773de0` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x773de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x773de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x773de4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x773de4` | **INT_ADD** | `(unique, 0x10001cac, 8)` | `(unique, 0x10001ca4, 8), (const, 0x3, 8)` | Integer addition |
| 382 | `0x773de4` | **CAST** | `(unique, 0x10001ca4, 8)` | `(unique, 0x100008f8, 8)` | Type cast without changing bit representation |
| 383 | `0x773de4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cac, 8)` | Type cast without changing bit representation |
| 384 | `0x773de8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002fa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 385 | `0x773de8` | **CBRANCH** | `` | `(ram, 0x773f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x773de8` | **INT_RIGHT** | `(unique, 0x100002f9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x773de8` | **INT_AND** | `(unique, 0x100002fa, 1)` | `(unique, 0x100002f9, 1), (const, 0x1, 1)` | Bitwise AND |
| 388 | `0x773df0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x773df0` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x773df0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000908, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x773dfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point less-than-or-equal |
| 392 | `0x773dfc` | **CBRANCH** | `` | `(ram, 0x773f24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x773e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| 394 | `0x773e04` | **CBRANCH** | `` | `(ram, 0x773e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x773e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 396 | `0x773e0c` | **CBRANCH** | `` | `(ram, 0x7742c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x773e18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000234, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 398 | `0x773e18` | **CBRANCH** | `` | `(ram, 0x773f24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 399 | `0x773e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 400 | `0x773e1c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x773e1c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x773e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x773e1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x773e1c` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x773e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000920, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x773e20` | **BRANCH** | `` | `(ram, 0x774338, 1)` | Unconditional jump to target address |
| 407 | `0x773e20` | **COPY** | `(unique, 0x10001c1f, 4)` | `(unique, 0x10001c03, 4)` | Direct copy/assignment of a value |
| 408 | `0x773e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x773e24` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x773e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000938, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x773e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x773e28` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x773e28` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x773e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000960, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x773e30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x773e30` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x773e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000978, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x773e38` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001c47, 8), (const, 0xffffffffbfffffff, 8)` | Bitwise AND |
| 419 | `0x773e38` | **CAST** | `(unique, 0x10001c47, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 420 | `0x773e3c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10001c4f, 4), (const, 0xf7fffeff, 4)` | Bitwise AND |
| 421 | `0x773e3c` | **CAST** | `(unique, 0x10001c4f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 422 | `0x773e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001c53, 8)` | Store value to memory address |
| 423 | `0x773e40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x773e40` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x773e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x773e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x773e40` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x773e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000990, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x773e40` | **CAST** | `(unique, 0x10001c53, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 430 | `0x773e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c5b, 4)` | Store value to memory address |
| 431 | `0x773e44` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x773e44` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x773e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x773e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x773e44` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x773e44` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x773e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x773e44` | **CAST** | `(unique, 0x10001c5b, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 439 | `0x773e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x773e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x773e4c` | **PTRSUB** | `(unique, 0x10001c5f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x773e4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c5f, 8)` | Type cast without changing bit representation |
| 443 | `0x773e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 444 | `0x773e60` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x773e60` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x773e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x773e60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x773e60` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x773e60` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x773e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f0, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x773e64` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x9b, 1), (const, 0...` | Direct function call |
| 452 | `0x773e64` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x773e64` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x773e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x773e64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x773e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x773e7c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10001c6f, 8), (const, 0xff, 1), (const...` | Direct function call |
| 458 | `0x773e7c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x773e7c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x773e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x773e7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x773e7c` | **PTRSUB** | `(unique, 0x10001c67, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x773e7c` | **CAST** | `(unique, 0x10001c6f, 8)` | `(unique, 0x10001c67, 8)` | Type cast without changing bit representation |
| 464 | `0x773e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x773e94` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 466 | `0x773e98` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x773e98` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x773e98` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x773e98` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x773e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x773ea0` | **COPY** | `(unique, 0x10001c17, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 472 | `0x773ea4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x773ea4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001c17, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x773ea4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x773ea4` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x773ea4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x773ea4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x773ea8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x773ea8` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x773ea8` | **INT_ADD** | `(unique, 0x10001c7f, 8)` | `(unique, 0x10001c77, 8), (register, 0x40a8, 8)` | Integer addition |
| 481 | `0x773ea8` | **CAST** | `(unique, 0x10001c77, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 482 | `0x773ea8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001c7f, 8)` | Type cast without changing bit representation |
| 483 | `0x773eac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 484 | `0x773eb0` | **CBRANCH** | `` | `(ram, 0x773f10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 485 | `0x773eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8)` | Load value from memory address |
| 486 | `0x773eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x773eb4` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x773ebc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322020, 8), (unique, 0x100003d0, 8), (register, 0x4008, 4)` | Direct function call |
| 489 | `0x773ebc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x773ebc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x773ebc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x773ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x773ebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x773ebc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x773ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 496 | `0x773ec4` | **CBRANCH** | `` | `(ram, 0x773f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x773ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x773ec8` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x773ec8` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x773ec8` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000aa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x773ec8` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x773ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x773ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc0, 8)` | Load value from memory address |
| 504 | `0x773ecc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 505 | `0x773ecc` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x773ecc` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x773ecc` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x773ecc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000af0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x773ecc` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(unique, 0x10000ad8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x773ecc` | **PTRSUB** | `(unique, 0x10001bc0, 8)` | `(unique, 0x10001b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x773ed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x773ed0` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x773ed0` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x773ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x773ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 516 | `0x773ed8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 517 | `0x773ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x773ed8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x773edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x773ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 521 | `0x773ee4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x773ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x773ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x773ee8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001c07, 8), (unique, 0x10001c0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x773ee8` | **COPY** | `(unique, 0x10001c07, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 526 | `0x773ee8` | **COPY** | `(unique, 0x10001c0f, 8)` | `(unique, 0x10001c87, 8)` | Direct copy/assignment of a value |
| 527 | `0x773ee8` | **CAST** | `(unique, 0x10001c87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 528 | `0x773eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 529 | `0x773eec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 530 | `0x773ef0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc8, 8)` | Load value from memory address |
| 531 | `0x773ef0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 532 | `0x773ef0` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x773ef0` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x773ef0` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x773ef0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x773ef0` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(unique, 0x10000b50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x773ef0` | **PTRSUB** | `(unique, 0x10001bc8, 8)` | `(unique, 0x10001b3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x773ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 539 | `0x773ef4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x773ef8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x773ef8` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x773ef8` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x773ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x773efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 545 | `0x773efc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x773f00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 547 | `0x773f04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 548 | `0x773f08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 549 | `0x773f0c` | **CALL** | `` | `(ram, 0x324de0, 8), (unique, 0x10001c8f, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 550 | `0x773f0c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 551 | `0x773f0c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 552 | `0x773f0c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x773f0c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x773f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x773f0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x773f0c` | **CAST** | `(unique, 0x10001c8f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 557 | `0x773f10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 558 | `0x773f10` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x773f10` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x773f10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x773f10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x773f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 563 | `0x773f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x773f1c` | **CBRANCH** | `` | `(ram, 0x773ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x773f24` | **COPY** | `(unique, 0x1000031f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 566 | `0x773f28` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001cbc, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 567 | `0x773f28` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x773f28` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x10001c03, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x773f28` | **MULTIEQUAL** | `(unique, 0x1000031e, 1)` | `(unique, 0x10000320, 1), (unique, 0x1000031f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x773f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x773f28` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x773f28` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x773f28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x773f28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x773f28` | **CAST** | `(unique, 0x10001cbc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 583 | `0x773f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001cc0, 4)` | Store value to memory address |
| 584 | `0x773f2c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x773f2c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x773f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x773f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x773f2c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x773f2c` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x773f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x773f2c` | **CAST** | `(unique, 0x10001cc0, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 592 | `0x773f30` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 593 | `0x773f30` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 594 | `0x773f30` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 595 | `0x773f3c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001cc4, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 596 | `0x773f3c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 597 | `0x773f3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x773f3c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x773f3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x773f3c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x773f3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x773f3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x773f3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x773f3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x773f3c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x773f3c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x773f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x773f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x773f3c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 610 | `0x773f3c` | **CAST** | `(unique, 0x10001cc4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 611 | `0x773f44` | **PIECE** | `(unique, 0x10000366, 8)` | `(unique, 0x1000036a, 4), (unique, 0x10000366, 4)` | Concatenate two values into a larger one |
| 612 | `0x773f44` | **PIECE** | `(unique, 0x10000366, 12)` | `(unique, 0x1000036e, 4), (unique, 0x10000366, 8)` | Concatenate two values into a larger one |
| 613 | `0x773f44` | **COPY** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 614 | `0x773f44` | **COPY** | `(unique, 0x1000036a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 615 | `0x773f44` | **COPY** | `(unique, 0x10000366, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 616 | `0x773f54` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001ccc, 8), (unique, 0x10000366, 12)...` | Direct function call |
| 617 | `0x773f54` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x773f54` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x773f54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x773f54` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x773f54` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x773f54` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x773f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x773f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x773f54` | **CAST** | `(unique, 0x10001ccc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 626 | `0x773f54` | **CAST** | `(unique, 0x10001cd4, 12)` | `(stack, 0xffffffffffffff60, 12)` | Type cast without changing bit representation |
| 627 | `0x773f58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 628 | `0x773f58` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x773f58` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x773f58` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x773f58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x773f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 633 | `0x773f64` | **CBRANCH** | `` | `(ram, 0x773f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x773f68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (unique, 0x10000234, 4)` | Floating-point less-than-or-equal |
| 635 | `0x773f6c` | **CBRANCH** | `` | `(ram, 0x773f84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 636 | `0x773f74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000234, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 637 | `0x773f78` | **CBRANCH** | `` | `(ram, 0x773fa8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 638 | `0x773f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| 639 | `0x773f80` | **CBRANCH** | `` | `(ram, 0x773fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 640 | `0x773f8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f19999a, 4), (unique, 0x10000234, 4)` | Floating-point less-than-or-equal |
| 641 | `0x773f90` | **CBRANCH** | `` | `(ram, 0x774208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 642 | `0x773f94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x773f94` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x773f94` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x773f94` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x773f94` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x773f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c40, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x773f9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x773f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x773fa4` | **CBRANCH** | `` | `(ram, 0x774208, 1), (unique, 0x1000035d, 1)` | Conditional branch based on boolean condition |
| 651 | `0x773fa4` | **FLOAT_LESSEQUAL** | `(unique, 0x1000035d, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 652 | `0x773fb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 653 | `0x773fb4` | **CBRANCH** | `` | `(ram, 0x773fc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 654 | `0x773fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 655 | `0x773fbc` | **CBRANCH** | `` | `(ram, 0x774000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 656 | `0x773fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 657 | `0x773fc0` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x773fc0` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x773fc0` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x773fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c80, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x773fc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001ce0, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 662 | `0x773fc8` | **CBRANCH** | `` | `(ram, 0x774000, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x773fc8` | **CAST** | `(unique, 0x10001ce0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 664 | `0x773fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x773fcc` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x773fcc` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000c98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x773fcc` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000ca8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x773fcc` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x773fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x773fd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x773fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x773fe0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 673 | `0x773fe0` | **CBRANCH** | `` | `(ram, 0x774000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 674 | `0x773fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 675 | `0x773fe4` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x773fe4` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000ce8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x773fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cf8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x773fe8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 679 | `0x773fe8` | **CBRANCH** | `` | `(ram, 0x774000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 680 | `0x773fe8` | **INT_RIGHT** | `(unique, 0x1000031b, 1)` | `(unique, 0x10001ce1, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 681 | `0x773fe8` | **INT_AND** | `(unique, 0x1000031c, 1)` | `(unique, 0x1000031b, 1), (const, 0x1, 1)` | Bitwise AND |
| 682 | `0x773fe8` | **CAST** | `(unique, 0x10001ce1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 683 | `0x773fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x773fec` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x773fec` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x773fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d20, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x773ff0` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x773ff0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000d38, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x773ff4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001ead, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 690 | `0x773ff4` | **CAST** | `(unique, 0x10001ead, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 691 | `0x773ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb1, 4)` | Store value to memory address |
| 692 | `0x773ff8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x773ff8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x773ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x773ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x773ff8` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x773ff8` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x773ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d60, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x773ff8` | **CAST** | `(unique, 0x10001eb1, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 700 | `0x773ffc` | **BRANCH** | `` | `(ram, 0x774218, 1)` | Unconditional jump to target address |
| 701 | `0x774000` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000234, 4)` | Floating-point less-than-or-equal |
| 702 | `0x774008` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x100, 1), (unique, 0x1000031e, 1)` | Bitwise OR |
| 703 | `0x77400c` | **CBRANCH** | `` | `(ram, 0x774050, 1), (unique, 0x10001ce2, 1)` | Conditional branch based on boolean condition |
| 704 | `0x77400c` | **CAST** | `(unique, 0x10001ce2, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 705 | `0x77401c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f19999a, 4), (unique, 0x10000234, 4)` | Floating-point less-than |
| 706 | `0x77401c` | **CBRANCH** | `` | `(ram, 0x774208, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 707 | `0x774020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 708 | `0x774020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x774024` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 710 | `0x774028` | **CBRANCH** | `` | `(ram, 0x774050, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 711 | `0x77402c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 712 | `0x77402c` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x77402c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d80, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x774030` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 715 | `0x774034` | **CBRANCH** | `` | `(ram, 0x774050, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 716 | `0x774038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x774038` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x774038` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d98, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x77403c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 720 | `0x774040` | **CBRANCH** | `` | `(ram, 0x774050, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 721 | `0x774044` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 722 | `0x774044` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x774044` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000db0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x774048` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 725 | `0x77404c` | **CBRANCH** | `` | `(ram, 0x774208, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 726 | `0x774054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x774054` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x774054` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000dc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x774054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x774058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x774058` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x774058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x77405c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 734 | `0x77405c` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x77405c` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x77405c` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e18, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x77405c` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x77405c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x774064` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001ce3, 4), (const, 0x100, 4)` | Bitwise OR |
| 740 | `0x774064` | **CAST** | `(unique, 0x10001ce3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 741 | `0x774068` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001ce7, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 742 | `0x774068` | **CAST** | `(unique, 0x10001ce7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 743 | `0x77406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001cef, 4)` | Store value to memory address |
| 744 | `0x77406c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x77406c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x77406c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x77406c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x77406c` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x77406c` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x77406c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e60, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x77406c` | **CAST** | `(unique, 0x10001cef, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 752 | `0x774070` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 753 | `0x774074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001cf3, 8)` | Store value to memory address |
| 754 | `0x774074` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x774074` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x774074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x774074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x774074` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x774074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e78, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x774074` | **CAST** | `(unique, 0x10001cf3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 761 | `0x774078` | **CBRANCH** | `` | `(ram, 0x774088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 762 | `0x774084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 763 | `0x774084` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x774084` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x774084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x774084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x774084` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x774084` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x774084` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000ea0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x774084` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000eb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x774084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x774088` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 773 | `0x774088` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x774088` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x774088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x774088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x774088` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x774088` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000ed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x774088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x77409c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x77409c` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x77409c` | **PTRSUB** | `(unique, 0x10000f10, 8)` | `(unique, 0x10000f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x77409c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f10, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7740a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 785 | `0x7740a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 786 | `0x7740a8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42fa0000, 4)` | Floating-point division |
| 787 | `0x7740b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 788 | `0x7740b0` | **CBRANCH** | `` | `(ram, 0x7740c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x7740bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 790 | `0x7740c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 791 | `0x7740c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 792 | `0x7740c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 793 | `0x7740c4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7740c4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7740c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7740c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7740c4` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7740c4` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7740c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f38, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x7740c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7740c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 802 | `0x7740c8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7740c8` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7740c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7740c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7740cc` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7740cc` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000f50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7740cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f60, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7740d0` | **CBRANCH** | `` | `(ram, 0x7740dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 810 | `0x7740d4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002b7, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 811 | `0x7740d4` | **INT_AND** | `(unique, 0x100002b7, 8)` | `(unique, 0x10001cfb, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 812 | `0x7740d4` | **CAST** | `(unique, 0x10001cfb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 813 | `0x7740d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001d03, 8)` | Store value to memory address |
| 814 | `0x7740d8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7740d8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7740d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7740d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7740d8` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7740d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f78, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7740d8` | **CAST** | `(unique, 0x10001d03, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 821 | `0x7740dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x7740dc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7740dc` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7740dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7740dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7740dc` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7740dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f90, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7740e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 829 | `0x7740e0` | **CBRANCH** | `` | `(ram, 0x77436c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 830 | `0x7740e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 831 | `0x7740e4` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7740e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7740e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001d0b, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 834 | `0x7740e8` | **CAST** | `(unique, 0x10001d0b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 835 | `0x7740ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001d0f, 4)` | Store value to memory address |
| 836 | `0x7740ec` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7740ec` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7740ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7740ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7740ec` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x7740ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x7740ec` | **CAST** | `(unique, 0x10001d0f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 843 | `0x7740f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x7740f0` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7740f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x7740f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 847 | `0x7740f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7740f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7740f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7740f4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7740f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7740f4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7740f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7740f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7740f8` | **CBRANCH** | `` | `(ram, 0x774104, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 856 | `0x7740fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 857 | `0x7740fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x774100` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000326, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 859 | `0x774100` | **CBRANCH** | `` | `(ram, 0x77436c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 860 | `0x774100` | **INT_RIGHT** | `(unique, 0x10000325, 1)` | `(unique, 0x10001d13, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 861 | `0x774100` | **INT_AND** | `(unique, 0x10000326, 1)` | `(unique, 0x10000325, 1), (const, 0x1, 1)` | Bitwise AND |
| 862 | `0x774100` | **CAST** | `(unique, 0x10001d13, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 863 | `0x774104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x774104` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x774104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ff8, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x774108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 867 | `0x77410c` | **CBRANCH** | `` | `(ram, 0x774228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 868 | `0x774110` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 869 | `0x774110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x774114` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 871 | `0x774118` | **CBRANCH** | `` | `(ram, 0x774228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 872 | `0x77411c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x77411c` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x77411c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x774120` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 876 | `0x774124` | **CBRANCH** | `` | `(ram, 0x774228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 877 | `0x774128` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 878 | `0x774128` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x774128` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001030, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x77412c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 881 | `0x774130` | **CBRANCH** | `` | `(ram, 0x774228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 882 | `0x774134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 883 | `0x774134` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x774134` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x774138` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 886 | `0x77413c` | **CBRANCH** | `` | `(ram, 0x774228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 887 | `0x774140` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b43, 8)` | Load value from memory address |
| 888 | `0x774140` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 889 | `0x774140` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x774140` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x774140` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x774140` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10001060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x774140` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10001078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x774140` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001088, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x774140` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x10001098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x774140` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(unique, 0x100010b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x774140` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x774140` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(unique, 0x10001070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x774144` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 900 | `0x774144` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x774144` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x774144` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x774144` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x100010f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x774144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x774148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x77414c` | **FLOAT_NEG** | `(unique, 0x10001d84, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 907 | `0x77414c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001d84, 4)` | Type cast without changing bit representation |
| 908 | `0x774150` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 909 | `0x774154` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 910 | `0x774160` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001d90, 8)` | Direct function call |
| 911 | `0x774160` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x774160` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x774160` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5040, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x774160` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x774160` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x774160` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x774160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x774160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x774160` | **PTRSUB** | `(unique, 0x10001d88, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x774160` | **CAST** | `(unique, 0x10001d90, 8)` | `(unique, 0x10001d88, 8)` | Type cast without changing bit representation |
| 921 | `0x774164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b4b, 8)` | Load value from memory address |
| 922 | `0x774164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 923 | `0x774164` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x774164` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x774164` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x774164` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x774164` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(unique, 0x10001140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x774164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001150, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x774164` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(unique, 0x10001160, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x774164` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(unique, 0x10001178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x774164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x774164` | **PTRSUB** | `(unique, 0x10001b4b, 8)` | `(unique, 0x10001138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x774168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x774168` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x774168` | **PTRSUB** | `(unique, 0x100011b0, 8)` | `(unique, 0x100011a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x774168` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(unique, 0x100011b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x774168` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0x100011c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x774168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x77416c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 940 | `0x77416c` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x77416c` | **PTRSUB** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x77416c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011f8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x774170` | **PTRSUB** | `(unique, 0x10001d98, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x774170` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d98, 8)` | Type cast without changing bit representation |
| 945 | `0x774174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 946 | `0x774178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 947 | `0x774178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 948 | `0x77417c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 949 | `0x77417c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 950 | `0x774180` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 951 | `0x774184` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 952 | `0x774188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x7741b0` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x10001da0, 8), (u...` | Direct function call |
| 954 | `0x7741b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7741b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7741b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7741b0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7741b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7741b0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7741b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7741b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7741b0` | **PTRSUB** | `(unique, 0x10001da0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 963 | `0x7741b0` | **PTRSUB** | `(unique, 0x10001da8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 964 | `0x7741b0` | **CAST** | `(unique, 0x10001db0, 8)` | `(unique, 0x10001da8, 8)` | Type cast without changing bit representation |
| 965 | `0x7741b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x7741b4` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7741b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001220, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x7741b8` | **PTRSUB** | `(unique, 0x10001db8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7741b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001db8, 8)` | Type cast without changing bit representation |
| 970 | `0x7741c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x7741c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7741c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x7741c8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 974 | `0x7741c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7741c8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7741c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7741c8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7741c8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7741c8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7741c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7741c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7741cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 983 | `0x7741cc` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x7741cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001250, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x7741d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 986 | `0x7741d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7741d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7741d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7741d0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7741d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7741d0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7741d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7741d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7741d4` | **CBRANCH** | `` | `(ram, 0x7741e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 995 | `0x7741d8` | **LOAD** | `(unique, 0x10001dc0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 996 | `0x7741d8` | **PTRSUB** | `(unique, 0x10001268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x7741d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001268, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x7741d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001dc0, 8)` | Type cast without changing bit representation |
| 999 | `0x7741e4` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1000 | `0x7741e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7741e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7741e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7741e4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7741e4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7741e4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7741e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7741e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7741e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x7741e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7741e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7741e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7741e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7741e8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7741e8` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7741e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7741e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7741e8` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7741e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001280, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7741ec` | **PTRSUB** | `(unique, 0x10001dc8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7741ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001dc8, 8)` | Type cast without changing bit representation |
| 1021 | `0x7741f0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001dd0, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 1022 | `0x7741f0` | **CAST** | `(unique, 0x10001dd0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1023 | `0x7741f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001dd8, 8)` | Store value to memory address |
| 1024 | `0x7741f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7741f4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7741f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7741f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7741f4` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x7741f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012a0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x7741f4` | **CAST** | `(unique, 0x10001dd8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1031 | `0x7741f8` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1032 | `0x7741f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7741f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7741f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7741f8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7741f8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7741f8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7741f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7741f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7741fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1041 | `0x7741fc` | **PTRSUB** | `(unique, 0x100012b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7741fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b8, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x774208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1044 | `0x774208` | **PTRSUB** | `(unique, 0x100012d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x774208` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x774208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012e0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x77420c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001eb5, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 1048 | `0x77420c` | **CAST** | `(unique, 0x10001eb5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1049 | `0x774210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb9, 4)` | Store value to memory address |
| 1050 | `0x774210` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x774210` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x774210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x774210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x774210` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x774210` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(unique, 0x100012f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x774210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001308, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x774210` | **CAST** | `(unique, 0x10001eb9, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1058 | `0x774218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1059 | `0x774218` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x774218` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x774218` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x774218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x77421c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001ebd, 8), (const, 0xffffffffbfffffff, 8)` | Bitwise AND |
| 1064 | `0x77421c` | **CAST** | `(unique, 0x10001ebd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1065 | `0x774220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10001ec5, 8)` | Store value to memory address |
| 1066 | `0x774220` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x774220` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x774220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x774220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x774220` | **CAST** | `(unique, 0x10001ec5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1071 | `0x774228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1072 | `0x774228` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x774228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001320, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x77422c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1075 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x77422c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x77422c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x77422c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x77422c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x77422c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x774230` | **CBRANCH** | `` | `(ram, 0x774250, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x774234` | **LOAD** | `(unique, 0x10001d7c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1085 | `0x774234` | **PTRSUB** | `(unique, 0x10001338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x774234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001338, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x774234` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d7c, 8)` | Type cast without changing bit representation |
| 1088 | `0x774240` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1089 | `0x774240` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x774240` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x774240` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x774240` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x774240` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x774240` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x774240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x774240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x774244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1098 | `0x774244` | **PTRSUB** | `(unique, 0x10001350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x774244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001350, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x774248` | **INT_EQUAL** | `(unique, 0x10001b93, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1101 | `0x774248` | **CBRANCH** | `` | `(ram, 0x774374, 1), (unique, 0x10001b93, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001b94, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001b98, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001b9c, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001ba0, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001ba1, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001ba2, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001ba6, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x774248` | **MULTIEQUAL** | `(unique, 0x10001baa, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x774248` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x774254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x774268` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x10001d1c, 8), (unique, 0x10001d24, 8),...` | Direct function call |
| 1113 | `0x774268` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x774268` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x774268` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x774268` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x774268` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x774268` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x774268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x774268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x774268` | **PTRSUB** | `(unique, 0x10001d14, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1122 | `0x774268` | **CAST** | `(unique, 0x10001d1c, 8)` | `(unique, 0x10001d14, 8)` | Type cast without changing bit representation |
| 1123 | `0x774268` | **CAST** | `(unique, 0x10001d24, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1124 | `0x774274` | **PTRSUB** | `(unique, 0x10001d2c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x774274` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d2c, 8)` | Type cast without changing bit representation |
| 1126 | `0x77429c` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10001d34, 8), (r...` | Direct function call |
| 1127 | `0x77429c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x77429c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x77429c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x77429c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x77429c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x77429c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x77429c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x77429c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x77429c` | **CAST** | `(unique, 0x10001d34, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1136 | `0x7742a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1137 | `0x7742a0` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x7742a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001378, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7742a4` | **PTRSUB** | `(unique, 0x10001d3c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x7742a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d3c, 8)` | Type cast without changing bit representation |
| 1141 | `0x7742a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1142 | `0x7742a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7742a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7742a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7742a8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7742a8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7742a8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7742a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7742a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7742ac` | **CBRANCH** | `` | `(ram, 0x774340, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x7742b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1152 | `0x7742b0` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x7742b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001398, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x7742b4` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x7742b4` | **PTRADD** | `(unique, 0x10001d44, 8)` | `(unique, 0x10001b53, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x7742b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d44, 8)` | Type cast without changing bit representation |
| 1157 | `0x7742b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x7742c0` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x10001d54, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1159 | `0x7742c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7742c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7742c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7742c0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7742c0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7742c0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7742c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7742c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7742c0` | **PTRSUB** | `(unique, 0x10001d4c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1168 | `0x7742c0` | **CAST** | `(unique, 0x10001d54, 8)` | `(unique, 0x10001d4c, 8)` | Type cast without changing bit representation |
| 1169 | `0x7742c4` | **BRANCH** | `` | `(ram, 0x774344, 1)` | Unconditional jump to target address |
| 1170 | `0x7742d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000234, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1171 | `0x7742d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1172 | `0x7742d8` | **CBRANCH** | `` | `(ram, 0x7742dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x7742d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1174 | `0x7742dc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10001c03, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 1175 | `0x7742dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7742e0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1177 | `0x7742e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 1178 | `0x7742e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 1179 | `0x7742ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1180 | `0x7742f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1181 | `0x7742f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1182 | `0x7742fc` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001cb4, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1183 | `0x7742fc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1184 | `0x7742fc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1185 | `0x7742fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7742fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7742fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7742fc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7742fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7742fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7742fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7742fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7742fc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7742fc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7742fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7742fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7742fc` | **CAST** | `(unique, 0x10001cb4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1198 | `0x774304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b63, 8)` | Load value from memory address |
| 1199 | `0x774304` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1200 | `0x774304` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x774304` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x774304` | **PTRSUB** | `(unique, 0x100013d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x774304` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(unique, 0x100013c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x774304` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x100013d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x774304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100013e8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x774304` | **PTRSUB** | `(unique, 0x10001410, 8)` | `(unique, 0x100013f8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x774304` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(unique, 0x10001410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x774304` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001420, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x774304` | **PTRSUB** | `(unique, 0x10001b63, 8)` | `(unique, 0x100013d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x774308` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1211 | `0x774308` | **PTRSUB** | `(unique, 0x10001438, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x774308` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(unique, 0x10001438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x774308` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x10001448, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x774308` | **PTRSUB** | `(unique, 0x10001468, 8)` | `(unique, 0x10001458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x774308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x774310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1217 | `0x774314` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1218 | `0x774318` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1219 | `0x774320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b6b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1220 | `0x774320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1221 | `0x774320` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x774320` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x774320` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x774320` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x774320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x774320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x774320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x774320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x774320` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x774320` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x774320` | **PTRSUB** | `(unique, 0x10001498, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x774320` | **PTRSUB** | `(unique, 0x100014a8, 8)` | `(unique, 0x10001480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x774320` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(unique, 0x10001498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x774320` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x774320` | **PTRSUB** | `(unique, 0x100014d0, 8)` | `(unique, 0x100014b8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x774320` | **PTRSUB** | `(unique, 0x100014e0, 8)` | `(unique, 0x100014d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x774320` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100014e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x774320` | **PTRSUB** | `(unique, 0x10001b6b, 8)` | `(unique, 0x10001490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x774324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1240 | `0x774324` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x774324` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x774324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x774324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x774324` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x774324` | **PTRSUB** | `(unique, 0x10001508, 8)` | `(unique, 0x100014f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x774324` | **PTRSUB** | `(unique, 0x10001518, 8)` | `(unique, 0x10001508, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x774324` | **PTRSUB** | `(unique, 0x10001528, 8)` | `(unique, 0x10001518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x774324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x774328` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000234, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 1250 | `0x774328` | **CBRANCH** | `` | `(ram, 0x774570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x77432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1252 | `0x77432c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x77432c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x77432c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x77432c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x77432c` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x77432c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001540, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x774330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1259 | `0x774330` | **PTRSUB** | `(unique, 0x10001558, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x774330` | **PTRSUB** | `(unique, 0x10001568, 8)` | `(unique, 0x10001558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x774330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001568, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x774334` | **COPY** | `(unique, 0x10001c23, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1263 | `0x774338` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x774338` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001c1f, 4), (unique, 0x10001c23, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x774338` | **COPY** | `(unique, 0x10000320, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1266 | `0x774338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x774338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x774338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x774338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x774338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x774338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x774338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x774338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 12)` | `(stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x774338` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x774338` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x774338` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x774338` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x77433c` | **BRANCH** | `` | `(ram, 0x773f28, 1)` | Unconditional jump to target address |
| 1279 | `0x774340` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1280 | `0x774344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1281 | `0x774344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x774344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x774344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x774344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x774344` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x774344` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x774344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x774344` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x774344` | **PTRSUB** | `(unique, 0x10001580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x774344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001580, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x774348` | **PTRSUB** | `(unique, 0x10001d5c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x774348` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d5c, 8)` | Type cast without changing bit representation |
| 1293 | `0x774350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1294 | `0x774350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x774354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x774358` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1297 | `0x774358` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x774358` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x774358` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x774358` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x774358` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x774358` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x774358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x774358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x77435c` | **PTRSUB** | `(unique, 0x10001d64, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x77435c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d64, 8)` | Type cast without changing bit representation |
| 1307 | `0x774360` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 1308 | `0x774360` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x774360` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x774360` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x774360` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x774360` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x774360` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x774360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x774360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x774364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x774368` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x10001d74, 8)` | Direct function call |
| 1318 | `0x774368` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x774368` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x774368` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x774368` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x774368` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x774368` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x774368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x774368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x774368` | **PTRSUB** | `(unique, 0x10001d6c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1327 | `0x774368` | **CAST** | `(unique, 0x10001d74, 8)` | `(unique, 0x10001d6c, 8)` | Type cast without changing bit representation |
| 1328 | `0x77436c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1329 | `0x77436c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x77436c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x77436c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x77436c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x77436c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x77436c` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x77436c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x77436c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x77436c` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x77436c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100015c0, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x774380` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1340 | `0x77438c` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x77438c` | **PTRADD** | `(unique, 0x10001de0, 8)` | `(unique, 0x10001b73, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x77438c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001de0, 8)` | Type cast without changing bit representation |
| 1343 | `0x774390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1344 | `0x774390` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x774390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10001b94, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x774390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10001b98, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x774390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001b9c, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x774390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(unique, 0x10001ba0, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x774390` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(unique, 0x10001ba1, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x774390` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(unique, 0x10001ba2, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x774390` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001ba6, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x774390` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001baa, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x774390` | **PTRSUB** | `(unique, 0x10001630, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x774390` | **PTRSUB** | `(unique, 0x10001648, 8)` | `(unique, 0x10001630, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x774390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001648, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x774394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1357 | `0x774394` | **CBRANCH** | `` | `(ram, 0x774560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x774398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1359 | `0x774398` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x774398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001660, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x77439c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001de8, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 1362 | `0x77439c` | **CAST** | `(unique, 0x10001de8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1363 | `0x7743a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001dec, 4)` | Store value to memory address |
| 1364 | `0x7743a0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7743a0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7743a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7743a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7743a0` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x7743a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001678, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7743a0` | **CAST** | `(unique, 0x10001dec, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1371 | `0x7743a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1372 | `0x7743a4` | **PTRSUB** | `(unique, 0x10001690, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x7743a4` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(unique, 0x10001690, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x7743a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100016a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x7743a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1376 | `0x7743a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7743a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7743a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7743a8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7743a8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7743a8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7743a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7743a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7743ac` | **CBRANCH** | `` | `(ram, 0x7743b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x7743b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1386 | `0x7743b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x7743b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000338, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1388 | `0x7743b4` | **CBRANCH** | `` | `(ram, 0x774560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1389 | `0x7743b4` | **INT_RIGHT** | `(unique, 0x10000337, 1)` | `(unique, 0x10001df0, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1390 | `0x7743b4` | **INT_AND** | `(unique, 0x10000338, 1)` | `(unique, 0x10000337, 1), (const, 0x1, 1)` | Bitwise AND |
| 1391 | `0x7743b4` | **CAST** | `(unique, 0x10001df0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1392 | `0x7743b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1393 | `0x7743b8` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x7743b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c8, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7743bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1396 | `0x7743c0` | **CBRANCH** | `` | `(ram, 0x7744ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x7743c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x7743c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x7743c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1400 | `0x7743cc` | **CBRANCH** | `` | `(ram, 0x7744ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x7743d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1402 | `0x7743d0` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7743d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016e8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x7743d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1405 | `0x7743d8` | **CBRANCH** | `` | `(ram, 0x7744ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x7743dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1407 | `0x7743dc` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x7743dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001700, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x7743e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1410 | `0x7743e4` | **CBRANCH** | `` | `(ram, 0x7744ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x7743e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1412 | `0x7743e8` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x7743e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001718, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x7743ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1415 | `0x7743f0` | **CBRANCH** | `` | `(ram, 0x7744ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1416 | `0x7743f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b83, 8)` | Load value from memory address |
| 1417 | `0x7743f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1418 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001740, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001748, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001758, 8)` | `(unique, 0x10001730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(unique, 0x10001748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x7743f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001758, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001780, 8)` | `(unique, 0x10001768, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001790, 8)` | `(unique, 0x10001780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x7743f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001790, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x7743f4` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x7743f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1429 | `0x7743f8` | **PTRSUB** | `(unique, 0x100017a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7743f8` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(unique, 0x100017a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7743f8` | **PTRSUB** | `(unique, 0x100017c8, 8)` | `(unique, 0x100017b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x7743f8` | **PTRSUB** | `(unique, 0x100017d8, 8)` | `(unique, 0x100017c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x7743f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x7743fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x774400` | **FLOAT_NEG** | `(unique, 0x10001e59, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1436 | `0x774400` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001e59, 4)` | Type cast without changing bit representation |
| 1437 | `0x774404` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1438 | `0x774408` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1439 | `0x774414` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001e65, 8)` | Direct function call |
| 1440 | `0x774414` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x774414` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x774414` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5040, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x774414` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x774414` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x774414` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x774414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x774414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x774414` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1449 | `0x774414` | **CAST** | `(unique, 0x10001e65, 8)` | `(unique, 0x10001e5d, 8)` | Type cast without changing bit representation |
| 1450 | `0x774418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b8b, 8)` | Load value from memory address |
| 1451 | `0x774418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1452 | `0x774418` | **PTRSUB** | `(unique, 0x100017f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x774418` | **PTRSUB** | `(unique, 0x10001808, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x774418` | **PTRSUB** | `(unique, 0x10001810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x774418` | **PTRSUB** | `(unique, 0x10001820, 8)` | `(unique, 0x100017f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x774418` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(unique, 0x10001810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x774418` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001820, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x774418` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(unique, 0x10001830, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x774418` | **PTRSUB** | `(unique, 0x10001858, 8)` | `(unique, 0x10001848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x774418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001858, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x774418` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(unique, 0x10001808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x77441c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1463 | `0x77441c` | **PTRSUB** | `(unique, 0x10001870, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x77441c` | **PTRSUB** | `(unique, 0x10001880, 8)` | `(unique, 0x10001870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x77441c` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(unique, 0x10001880, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x77441c` | **PTRSUB** | `(unique, 0x100018a0, 8)` | `(unique, 0x10001890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x77441c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x774420` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1469 | `0x774420` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x774420` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(unique, 0x100018b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x774420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018c8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x774424` | **PTRSUB** | `(unique, 0x10001e6d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x774424` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e6d, 8)` | Type cast without changing bit representation |
| 1474 | `0x774428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1475 | `0x77442c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1476 | `0x77442c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1477 | `0x774430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1478 | `0x774430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1479 | `0x774434` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1480 | `0x774438` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1481 | `0x77443c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x774464` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x10001e75, 8), (u...` | Direct function call |
| 1483 | `0x774464` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x774464` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x774464` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x774464` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x774464` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x774464` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x774464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x774464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x774464` | **PTRSUB** | `(unique, 0x10001e75, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1492 | `0x774464` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1493 | `0x774464` | **CAST** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e7d, 8)` | Type cast without changing bit representation |
| 1494 | `0x77446c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1495 | `0x77446c` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x77446c` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(unique, 0x100018f0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x77446c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001908, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x774470` | **PTRSUB** | `(unique, 0x10001e8d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x774470` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e8d, 8)` | Type cast without changing bit representation |
| 1500 | `0x774478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1501 | `0x774478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x77447c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x774480` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1504 | `0x774480` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x774480` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x774480` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x774480` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x774480` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x774480` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x774480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x774480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x774484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1513 | `0x774484` | **PTRSUB** | `(unique, 0x10001938, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x774484` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x10001938, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x774484` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001950, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x774488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1517 | `0x774488` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x774488` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x774488` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x774488` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x774488` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x774488` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x774488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x774488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x77448c` | **CBRANCH** | `` | `(ram, 0x7744a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1526 | `0x774490` | **LOAD** | `(unique, 0x10001e95, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1527 | `0x774490` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x774490` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x10001968, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x774490` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001980, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1530 | `0x774490` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e95, 8)` | Type cast without changing bit representation |
| 1531 | `0x77449c` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1532 | `0x77449c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x77449c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x77449c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x77449c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x77449c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x77449c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x77449c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x77449c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7744a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7744a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7744a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7744a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7744a0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7744a0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7744a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7744a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7744a0` | **PTRSUB** | `(unique, 0x10001e9d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x7744a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e9d, 8)` | Type cast without changing bit representation |
| 1550 | `0x7744a4` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1551 | `0x7744a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7744a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7744a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7744a4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7744a4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7744a4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7744a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7744a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7744a8` | **BRANCH** | `` | `(ram, 0x774560, 1)` | Unconditional jump to target address |
| 1560 | `0x7744ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1561 | `0x7744ac` | **PTRSUB** | `(unique, 0x100019a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x7744ac` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(unique, 0x100019a0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x7744ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100019b8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x7744b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1565 | `0x7744b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7744b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7744b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7744b0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7744b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7744b0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7744b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7744b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7744b4` | **CBRANCH** | `` | `(ram, 0x7744cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x7744b8` | **LOAD** | `(unique, 0x10001e51, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1575 | `0x7744b8` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x7744b8` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019d0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x7744b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100019e8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x7744b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e51, 8)` | Type cast without changing bit representation |
| 1579 | `0x7744c4` | **CALL** | `` | `(ram, 0x32cb40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1580 | `0x7744c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7744c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7744c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7744c4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7744c4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7744c4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7744c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7744c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7744c8` | **BRANCH** | `` | `(ram, 0x774560, 1)` | Unconditional jump to target address |
| 1589 | `0x7744d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x7744e4` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x10001df9, 8), (unique, 0x10001e01, 8),...` | Direct function call |
| 1591 | `0x7744e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7744e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7744e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7744e4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7744e4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7744e4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7744e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7744e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7744e4` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1600 | `0x7744e4` | **CAST** | `(unique, 0x10001df9, 8)` | `(unique, 0x10001df1, 8)` | Type cast without changing bit representation |
| 1601 | `0x7744e4` | **CAST** | `(unique, 0x10001e01, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1602 | `0x7744ec` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x7744ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e09, 8)` | Type cast without changing bit representation |
| 1604 | `0x774508` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10001e11, 8), (r...` | Direct function call |
| 1605 | `0x774508` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x774508` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x774508` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x774508` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x774508` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x774508` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x774508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x774508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x774508` | **CAST** | `(unique, 0x10001e11, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1614 | `0x77450c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1615 | `0x77450c` | **PTRSUB** | `(unique, 0x10001a10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x77450c` | **PTRSUB** | `(unique, 0x10001a28, 8)` | `(unique, 0x10001a10, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x77450c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001a28, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1618 | `0x774510` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x774510` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e19, 8)` | Type cast without changing bit representation |
| 1620 | `0x774514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1621 | `0x774514` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x774514` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x774514` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x774514` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x774514` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x774514` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x774514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x774514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x774518` | **CBRANCH** | `` | `(ram, 0x774534, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1630 | `0x77451c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1631 | `0x77451c` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x77451c` | **PTRSUB** | `(unique, 0x10001a60, 8)` | `(unique, 0x10001a48, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x77451c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001a60, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1634 | `0x774520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x77452c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x10001e29, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1636 | `0x77452c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x77452c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x77452c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x77452c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x77452c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x77452c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x77452c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x77452c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x77452c` | **PTRSUB** | `(unique, 0x10001e21, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1645 | `0x77452c` | **CAST** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001e21, 8)` | Type cast without changing bit representation |
| 1646 | `0x774530` | **BRANCH** | `` | `(ram, 0x774538, 1)` | Unconditional jump to target address |
| 1647 | `0x774534` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1648 | `0x774538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1649 | `0x774538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x774538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x774538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x774538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x774538` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x774538` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x774538` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x774538` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x774538` | **PTRSUB** | `(unique, 0x10001a80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x774538` | **PTRSUB** | `(unique, 0x10001a98, 8)` | `(unique, 0x10001a80, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x774538` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001a98, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x77453c` | **PTRSUB** | `(unique, 0x10001e31, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x77453c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e31, 8)` | Type cast without changing bit representation |
| 1662 | `0x774544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1663 | `0x774544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x774548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x77454c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1666 | `0x77454c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x77454c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x77454c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x77454c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x77454c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x77454c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x77454c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x77454c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x774550` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x774550` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e39, 8)` | Type cast without changing bit representation |
| 1676 | `0x774554` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 1677 | `0x774554` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x774554` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x774554` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x774554` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x774554` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x774554` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x774554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x774554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x774558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x77455c` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x10001e49, 8)` | Direct function call |
| 1687 | `0x77455c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x77455c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x77455c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x77455c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x77455c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x77455c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x77455c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x77455c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x77455c` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1696 | `0x77455c` | **CAST** | `(unique, 0x10001e49, 8)` | `(unique, 0x10001e41, 8)` | Type cast without changing bit representation |
| 1697 | `0x774560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1698 | `0x774560` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1699 | `0x774560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x774560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x774560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x774560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x774560` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x774560` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x774560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x774560` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x774560` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x774560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ad8, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x774564` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1710 | `0x77456c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10001ea5, 8)` | Signed integer less-than (<) |
| 1711 | `0x77456c` | **CBRANCH** | `` | `(ram, 0x774390, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1712 | `0x77456c` | **CAST** | `(unique, 0x10001ea5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1713 | `0x774570` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 1714 | `0x774570` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 1715 | `0x774570` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1716 | `0x774570` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1717 | `0x774598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1718 | `0x774598` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 1719 | `0x774598` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 1720 | `0x774598` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1721 | `0x774598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1722 | `0x774598` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 1723 | `0x774598` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 1724 | `0x774598` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1725 | `0x774598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1726 | `0x774598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1727 | `0x774598` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 1728 | `0x774598` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 1729 | `0x774598` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1730 | `0x774598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1731 | `0x774598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1732 | `0x774598` | **COPY** | `(ram, 0xa76909, 1)` | `(unique, 0x10001ba1, 1)` | Direct copy/assignment of a value |
| 1733 | `0x774598` | **COPY** | `(ram, 0xcd766c, 4)` | `(unique, 0x10001ba2, 4)` | Direct copy/assignment of a value |
| 1734 | `0x774598` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001ba6, 4)` | Direct copy/assignment of a value |
| 1735 | `0x774598` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001baa, 4)` | Direct copy/assignment of a value |
| 1736 | `0x774598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1737 | `0x774598` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 1738 | `0x774598` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 1739 | `0x774598` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1740 | `0x774598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1741 | `0x774598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar23 | (unique, 0x10001c03, 4) | ? | — | 2335 | 12514 | 10179 |
| RVar23 | (unique, 0x10001c1f, 4) | ? | — | 9011 | 12514 | 3503 |
| RVar23 | (unique, 0x10001c23, 4) | ? | — | 9011 | 12515 | 3504 |
| RVar23 | (register, 0x5120, 4) | ? | — | 9012 | 12504 | 3492 |
| RVar23 | (register, 0x5120, 4) | ? | — | 9011 | 9012 | 1 |
| local_be | (unique, 0x10001ba0, 1) | ? | — | 9870 | 12419 | 2549 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9814 | 9814 | 0 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9814 | 9815 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9815 | 9816 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9816 | 9817 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9817 | 9818 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9818 | 9819 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9819 | 9820 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9820 | 9875 | 55 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9825 | 9875 | 50 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9826 | 9875 | 49 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9826 | 9872 | 46 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9828 | 9872 | 44 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9828 | 9829 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9829 | 9868 | 39 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9830 | 9868 | 38 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9840 | 9841 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9841 | 9842 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9842 | 9843 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9843 | 9866 | 23 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9844 | 9866 | 22 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9845 | 9866 | 21 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9845 | 12419 | 2574 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9831 | 9839 | 8 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9839 | 12419 | 2580 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9832 | 9833 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9833 | 9834 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9834 | 9835 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9835 | 9869 | 34 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9827 | 9871 | 44 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9871 | 9872 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 2203 | 9869 | 7666 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9836 | 9869 | 33 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9836 | 9837 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9837 | 9838 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9838 | 9868 | 30 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9868 | 12419 | 2551 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9846 | 9870 | 24 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9846 | 9862 | 16 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9856 | 9857 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9857 | 9858 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9858 | 9859 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9859 | 9863 | 4 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9860 | 9863 | 3 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9861 | 9863 | 2 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9861 | 9862 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9847 | 9855 | 8 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9855 | 9862 | 7 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9848 | 9849 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9849 | 9850 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9850 | 9851 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9851 | 9867 | 16 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 2039 | 9867 | 7828 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9852 | 9867 | 15 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9852 | 9853 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9853 | 9854 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9854 | 9862 | 8 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 9862 | 9870 | 8 |
| this | (register, 0x4000, 8) | ? | — | 301 | 12604 | 12303 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 2372 | 2821 | 449 |
| fVar20 | (register, 0x5020, 4) | ? | — | 98 | 103 | 5 |
| fVar20 | (register, 0x5020, 4) | ? | — | 533 | 557 | 24 |
| fVar20 | (register, 0x5020, 4) | ? | — | 572 | 590 | 18 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2387 | 2408 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9879 | 9879 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9879 | 9880 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9880 | 9881 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9881 | 9882 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9882 | 9883 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9883 | 9884 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9884 | 9885 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9885 | 9940 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9890 | 9940 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9891 | 9940 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2345 | 9937 | 7592 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9893 | 12506 | 2613 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9893 | 12509 | 2616 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9892 | 9936 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9936 | 9937 | 1 |
| fVar21 | (register, 0x5020, 4) | ? | — | 130 | 135 | 5 |
| fVar21 | (register, 0x5040, 4) | ? | — | 546 | 562 | 16 |
| fVar21 | (register, 0x5040, 4) | ? | — | 578 | 597 | 19 |
| local_120 | (unique, 0x10001b94, 4) | ? | — | 9684 | 12416 | 2732 |
| local_120 | (register, 0x5000, 4) | ? | — | 9670 | 12600 | 2930 |
| local_120 | (register, 0x5000, 4) | ? | — | 9654 | 12571 | 2917 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9628 | 9628 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9628 | 9629 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9629 | 9630 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9630 | 9631 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9631 | 9632 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9632 | 9633 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9633 | 9634 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9634 | 9689 | 55 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9639 | 9689 | 50 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9640 | 9689 | 49 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9640 | 9686 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9642 | 9686 | 44 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9642 | 9643 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9643 | 9682 | 39 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9644 | 9682 | 38 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9654 | 9655 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9655 | 9656 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9656 | 9657 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9657 | 9680 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9658 | 9680 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9659 | 9680 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9659 | 12416 | 2757 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9645 | 9653 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9653 | 12416 | 2763 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9646 | 9647 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9647 | 9648 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9648 | 9683 | 35 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9649 | 9683 | 34 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9641 | 9685 | 44 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9685 | 9686 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9650 | 9683 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9650 | 9651 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9651 | 9652 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9652 | 9682 | 30 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9682 | 12416 | 2734 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9660 | 9684 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9660 | 9676 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9670 | 9671 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9671 | 9672 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9672 | 9673 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9673 | 9677 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9674 | 9677 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9675 | 9677 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9675 | 9676 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9661 | 9669 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9669 | 9676 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9662 | 9663 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9663 | 9664 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9664 | 9681 | 17 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9665 | 9681 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9666 | 9681 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9666 | 9667 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9667 | 9668 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9668 | 9676 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 9676 | 9684 | 8 |
| fVar22 | (register, 0x5020, 4) | ? | — | 157 | 162 | 5 |
| local_118 | (unique, 0x10001b9c, 4) | ? | — | 9808 | 12418 | 2610 |
| local_118 | (register, 0x5040, 4) | ? | — | 1716 | 9794 | 8078 |
| local_118 | (register, 0x5040, 4) | ? | — | 1371 | 9778 | 8407 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9752 | 9752 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9752 | 9753 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9753 | 9754 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9754 | 9755 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9755 | 9756 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9756 | 9757 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9757 | 9758 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9758 | 9813 | 55 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9763 | 9813 | 50 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9764 | 9813 | 49 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9764 | 9810 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9766 | 9810 | 44 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9766 | 9767 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9767 | 9806 | 39 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9768 | 9806 | 38 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9778 | 9779 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9779 | 9780 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9780 | 9781 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9781 | 9804 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9782 | 9804 | 22 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9783 | 9804 | 21 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9783 | 12418 | 2635 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9769 | 9777 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9777 | 12418 | 2641 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9770 | 9771 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9771 | 9772 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9772 | 9807 | 35 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9773 | 9807 | 34 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9765 | 9809 | 44 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9809 | 9810 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9774 | 9807 | 33 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9774 | 9775 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9775 | 9776 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9776 | 9806 | 30 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9806 | 12418 | 2612 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9784 | 9808 | 24 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9784 | 9800 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9794 | 9795 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9795 | 9796 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9796 | 9797 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9797 | 9801 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9798 | 9801 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9799 | 9801 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9799 | 9800 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9785 | 9793 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9793 | 9800 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9786 | 9787 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9787 | 9788 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9788 | 9805 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9789 | 9805 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9790 | 9805 | 15 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9790 | 9791 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9791 | 9792 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9792 | 9800 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 9800 | 9808 | 8 |
| fVar18 | (register, 0x5000, 4) | ? | — | 123 | 141 | 18 |
| fVar18 | (register, 0x5000, 4) | ? | — | 307 | 350 | 43 |
| fVar18 | (register, 0x5000, 4) | ? | — | 469 | 9046 | 8577 |
| fVar18 | (register, 0x5000, 4) | ? | — | 455 | 9046 | 8591 |
| fVar18 | (register, 0x5000, 4) | ? | — | 9046 | 9047 | 1 |
| fVar18 | (register, 0x5000, 4) | ? | — | 469 | 2408 | 1939 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1143 | 9255 | 8112 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1385 | 1420 | 35 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1730 | 1765 | 35 |
| fVar18 | (register, 0x5060, 4) | ? | — | 350 | 9023 | 8673 |
| fVar19 | (register, 0x5000, 4) | ? | — | 150 | 168 | 18 |
| fVar19 | (register, 0x5000, 4) | ? | — | 552 | 583 | 31 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2340 | 9334 | 6994 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2313 | 9334 | 7021 |
| fVar19 | (register, 0x5000, 4) | ? | — | 9334 | 9335 | 1 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2381 | 2403 | 22 |
| fVar19 | (register, 0x5040, 4) | ? | — | 339 | 9023 | 8684 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1118 | 1180 | 62 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1397 | 1422 | 25 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1742 | 1767 | 25 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 2340 | 2365 | 25 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 2671 | 2815 | 144 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10065 | 10065 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10065 | 10066 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10066 | 10067 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10067 | 10068 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10068 | 10069 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10069 | 10070 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10070 | 10071 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10071 | 10126 | 55 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10076 | 10126 | 50 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10077 | 10126 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10077 | 10123 | 46 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10079 | 10123 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10079 | 12544 | 2465 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10078 | 10122 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | ? | — | 10122 | 10123 | 1 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 712 | 2827 | 2115 |
| CVar14 | (unique, 0x48f00, 4) | ? | — | 2438 | 9002 | 6564 |
| CVar14 | (unique, 0x59b00, 4) | ? | — | 319 | 12534 | 12215 |
| CVar14 | (register, 0x40a0, 4) | ? | — | 9003 | 12540 | 3537 |
| CVar14 | (register, 0x40a0, 4) | ? | — | 9002 | 9003 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 2675 | 5010 | 2335 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1875 | 5020 | 3145 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 2675 | 11861 | 9186 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 2520 | 5010 | 2490 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 1875 | 12379 | 10504 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 1536 | 5020 | 3484 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 5023 | 11899 | 6876 |
| pCVar16 | (unique, 0x10001c17, 8) | ? | — | 5023 | 12513 | 7490 |
| pCVar16 | (register, 0x40c0, 8) | ? | — | 5023 | 11899 | 6876 |
| fVar17 | (unique, 0x10000234, 4) | ? | — | 454 | 9187 | 8733 |
| fVar17 | (unique, 0x10001c27, 4) | ? | — | 9018 | 12516 | 3498 |
| fVar17 | (unique, 0x10001c2b, 4) | ? | — | 9018 | 12517 | 3499 |
| fVar17 | (unique, 0x10001c2f, 4) | ? | — | 9040 | 12518 | 3478 |
| fVar17 | (unique, 0x10001c33, 4) | ? | — | 9040 | 12519 | 3479 |
| fVar17 | (register, 0x5000, 4) | ? | — | 67 | 114 | 47 |
| fVar17 | (register, 0x5000, 4) | ? | — | 367 | 9018 | 8651 |
| fVar17 | (register, 0x5000, 4) | ? | — | 425 | 12518 | 12093 |
| fVar17 | (register, 0x5000, 4) | ? | — | 384 | 9026 | 8642 |
| fVar17 | (register, 0x5000, 4) | ? | — | 408 | 9026 | 8618 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1079 | 9234 | 8155 |
| fVar17 | (register, 0x5000, 4) | ? | — | 9242 | 9255 | 13 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1138 | 9242 | 8104 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1186 | 9242 | 8056 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1391 | 1415 | 24 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1736 | 1760 | 24 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 877 | 11951 | 11074 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1214 | 12030 | 10816 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1556 | 12245 | 10689 |
| CVar12 | (register, 0x4048, 8) | ? | — | 1077 | 12552 | 11475 |
| ptVar13 | (register, 0x4058, 8) | ? | — | 2453 | 11840 | 9387 |
| bVar6 | (register, 0x4000, 1) | ? | — | 245 | 248 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1227 | 1232 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2043 | 2048 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2130 | 2135 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1490 | 1495 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1572 | 1577 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1896 | 1901 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1971 | 1976 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1842 | 1847 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2566 | 2569 | 3 |
| uVar8 | (register, 0x4000, 4) | ? | — | 177 | 185 | 8 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2572 | 11887 | 9315 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 2062 | 12429 | 10367 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 2060 | 12429 | 10369 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 2197 | 12429 | 10232 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 1521 | 12429 | 10908 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 753 | 2287 | 1534 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 471 | 658 | 187 |
| bVar5 | (unique, 0x1000031e, 1) | ? | — | 9447 | 9449 | 2 |
| bVar5 | (unique, 0x1000031f, 1) | ? | — | 9449 | 9450 | 1 |
| bVar5 | (unique, 0x10000320, 1) | ? | — | 9449 | 9451 | 2 |
| vecForce | (unique, 0x10000366, 12) | ? | — | 751 | 9878 | 9127 |
| vecSpeed | (unique, 0x23700, 8) | ? | — | 1464 | 12020 | 10556 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3214 | 11894 | 8680 |
| pCVar1 | (unique, 0x10001c07, 8) | ? | — | 3214 | 12511 | 9297 |
| pCVar1 | (unique, 0x10001c0f, 8) | ? | — | 3214 | 12512 | 9298 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 2449 | 12523 | 10074 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 303 | 12535 | 12232 |
| fStack_11c | (unique, 0x10001b98, 4) | ? | — | 9746 | 12417 | 2671 |
| fStack_11c | (register, 0x5020, 4) | ? | — | 1711 | 9732 | 8021 |
| fStack_11c | (register, 0x5020, 4) | ? | — | 1366 | 9716 | 8350 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9690 | 9690 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9690 | 9691 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9691 | 9692 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9692 | 9693 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9693 | 9694 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9694 | 9695 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9695 | 9696 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9696 | 9751 | 55 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9701 | 9751 | 50 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9702 | 9751 | 49 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9702 | 9748 | 46 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9704 | 9748 | 44 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9704 | 9705 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9705 | 9744 | 39 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9706 | 9744 | 38 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9716 | 9717 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9717 | 9718 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9718 | 9719 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9719 | 9742 | 23 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9720 | 9742 | 22 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9721 | 9742 | 21 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9721 | 12417 | 2696 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9707 | 9715 | 8 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9715 | 12417 | 2702 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9708 | 9709 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9709 | 9710 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9710 | 9745 | 35 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9711 | 9745 | 34 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9703 | 9747 | 44 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9747 | 9748 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9712 | 9745 | 33 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9712 | 9713 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9713 | 9714 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9714 | 9744 | 30 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9744 | 12417 | 2673 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9722 | 9746 | 24 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9722 | 9738 | 16 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9732 | 9733 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9733 | 9734 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9734 | 9735 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9735 | 9739 | 4 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9736 | 9739 | 3 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9737 | 9739 | 2 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9737 | 9738 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9723 | 9731 | 8 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9731 | 9738 | 7 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9724 | 9725 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9725 | 9726 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9726 | 9743 | 17 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9727 | 9743 | 16 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9728 | 9743 | 15 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9728 | 9729 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9729 | 9730 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9730 | 9738 | 8 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 9738 | 9746 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar23 | (register, 0x5120, 4) | 0x773f28 | COPY@0x773f3c |
| RVar23 | (register, 0x5120, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| local_be | (unique, 0x10001ba0, 1) | 0x774248 | MULTIEQUAL@0x774390 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x773cf0 | INDIRECT@0x773d74 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x773f28 | INDIRECT@0x773f3c |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x7741e8 | INDIRECT@0x7741f8 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x774338 | MULTIEQUAL@0x773f28 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x774344 | INDIRECT@0x774358 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x77436c | MULTIEQUAL@0x774248 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x774390 | INDIRECT@0x7743a8, MULTIEQUAL@0x774560 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x7744a0 | INDIRECT@0x7744a4 |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x774538 | INDIRECT@0x77454c |
| local_be | (stack, 0xffffffffffffff42, 1) | 0x774560 | MULTIEQUAL@0x774390 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x773cf0 | INDIRECT@0x773d74 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x773f28 | COPY@0x773f30, INDIRECT@0x773f3c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| local_120 | (unique, 0x10001b94, 4) | 0x774248 | MULTIEQUAL@0x774390 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x773cf0 | INDIRECT@0x773d74 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x773f28 | INDIRECT@0x773f3c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7741e8 | INDIRECT@0x7741f8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x774344 | INDIRECT@0x774358 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x77436c | MULTIEQUAL@0x774248 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x774390 | INDIRECT@0x7743a8, MULTIEQUAL@0x774560 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7744a0 | INDIRECT@0x7744a4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x774538 | INDIRECT@0x77454c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x774560 | MULTIEQUAL@0x774390 |
| local_118 | (unique, 0x10001b9c, 4) | 0x774248 | MULTIEQUAL@0x774390 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x773cf0 | INDIRECT@0x773d74 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x773f28 | INDIRECT@0x773f3c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7741e8 | INDIRECT@0x7741f8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x774344 | INDIRECT@0x774358 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x77436c | MULTIEQUAL@0x774248 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x774390 | INDIRECT@0x7743a8, MULTIEQUAL@0x774560 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7744a0 | INDIRECT@0x7744a4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x774538 | INDIRECT@0x77454c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x774560 | MULTIEQUAL@0x774390 |
| fVar18 | (register, 0x5000, 4) | 0x773d74 | CALL@0x773d74 |
| fVar19 | (register, 0x5000, 4) | 0x7742dc | FLOAT_DIV@0x7742e0 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | 0x773cf0 | INDIRECT@0x773d74 |
| local_a0 | (stack, 0xffffffffffffff60, 12) | 0x773f28 | INDIRECT@0x773f3c |
| local_a0 | (stack, 0xffffffffffffff60, 12) | 0x774338 | MULTIEQUAL@0x773f28 |
| CVar14 | (register, 0x40a0, 4) | 0x773f28 | CAST@0x773f28 |
| CVar14 | (register, 0x40a0, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| lVar15 | (register, 0x40a8, 8) | 0x773ea4 | INT_ADD@0x773ea8, INT_ADD@0x773f10 |
| lVar15 | (register, 0x40b8, 8) | 0x774390 | PTRADD@0x774390, PTRADD@0x7743a4, PTRADD@0x7744ac, PTRADD@0x77450c, PTRADD@0x77451c, PT... |
| pCVar16 | (register, 0x40c0, 8) | 0x773ea4 | PTRSUB@0x773eb4, PTRSUB@0x773ecc, PTRSUB@0x773ecc, PTRSUB@0x773ed0, PTRADD@0x773f18 |
| fVar17 | (unique, 0x10000234, 4) | 0x773d68 | FLOAT_MULT@0x773d6c, FLOAT_LESSEQUAL@0x773e18, FLOAT_MULT@0x7742d0, FLOAT_LESSEQUAL@0x7... |
| fVar17 | (register, 0x5000, 4) | 0x773d2c | FLOAT_MULT@0x773d2c |
| fVar17 | (register, 0x5000, 4) | 0x773d50 | FLOAT_MULT@0x773d5c, COPY@0x773d64 |
| fVar17 | (register, 0x5000, 4) | 0x7740c8 | FLOAT_LESS@0x7740c8 |
| uVar3 | (unique, 0x4a100, 1) | 0x774248 | INT_EQUAL@0x774248 |
| bVar5 | (unique, 0x1000031e, 1) | 0x773f28 | INT_OR@0x774008 |
| pCVar1 | (unique, 0x3b500, 8) | 0x773ee8 | PTRSUB@0x773ef0, PTRSUB@0x773ef0, PTRSUB@0x773ef8 |
| fStack_11c | (unique, 0x10001b98, 4) | 0x774248 | MULTIEQUAL@0x774390 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x773cf0 | INDIRECT@0x773d74 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x773f28 | INDIRECT@0x773f3c |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x7741e8 | INDIRECT@0x7741f8 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x774338 | MULTIEQUAL@0x773f28 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x774344 | INDIRECT@0x774358 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x77436c | MULTIEQUAL@0x774248 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x774390 | INDIRECT@0x7743a8, MULTIEQUAL@0x774560 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x7744a0 | INDIRECT@0x7744a4 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x774538 | INDIRECT@0x77454c |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x774560 | MULTIEQUAL@0x774390 |

### SSA Def-Use Graph

Nodes: 362 | Edges: 991

## Decompiler AST

Nodes: 3588 | Edges: 3587

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x773ba8 | — |
| block_1 | BlockNode | B1 | 0x773e24 | — |
| block_2 | BlockNode | B2 | 0x773ea4 | — |
| block_3 | BlockNode | B3 | 0x773eb4 | — |
| block_4 | BlockNode | B4 | 0x773ec8 | — |
| block_5 | BlockNode | B5 | 0x773ee8 | — |
| block_6 | BlockNode | B6 | 0x773ee8 | — |
| block_7 | BlockNode | B7 | 0x773f10 | — |
| block_8 | BlockNode | B8 | 0x774570 | — |
| block_9 | BlockNode | B9 | 0x773cbc | — |
| block_10 | BlockNode | B10 | 0x773cc8 | — |
| block_11 | BlockNode | B11 | 0x773cd8 | — |
| block_12 | BlockNode | B12 | 0x773cf0 | — |
| block_13 | BlockNode | B13 | 0x773d28 | — |
| block_14 | BlockNode | B14 | 0x773d2c | — |
| block_15 | BlockNode | B15 | 0x773d3c | — |
| block_16 | BlockNode | B16 | 0x773d50 | — |
| block_17 | BlockNode | B17 | 0x773d64 | — |
| block_18 | BlockNode | B18 | 0x773d68 | — |
| block_19 | BlockNode | B19 | 0x773d70 | — |
| block_20 | BlockNode | B20 | 0x773d74 | — |
| block_21 | BlockNode | B21 | 0x773d88 | — |
| block_22 | BlockNode | B22 | 0x773da0 | — |
| block_23 | BlockNode | B23 | 0x773da8 | — |
| block_24 | BlockNode | B24 | 0x773de0 | — |
| block_25 | BlockNode | B25 | 0x773dec | — |
| block_26 | BlockNode | B26 | 0x773e00 | — |
| block_27 | BlockNode | B27 | 0x773e08 | — |
| block_28 | BlockNode | B28 | 0x773e10 | — |
| block_29 | BlockNode | B29 | 0x773f24 | — |
| block_30 | BlockNode | B30 | 0x773e1c | — |
| block_31 | BlockNode | B31 | 0x7742c8 | — |
| block_32 | BlockNode | B32 | 0x7742d8 | — |
| block_33 | BlockNode | B33 | 0x7742dc | — |
| block_34 | BlockNode | B34 | 0x774570 | — |
| block_35 | BlockNode | B35 | 0x77432c | — |
| block_36 | BlockNode | B36 | 0x774338 | — |
| block_37 | BlockNode | B37 | 0x773f28 | — |
| block_38 | BlockNode | B38 | 0x773f74 | — |
| block_39 | BlockNode | B39 | 0x773f7c | — |
| block_40 | BlockNode | B40 | 0x773f68 | — |
| block_41 | BlockNode | B41 | 0x773f84 | — |
| block_42 | BlockNode | B42 | 0x773f94 | — |
| block_43 | BlockNode | B43 | 0x773fa8 | — |
| block_44 | BlockNode | B44 | 0x773fb8 | — |
| block_45 | BlockNode | B45 | 0x773fc0 | — |
| block_46 | BlockNode | B46 | 0x773fcc | — |
| block_47 | BlockNode | B47 | 0x773fe4 | — |
| block_48 | BlockNode | B48 | 0x774000 | — |
| block_49 | BlockNode | B49 | 0x774010 | — |
| block_50 | BlockNode | B50 | 0x774020 | — |
| block_51 | BlockNode | B51 | 0x77402c | — |
| block_52 | BlockNode | B52 | 0x774038 | — |
| block_53 | BlockNode | B53 | 0x774044 | — |
| block_54 | BlockNode | B54 | 0x774050 | — |
| block_55 | BlockNode | B55 | 0x77407c | — |
| block_56 | BlockNode | B56 | 0x774088 | — |
| block_57 | BlockNode | B57 | 0x7740b4 | — |
| block_58 | BlockNode | B58 | 0x7740c8 | — |
| block_59 | BlockNode | B59 | 0x7740d4 | — |
| block_60 | BlockNode | B60 | 0x7740dc | — |
| block_61 | BlockNode | B61 | 0x7740e4 | — |
| block_62 | BlockNode | B62 | 0x7740fc | — |
| block_63 | BlockNode | B63 | 0x774104 | — |
| block_64 | BlockNode | B64 | 0x774110 | — |
| block_65 | BlockNode | B65 | 0x77411c | — |
| block_66 | BlockNode | B66 | 0x774128 | — |
| block_67 | BlockNode | B67 | 0x774134 | — |
| block_68 | BlockNode | B68 | 0x774228 | — |
| block_69 | BlockNode | B69 | 0x774250 | — |
| block_70 | BlockNode | B70 | 0x774340 | — |
| block_71 | BlockNode | B71 | 0x7742b0 | — |
| block_72 | BlockNode | B72 | 0x774344 | — |
| block_73 | BlockNode | B73 | 0x77436c | — |
| block_74 | BlockNode | B74 | 0x774234 | — |
| block_75 | BlockNode | B75 | 0x774140 | — |
| block_76 | BlockNode | B76 | 0x7741d8 | — |
| block_77 | BlockNode | B77 | 0x7741e8 | — |
| block_78 | BlockNode | B78 | 0x774248 | — |
| block_79 | BlockNode | B79 | 0x774374 | — |
| block_80 | BlockNode | B80 | 0x774390 | — |
| block_81 | BlockNode | B81 | 0x774398 | — |
| block_82 | BlockNode | B82 | 0x7743b0 | — |
| block_83 | BlockNode | B83 | 0x7743b8 | — |
| block_84 | BlockNode | B84 | 0x7743c4 | — |
| block_85 | BlockNode | B85 | 0x7743d0 | — |
| block_86 | BlockNode | B86 | 0x7743dc | — |
| block_87 | BlockNode | B87 | 0x7743e8 | — |
| block_88 | BlockNode | B88 | 0x7744ac | — |
| block_89 | BlockNode | B89 | 0x7744cc | — |
| block_90 | BlockNode | B90 | 0x774534 | — |
| block_91 | BlockNode | B91 | 0x77451c | — |
| block_92 | BlockNode | B92 | 0x774538 | — |
| block_93 | BlockNode | B93 | 0x7744b8 | — |
| block_94 | BlockNode | B94 | 0x7743f4 | — |
| block_95 | BlockNode | B95 | 0x774490 | — |
| block_96 | BlockNode | B96 | 0x7744a0 | — |
| block_97 | BlockNode | B97 | 0x774560 | — |
| block_98 | BlockNode | B98 | 0x774570 | — |
| block_99 | BlockNode | B99 | 0x774570 | — |
| block_100 | BlockNode | B100 | 0x773fec | — |
| block_101 | BlockNode | B101 | 0x774208 | — |
| block_102 | BlockNode | B102 | 0x774218 | — |
| stmt_0 | StmtNode | assignment | 0x773bd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_2 | StmtNode | call | 0x773bec | 1 |
| expr_3 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | assignment | 0x773bec | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x41, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x773bec | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x41, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x773bec | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x41, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x773bec | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x773bec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x773bec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x773bec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x773bec | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0x41... | — | — |
| stmt_20 | StmtNode | assignment | 0x773bec | 10 |
| expr_21 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x773bec | 11 |
| expr_23 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x773bec | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x773bec | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | call | 0x773bf0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x773bf0 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x773bf0 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x773bf0 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x773bf0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x773bf0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x773bf0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x773bf0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x773bf0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0x43... | — | — |
| stmt_46 | StmtNode | assignment | 0x773bf0 | 23 |
| expr_47 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x773bf0 | 24 |
| expr_49 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x773bf0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x773bf0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x773c18 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x773c1c | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x773c24 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x773c24 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x773c28 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42e58000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x773c2c | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x773c30 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x329210, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x773c30 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x773c30 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x773c30 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x7b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x773c30 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x773c30 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x773c30 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x773c30 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x773c30 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0x7b... | — | — |
| stmt_84 | StmtNode | assignment | 0x773c30 | 42 |
| expr_85 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x773c30 | 43 |
| expr_87 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x773c30 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x773c30 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x773c38 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x773c3c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x773c40 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x773c40 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x773c44 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42e58000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x773c48 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x773c4c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x320090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x773c4c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x96, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x773c4c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x96, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x773c4c | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x773c4c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x773c4c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x773c4c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x96, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x773c4c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x96, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x773c4c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0x96... | — | — |
| stmt_122 | StmtNode | assignment | 0x773c4c | 61 |
| expr_123 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x773c4c | 62 |
| expr_125 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x773c4c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x773c4c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x773c54 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x773c58 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x773c5c | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x773c5c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x773c60 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42e58000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x773c64 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x773c68 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x773c68 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xb1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x773c68 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xb1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x773c68 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x773c68 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xb1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x773c68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x773c68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x773c68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x773c68 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0xb1... | — | — |
| stmt_160 | StmtNode | assignment | 0x773c68 | 80 |
| expr_161 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xb1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x773c68 | 81 |
| expr_163 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xb1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x773c68 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x773c68 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x773c74 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x773c78 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x773c7c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x773c80 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x773c84 | 88 |
| expr_177 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x773c84 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x773c88 | 90 |
| expr_181 | ExprNode | (register, 0x4020, 1) (unique, 0x100002f5, 1), (const, 0x80, 1) | — | — |
| stmt_182 | StmtNode | call | 0x773c98 | 91 |
| expr_183 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x773c98 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x773c98 | 93 |
| expr_187 | ExprNode | (register, 0x4010, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x773c98 | 94 |
| expr_189 | ExprNode | (register, 0x4018, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x773c98 | 95 |
| expr_191 | ExprNode | (unique, 0x100002f5, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x773c98 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x773c98 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xdb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x773c98 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xdb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x773c98 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x773c98 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x773c98 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xdb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x773c98 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x773c98 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0xdb... | — | — |
| stmt_208 | StmtNode | assignment | 0x773c98 | 104 |
| expr_209 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xdb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x773c98 | 105 |
| expr_211 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x773c98 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x773c98 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_216 | StmtNode | load | 0x773ca0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x773ca0 | 109 |
| expr_219 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x773ca0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x773ca0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0xc4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x773ca8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x773cac | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_228 | StmtNode | call | 0x773cb4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x322380, 8), (unique, 0x100003d8, 8), (unique, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x773cb4 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xf5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x773cb4 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xf5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x773cb4 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xf5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x773cb4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xf5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x773cb4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x773cb4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x773cb4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x773cb4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0xf5... | — | — |
| stmt_246 | StmtNode | assignment | 0x773cb4 | 123 |
| expr_247 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xf5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x773cb4 | 124 |
| expr_249 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xf5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x773cb4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x773cb4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x773cb4 | 127 |
| expr_255 | ExprNode | (unique, 0x100003d8, 8) (const, 0x0, 8), (const, 0xda6760, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x773cb4 | 128 |
| expr_257 | ExprNode | (unique, 0x10001c37, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x773cb4 | 129 |
| expr_259 | ExprNode | (unique, 0x10001c3f, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x773cb8 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x773cb8 | 131 |
| expr_263 | ExprNode | None (ram, 0x773e24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | load | 0x773cbc | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x773cbc | 133 |
| expr_267 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x773cbc | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x738, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x773cc0 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x773cc4 | 136 |
| expr_273 | ExprNode | None (ram, 0x773cf0, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x773cc8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x773cc8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x773cc8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x773cc8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000450, 8), (const, 0x68, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x773cc8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x773cc8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000470, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x773cd0 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x773cd4 | 144 |
| expr_289 | ExprNode | None (ram, 0x773cf0, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | load | 0x773cd8 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001bd9, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x773cd8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x773cd8 | 147 |
| expr_295 | ExprNode | (unique, 0x10001b0b, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x773cd8 | 148 |
| expr_297 | ExprNode | (unique, 0x10001bb8, 8) (unique, 0x10001b0b, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x773cd8 | 149 |
| expr_299 | ExprNode | (unique, 0x10001bd1, 8) (unique, 0x10001bb8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x773cd8 | 150 |
| expr_301 | ExprNode | (unique, 0x10001bd9, 8) (unique, 0x10001bd1, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x773ce8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x773ce8 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x773cec | 153 |
| expr_307 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_308 | StmtNode | assignment | 0x773cec | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x12d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x773cec | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x12d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x773cec | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x12d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x773cec | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x12d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x773cec | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x773cec | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x12d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x773cec | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x773cec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (const, 0x12... | — | — |
| stmt_324 | StmtNode | assignment | 0x773cec | 162 |
| expr_325 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x12d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x773cec | 163 |
| expr_327 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x12d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x773cec | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x773cec | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12d, 4) | — | — |
| stmt_332 | StmtNode | load | 0x773cf0 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x773cf0 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x773cf0 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x773cf0 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x773cf0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x773cf0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x773cf0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x773cf0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x773cf0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff60, 12) (stack, 0xffffffffffffff60, 12), (stack, 0xff... | — | — |
| stmt_350 | StmtNode | assignment | 0x773cf0 | 175 |
| expr_351 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x773cf0 | 176 |
| expr_353 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x773cf0 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x773cf0 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x773cf0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x773cf0 | 180 |
| expr_361 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x773cf0 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (const, 0x64, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x773cf0 | 182 |
| expr_365 | ExprNode | (unique, 0x10001c03, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_366 | StmtNode | load | 0x773cf8 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x773cf8 | 184 |
| expr_369 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x773cf8 | 185 |
| expr_371 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x773cf8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8), (const, 0xb0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x773d00 | 187 |
| expr_375 | ExprNode | (unique, 0x10001c9b, 4) (unique, 0x10001c97, 4), (const, 0x8000000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x773d00 | 188 |
| expr_377 | ExprNode | (unique, 0x10001c97, 4) (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x773d00 | 189 |
| expr_379 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10001c9b, 4) | — | — |
| stmt_380 | StmtNode | store | 0x773d0c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x773d0c | 191 |
| expr_383 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x13f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x773d0c | 192 |
| expr_385 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x13f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x773d0c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x773d0c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x773d0c | 195 |
| expr_391 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x773d0c | 196 |
| expr_393 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x773d0c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f0, 8), (const, 0x64, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x773bd8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 1 | 0x773bec | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 2 | 0x773bec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x41, 4) | inferred |
| 3 | 0x773bec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x41, 4) | inferred |
| 4 | 0x773bec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x41, 4) | inferred |
| 5 | 0x773bec | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x41, 4) | inferred |
| 6 | 0x773bec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | inferred |
| 7 | 0x773bec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | inferred |
| 8 | 0x773bec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x41, 4) | inferred |
| 9 | 0x773bec | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x41, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x41, 4) | inferred |
| 10 | 0x773bec | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x41, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x41, 4) | inferred |
| 11 | 0x773bec | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x41, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x41, 4) | inferred |
| 12 | 0x773bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 13 | 0x773bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 14 | 0x773bf0 | (register, 0x5000, 4) = (ram, 0x32ce90, 8)() | (register, 0x5000, 4) | (ram, 0x32ce90, 8) | inferred |
| 15 | 0x773bf0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x43, 4) | inferred |
| 16 | 0x773bf0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x43, 4) | inferred |
| 17 | 0x773bf0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x43, 4) | inferred |
| 18 | 0x773bf0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x43, 4) | inferred |
| 19 | 0x773bf0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | inferred |
| 20 | 0x773bf0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | inferred |
| 21 | 0x773bf0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | inferred |
| 22 | 0x773bf0 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x43, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x43, 4) | inferred |
| 23 | 0x773bf0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x43, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x43, 4) | inferred |
| 24 | 0x773bf0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x43, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x43, 4) | inferred |
| 25 | 0x773bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 26 | 0x773bf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 27 | 0x773c18 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 28 | 0x773c1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 29 | 0x773c24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x773c24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x773c28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42e58000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42e58000, 4) | inferred |
| 32 | 0x773c2c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x773c30 | (register, 0x5000, 4) = (ram, 0x329210, 8)() | (register, 0x5000, 4) | (ram, 0x329210, 8) | inferred |
| 34 | 0x773c30 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x7b, 4) | inferred |
| 35 | 0x773c30 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x773c30 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x7b, 4) | inferred |
| 37 | 0x773c30 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x7b, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x7b, 4) | inferred |
| 38 | 0x773c30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7b, 4) | inferred |
| 39 | 0x773c30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7b, 4) | inferred |
| 40 | 0x773c30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7b, 4) | inferred |
| 41 | 0x773c30 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x7b, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x7b, 4) | inferred |
| 42 | 0x773c30 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x7b, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x7b, 4) | inferred |
| 43 | 0x773c30 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x7b, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x7b, 4) | inferred |
| 44 | 0x773c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 45 | 0x773c30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x773c38 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 47 | 0x773c3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 48 | 0x773c40 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x773c40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x773c44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42e58000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42e58000, 4) | inferred |
| 51 | 0x773c48 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x773c4c | (register, 0x5000, 4) = (ram, 0x320090, 8)() | (register, 0x5000, 4) | (ram, 0x320090, 8) | inferred |
| 53 | 0x773c4c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x96, 4) | inferred |
| 54 | 0x773c4c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x96, 4) | inferred |
| 55 | 0x773c4c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x96, 4) | inferred |
| 56 | 0x773c4c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x96, 4) | inferred |
| 57 | 0x773c4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | inferred |
| 58 | 0x773c4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x96, 4) | inferred |
| 59 | 0x773c4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x96, 4) | inferred |
| 60 | 0x773c4c | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x96, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x96, 4) | inferred |
| 61 | 0x773c4c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x96, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x96, 4) | inferred |
| 62 | 0x773c4c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x96, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x96, 4) | inferred |
| 63 | 0x773c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 64 | 0x773c4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96, 4) | inferred |
| 65 | 0x773c54 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 66 | 0x773c58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 67 | 0x773c5c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 68 | 0x773c5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x773c60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42e58000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42e58000, 4) | inferred |
| 70 | 0x773c64 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x773c68 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 72 | 0x773c68 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xb1, 4) | inferred |
| 73 | 0x773c68 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xb1, 4) | inferred |
| 74 | 0x773c68 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xb1, 4) | inferred |
| 75 | 0x773c68 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xb1, 4) | inferred |
| 76 | 0x773c68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | inferred |
| 77 | 0x773c68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | inferred |
| 78 | 0x773c68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | inferred |
| 79 | 0x773c68 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0xb1, 4) | inferred |
| 80 | 0x773c68 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xb1, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xb1, 4) | inferred |
| 81 | 0x773c68 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xb1, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xb1, 4) | inferred |
| 82 | 0x773c68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 83 | 0x773c68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 84 | 0x773c74 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 85 | 0x773c78 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 86 | 0x773c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 87 | 0x773c80 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 88 | 0x773c84 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 89 | 0x773c84 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 90 | 0x773c88 | (register, 0x4020, 1) = (unique, 0x100002f5, 1) + (const, 0x80, 1) | (register, 0x4020, 1) | (unique, 0x100002f5, 1), (const, 0x80, 1) | exact |
| 91 | 0x773c98 | (ram, 0x327980, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 92 | 0x773c98 | (register, 0x4008, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 93 | 0x773c98 | (register, 0x4010, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 94 | 0x773c98 | (register, 0x4018, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 95 | 0x773c98 | (unique, 0x100002f5, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100002f5, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 96 | 0x773c98 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xdb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xdb, 4) | inferred |
| 97 | 0x773c98 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xdb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xdb, 4) | inferred |
| 98 | 0x773c98 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xdb, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xdb, 4) | inferred |
| 99 | 0x773c98 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xdb, 4) | inferred |
| 100 | 0x773c98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdb, 4) | inferred |
| 101 | 0x773c98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xdb, 4) | inferred |
| 102 | 0x773c98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | inferred |
| 103 | 0x773c98 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0xdb, 4) | inferred |
| 104 | 0x773c98 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xdb, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xdb, 4) | inferred |
| 105 | 0x773c98 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xdb, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xdb, 4) | inferred |
| 106 | 0x773c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 107 | 0x773c98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 108 | 0x773ca0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x773ca0 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x773ca0 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x773ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0xc4, 8) | inferred |
| 112 | 0x773ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 113 | 0x773cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 114 | 0x773cb4 | (register, 0x4000, 1) = (ram, 0x322380, 8)((unique, 0x100003d8, 8), (unique, 0x10001c37, 8), (register, 0x5000, 4), (unique, 0x10001c3f, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x322380, 8), (unique, 0x100003d8, 8), (unique, 0x10001c37, 8... | inferred |
| 115 | 0x773cb4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xf5, 4) | inferred |
| 116 | 0x773cb4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xf5, 4) | inferred |
| 117 | 0x773cb4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xf5, 4) | inferred |
| 118 | 0x773cb4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xf5, 4) | inferred |
| 119 | 0x773cb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf5, 4) | inferred |
| 120 | 0x773cb4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf5, 4) | inferred |
| 121 | 0x773cb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf5, 4) | inferred |
| 122 | 0x773cb4 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0xf5, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0xf5, 4) | inferred |
| 123 | 0x773cb4 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xf5, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xf5, 4) | inferred |
| 124 | 0x773cb4 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xf5, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xf5, 4) | inferred |
| 125 | 0x773cb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 126 | 0x773cb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf5, 4) | inferred |
| 127 | 0x773cb4 | (unique, 0x100003d8, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x100003d8, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |
| 128 | 0x773cb4 | (unique, 0x10001c37, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001c37, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x773cb4 | (unique, 0x10001c3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001c3f, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x773cb8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 131 | 0x773cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x773e24, 1) |  | (ram, 0x773e24, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x773cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x773cbc | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x773cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x738, 8) | inferred |
| 135 | 0x773cc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 136 | 0x773cc4 | if ((register, 0x108, 1)) goto (ram, 0x773cf0, 1) |  | (ram, 0x773cf0, 1), (register, 0x108, 1) | inferred |
| 137 | 0x773cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x773cc8 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x773cc8 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 140 | 0x773cc8 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x68, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000450, 8), (const, 0x68, 8) | inferred |
| 141 | 0x773cc8 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 142 | 0x773cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000470, 8), (const, 0x8, 8) | inferred |
| 143 | 0x773cd0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 144 | 0x773cd4 | if ((register, 0x100, 1)) goto (ram, 0x773cf0, 1) |  | (ram, 0x773cf0, 1), (register, 0x100, 1) | inferred |
| 145 | 0x773cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001bd9, 8) | exact |
| 146 | 0x773cd8 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x773cd8 | (unique, 0x10001b0b, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10001b0b, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 148 | 0x773cd8 | (unique, 0x10001bb8, 8) = ptrsub((unique, 0x10001b0b, 8), (const, 0x0, 8)) | (unique, 0x10001bb8, 8) | (unique, 0x10001b0b, 8), (const, 0x0, 8) | inferred |
| 149 | 0x773cd8 | (unique, 0x10001bd1, 8) = ptrsub((unique, 0x10001bb8, 8), (const, 0x0, 8)) | (unique, 0x10001bd1, 8) | (unique, 0x10001bb8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x773cd8 | (unique, 0x10001bd9, 8) = ptrsub((unique, 0x10001bd1, 8), (const, 0x0, 8)) | (unique, 0x10001bd9, 8) | (unique, 0x10001bd1, 8), (const, 0x0, 8) | inferred |
| 151 | 0x773ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x773ce8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 153 | 0x773cec | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 154 | 0x773cec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x12d, 4) | inferred |
| 155 | 0x773cec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x12d, 4) | inferred |
| 156 | 0x773cec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x12d, 4) | inferred |
| 157 | 0x773cec | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x12d, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x12d, 4) | inferred |
| 158 | 0x773cec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12d, 4) | inferred |
| 159 | 0x773cec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12d, 4) | inferred |
| 160 | 0x773cec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | inferred |
| 161 | 0x773cec | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x12d, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x12d, 4) | inferred |
| 162 | 0x773cec | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x12d, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x12d, 4) | inferred |
| 163 | 0x773cec | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x12d, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x12d, 4) | inferred |
| 164 | 0x773cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 165 | 0x773cec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12d, 4) | inferred |
| 166 | 0x773cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x773cf0 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 168 | 0x773cf0 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 169 | 0x773cf0 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 170 | 0x773cf0 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (st... | inferred |
| 171 | 0x773cf0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 172 | 0x773cf0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 173 | 0x773cf0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 174 | 0x773cf0 | (stack, 0xffffffffffffff60, 12) = phi((stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (stack, 0xffffffffffffff60, 12), (... | inferred |
| 175 | 0x773cf0 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 176 | 0x773cf0 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 177 | 0x773cf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x773cf0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 179 | 0x773cf0 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x773cf0 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 181 | 0x773cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x64, 8) | inferred |
| 182 | 0x773cf0 | (unique, 0x10001c03, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10001c03, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 183 | 0x773cf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x773cf8 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x773cf8 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x773cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0xb0, 8) | inferred |
| 187 | 0x773d00 | (unique, 0x10001c9b, 4) = int_or((unique, 0x10001c97, 4), (const, 0x8000000, 4)) | (unique, 0x10001c9b, 4) | (unique, 0x10001c97, 4), (const, 0x8000000, 4) | inferred |
| 188 | 0x773d00 | (unique, 0x10001c97, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001c97, 4) | (unique, 0x48f00, 4) | inferred |
| 189 | 0x773d00 | (unique, 0x59b00, 4) = cast((unique, 0x10001c9b, 4)) | (unique, 0x59b00, 4) | (unique, 0x10001c9b, 4) | inferred |
| 190 | 0x773d0c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 191 | 0x773d0c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x13f, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x13f, 4) | inferred |
| 192 | 0x773d0c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x13f, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x13f, 4) | inferred |
| 193 | 0x773d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 194 | 0x773d0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13f, 4) | inferred |
| 195 | 0x773d0c | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x773d0c | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x773d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x64, 8) | inferred |
| 198 | 0x773d14 | (register, 0x5080, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (const, 0x3c23d70a, 4) | inferred |
| 199 | 0x773d1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x773d1c | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x773d1c | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 202 | 0x773d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000518, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000518, 8), (const, 0xc4, 8) | inferred |
| 203 | 0x773d24 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 204 | 0x773d28 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 205 | 0x773d28 | if ((unique, 0x177b00, 1)) goto (ram, 0x773d2c, 1) |  | (ram, 0x773d2c, 1), (unique, 0x177b00, 1) | inferred |
| 206 | 0x773d28 | (unique, 0x10001c27, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10001c27, 4) | (ram, 0xcdc580, 4) | inferred |
| 207 | 0x773d28 | (unique, 0x10001c2b, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001c2b, 4) | (register, 0x5080, 4) | inferred |
| 208 | 0x773d2c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x773d2c | (register, 0x5000, 4) = phi((unique, 0x10001c27, 4), (unique, 0x10001c2b, 4)) | (register, 0x5000, 4) | (unique, 0x10001c27, 4), (unique, 0x10001c2b, 4) | inferred |
| 210 | 0x773d30 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x773d34 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x773d38 | if ((register, 0x100, 1)) goto (ram, 0x773d50, 1) |  | (ram, 0x773d50, 1), (register, 0x100, 1) | inferred |
| 213 | 0x773d44 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f866666, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f866666, 4) | inferred |
| 214 | 0x773d48 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x773d4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x773d50 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x773d5c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 218 | 0x773d60 | (unique, 0x7e200, 4) = int_and((unique, 0x10001c9f, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x10001c9f, 4), (const, 0x1, 4) | inferred |
| 219 | 0x773d60 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 220 | 0x773d60 | (unique, 0x10001c9f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001c9f, 4) | (unique, 0x48f00, 4) | inferred |
| 221 | 0x773d64 | if ((register, 0x108, 1)) goto (ram, 0x773d68, 1) |  | (ram, 0x773d68, 1), (register, 0x108, 1) | inferred |
| 222 | 0x773d64 | (unique, 0x10001c2f, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001c2f, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x773d64 | (unique, 0x10001c33, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001c33, 4) | (register, 0x5040, 4) | inferred |
| 224 | 0x773d68 | (unique, 0x10000234, 4) = phi((unique, 0x10001c2f, 4), (unique, 0x10001c33, 4)) | (unique, 0x10000234, 4) | (unique, 0x10001c2f, 4), (unique, 0x10001c33, 4) | inferred |
| 225 | 0x773d6c | (unique, 0x176400, 4) = float_mult((unique, 0x10000234, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x176400, 4) | (unique, 0x10000234, 4), (const, 0xbd4ccccd, 4) | inferred |
| 226 | 0x773d6c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 227 | 0x773d70 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 228 | 0x773d70 | if ((unique, 0x177b00, 1)) goto (ram, 0x773d74, 1) |  | (ram, 0x773d74, 1), (unique, 0x177b00, 1) | inferred |
| 229 | 0x773d70 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 230 | 0x773d74 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 231 | 0x773d74 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x773d74 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4) | inferred |
| 233 | 0x773d74 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4) | inferred |
| 234 | 0x773d74 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4) | inferred |
| 235 | 0x773d74 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x1d5, 4) | inferred |
| 236 | 0x773d74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d5, 4) | inferred |
| 237 | 0x773d74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d5, 4) | inferred |
| 238 | 0x773d74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4) | inferred |
| 239 | 0x773d74 | (stack, 0xffffffffffffff60, 12) = indirect((stack, 0xffffffffffffff60, 12), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff60, 12) | (stack, 0xffffffffffffff60, 12), (const, 0x1d5, 4) | inferred |
| 240 | 0x773d74 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x1d5, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x1d5, 4) | inferred |
| 241 | 0x773d74 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1d5, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1d5, 4) | inferred |
| 242 | 0x773d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 243 | 0x773d74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d5, 4) | inferred |
| 244 | 0x773d78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x773d78 | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x773d78 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 247 | 0x773d78 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 248 | 0x773d78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000550, 8), (const, 0x32, 8) | inferred |
| 249 | 0x773d80 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x21b, 2) | inferred |
| 250 | 0x773d84 | if ((register, 0x108, 1)) goto (ram, 0x773da8, 1) |  | (ram, 0x773da8, 1), (register, 0x108, 1) | inferred |
| 251 | 0x773d88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x773d88 | (unique, 0x10000568, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x773d88 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 254 | 0x773d88 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 255 | 0x773d88 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 256 | 0x773d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000598, 8), (const, 0x18, 8) | inferred |
| 257 | 0x773d94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x773d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 259 | 0x773d9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 260 | 0x773d9c | if ((unique, 0x2b00, 1)) goto (ram, 0x773da8, 1) |  | (ram, 0x773da8, 1), (unique, 0x2b00, 1) | inferred |
| 261 | 0x773da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x773da0 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x773da0 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x568, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005b8, 8), (const, 0x568, 8) | inferred |
| 264 | 0x773da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c8, 8), (const, 0x3, 8) | inferred |
| 265 | 0x773da4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002f8, 1), (const, 0x0, 1) | inferred |
| 266 | 0x773da4 | if ((unique, 0x30c00, 1)) goto (ram, 0x773de0, 1) |  | (ram, 0x773de0, 1), (unique, 0x30c00, 1) | inferred |
| 267 | 0x773da4 | (unique, 0x100002f7, 1) = int_right((unique, 0x10001ca3, 1), (const, 0x6, 4)) | (unique, 0x100002f7, 1) | (unique, 0x10001ca3, 1), (const, 0x6, 4) | inferred |
| 268 | 0x773da4 | (unique, 0x100002f8, 1) = int_and((unique, 0x100002f7, 1), (const, 0x1, 1)) | (unique, 0x100002f8, 1) | (unique, 0x100002f7, 1), (const, 0x1, 1) | inferred |
| 269 | 0x773da4 | (unique, 0x10001ca3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001ca3, 1) | (unique, 0x4a100, 1) | inferred |
| 270 | 0x773da8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001b13, 8) | exact |
| 271 | 0x773da8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 272 | 0x773da8 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x773da8 | (unique, 0x100005f0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 274 | 0x773da8 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x773da8 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x773da8 | (unique, 0x10000618, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x100005f8, 8), (const, 0x0, 8) | inferred |
| 277 | 0x773da8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000608, 8), (const, 0x68, 8) | inferred |
| 278 | 0x773da8 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x68, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000618, 8), (const, 0x68, 8) | inferred |
| 279 | 0x773da8 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 280 | 0x773da8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000640, 8), (const, 0x4, 8) | inferred |
| 281 | 0x773da8 | (unique, 0x10001b13, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10001b13, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 282 | 0x773dac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x773db0 | *((unique, 0x10001b1b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b1b, 8), (register, 0x5000, 4) | exact |
| 284 | 0x773db0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x220, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x220, 4) | inferred |
| 285 | 0x773db0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x220, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x220, 4) | inferred |
| 286 | 0x773db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 287 | 0x773db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x220, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x220, 4) | inferred |
| 288 | 0x773db0 | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x773db0 | (unique, 0x10000668, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x773db0 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 291 | 0x773db0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000670, 8), (const, 0x68, 8) | inferred |
| 292 | 0x773db0 | (unique, 0x10001b1b, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x10001b1b, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 293 | 0x773db4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 294 | 0x773db4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001b23, 8) | exact |
| 295 | 0x773db4 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x773db4 | (unique, 0x10000698, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x773db4 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 298 | 0x773db4 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 299 | 0x773db4 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 300 | 0x773db4 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x68, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006b0, 8), (const, 0x68, 8) | inferred |
| 301 | 0x773db4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c0, 8), (const, 0x74, 8) | inferred |
| 302 | 0x773db4 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 303 | 0x773db4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006e8, 8), (const, 0x8, 8) | inferred |
| 304 | 0x773db4 | (unique, 0x10001b23, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x0, 8)) | (unique, 0x10001b23, 8) | (unique, 0x100006a8, 8), (const, 0x0, 8) | inferred |
| 305 | 0x773db8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x773dbc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 307 | 0x773dc0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 308 | 0x773dc0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 309 | 0x773dc0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x238, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x238, 4) | inferred |
| 310 | 0x773dc0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x23a, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x23a, 4) | inferred |
| 311 | 0x773dc0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x238, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x238, 4) | inferred |
| 312 | 0x773dc0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x23a, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x23a, 4) | inferred |
| 313 | 0x773dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 314 | 0x773dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 315 | 0x773dc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x238, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x238, 4) | inferred |
| 316 | 0x773dc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23a, 4) | inferred |
| 317 | 0x773dc0 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x773dc0 | (unique, 0x10000710, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x773dc0 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 320 | 0x773dc0 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 321 | 0x773dc0 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x68, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000720, 8), (const, 0x68, 8) | inferred |
| 322 | 0x773dc0 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x68, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000730, 8), (const, 0x68, 8) | inferred |
| 323 | 0x773dc0 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000740, 8), (const, 0x0, 8) | inferred |
| 324 | 0x773dc0 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 325 | 0x773dc0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000760, 8), (const, 0x4, 8) | inferred |
| 326 | 0x773dc0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000770, 8), (const, 0x8, 8) | inferred |
| 327 | 0x773dc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 328 | 0x773dc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 329 | 0x773dc4 | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x773dc4 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x773dc4 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 332 | 0x773dc4 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 333 | 0x773dc4 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x74, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007b0, 8), (const, 0x74, 8) | inferred |
| 334 | 0x773dc4 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x74, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007c0, 8), (const, 0x74, 8) | inferred |
| 335 | 0x773dc4 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100007d0, 8), (const, 0x0, 8) | inferred |
| 336 | 0x773dc4 | (unique, 0x10000800, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x100007e0, 8), (const, 0x0, 8) | inferred |
| 337 | 0x773dc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100007f0, 8), (const, 0x4, 8) | inferred |
| 338 | 0x773dc4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000800, 8), (const, 0x8, 8) | inferred |
| 339 | 0x773dc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x773dcc | *((unique, 0x10001b2b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b2b, 8), (register, 0x5000, 4) | exact |
| 341 | 0x773dcc | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x24d, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x24d, 4) | inferred |
| 342 | 0x773dcc | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x24d, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x24d, 4) | inferred |
| 343 | 0x773dcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24d, 4) | inferred |
| 344 | 0x773dcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24d, 4) | inferred |
| 345 | 0x773dcc | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x773dcc | (unique, 0x10000830, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x773dcc | (unique, 0x10000838, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000820, 8), (const, 0x0, 8) | inferred |
| 348 | 0x773dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000838, 8), (const, 0x74, 8) | inferred |
| 349 | 0x773dcc | (unique, 0x10001b2b, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x10001b2b, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 350 | 0x773dd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 351 | 0x773dd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 352 | 0x773dd4 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x254, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x254, 4) | inferred |
| 353 | 0x773dd4 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x254, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x254, 4) | inferred |
| 354 | 0x773dd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 355 | 0x773dd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x254, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x254, 4) | inferred |
| 356 | 0x773dd4 | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x773dd4 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 358 | 0x773dd4 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x74, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000860, 8), (const, 0x74, 8) | inferred |
| 359 | 0x773dd4 | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000870, 8), (const, 0x0, 8) | inferred |
| 360 | 0x773dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000880, 8), (const, 0x4, 8) | inferred |
| 361 | 0x773dd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 362 | 0x773ddc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 363 | 0x773ddc | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x25b, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x25b, 4) | inferred |
| 364 | 0x773ddc | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x25b, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x25b, 4) | inferred |
| 365 | 0x773ddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25b, 4) | inferred |
| 366 | 0x773ddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25b, 4) | inferred |
| 367 | 0x773ddc | (unique, 0x10000898, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x773ddc | (unique, 0x100008a8, 8) = ptrsub((unique, 0x10000898, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x10000898, 8), (const, 0x0, 8) | inferred |
| 369 | 0x773ddc | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x74, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008a8, 8), (const, 0x74, 8) | inferred |
| 370 | 0x773ddc | (unique, 0x100008c8, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8) | inferred |
| 371 | 0x773ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c8, 8), (const, 0x8, 8) | inferred |
| 372 | 0x773de0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x773de0 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 374 | 0x773de0 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 375 | 0x773de0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 376 | 0x773de0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 377 | 0x773de0 | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x773de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e0, 8), (const, 0x4a8, 8) | inferred |
| 379 | 0x773de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x773de4 | (unique, 0x100008f8, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0x100008f8, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 381 | 0x773de4 | (unique, 0x10001cac, 8) = (unique, 0x10001ca4, 8) + (const, 0x3, 8) | (unique, 0x10001cac, 8) | (unique, 0x10001ca4, 8), (const, 0x3, 8) | exact |
| 382 | 0x773de4 | (unique, 0x10001ca4, 8) = cast((unique, 0x100008f8, 8)) | (unique, 0x10001ca4, 8) | (unique, 0x100008f8, 8) | inferred |
| 383 | 0x773de4 | (unique, 0xbc00, 8) = cast((unique, 0x10001cac, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001cac, 8) | inferred |
| 384 | 0x773de8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002fa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002fa, 1), (const, 0x0, 1) | inferred |
| 385 | 0x773de8 | if ((unique, 0x30c00, 1)) goto (ram, 0x773f24, 1) |  | (ram, 0x773f24, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x773de8 | (unique, 0x100002f9, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100002f9, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 387 | 0x773de8 | (unique, 0x100002fa, 1) = int_and((unique, 0x100002f9, 1), (const, 0x1, 1)) | (unique, 0x100002fa, 1) | (unique, 0x100002f9, 1), (const, 0x1, 1) | inferred |
| 388 | 0x773df0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x773df0 | (unique, 0x10000908, 8) = ptrsub((register, 0x4000, 8), (const, 0xa64, 8)) | (unique, 0x10000908, 8) | (register, 0x4000, 8), (const, 0xa64, 8) | inferred |
| 390 | 0x773df0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000908, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000908, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 391 | 0x773dfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 392 | 0x773dfc | if ((unique, 0x2b00, 1)) goto (ram, 0x773f24, 1) |  | (ram, 0x773f24, 1), (unique, 0x2b00, 1) | inferred |
| 393 | 0x773e00 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a1, 2) | inferred |
| 394 | 0x773e04 | if ((register, 0x108, 1)) goto (ram, 0x773e10, 1) |  | (ram, 0x773e10, 1), (register, 0x108, 1) | inferred |
| 395 | 0x773e08 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 396 | 0x773e0c | if ((register, 0x108, 1)) goto (ram, 0x7742c8, 1) |  | (ram, 0x7742c8, 1), (register, 0x108, 1) | inferred |
| 397 | 0x773e18 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000234, 4), (const, 0x40400000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000234, 4), (const, 0x40400000, 4) | inferred |
| 398 | 0x773e18 | if ((unique, 0x2b00, 1)) goto (ram, 0x773f24, 1) |  | (ram, 0x773f24, 1), (unique, 0x2b00, 1) | inferred |
| 399 | 0x773e1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 400 | 0x773e1c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x2af, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x2af, 4) | inferred |
| 401 | 0x773e1c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x2af, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x2af, 4) | inferred |
| 402 | 0x773e1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 403 | 0x773e1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 404 | 0x773e1c | (unique, 0x10000920, 8) = ptrsub((register, 0x4000, 8), (const, 0xa64, 8)) | (unique, 0x10000920, 8) | (register, 0x4000, 8), (const, 0xa64, 8) | inferred |
| 405 | 0x773e1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000920, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000920, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 406 | 0x773e20 | branch((ram, 0x774338, 1)) |  | (ram, 0x774338, 1) | inferred |
| 407 | 0x773e20 | (unique, 0x10001c1f, 4) = copy((unique, 0x10001c03, 4)) | (unique, 0x10001c1f, 4) | (unique, 0x10001c03, 4) | inferred |
| 408 | 0x773e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x773e24 | (unique, 0x10000938, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000938, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x773e24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000938, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000938, 8), (const, 0x568, 8) | inferred |
| 411 | 0x773e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x773e28 | (unique, 0x10000950, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000950, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x773e28 | (unique, 0x10000960, 8) = ptrsub((unique, 0x10000950, 8), (const, 0x0, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000950, 8), (const, 0x0, 8) | inferred |
| 414 | 0x773e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000960, 8), (const, 0x64, 8) | inferred |
| 415 | 0x773e30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x773e30 | (unique, 0x10000978, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x773e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000978, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000978, 8), (const, 0x4a8, 8) | inferred |
| 418 | 0x773e38 | (register, 0x4040, 8) = int_and((unique, 0x10001c47, 8), (const, 0xffffffffbfffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10001c47, 8), (const, 0xffffffffbfffffff, 8) | inferred |
| 419 | 0x773e38 | (unique, 0x10001c47, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001c47, 8) | (register, 0x4040, 8) | inferred |
| 420 | 0x773e3c | (unique, 0x24900, 4) = int_and((unique, 0x10001c4f, 4), (const, 0xf7fffeff, 4)) | (unique, 0x24900, 4) | (unique, 0x10001c4f, 4), (const, 0xf7fffeff, 4) | inferred |
| 421 | 0x773e3c | (unique, 0x10001c4f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001c4f, 4) | (unique, 0x48f00, 4) | inferred |
| 422 | 0x773e40 | *((unique, 0xc200, 8)) = (unique, 0x10001c53, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001c53, 8) | exact |
| 423 | 0x773e40 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x99d, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x99d, 4) | inferred |
| 424 | 0x773e40 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x99d, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x99d, 4) | inferred |
| 425 | 0x773e40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99d, 4) | inferred |
| 426 | 0x773e40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99d, 4) | inferred |
| 427 | 0x773e40 | (unique, 0x10000990, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x773e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000990, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000990, 8), (const, 0x568, 8) | inferred |
| 429 | 0x773e40 | (unique, 0x10001c53, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001c53, 8) | (register, 0x4040, 8) | inferred |
| 430 | 0x773e44 | *((unique, 0xc000, 8)) = (unique, 0x10001c5b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c5b, 4) | exact |
| 431 | 0x773e44 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x99f, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x99f, 4) | inferred |
| 432 | 0x773e44 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x99f, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x99f, 4) | inferred |
| 433 | 0x773e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99f, 4) | inferred |
| 434 | 0x773e44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99f, 4) | inferred |
| 435 | 0x773e44 | (unique, 0x100009a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x773e44 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0x100009a8, 8), (const, 0x0, 8) | inferred |
| 437 | 0x773e44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b8, 8), (const, 0x64, 8) | inferred |
| 438 | 0x773e44 | (unique, 0x10001c5b, 4) = cast((unique, 0x24900, 4)) | (unique, 0x10001c5b, 4) | (unique, 0x24900, 4) | inferred |
| 439 | 0x773e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x773e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 441 | 0x773e4c | (unique, 0x10001c5f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10001c5f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 442 | 0x773e4c | (unique, 0x23700, 8) = cast((unique, 0x10001c5f, 8)) | (unique, 0x23700, 8) | (unique, 0x10001c5f, 8) | inferred |
| 443 | 0x773e60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 444 | 0x773e60 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9af, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9af, 4) | inferred |
| 445 | 0x773e60 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x9af, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x9af, 4) | inferred |
| 446 | 0x773e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9af, 4) | inferred |
| 447 | 0x773e60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9af, 4) | inferred |
| 448 | 0x773e60 | (unique, 0x100009e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x773e60 | (unique, 0x100009f0, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x0, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100009e0, 8), (const, 0x0, 8) | inferred |
| 450 | 0x773e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f0, 8), (const, 0xc4, 8) | inferred |
| 451 | 0x773e64 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x9b, 1), (const, 0x9b, 1), (const, 0xb9, 1), (const, 0xc4, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x9b, 1), (const,... | inferred |
| 452 | 0x773e64 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9b1, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9b1, 4) | inferred |
| 453 | 0x773e64 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x9b1, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x9b1, 4) | inferred |
| 454 | 0x773e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b1, 4) | inferred |
| 455 | 0x773e64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b1, 4) | inferred |
| 456 | 0x773e68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 457 | 0x773e7c | (ram, 0x327980, 8)((unique, 0x10001c6f, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10001c6f, 8), (const, 0xff, 1), (con... | inferred |
| 458 | 0x773e7c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9c6, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9c6, 4) | inferred |
| 459 | 0x773e7c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x9c6, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x9c6, 4) | inferred |
| 460 | 0x773e7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c6, 4) | inferred |
| 461 | 0x773e7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c6, 4) | inferred |
| 462 | 0x773e7c | (unique, 0x10001c67, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001c67, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 463 | 0x773e7c | (unique, 0x10001c6f, 8) = cast((unique, 0x10001c67, 8)) | (unique, 0x10001c6f, 8) | (unique, 0x10001c67, 8) | inferred |
| 464 | 0x773e90 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 465 | 0x773e94 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 466 | 0x773e98 | (unique, 0x10000a18, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a18, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x773e98 | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000a18, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000a18, 8), (const, 0x0, 8) | inferred |
| 468 | 0x773e98 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a28, 8), (const, 0x0, 8) | inferred |
| 469 | 0x773e98 | (unique, 0x10000a48, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x0, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000a38, 8), (const, 0x0, 8) | inferred |
| 470 | 0x773e98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a48, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a48, 8), (const, 0x8, 8) | inferred |
| 471 | 0x773ea0 | (unique, 0x10001c17, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001c17, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x773ea4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 473 | 0x773ea4 | (register, 0x40c0, 8) = phi((unique, 0x10001c17, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x10001c17, 8), (unique, 0x23700, 8) | inferred |
| 474 | 0x773ea4 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 475 | 0x773ea4 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 476 | 0x773ea4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 477 | 0x773ea4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 478 | 0x773ea8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x773ea8 | (unique, 0x10000a68, 8) = ptradd((unique, 0x23700, 8), (const, 0x4, 8), (const, 0x2c, 8)) | (unique, 0x10000a68, 8) | (unique, 0x23700, 8), (const, 0x4, 8), (const, 0x2c, 8) | inferred |
| 480 | 0x773ea8 | (unique, 0x10001c7f, 8) = (unique, 0x10001c77, 8) + (register, 0x40a8, 8) | (unique, 0x10001c7f, 8) | (unique, 0x10001c77, 8), (register, 0x40a8, 8) | exact |
| 481 | 0x773ea8 | (unique, 0x10001c77, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0x10001c77, 8) | (unique, 0x10000a68, 8) | inferred |
| 482 | 0x773ea8 | (unique, 0xc000, 8) = cast((unique, 0x10001c7f, 8)) | (unique, 0xc000, 8) | (unique, 0x10001c7f, 8) | inferred |
| 483 | 0x773eac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 484 | 0x773eb0 | if ((register, 0x100, 1)) goto (ram, 0x773f10, 1) |  | (ram, 0x773f10, 1), (register, 0x100, 1) | inferred |
| 485 | 0x773eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a88, 8) | exact |
| 486 | 0x773eb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x23, 8) | inferred |
| 487 | 0x773eb4 | (unique, 0x10000a88, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000a88, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 488 | 0x773ebc | (register, 0x4000, 1) = (ram, 0x322020, 8)((unique, 0x100003d0, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322020, 8), (unique, 0x100003d0, 8), (register, 0x4008, 4) | inferred |
| 489 | 0x773ebc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x773ebc | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa06, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa06, 4) | inferred |
| 491 | 0x773ebc | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xa06, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xa06, 4) | inferred |
| 492 | 0x773ebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa06, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa06, 4) | inferred |
| 493 | 0x773ebc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa06, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa06, 4) | inferred |
| 494 | 0x773ebc | (unique, 0x100003d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100003d0, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 495 | 0x773ec4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 496 | 0x773ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x773f10, 1) |  | (ram, 0x773f10, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x773ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x773ec8 | (unique, 0x10000a90, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a90, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x773ec8 | (unique, 0x10000aa0, 8) = ptrsub((unique, 0x10000a90, 8), (const, 0x0, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x10000a90, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -190 | local_be | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 103 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x773ba8\n0x773cb8"]
    BB1["Block 1\n0x773e24\n0x773ea0"]
    BB2["Block 2\n0x773ea4\n0x773eb0"]
    BB3["Block 3\n0x773eb4\n0x773ec4"]
    BB4["Block 4\n0x773ec8\n0x773ee8"]
    BB5["Block 5\n0x773ee8\n0x773ee8"]
    BB6["Block 6\n0x773ee8\n0x773f0c"]
    BB7["Block 7\n0x773f10\n0x773f1c"]
    BB8["Block 8\n0x774570\n0x774598"]
    BB9["Block 9\n0x773cbc\n0x773cc4"]
    BB10["Block 10\n0x773cc8\n0x773cd4"]
    BB11["Block 11\n0x773cd8\n0x773cec"]
    BB12["Block 12\n0x773cf0\n0x773d28"]
    BB13["Block 13\n0x773d28\n0x773d28"]
    BB14["Block 14\n0x773d2c\n0x773d38"]
    BB15["Block 15\n0x773d3c\n0x773d4c"]
    BB16["Block 16\n0x773d50\n0x773d64"]
    BB17["Block 17\n0x773d64\n0x773d64"]
    BB18["Block 18\n0x773d68\n0x773d70"]
    BB19["Block 19\n0x773d70\n0x773d70"]
    BB20["Block 20\n0x773d74\n0x773d84"]
    BB21["Block 21\n0x773d88\n0x773d9c"]
    BB22["Block 22\n0x773da0\n0x773da4"]
    BB23["Block 23\n0x773da8\n0x773ddc"]
    BB24["Block 24\n0x773de0\n0x773de8"]
    BB25["Block 25\n0x773dec\n0x773dfc"]
    BB26["Block 26\n0x773e00\n0x773e04"]
    BB27["Block 27\n0x773e08\n0x773e0c"]
    BB28["Block 28\n0x773e10\n0x773e18"]
    BB29["Block 29\n0x773f24\n0x773f24"]
    BB30["Block 30\n0x773e1c\n0x773e20"]
    BB31["Block 31\n0x7742c8\n0x7742d8"]
    BB32["Block 32\n0x7742d8\n0x7742d8"]
    BB33["Block 33\n0x7742dc\n0x774328"]
    BB34["Block 34\n0x774570\n0x774598"]
    BB35["Block 35\n0x77432c\n0x774334"]
    BB36["Block 36\n0x774338\n0x77433c"]
    BB37["Block 37\n0x773f28\n0x773f64"]
    BB38["Block 38\n0x773f74\n0x773f78"]
    BB39["Block 39\n0x773f7c\n0x773f80"]
    BB40["Block 40\n0x773f68\n0x773f6c"]
    BB41["Block 41\n0x773f84\n0x773f90"]
    BB42["Block 42\n0x773f94\n0x773fa4"]
    BB43["Block 43\n0x773fa8\n0x773fb4"]
    BB44["Block 44\n0x773fb8\n0x773fbc"]
    BB45["Block 45\n0x773fc0\n0x773fc8"]
    BB46["Block 46\n0x773fcc\n0x773fe0"]
    BB47["Block 47\n0x773fe4\n0x773fe8"]
    BB48["Block 48\n0x774000\n0x77400c"]
    BB49["Block 49\n0x774010\n0x77401c"]
    BB50["Block 50\n0x774020\n0x774028"]
    BB51["Block 51\n0x77402c\n0x774034"]
    BB52["Block 52\n0x774038\n0x774040"]
    BB53["Block 53\n0x774044\n0x77404c"]
    BB54["Block 54\n0x774050\n0x774078"]
    BB55["Block 55\n0x77407c\n0x774084"]
    BB56["Block 56\n0x774088\n0x7740b0"]
    BB57["Block 57\n0x7740b4\n0x7740c4"]
    BB58["Block 58\n0x7740c8\n0x7740d0"]
    BB59["Block 59\n0x7740d4\n0x7740d8"]
    BB60["Block 60\n0x7740dc\n0x7740e0"]
    BB61["Block 61\n0x7740e4\n0x7740f8"]
    BB62["Block 62\n0x7740fc\n0x774100"]
    BB63["Block 63\n0x774104\n0x77410c"]
    BB64["Block 64\n0x774110\n0x774118"]
    BB65["Block 65\n0x77411c\n0x774124"]
    BB66["Block 66\n0x774128\n0x774130"]
    BB67["Block 67\n0x774134\n0x77413c"]
    BB68["Block 68\n0x774228\n0x774230"]
    BB69["Block 69\n0x774250\n0x7742ac"]
    BB70["Block 70\n0x774340\n0x774340"]
    BB71["Block 71\n0x7742b0\n0x7742c4"]
    BB72["Block 72\n0x774344\n0x774368"]
    BB73["Block 73\n0x77436c\n0x774370"]
    BB74["Block 74\n0x774234\n0x774248"]
    BB75["Block 75\n0x774140\n0x7741d4"]
    BB76["Block 76\n0x7741d8\n0x7741e4"]
    BB77["Block 77\n0x7741e8\n0x774200"]
    BB78["Block 78\n0x774248\n0x774248"]
    BB79["Block 79\n0x774374\n0x77438c"]
    BB80["Block 80\n0x774390\n0x774394"]
    BB81["Block 81\n0x774398\n0x7743ac"]
    BB82["Block 82\n0x7743b0\n0x7743b4"]
    BB83["Block 83\n0x7743b8\n0x7743c0"]
    BB84["Block 84\n0x7743c4\n0x7743cc"]
    BB85["Block 85\n0x7743d0\n0x7743d8"]
    BB86["Block 86\n0x7743dc\n0x7743e4"]
    BB87["Block 87\n0x7743e8\n0x7743f0"]
    BB88["Block 88\n0x7744ac\n0x7744b4"]
    BB89["Block 89\n0x7744cc\n0x774518"]
    BB90["Block 90\n0x774534\n0x774534"]
    BB91["Block 91\n0x77451c\n0x774530"]
    BB92["Block 92\n0x774538\n0x77455c"]
    BB93["Block 93\n0x7744b8\n0x7744c8"]
    BB94["Block 94\n0x7743f4\n0x77448c"]
    BB95["Block 95\n0x774490\n0x77449c"]
    BB96["Block 96\n0x7744a0\n0x7744a8"]
    BB97["Block 97\n0x774560\n0x77456c"]
    BB98["Block 98\n0x774570\n0x774598"]
    BB99["Block 99\n0x774570\n0x774598"]
    BB100["Block 100\n0x773fec\n0x773ffc"]
    BB101["Block 101\n0x774208\n0x774214"]
    BB102["Block 102\n0x774218\n0x774598"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB99
    BB7 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB99
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB101
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB101
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB100
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB54
    BB49 -->|"branch false"| BB101
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB101
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB73
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB73
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB75
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB74
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB78
    BB74 -->|"fallthrough"| BB78
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB99
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB97
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB97
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB94
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB93
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB97
    BB93 -->|"fallthrough"| BB97
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB80
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773ba8 | 0x773cb8 | 0 | 2 |
| 1 | 0x773e24 | 0x773ea0 | 1 | 1 |
| 2 | 0x773ea4 | 0x773eb0 | 2 | 2 |
| 3 | 0x773eb4 | 0x773ec4 | 1 | 2 |
| 4 | 0x773ec8 | 0x773ee8 | 1 | 2 |
| 5 | 0x773ee8 | 0x773ee8 | 1 | 1 |
| 6 | 0x773ee8 | 0x773f0c | 2 | 1 |
| 7 | 0x773f10 | 0x773f1c | 3 | 2 |
| 8 | 0x774570 | 0x774598 | 1 | 0 |
| 9 | 0x773cbc | 0x773cc4 | 1 | 2 |
| 10 | 0x773cc8 | 0x773cd4 | 1 | 2 |
| 11 | 0x773cd8 | 0x773cec | 1 | 1 |
| 12 | 0x773cf0 | 0x773d28 | 3 | 2 |
| 13 | 0x773d28 | 0x773d28 | 1 | 1 |
| 14 | 0x773d2c | 0x773d38 | 2 | 2 |
| 15 | 0x773d3c | 0x773d4c | 1 | 1 |
| 16 | 0x773d50 | 0x773d64 | 2 | 2 |
| 17 | 0x773d64 | 0x773d64 | 1 | 1 |
| 18 | 0x773d68 | 0x773d70 | 2 | 2 |
| 19 | 0x773d70 | 0x773d70 | 1 | 1 |
| 20 | 0x773d74 | 0x773d84 | 2 | 2 |
| 21 | 0x773d88 | 0x773d9c | 1 | 2 |
| 22 | 0x773da0 | 0x773da4 | 1 | 2 |
| 23 | 0x773da8 | 0x773ddc | 3 | 1 |
| 24 | 0x773de0 | 0x773de8 | 2 | 2 |
| 25 | 0x773dec | 0x773dfc | 1 | 2 |
| 26 | 0x773e00 | 0x773e04 | 1 | 2 |
| 27 | 0x773e08 | 0x773e0c | 1 | 2 |
| 28 | 0x773e10 | 0x773e18 | 2 | 2 |
| 29 | 0x773f24 | 0x773f24 | 3 | 1 |
| 30 | 0x773e1c | 0x773e20 | 1 | 1 |
| 31 | 0x7742c8 | 0x7742d8 | 1 | 2 |
| 32 | 0x7742d8 | 0x7742d8 | 1 | 1 |
| 33 | 0x7742dc | 0x774328 | 2 | 2 |
| 34 | 0x774570 | 0x774598 | 1 | 0 |
| 35 | 0x77432c | 0x774334 | 1 | 1 |
| 36 | 0x774338 | 0x77433c | 2 | 1 |
| 37 | 0x773f28 | 0x773f64 | 2 | 2 |
| 38 | 0x773f74 | 0x773f78 | 1 | 2 |
| 39 | 0x773f7c | 0x773f80 | 1 | 2 |
| 40 | 0x773f68 | 0x773f6c | 1 | 2 |
| 41 | 0x773f84 | 0x773f90 | 2 | 2 |
| 42 | 0x773f94 | 0x773fa4 | 1 | 2 |
| 43 | 0x773fa8 | 0x773fb4 | 4 | 2 |
| 44 | 0x773fb8 | 0x773fbc | 1 | 2 |
| 45 | 0x773fc0 | 0x773fc8 | 2 | 2 |
| 46 | 0x773fcc | 0x773fe0 | 1 | 2 |
| 47 | 0x773fe4 | 0x773fe8 | 1 | 2 |
| 48 | 0x774000 | 0x77400c | 4 | 2 |
| 49 | 0x774010 | 0x77401c | 1 | 2 |
| 50 | 0x774020 | 0x774028 | 1 | 2 |
| 51 | 0x77402c | 0x774034 | 1 | 2 |
| 52 | 0x774038 | 0x774040 | 1 | 2 |
| 53 | 0x774044 | 0x77404c | 1 | 2 |
| 54 | 0x774050 | 0x774078 | 5 | 2 |
| 55 | 0x77407c | 0x774084 | 1 | 1 |
| 56 | 0x774088 | 0x7740b0 | 2 | 2 |
| 57 | 0x7740b4 | 0x7740c4 | 1 | 1 |
| 58 | 0x7740c8 | 0x7740d0 | 2 | 2 |
| 59 | 0x7740d4 | 0x7740d8 | 1 | 1 |
| 60 | 0x7740dc | 0x7740e0 | 2 | 2 |
| 61 | 0x7740e4 | 0x7740f8 | 1 | 2 |
| 62 | 0x7740fc | 0x774100 | 1 | 2 |
| 63 | 0x774104 | 0x77410c | 2 | 2 |
| 64 | 0x774110 | 0x774118 | 1 | 2 |
| 65 | 0x77411c | 0x774124 | 1 | 2 |
| 66 | 0x774128 | 0x774130 | 1 | 2 |
| 67 | 0x774134 | 0x77413c | 1 | 2 |
| 68 | 0x774228 | 0x774230 | 5 | 2 |
| 69 | 0x774250 | 0x7742ac | 1 | 2 |
| 70 | 0x774340 | 0x774340 | 1 | 1 |
| 71 | 0x7742b0 | 0x7742c4 | 1 | 1 |
| 72 | 0x774344 | 0x774368 | 2 | 1 |
| 73 | 0x77436c | 0x774370 | 3 | 1 |
| 74 | 0x774234 | 0x774248 | 1 | 1 |
| 75 | 0x774140 | 0x7741d4 | 1 | 2 |
| 76 | 0x7741d8 | 0x7741e4 | 1 | 1 |
| 77 | 0x7741e8 | 0x774200 | 2 | 1 |
| 78 | 0x774248 | 0x774248 | 3 | 2 |
| 79 | 0x774374 | 0x77438c | 1 | 1 |
| 80 | 0x774390 | 0x774394 | 2 | 2 |
| 81 | 0x774398 | 0x7743ac | 1 | 2 |
| 82 | 0x7743b0 | 0x7743b4 | 1 | 2 |
| 83 | 0x7743b8 | 0x7743c0 | 2 | 2 |
| 84 | 0x7743c4 | 0x7743cc | 1 | 2 |
| 85 | 0x7743d0 | 0x7743d8 | 1 | 2 |
| 86 | 0x7743dc | 0x7743e4 | 1 | 2 |
| 87 | 0x7743e8 | 0x7743f0 | 1 | 2 |
| 88 | 0x7744ac | 0x7744b4 | 5 | 2 |
| 89 | 0x7744cc | 0x774518 | 1 | 2 |
| 90 | 0x774534 | 0x774534 | 1 | 1 |
| 91 | 0x77451c | 0x774530 | 1 | 1 |
| 92 | 0x774538 | 0x77455c | 2 | 1 |
| 93 | 0x7744b8 | 0x7744c8 | 1 | 1 |
| 94 | 0x7743f4 | 0x77448c | 1 | 2 |
| 95 | 0x774490 | 0x77449c | 1 | 1 |
| 96 | 0x7744a0 | 0x7744a8 | 2 | 1 |
| 97 | 0x774560 | 0x77456c | 5 | 2 |
| 98 | 0x774570 | 0x774598 | 1 | 0 |
| 99 | 0x774570 | 0x774598 | 1 | 0 |
| 100 | 0x773fec | 0x773ffc | 1 | 1 |
| 101 | 0x774208 | 0x774214 | 4 | 1 |
| 102 | 0x774218 | 0x774598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 93 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x773ba8\n0x773cbb"]
    BB1["Block 1\n0x773cbc\n0x773cc7"]
    BB2["Block 2\n0x773cc8\n0x773cd7"]
    BB3["Block 3\n0x773cd8\n0x773cef"]
    BB4["Block 4\n0x773cf0\n0x773d3b"]
    BB5["Block 5\n0x773d3c\n0x773d4f"]
    BB6["Block 6\n0x773d50\n0x773d87"]
    BB7["Block 7\n0x773d88\n0x773d9f"]
    BB8["Block 8\n0x773da0\n0x773da7"]
    BB9["Block 9\n0x773da8\n0x773ddf"]
    BB10["Block 10\n0x773de0\n0x773deb"]
    BB11["Block 11\n0x773dec\n0x773dff"]
    BB12["Block 12\n0x773e00\n0x773e07"]
    BB13["Block 13\n0x773e08\n0x773e0f"]
    BB14["Block 14\n0x773e10\n0x773e1b"]
    BB15["Block 15\n0x773e1c\n0x773e23"]
    BB16["Block 16\n0x773e24\n0x773ea3"]
    BB17["Block 17\n0x773ea4\n0x773eb3"]
    BB18["Block 18\n0x773eb4\n0x773ec7"]
    BB19["Block 19\n0x773ec8\n0x773f0f"]
    BB20["Block 20\n0x773f10\n0x773f1f"]
    BB21["Block 21\n0x773f20\n0x773f23"]
    BB22["Block 22\n0x773f24\n0x773f27"]
    BB23["Block 23\n0x773f28\n0x773f67"]
    BB24["Block 24\n0x773f68\n0x773f6f"]
    BB25["Block 25\n0x773f70\n0x773f73"]
    BB26["Block 26\n0x773f74\n0x773f7b"]
    BB27["Block 27\n0x773f7c\n0x773f83"]
    BB28["Block 28\n0x773f84\n0x773f93"]
    BB29["Block 29\n0x773f94\n0x773fa7"]
    BB30["Block 30\n0x773fa8\n0x773fb7"]
    BB31["Block 31\n0x773fb8\n0x773fbf"]
    BB32["Block 32\n0x773fc0\n0x773fcb"]
    BB33["Block 33\n0x773fcc\n0x773fe3"]
    BB34["Block 34\n0x773fe4\n0x773feb"]
    BB35["Block 35\n0x773fec\n0x773fff"]
    BB36["Block 36\n0x774000\n0x77400f"]
    BB37["Block 37\n0x774010\n0x77401f"]
    BB38["Block 38\n0x774020\n0x77402b"]
    BB39["Block 39\n0x77402c\n0x774037"]
    BB40["Block 40\n0x774038\n0x774043"]
    BB41["Block 41\n0x774044\n0x77404f"]
    BB42["Block 42\n0x774050\n0x77407b"]
    BB43["Block 43\n0x77407c\n0x774087"]
    BB44["Block 44\n0x774088\n0x7740b3"]
    BB45["Block 45\n0x7740b4\n0x7740c7"]
    BB46["Block 46\n0x7740c8\n0x7740d3"]
    BB47["Block 47\n0x7740d4\n0x7740db"]
    BB48["Block 48\n0x7740dc\n0x7740e3"]
    BB49["Block 49\n0x7740e4\n0x7740fb"]
    BB50["Block 50\n0x7740fc\n0x774103"]
    BB51["Block 51\n0x774104\n0x77410f"]
    BB52["Block 52\n0x774110\n0x77411b"]
    BB53["Block 53\n0x77411c\n0x774127"]
    BB54["Block 54\n0x774128\n0x774133"]
    BB55["Block 55\n0x774134\n0x77413f"]
    BB56["Block 56\n0x774140\n0x7741d7"]
    BB57["Block 57\n0x7741d8\n0x7741e7"]
    BB58["Block 58\n0x7741e8\n0x774203"]
    BB59["Block 59\n0x774204\n0x774207"]
    BB60["Block 60\n0x774208\n0x774217"]
    BB61["Block 61\n0x774218\n0x774227"]
    BB62["Block 62\n0x774228\n0x774233"]
    BB63["Block 63\n0x774234\n0x77424b"]
    BB64["Block 64\n0x77424c\n0x77424f"]
    BB65["Block 65\n0x774250\n0x7742af"]
    BB66["Block 66\n0x7742b0\n0x7742c7"]
    BB67["Block 67\n0x7742c8\n0x77432b"]
    BB68["Block 68\n0x77432c\n0x774337"]
    BB69["Block 69\n0x774338\n0x77433f"]
    BB70["Block 70\n0x774340\n0x774343"]
    BB71["Block 71\n0x774344\n0x77436b"]
    BB72["Block 72\n0x77436c\n0x774373"]
    BB73["Block 73\n0x774374\n0x77438f"]
    BB74["Block 74\n0x774390\n0x774397"]
    BB75["Block 75\n0x774398\n0x7743af"]
    BB76["Block 76\n0x7743b0\n0x7743b7"]
    BB77["Block 77\n0x7743b8\n0x7743c3"]
    BB78["Block 78\n0x7743c4\n0x7743cf"]
    BB79["Block 79\n0x7743d0\n0x7743db"]
    BB80["Block 80\n0x7743dc\n0x7743e7"]
    BB81["Block 81\n0x7743e8\n0x7743f3"]
    BB82["Block 82\n0x7743f4\n0x77448f"]
    BB83["Block 83\n0x774490\n0x77449f"]
    BB84["Block 84\n0x7744a0\n0x7744ab"]
    BB85["Block 85\n0x7744ac\n0x7744b7"]
    BB86["Block 86\n0x7744b8\n0x7744cb"]
    BB87["Block 87\n0x7744cc\n0x77451b"]
    BB88["Block 88\n0x77451c\n0x774533"]
    BB89["Block 89\n0x774534\n0x774537"]
    BB90["Block 90\n0x774538\n0x77455f"]
    BB91["Block 91\n0x774560\n0x77456f"]
    BB92["Block 92\n0x774570\n0x77459b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB67
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB69
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB92
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB60
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB60
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB61
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB60
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB72
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB72
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB62
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB62
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB73
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB92
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB92
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB73
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB92
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB71
    BB67 -->|"CONDITIONAL JUMP"| BB92
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB23
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB92
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB91
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB91
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB85
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB85
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB91
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB91
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB74
    BB91 -->|"FALL THROUGH"| BB92
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x773ba8 | 0x773cbb | 69 |
| 1 | 0x773cbc | 0x773cc7 | 3 |
| 2 | 0x773cc8 | 0x773cd7 | 4 |
| 3 | 0x773cd8 | 0x773cef | 6 |
| 4 | 0x773cf0 | 0x773d3b | 19 |
| 5 | 0x773d3c | 0x773d4f | 5 |
| 6 | 0x773d50 | 0x773d87 | 14 |
| 7 | 0x773d88 | 0x773d9f | 6 |
| 8 | 0x773da0 | 0x773da7 | 2 |
| 9 | 0x773da8 | 0x773ddf | 14 |
| 10 | 0x773de0 | 0x773deb | 3 |
| 11 | 0x773dec | 0x773dff | 5 |
| 12 | 0x773e00 | 0x773e07 | 2 |
| 13 | 0x773e08 | 0x773e0f | 2 |
| 14 | 0x773e10 | 0x773e1b | 3 |
| 15 | 0x773e1c | 0x773e23 | 2 |
| 16 | 0x773e24 | 0x773ea3 | 32 |
| 17 | 0x773ea4 | 0x773eb3 | 4 |
| 18 | 0x773eb4 | 0x773ec7 | 5 |
| 19 | 0x773ec8 | 0x773f0f | 18 |
| 20 | 0x773f10 | 0x773f1f | 4 |
| 21 | 0x773f20 | 0x773f23 | 1 |
| 22 | 0x773f24 | 0x773f27 | 1 |
| 23 | 0x773f28 | 0x773f67 | 16 |
| 24 | 0x773f68 | 0x773f6f | 2 |
| 25 | 0x773f70 | 0x773f73 | 1 |
| 26 | 0x773f74 | 0x773f7b | 2 |
| 27 | 0x773f7c | 0x773f83 | 2 |
| 28 | 0x773f84 | 0x773f93 | 4 |
| 29 | 0x773f94 | 0x773fa7 | 5 |
| 30 | 0x773fa8 | 0x773fb7 | 4 |
| 31 | 0x773fb8 | 0x773fbf | 2 |
| 32 | 0x773fc0 | 0x773fcb | 3 |
| 33 | 0x773fcc | 0x773fe3 | 6 |
| 34 | 0x773fe4 | 0x773feb | 2 |
| 35 | 0x773fec | 0x773fff | 5 |
| 36 | 0x774000 | 0x77400f | 4 |
| 37 | 0x774010 | 0x77401f | 4 |
| 38 | 0x774020 | 0x77402b | 3 |
| 39 | 0x77402c | 0x774037 | 3 |
| 40 | 0x774038 | 0x774043 | 3 |
| 41 | 0x774044 | 0x77404f | 3 |
| 42 | 0x774050 | 0x77407b | 11 |
| 43 | 0x77407c | 0x774087 | 3 |
| 44 | 0x774088 | 0x7740b3 | 11 |
| 45 | 0x7740b4 | 0x7740c7 | 5 |
| 46 | 0x7740c8 | 0x7740d3 | 3 |
| 47 | 0x7740d4 | 0x7740db | 2 |
| 48 | 0x7740dc | 0x7740e3 | 2 |
| 49 | 0x7740e4 | 0x7740fb | 6 |
| 50 | 0x7740fc | 0x774103 | 2 |
| 51 | 0x774104 | 0x77410f | 3 |
| 52 | 0x774110 | 0x77411b | 3 |
| 53 | 0x77411c | 0x774127 | 3 |
| 54 | 0x774128 | 0x774133 | 3 |
| 55 | 0x774134 | 0x77413f | 3 |
| 56 | 0x774140 | 0x7741d7 | 38 |
| 57 | 0x7741d8 | 0x7741e7 | 4 |
| 58 | 0x7741e8 | 0x774203 | 7 |
| 59 | 0x774204 | 0x774207 | 1 |
| 60 | 0x774208 | 0x774217 | 4 |
| 61 | 0x774218 | 0x774227 | 4 |
| 62 | 0x774228 | 0x774233 | 3 |
| 63 | 0x774234 | 0x77424b | 6 |
| 64 | 0x77424c | 0x77424f | 1 |
| 65 | 0x774250 | 0x7742af | 24 |
| 66 | 0x7742b0 | 0x7742c7 | 6 |
| 67 | 0x7742c8 | 0x77432b | 25 |
| 68 | 0x77432c | 0x774337 | 3 |
| 69 | 0x774338 | 0x77433f | 2 |
| 70 | 0x774340 | 0x774343 | 1 |
| 71 | 0x774344 | 0x77436b | 10 |
| 72 | 0x77436c | 0x774373 | 2 |
| 73 | 0x774374 | 0x77438f | 7 |
| 74 | 0x774390 | 0x774397 | 2 |
| 75 | 0x774398 | 0x7743af | 6 |
| 76 | 0x7743b0 | 0x7743b7 | 2 |
| 77 | 0x7743b8 | 0x7743c3 | 3 |
| 78 | 0x7743c4 | 0x7743cf | 3 |
| 79 | 0x7743d0 | 0x7743db | 3 |
| 80 | 0x7743dc | 0x7743e7 | 3 |
| 81 | 0x7743e8 | 0x7743f3 | 3 |
| 82 | 0x7743f4 | 0x77448f | 39 |
| 83 | 0x774490 | 0x77449f | 4 |
| 84 | 0x7744a0 | 0x7744ab | 3 |
| 85 | 0x7744ac | 0x7744b7 | 3 |
| 86 | 0x7744b8 | 0x7744cb | 5 |
| 87 | 0x7744cc | 0x77451b | 20 |
| 88 | 0x77451c | 0x774533 | 6 |
| 89 | 0x774534 | 0x774537 | 1 |
| 90 | 0x774538 | 0x77455f | 10 |
| 91 | 0x774560 | 0x77456f | 4 |
| 92 | 0x774570 | 0x77459b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 24 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 35 |
| 26 | 36 |
| 24 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 37 | 41 |
| 41 | 42 |
| 37 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 48 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 63 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |
| 60 | 73 |
| 68 | 74 |
| 67 | 75 |
| 75 | 76 |
| 75 | 77 |
| 60 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 83 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 88 | 93 |
| 87 | 94 |
| 94 | 95 |
| 94 | 96 |
| 80 | 97 |
| 47 | 100 |
| 37 | 101 |
| 37 | 102 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32ce90, 8) |
| call_arg | callee: (ram, 0x329210, 8) |
| call_arg | callee: (ram, 0x320090, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x322380, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10001b1b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10001b2b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x322020, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancy["ProcessBuoyancy"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessBuoyancy
    CRGBA_callee["CRGBA"]
    ProcessBuoyancy -->|"call"| CRGBA_callee
    GetAmbientRed_Obj_callee["GetAmbientRed_Obj"]
    ProcessBuoyancy -->|"call"| GetAmbientRed_Obj_callee
    GetAmbientGreen_Obj_callee["GetAmbientGreen_Obj"]
    ProcessBuoyancy -->|"call"| GetAmbientGreen_Obj_callee
    GetAmbientBlue_Obj_callee["GetAmbientBlue_Obj"]
    ProcessBuoyancy -->|"call"| GetAmbientBlue_Obj_callee
    rand_callee["rand"]
    ProcessBuoyancy -->|"call"| rand_callee
    CRGBA_callee["CRGBA"]
    ProcessBuoyancy -->|"call"| CRGBA_callee
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessBuoyancy -->|"call"| ProcessBuoyancy_callee
    None_callee[""]
    ProcessBuoyancy --->|"indirect"| None_callee
    powf_callee["powf"]
    ProcessBuoyancy -->|"call"| powf_callee
    CRGBA_callee["CRGBA"]
    ProcessBuoyancy -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    ProcessBuoyancy -->|"call"| CRGBA_callee
    IsWater_callee["IsWater"]
    ProcessBuoyancy -->|"call"| IsWater_callee
    GetSpeed_callee["GetSpeed"]
    ProcessBuoyancy -->|"call"| GetSpeed_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessBuoyancy -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessBuoyancy -->|"call"| ApplyTurnForce_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    Normalise_callee["Normalise"]
    ProcessBuoyancy -->|"call"| Normalise_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| _CEventKnockOffBike_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessBuoyancy -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessBuoyancy -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessBuoyancy -->|"call"| ComputeDamageResponse_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessBuoyancy -->|"call"| ApplyMoveForce_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessBuoyancy -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessBuoyancy -->|"call"| _CPedDamageResponseCalculator_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    Normalise_callee["Normalise"]
    ProcessBuoyancy -->|"call"| Normalise_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessBuoyancy -->|"call"| _CEventKnockOffBike_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBuoyancy -->|"call"| IsPlayer_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x773bec` | No | Yes | CRGBA |
| `GetAmbientRed_Obj` | `CTimeCycle` | `0x32ce90` | `0x773bf0` | No | Yes | GetAmbientRed_Obj |
| `GetAmbientGreen_Obj` | `CTimeCycle` | `0x329210` | `0x773c30` | No | Yes | GetAmbientGreen_Obj |
| `GetAmbientBlue_Obj` | `CTimeCycle` | `0x320090` | `0x773c4c` | No | Yes | GetAmbientBlue_Obj |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773c68` | No | Yes | rand |
| `CRGBA` | `CRGBA` | `0x327980` | `0x773c98` | No | Yes | CRGBA |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` | `0x773cb4` | No | Yes | ProcessBuoyancy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x773cec` | Yes | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x773d74` | No | Yes | powf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x773e64` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x773e7c` | No | Yes | CRGBA |
| `IsWater` | `SurfaceInfos_c` | `0x322020` | `0x773ebc` | No | Yes | IsWater |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x773f0c` | No | Yes | GetSpeed |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x773f3c` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x773f54` | No | Yes | ApplyTurnForce |
| `IsPlayer` | `CPed` | `0x328750` | `0x7740f4` | No | Yes | IsPlayer |
| `Normalise` | `CVector` | `0x32b8a0` | `0x774160` | No | Yes | Normalise |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x7741b0` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7741c8` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x7741d0` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x7741e4` | No | Yes | HandlePlayerBreath |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x7741f8` | No | Yes | ~CEventKnockOffBike |
| `IsPlayer` | `CPed` | `0x328750` | `0x77422c` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x774240` | No | Yes | HandlePlayerBreath |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x774268` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x77429c` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x7742a8` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x7742c0` | No | Yes | ComputeDamageResponse |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7742fc` | No | Yes | ApplyMoveForce |
| `Add` | `CEventGroup` | `0x3196e0` | `0x774358` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x774360` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x774368` | No | Yes | ~CPedDamageResponseCalculator |
| `IsPlayer` | `CPed` | `0x328750` | `0x7743a8` | No | Yes | IsPlayer |
| `Normalise` | `CVector` | `0x32b8a0` | `0x774414` | No | Yes | Normalise |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x774464` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x774480` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x774488` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x77449c` | No | Yes | HandlePlayerBreath |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x7744a4` | No | Yes | ~CEventKnockOffBike |
| `IsPlayer` | `CPed` | `0x328750` | `0x7744b0` | No | Yes | IsPlayer |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x7744c4` | No | Yes | HandlePlayerBreath |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x7744e4` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x774508` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x774514` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x77452c` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x77454c` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x774554` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x77455c` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849a8` | — | — | INDIRECTION | No | Yes |
| `0x902b48` | — | — | DATA | No | Yes |
| `0x774e74` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
