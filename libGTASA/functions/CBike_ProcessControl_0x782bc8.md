_Part 1 of 4_ | [Next part](CBike_ProcessControl_0x782bc8_2.md)

---

# Function: `ProcessControl`

> **Qualified Name:** `CBike::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782bc8` |
| **Signature** | `void ProcessControl(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2747 |
| **Body Range** | `0x782bc8` .. `0x7856b3` |

## Function Metadata

**Comment:**

Bike.cpp:1676
DWARF DIE: 10e1be4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x782bc8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessControl(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Service @ 0x31d310 | CAEVehicleAudioEntity
 * CALLEE: ProcessCarAlarm @ 0x31bce0 | CVehicle
 * CALLEE: ActivateBombWhenEntered @ 0x32ae20 | CVehicle
 * CALLEE: UpdateClumpAlpha @ 0x32f060 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: MapCouldMoveInThisArea @ 0x3318f0 | CCarCtrl
 * CALLEE: SkipPhysics @ 0x327480 | CPhysical
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: DoExtraAirResistanceForPlayer @ 0x322620 | CCullZones
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: ProcessBuoyancy @ 0x782654 | CBike
 * CALLEE: ResetPlayerBreath @ 0x31a5e0 | CPlayerPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ApplySpringCollisionAlt @ 0x31f670 | CPhysical
 * CALLEE: ApplySpringCollision @ 0x323e90 | CPhysical
 * CALLEE: GetSkidmarkType @ 0x31cb00 | SurfaceInfos_c
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplySpringDampening @ 0x31bb30 | CPhysical
 * CALLEE: CalculateDriveAcceleration @ 0x32abd0 | cTransmission
 * CALLEE: GetAdhesiveLimit @ 0x31d780 | SurfaceInfos_c
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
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
 * TYPE: CBike * | CBike
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint8 * | uint8
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChang | /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChangeColour   ""
   0   UInt8:1(1)   1   bPanelsAreThougher   ""
   0   UInt8:1(2)   1   bWaterTight   ""
   0   UInt8:1(3)   1   bGettingPickedUp   ""
   0   UInt8:1(4)   1   bOnSideStand   ""
   0   UInt8:1(5)   1   bPlayerBoost   ""
   0   UInt8:1(6)   1   bEngineOnFire   ""
   0   UInt8:1(7)   1   bWheelieForCamera   ""
}
Length: 1 Alignment: 1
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
 * TYPE: RwObject * | RwObject
 * TYPE: CPhysical * | CPhysical
 * TYPE: ulong | ulong
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Bike.cpp:1676
   DWARF DIE: 10e1be4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CBike * this) */

void __thiscall CBike::ProcessControl(CBike *this)

{
  tWheelState tVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  uint uVar4;
  UInt32 UVar5;
  UInt8 UVar6;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  float *pfVar7;
  CVehicle *pCVar8;
  bool8 bVar9;
  RwReal RVar10;
  tWheelState tVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  eSkidmarkType eVar17;
  int32 iVar18;
  CColModel *pCVar19;
  CPed *pCVar20;
  CAnimBlendAssociation *pCVar21;
  FxSystem_c *pFVar22;
  CEventGroup *this_00;
  CPad *this_01;
  CPlayerPed *pCVar23;
  CEntityInfo CVar24;
  CVehicleFlags CVar25;
  RwObject *pRVar26;
  CBikeFlags CVar27;
  undefined4 uVar28;
  tHandlingData *ptVar29;
  long lVar30;
  CPhysical *pCVar31;
  ulong uVar32;
  undefined4 uVar33;
  CMatrix *pCVar34;
  tBikeHandlingData *ptVar35;
  CVector *pCVar36;
  CVector *pCVar37;
  CPlayerPed *pCVar38;
  float *pfVar39;
  byte bVar40;
  uint8 *puVar41;
  RwReal *pRVar42;
  CBaseModelInfo *pCVar43;
  float *pfVar44;
  long lVar45;
  CCollisionData *pCVar46;
  long lVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  float fVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  float fVar57;
  undefined4 uVar58;
  float fVar59;
  undefined4 uVar60;
  float fVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  float fVar64;
  undefined4 uVar65;
  float fVar66;
  float fVar67;
  undefined4 uVar68;
  float fVar69;
  undefined4 uVar70;
  float fVar71;
  undefined4 uVar72;
  RwReal RVar73;
  float fVar74;
  float fVar75;
  CVector vecForce;
  CVector vecForce_00;
  CVector CVar76;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecOffset_06;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecOffset_10;
  CVector vecOffset_11;
  CVector vecOffset_12;
  CVector vecOffset_13;
  CVector vecOffset_14;
  CVector vecOffset_15;
  RwV3d local_1b8;
  RwV3d local_1a8;
  CColPoint local_198;
  CVector local_168;
  CVector local_15c;
  float local_14c;
  CVector local_148;
  CVector local_13c;
  RwV3d local_130;
  CVector CStack_124;
  RwV3d local_118;
  CVector CStack_10c;
  CVector CStack_100;
  CVector CStack_f4;
  undefined1[8] local_e8 [8];
  float local_e0;
  CVector local_dc;
  CVector local_d0;
  CVector local_c4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  uint local_a4;
  
                    /* Unresolved local var: float WHEELIE_STEER_MOVE_FORCE_MULT@[???]
                       Unresolved local var: float WHEELIE_STEER_LEAN_ANGLE_MULT@[???]
                       Unresolved local var: float STOPPIE_RUDDER_EFFECT_MULT@[???]
                       Unresolved local var: float fFriction@[???]
                       Unresolved local var: float fDriveForce@[???]
                       Unresolved local var: bool bSkipPhysics@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: uint32 nBikePCFlags@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: bool bStabiliseToVertical@[???]
                       Unresolved local var: float fSurfaceShakePad@[???]
                       Unresolved local var: float fBumpShakePad@[???]
                       Unresolved local var: float fVelSqr@[???]
                       Unresolved local var: float fTempMoveSpeed@[???] */
  pCVar19 = CEntity::GetColModel((CEntity *)this);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar46 = pCVar19->m_pColData;
  local_a4 = 0;
  pCVar43 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  CAEVehicleAudioEntity::Service(&(this->super_CVehicle).m_VehicleAudioEntity);
  CVar25 = (this->super_CVehicle).m_nVehicleFlags;
  this->m_bLeanMatrix = false;
  this->nBrakesOn = 0;
  this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xdf);
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar25 & 0xfffffffdffffdfff);
  CVehicle::ProcessCarAlarm(&this->super_CVehicle);
  CVehicle::ActivateBombWhenEntered(&this->super_CVehicle);
  CVehicle::UpdateClumpAlpha(&this->super_CVehicle);
  pCVar20 = (this->super_CVehicle).pDriver;
  if ((pCVar20 == (CPed *)0x0) ||
     ((bVar15 = CPed::IsPlayer(pCVar20), !bVar15 &&
      ((pCVar20 = (this->super_CVehicle).pPassengers[0], pCVar20 == (CPed *)0x0 ||
       (bVar15 = CPed::IsPlayer(pCVar20), !bVar15)))))) {
    this->m_nTestPedCollision = '\0';
  }
  else if (this->m_nTestPedCollision == '\0') {
    this->m_nTestPedCollision = '\x01';
  }
  else if (this->m_nTestPedCollision == '\x01') {
    this->m_nTestPedCollision = '\x02';
  }
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x43])
            (this,&local_a4);
  CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (((byte)CVar24 & 0xf8) == 0x10) {
    return;
  }
  CVar27 = this->m_nBikeFlags;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if ((((byte)CVar27 >> 4 & 1) != 0) &&
     ((pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
      0.35 < ABS(pCVar34->zx) || (0.5 < ABS(pCVar34->zy))))) {
    CVar27 = (CBikeFlags)((byte)CVar27 & 0xef);
    this->m_nBikeFlags = CVar27;
  }
  RVar10 = vecTestResistance.super_RwV3d.y;
  RVar73 = vecTestResistance.super_RwV3d.x;
  if (((local_a4 >> 1 & 1) == 0) && (((byte)CVar27 & 0x18) == 0)) {
    ptVar29 = (this->super_CVehicle).pHandling;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
         (ptVar29->CentreOfMass).super_RwV3d.x;
    ptVar35 = this->pBikeHandling;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y =
         (ptVar29->CentreOfMass).super_RwV3d.y;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z = ptVar35->fNoRiderCOMz;
  }
  else {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fBalanceSpeedMult@[???]
                       Unresolved local var: CVector TurnResistance@[???]
                       Unresolved local var: CVector m_vecTurnSpeedTemp@[???]
                       Unresolved local var: float fTempTurnForceY@[???]
                       Unresolved local var: float fTempTurnForceX@[???]
                       Unresolved local var: CVector TurnOffset@[???] */
    CVar76 = Multiply3x3(&(this->super_CVehicle).super_CPhysical.m_vecTurnSpeed,
                         (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat);
    fVar57 = CVar76.super_RwV3d.y;
    fVar48 = CVar76.super_RwV3d.x;
    if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
      if ((this->m_aWheelRatios[0] < 1.0) || (this->m_aWheelRatios[1] < 1.0)) {
        fVar61 = 1.0;
        if ((this->m_aWheelCounts[2] <= 0.0) && (fVar61 = 1.0, this->m_aWheelCounts[3] <= 0.0)) {
                    /* Begin: lexical_block_6_2
                       Unresolved local var: float fWheelieDampingMult@[???]
                       Unresolved local var: float fMinWheelieDampingMod@[???] */
          fVar64 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
          fVar74 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                   zy;
          fVar61 = 88.0;
          if (fVar74 < 0.0) {
            fVar64 = (float)NEON_fminnm(fVar64 * 0.075,
                                        fVar71 * 0.25 *
                                        ABS(this->pBikeHandling->fStoppieBalancePoint - fVar74));
            RVar73 = RVar73 * (fVar64 + 0.9);
          }
        }
      }
      else {
                    /* Begin: lexical_block_6_3
                       Unresolved local var: float fMinWheelieDampingMod@[???]
                       Unresolved local var: float fWheelieDampingMult@[???] */
        fVar64 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
        if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
          fVar71 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                   zy;
          fVar61 = 88.0;
          if (fVar71 <= 0.0) {
            RVar73 = 0.88;
          }
          else {
            fVar64 = (float)NEON_fminnm(fVar64 * 0.2 *
                                        ABS(this->pBikeHandling->fWheelieBalancePoint - fVar71),
                                        0x3d4ccccd);
            RVar73 = RVar73 - fVar64;
          }
        }
        else {
          fVar61 = 88.0;
          RVar73 = 0.88;
        }
      }
    }
    else {
      fVar61 = 1.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar64 = CTimer::ms_fTimeStep;
                    /* Begin: inline float Pow(float x, float y) */
    fVar61 = powf(RVar73 * (1.0 / (fVar48 * fVar61 * fVar48 + 1.0)),CTimer::ms_fTimeStep);
                    /* Begin: inline float Pow(float x, float y) */
    fVar64 = powf(RVar10 * (1.0 / (fVar57 * 1000.0 * fVar57 + 1.0)),fVar64);
    pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar75 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
    fVar57 = fVar57 * fVar64 - fVar57;
    pCVar37 = &(this->super_CVehicle).super_CPhysical.m_vecCOM;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar64 = pCVar34->xz;
    fVar71 = pCVar34->yz;
    fVar74 = pCVar34->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar48 = fVar48 * fVar61 - fVar48;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar76 = Multiply3x3(pCVar34,pCVar37);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_06.super_RwV3d.x = pCVar34->xx + CVar76.super_RwV3d.x;
    vecOffset_06.super_RwV3d.y = pCVar34->yx + CVar76.super_RwV3d.y;
    vecOffset_06.super_RwV3d.z = CVar76.super_RwV3d.z + pCVar34->zx;
    CVar76.super_RwV3d.y = -(fVar57 * fVar71 * fVar75);
    CVar76.super_RwV3d.x = -(fVar64 * fVar57 * fVar75);
    CVar76.super_RwV3d.z = -(fVar57 * fVar74 * fVar75);
    CPhysical::ApplyTurnForce((CPhysical *)this,CVar76,vecOffset_06);
    pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar71 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar57 = pCVar34->xz;
    fVar61 = pCVar34->yz;
    fVar64 = pCVar34->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar76 = Multiply3x3(pCVar34,pCVar37);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_07.super_RwV3d.x = pCVar34->xy + CVar76.super_RwV3d.x;
    vecOffset_07.super_RwV3d.y = pCVar34->yy + CVar76.super_RwV3d.y;
    vecOffset_07.super_RwV3d.z = CVar76.super_RwV3d.z + pCVar34->zy;
    vecForce.super_RwV3d.y = fVar48 * fVar61 * fVar71;
    vecForce.super_RwV3d.x = fVar48 * fVar57 * fVar71;
    vecForce.super_RwV3d.z = fVar48 * fVar64 * fVar71;
    CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset_07);
    CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if (7 < (byte)CVar24) {
      ptVar29 = (this->super_CVehicle).pHandling;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
           (ptVar29->CentreOfMass).super_RwV3d.z;
      RVar73 = (ptVar29->CentreOfMass).super_RwV3d.y;
      (pCVar37->super_RwV3d).x = (ptVar29->CentreOfMass).super_RwV3d.x;
      (pCVar37->super_RwV3d).y = RVar73;
    }
  }
                    /* Begin: inline bool GetIsStuck(CEntity * this) */
  bVar15 = false;
  if (((SUB84((this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags,0) >> 4 & 1) == 0) &&
     (((byte)CVar24 & 0xf0) == 0x20)) {
    if (((byte)this->m_nBikeFlags >> 3 & 1) == 0) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: bool bForceStatic@[???]
                       Unresolved local var: float fMoveSpeedLimit@[???]
                       Unresolved local var: float fTurnSpeedLimit@[???]
                       Unresolved local var: float fDistanceLimit@[???] */
      if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) {
        fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        if ((((fVar48 == 0.0) &&
             ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y == 0.0)) &&
            ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z == 0.0)) &&
           (this->m_aRatioHistory[3] != 1.0)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
      }
      else {
        fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        bVar15 = false;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar8 = &this->super_CVehicle;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar65 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
      uVar68 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z;
      uVar70 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
      uVar72 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
      lVar30 = (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4;
      fVar74 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x + fVar48)
               * 0.5;
      fVar75 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y +
               (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) * 0.5;
      fVar64 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z +
               (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) * 0.5;
      fVar48 = ((this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x +
               (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x) * 0.5;
      fVar57 = ((float)uVar65 + (float)uVar70) * 0.5;
      fVar61 = ((float)uVar68 + (float)uVar72) * 0.5;
      fVar71 = *(float *)(&DAT_00840e2c + lVar30);
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x = fVar74;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y = fVar75;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z = fVar64;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x = fVar48;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = fVar57;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z = fVar61;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((fVar71 * CTimer::ms_fTimeStep * fVar71 * CTimer::ms_fTimeStep <
           fVar75 * fVar75 + fVar74 * fVar74 + fVar64 * fVar64) ||
         (*(float *)(&DAT_008618a0 + (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4) *
          CTimer::ms_fTimeStep *
          *(float *)(&DAT_008618a0 + (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4) *
          CTimer::ms_fTimeStep < fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
        if (!bVar15) goto LAB_007831a8;
        puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
        *puVar41 = *puVar41 + '\x01';
LAB_007830a0:
        puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar34 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar34->tx;
        }
        bVar16 = CCarCtrl::MapCouldMoveInThisArea
                           ((float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.x),
                            (float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.y));
        if (!bVar16) {
          if ((!bVar15) || (10 < *puVar41)) {
            *puVar41 = '\n';
          }
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
          (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
          (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
          bVar15 = true;
          goto LAB_007831b0;
        }
      }
      else {
        if (!bVar15 &&
            *(float *)(&DAT_00861898 + lVar30) <=
            (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled) {
LAB_007831a8:
          bVar15 = false;
          (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
          goto LAB_007831b0;
        }
        puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
        bVar40 = *puVar41 + 1;
        *puVar41 = bVar40;
        if ((bool)(bVar15 | 10 < bVar40)) goto LAB_007830a0;
      }
    }
    bVar15 = false;
  }
LAB_007831b0:
  bVar9 = CWorld::bForceProcessControl;
  pCVar31 = this->m_aGroundPhysicalPtrs[0];
  if (((((pCVar31 == (CPhysical *)0x0) ||
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)) &&
      (((pCVar31 = this->m_aGroundPhysicalPtrs[1], pCVar31 == (CPhysical *)0x0 ||
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)))) &&
     (((pCVar31 = this->m_aGroundPhysicalPtrs[2], pCVar31 == (CPhysical *)0x0 ||
       ((this->super_CVehicle).m_nVehicleFlags =
             (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
       bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)))) {
    pCVar31 = this->m_aGroundPhysicalPtrs[3];
    CVar25 = (this->super_CVehicle).m_nVehicleFlags;
    if (pCVar31 != (CPhysical *)0x0) {
      CVar25 = (CVehicleFlags)((ulong)CVar25 | 0x200000000);
      (this->super_CVehicle).m_nVehicleFlags = CVar25;
      if ((bVar9 != '\0') && ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) != 0))
      goto LAB_0078334c;
    }
    if (((ulong)CVar25 >> 0x21 & 1) != 0) {
      bVar15 = false;
      (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39])
              (this,0,0,0,0,0x31);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0) ||
        (pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
        uVar52 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.y,
        uVar55 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z,
        uVar58 = pCVar34->yx, uVar62 = pCVar34->zx,
        ABS((float)uVar52 * (float)uVar58 +
            pCVar34->xx * (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.x +
            (float)uVar55 * (float)uVar62) <= 0.5)) ||
       (fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar61 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       0.1 <= fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
      bVar40 = (byte)this->m_nBikeFlags >> 3 & 1;
    }
    else {
      bVar40 = 1;
    }
    if (!bVar15) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float[4] aWheelSpringForces@[DW_OP_fbreg: -164]
                       Unresolved local var: CVector[4] aWheelDirections@[DW_OP_fbreg: -216]
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_breg31(sp): +248]
                       Unresolved local var: CVector[4] aWheelOffsets@[DW_OP_breg31(sp): +200]
                       Unresolved local var: CVector[2] vecResolvedWheelOffset@[DW_OP_breg31(sp):
                       +168]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: uint16 nWheelNum@[???]
                       Unresolved local var: uint16 nBumpWheel@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float REAR_BIAS@[???]
                       Unresolved local var: float FRONT_TRAC_BIAS@[???]
                       Unresolved local var: uint16 i@[???]
                       Unresolved local var: float REAR_TRAC_BIAS@[???]
                       Unresolved local var: uint8 nRearWheelLine@[???]
                       Unresolved local var: float fAdhesiveScalar@[???]
                       Unresolved local var: float fAdhesiveLimit@[???]
                       Unresolved local var: CVector vecWheelSpeed@[???]
                       Unresolved local var: float fStopLean@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimStop@[???]
                       Unresolved local var: float fTimeStepCorrectedLeanReturn@[???]
                       Unresolved local var: float fDragCoefficient@[???]
                       Unresolved local var: Bool bPreviouslyInWater@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: CVector vecTestDampingDirn@[???]
                       Unresolved local var: float fMoveSpeedMag@[???]
                       Unresolved local var: bool bNeutralHandling@[???]
                       Unresolved local var: float FRONT_BIAS@[???]
                       Unresolved local var: uint8 nFrontWheelLine@[???]
                       Unresolved local var: CVector vecOrigMoveSpeed@[???]
                       Unresolved local var: bool bDoRearWheelsFirst@[???] */
      if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x18])(this,1);
      }
      if ((((byte)local_a4 >> 1 & 1) == 0) && (((byte)this->m_nBikeFlags & 0x18) == 0)) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar48 = (this->super_CVehicle).m_fSteerAngle;
        if (0.0 <= ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                   zx) {
          if (0.43633232 <= fVar48) goto LAB_0078346c;
                    /* Begin: inline float GetTimeStep(void) */
          fVar57 = 0.008726646;
        }
        else {
          if (fVar48 <= -0.43633232) goto LAB_0078346c;
                    /* Begin: inline float GetTimeStep(void) */
          fVar57 = -0.008726646;
        }
        (this->super_CVehicle).m_fSteerAngle = fVar48 + fVar57 * CTimer::ms_fTimeStep;
      }
LAB_0078346c:
      fVar48 = (this->super_CVehicle).super_CPhysical.m_fAirResistance;
                    /* Begin: lexical_block_15_4
                       Unresolved local var: CAnimBlendAssociation * pAnimFwd@[???] */
      if ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) &&
          (pCVar20 = (this->super_CVehicle).pDriver, pCVar20 != (CPed *)0x0)) &&
         ((pCVar21 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pCVar20->super_CPhysical).super_CEntity.m_pRwObject,199)
          , pCVar21 != (CAnimBlendAssociation *)0x0 &&
          (((0.5 < pCVar21->m_fBlendAmount && (0.06 < pCVar21->m_fCurrentTime)) &&
           (pCVar21->m_fCurrentTime < 0.14)))))) {
        bVar16 = CCullZones::DoExtraAirResistanceForPlayer();
        fVar61 = (this->super_CVehicle).m_fGasPedal;
        fVar57 = 0.85;
        if (!bVar16) {
          fVar57 = 0.6;
        }
        (this->super_CVehicle).super_CPhysical.m_fAirResistance =
             (this->super_CVehicle).super_CPhysical.m_fAirResistance * fVar57;
        if (0.5 < fVar61) {
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.25 < (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
                     pCVar34->yy +
                     pCVar34->xy *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                     pCVar34->zy *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) {
                    /* Begin: inline float GetTimeStep(void) */
            fVar57 = CTimer::ms_fTimeStep *
                     (this->super_CVehicle).super_CPhysical.m_fMass * 0.2 * 0.008;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            vecForce_00.super_RwV3d.x = pCVar34->xy * fVar57;
            vecForce_00.super_RwV3d.y = pCVar34->yy * fVar57;
            vecForce_00.super_RwV3d.z = pCVar34->zy * fVar57;
            CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_00);
            this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags | 0x20);
          }
        }
      }
      CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      CPhysical::ProcessControl((CPhysical *)this);
      (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar48;
      ProcessBuoyancy(this);
      if ((((uint)CVar3 >> 8 & 1) == 0) &&
         (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0)) {
        pCVar20 = (this->super_CVehicle).pDriver;
        if ((pCVar20 == (CPed *)0x0) || (bVar16 = CPed::IsPlayer(pCVar20), !bVar16)) {
                    /* Begin: lexical_block_15_5
                       Unresolved local var: int32 i@[???] */
          if ((this->super_CVehicle).m_nMaxPassengers != '\0') {
            lVar30 = 0;
            do {
              pCVar20 = (this->super_CVehicle).pPassengers[lVar30];
              if ((pCVar20 != (CPed *)0x0) && (bVar16 = CPed::IsPlayer(pCVar20), bVar16)) {
                CPlayerPed::ResetPlayerBreath
                          ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar30]);
              }
              lVar30 = lVar30 + 1;
            } while (lVar30 < (long)(ulong)(this->super_CVehicle).m_nMaxPassengers);
          }
        }
        else {
          CPlayerPed::ResetPlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver);
        }
      }
      fVar75 = 1.0;
      fVar48 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
      fVar61 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
      fVar48 = (this->m_aWheelRatios[0] - fVar48) / (1.0 - fVar48);
      fVar71 = this->m_aWheelRatios[2];
      fVar74 = this->m_aWheelRatios[3];
      fVar64 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
      fVar57 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
      this->m_aWheelRatios[1] = (this->m_aWheelRatios[1] - fVar61) / (1.0 - fVar61);
      pfVar39 = this->m_aWheelRatios + 1;
      pRVar42 = &this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z;
      pCVar37 = (CVector *)local_e8;
      pfVar44 = (float *)((ulong)&local_148 | 4);
      lVar30 = 0x18;
      this->m_aWheelRatios[0] = fVar48;
      this->m_aWheelRatios[2] = (fVar71 - fVar64) / (1.0 - fVar64);
      this->m_aWheelRatios[3] = (fVar74 - fVar57) / (1.0 - fVar57);
      pfVar7 = pfVar39;
      if (1.0 <= fVar48) goto joined_r0x00783730;
LAB_007836b4:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar48 = pRVar42[-1];
      fVar57 = *pRVar42;
      pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar34 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar34->tx;
      }
      fVar61 = (pCVar2->m_translate).super_RwV3d.y;
      fVar64 = (pCVar2->m_translate).super_RwV3d.z;
      pfVar44[-1] = ((RwV3d *)(pRVar42 + -2))->x - (pCVar2->m_translate).super_RwV3d.x;
      *pfVar44 = fVar48 - fVar61;
      pfVar44[1] = fVar57 - fVar64;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pfVar7 = (float *)((long)&(((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                        lVar30);
      local_118.z = *pfVar7 - pfVar7[-4];
      local_118.y = pfVar7[-1] - pfVar7[-5];
      local_118.x = pfVar7[-2] - pfVar7[-6];
      CVar76 = Multiply3x3(pCVar34,(CVector *)&local_118);
      (pCVar37->super_RwV3d).x = CVar76.super_RwV3d.x;
      (pCVar37->super_RwV3d).y = CVar76.super_RwV3d.y;
      (pCVar37->super_RwV3d).z = CVar76.super_RwV3d.z;
      CVector::Normalise(pCVar37);
      pfVar7 = pfVar39;
joined_r0x00783730:
      if (lVar30 != 0x78) goto LAB_00783734;
      this->aWheelSkidmarkType[1] = SKIDMARKTYPE_DEFAULT;
      this->aWheelSkidmarkType[0] = SKIDMARKTYPE_DEFAULT;
      this->bMoreSkidMarks[0] = false;
      this->bMoreSkidMarks[1] = false;
      lVar47 = 0;
      lVar30 = 0;
      pCVar36 = (CVector *)local_e8;
      pCVar37 = &local_148;
      pfVar39 = &local_b4;
      lVar45 = 0x10;
      do {
        fVar48 = this->m_aWheelRatios[lVar30];
        if (1.0 <= fVar48) {
                    /* Begin: inline CColLine * GetLine(CCollisionData * this, int32 index) */
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,(CVector *)
                                       ((long)&(((pCVar46->field_9).m_pLineArray)->m_vecStart).
                                               super_RwV3d.x + lVar45));
          (pCVar37->super_RwV3d).x = CVar76.super_RwV3d.x;
          (pCVar37->super_RwV3d).y = CVar76.super_RwV3d.y;
          (pCVar37->super_RwV3d).z = CVar76.super_RwV3d.z;
        }
        else {
                    /* Begin: lexical_block_15_10 - Disjoint
                       Unresolved local var: float fSusBias@[???]
                       Unresolved local var: int32 wheelIndex@[???] */
          ptVar29 = (this->super_CVehicle).pHandling;
          fVar64 = ptVar29->fSuspensionBias;
          fVar61 = ptVar29->fSuspensionForce;
          fVar57 = 1.0 - fVar64;
          if (((uint)lVar30 | 1) != 3) {
            fVar57 = fVar64;
          }
          if (*(float *)((long)&this->m_aWheelColPoints[0].m_vecNormal.super_RwV3d.z + lVar47) <=
              0.35) {
            CPhysical::ApplySpringCollision
                      ((CPhysical *)this,fVar61,pCVar36,pCVar37,fVar48,fVar57,pfVar39);
          }
          else {
            CPhysical::ApplySpringCollisionAlt
                      ((CPhysical *)this,fVar61,pCVar36,pCVar37,fVar48,fVar57,
                       (CVector *)
                       ((long)&this->m_aWheelColPoints[0].m_vecNormal.super_RwV3d.x + lVar47),
                       pfVar39);
          }
          eVar17 = SurfaceInfos_c::GetSkidmarkType
                             (&g_surfaceInfos,
                              (uint)(&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar47]);
          this->aWheelSkidmarkType[1 < lVar30] = eVar17;
          if (eVar17 == SKIDMARKTYPE_SANDY) {
            this->bMoreSkidMarks[1 < lVar30] = true;
          }
        }
        lVar30 = lVar30 + 1;
        pCVar36 = pCVar36 + 1;
        pCVar37 = pCVar37 + 1;
        pfVar39 = pfVar39 + 1;
        lVar45 = lVar45 + 0x20;
        lVar47 = lVar47 + 0x2c;
      } while (lVar30 != 4);
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_02.super_RwV3d.x = *(undefined4 *)((long)&local_148.super_RwV3d.x + lVar45);
        vecOffset_02.super_RwV3d.y = *(undefined4 *)((long)&local_148.super_RwV3d.y + lVar45);
        vecOffset_02.super_RwV3d.z = *(RwReal *)((long)&local_148.super_RwV3d.z + lVar45);
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_02);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.super_RwV3d.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.super_RwV3d.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.super_RwV3d.z;
        pCVar31 = *(CPhysical **)((long)this->m_aGroundPhysicalPtrs + lVar30);
        if (pCVar31 != (CPhysical *)0x0) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].super_RwV3d.z + lVar45);
          vecOffset_03.super_RwV3d.z = *pRVar42;
          vecOffset_03.super_RwV3d.x = pRVar42[-2];
          vecOffset_03.super_RwV3d.y = pRVar42[-1];
          CVar76 = CPhysical::GetSpeed(pCVar31,vecOffset_03);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.super_RwV3d.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.super_RwV3d.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.super_RwV3d.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      fVar48 = this->m_aWheelRatios[0];
      if ((fVar48 < 1.0) || (fVar57 = this->m_aWheelRatios[1], fVar57 < 1.0)) {
        bVar16 = 1.0 <= fVar48;
        fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar57) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_e0 = -fVar57;
          local_e8._0_4_ = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          local_e8._4_4_ = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
        }
        fVar57 = this->m_aWheelRatios[1];
        bVar16 = fVar57 < 1.0;
        fVar61 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_dc.super_RwV3d.z = -fVar61;
          local_dc.super_RwV3d.x = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          local_dc.super_RwV3d.y = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
        }
      }
      if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
        lVar30 = 2;
        if (1.0 <= this->m_aWheelRatios[2]) {
          lVar30 = 3;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_d0.super_RwV3d.z = -fVar61;
          local_d0.super_RwV3d.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
          local_d0.super_RwV3d.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        }
        lVar30 = 3;
        if (1.0 <= this->m_aWheelRatios[3]) {
          lVar30 = 2;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_c4.super_RwV3d.z = -fVar61;
          local_c4.super_RwV3d.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
          local_c4.super_RwV3d.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        }
      }
      if (fVar48 < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_b4
                   ,(CVector *)local_e8,&local_148,(CVector *)&local_118);
        fVar57 = this->m_aWheelRatios[1];
      }
      if (fVar57 < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_b0
                   ,&local_dc,&local_13c,&CStack_10c);
      }
      if (this->m_aWheelRatios[2] < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_ac
                   ,&local_d0,(CVector *)&local_130,&CStack_100);
      }
      if (this->m_aWheelRatios[3] < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_a8
                   ,&local_c4,&CStack_124,&CStack_f4);
      }
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_04.super_RwV3d.x = *(undefined4 *)((long)&local_148.super_RwV3d.x + lVar45);
        vecOffset_04.super_RwV3d.y = *(undefined4 *)((long)&local_148.super_RwV3d.y + lVar45);
        vecOffset_04.super_RwV3d.z = *(RwReal *)((long)&local_148.super_RwV3d.z + lVar45);
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_04);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.super_RwV3d.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.super_RwV3d.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.super_RwV3d.z;
        pCVar31 = *(CPhysical **)((long)this->m_aGroundPhysicalPtrs + lVar30);
        if (pCVar31 != (CPhysical *)0x0) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].super_RwV3d.z + lVar45);
          vecOffset_05.super_RwV3d.z = *pRVar42;
          vecOffset_05.super_RwV3d.x = pRVar42[-2];
          vecOffset_05.super_RwV3d.y = pRVar42[-1];
          CVar76 = CPhysical::GetSpeed(pCVar31,vecOffset_05);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.super_RwV3d.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.super_RwV3d.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.super_RwV3d.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pfVar39 = &(this->super_CVehicle).m_fGasPedal;
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
      local_14c = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar34->yy
                  + pCVar34->xy *
                    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                  pCVar34->zy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      fVar57 = cTransmission::CalculateDriveAcceleration
                         (&((this->super_CVehicle).pHandling)->Transmission,pfVar39,
                          &(this->super_CVehicle).m_nCurrentGear,
                          &(this->super_CVehicle).m_fGearChangeCount,&local_14c,(float *)0x0,
                          (float *)0x0,this->m_nDriveWheelsOnGround,CCheat::m_aCheatsActive[0x23]);
      fVar48 = CTimer::ms_fTimeStep;
      ptVar29 = (this->super_CVehicle).pHandling;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if (((byte)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3 | 8) == 8)
         || (((byte)ptVar29->hFlags >> 3 & 1) == 0)) {
        fVar64 = ptVar29->fBrakeBias;
        bVar16 = false;
        fVar75 = ptVar29->fTractionBias + ptVar29->fTractionBias;
        fVar61 = fVar64 + fVar64;
        fVar64 = (1.0 - fVar64) + (1.0 - fVar64);
      }
      else {
        bVar16 = true;
        fVar61 = fVar75;
        fVar64 = fVar75;
      }
      fVar57 = fVar57 / (this->super_CVehicle).super_CPhysical.m_fMassMultiplier;
      uVar32 = 0;
      fVar71 = (this->super_CVehicle).m_fBrakePedal * ptVar29->fBrakeDeceleration *
               CTimer::ms_fTimeStep;
      pCVar37 = &this->m_vecAveGroundNormal;
      pfVar44 = this->m_aWheelCounts;
      pCVar36 = &this->m_aWheelColPoints[0].m_vecNormal;
      this->m_nDriveWheelsOnGroundLastFrame = this->m_nDriveWheelsOnGround;
      this->nNoOfContactWheels = '\0';
      this->m_nDriveWheelsOnGround = '\0';
      do {
        fVar74 = 4.0;
        if ((pfVar44[-8] < 1.0) || (fVar74 = *pfVar44 - fVar48, 0.0 < fVar74)) {
          *pfVar44 = fVar74;
          UVar6 = this->nNoOfContactWheels;
          this->nNoOfContactWheels = UVar6 + '\x01';
          if ((uVar32 & 0xfffe) == 2) {
            this->m_nDriveWheelsOnGround = '\x01';
          }
          if (UVar6 == '\0') {
            (this->m_vecAveGroundNormal).super_RwV3d.z = (pCVar36->super_RwV3d).z;
            RVar73 = (pCVar36->super_RwV3d).y;
            (pCVar37->super_RwV3d).x = (pCVar36->super_RwV3d).x;
            (pCVar37->super_RwV3d).y = RVar73;
          }
          else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar66 = (this->m_vecAveGroundNormal).super_RwV3d.y;
            (this->m_vecAveGroundNormal).super_RwV3d.x =
                 (pCVar36->super_RwV3d).x + (this->m_vecAveGroundNormal).super_RwV3d.x;
            fVar74 = (this->m_vecAveGroundNormal).super_RwV3d.z;
            (this->m_vecAveGroundNormal).super_RwV3d.y = (pCVar36->super_RwV3d).y + fVar66;
            (this->m_vecAveGroundNormal).super_RwV3d.z = (pCVar36->super_RwV3d).z + fVar74;
          }
        }
        else {
          *pfVar44 = 0.0;
        }
        uVar32 = uVar32 + 1;
        pfVar44 = pfVar44 + 1;
        pCVar36 = (CVector *)((long)(pCVar36 + 3) + 8);
      } while (uVar32 != 4);
      fVar74 = 1.0;
      fVar48 = fVar74;
      if (!bVar16) {
        fVar48 = 2.0 - fVar75;
      }
      if (this->nNoOfContactWheels == 0) {
        (this->m_vecAveGroundNormal).super_RwV3d.x = 0.0;
        (this->m_vecAveGroundNormal).super_RwV3d.y = 0.0;
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_vecAveGroundNormal).super_RwV3d.z = 1.0;
      }
      else {
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar66 = 1.0 / (float)this->nNoOfContactWheels;
        fVar59 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.x;
        fVar53 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.y;
        fVar66 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.z;
        (this->m_vecAveGroundNormal).super_RwV3d.x = fVar59;
        (this->m_vecAveGroundNormal).super_RwV3d.y = fVar53;
        (this->m_vecAveGroundNormal).super_RwV3d.z = fVar66;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (fVar53 * pCVar34->yz + pCVar34->xz * fVar59 + pCVar34->zz * fVar66 < -0.5) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          (this->m_vecAveGroundNormal).super_RwV3d.x = -fVar59;
          (this->m_vecAveGroundNormal).super_RwV3d.y = -fVar53;
          (this->m_vecAveGroundNormal).super_RwV3d.z = -fVar66;
        }
      }
      local_168.super_RwV3d.x = 0.0;
      bVar16 = this->m_aWheelRatios[1] <= this->m_aWheelRatios[0];
      local_168.super_RwV3d.y = (((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.y;
      local_168.super_RwV3d.z =
           ((((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z -
           this->m_fSuspensionLength[0] * this->m_aWheelRatios[bVar16]) -
           *(float *)&pCVar43[1].m_n2dEffects * 0.5;
      CVar76 = Multiply3x3(pCVar34,&local_168);
      local_168.super_RwV3d.z = CVar76.super_RwV3d.z;
      local_168.super_RwV3d.y = CVar76.super_RwV3d.y;
      local_168.super_RwV3d.x = CVar76.super_RwV3d.x;
      local_15c.super_RwV3d.x = 0.0;
      local_15c.super_RwV3d.y = (pCVar46->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.y;
      lVar30 = 2;
      if (this->m_aWheelRatios[3] <= this->m_aWheelRatios[2]) {
        lVar30 = 3;
      }
      local_15c.super_RwV3d.z =
           ((pCVar46->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z -
           this->m_fSuspensionLength[2] * this->m_aWheelRatios[lVar30]) -
           *(float *)&pCVar43[1].m_flags * 0.5;
      CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,&local_15c);
      local_15c.super_RwV3d.z = CVar76.super_RwV3d.z;
      local_15c.super_RwV3d.y = CVar76.super_RwV3d.y;
      local_15c.super_RwV3d.x = CVar76.super_RwV3d.x;
      ptVar29 = (this->super_CVehicle).pHandling;
      CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      fVar66 = this->m_fExtraTractionMult * 0.0039999997 * ptVar29->fTractionMultiplier * 0.25;
      if (((byte)CVar24 < 8) || (((byte)this->m_nBikeFlags & 0x18) != 0x10)) {
        if ((0.01 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x)) ||
           ((0.01 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) ||
            ((this->super_CVehicle).m_fSteerAngle != 0.0)))) {
                    /* Begin: lexical_block_15_40
                       Unresolved local var: float fSteerLimitNotSkid@[???] */
          if ((local_14c <= 0.01) ||
             ((this->m_aWheelCounts[0] <= 0.0 && (this->m_aWheelCounts[1] <= 0.0)))) {
            fVar53 = 1.0;
          }
          else {
            fVar53 = 1.0;
            if ((byte)CVar24 < 8) {
                    /* Begin: lexical_block_15_40_0
                       Unresolved local var: CColPoint colTempPoint@[???]
                       Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
                    /* Begin: inline void SetSurfaceTypeB(CColPoint * this, uint8 nSurfaceType) */
              local_198.m_dataA.m_nSurfaceType = '<';
              local_198.m_dataB.m_nSurfaceType = '\x01';
              fVar53 = this->pBikeHandling->fSpeedSteerFrac;
              fVar59 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,&local_198);
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
              fVar59 = fVar59 * fVar66 * fVar53 * 4.0;
              iVar18 = SurfaceInfos_c::GetAdhesionGroup
                                 (&g_surfaceInfos,
                                  (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
              if ((iVar18 == 3) ||
                 (iVar18 = SurfaceInfos_c::GetAdhesionGroup
                                     (&g_surfaceInfos,
                                      (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType),
                 iVar18 == 4)) {
                fVar59 = fVar59 * this->pBikeHandling->fSlippySpeedSteerMult;
              }
              fVar53 = (float)NEON_fminnm(fVar59 / (local_14c * local_14c),0x3f800000);
              fVar53 = asinf(fVar53);
              ptVar29 = (this->super_CVehicle).pHandling;
              fVar59 = (this->super_CVehicle).m_fSteerAngle;
              fVar53 = fVar53 / ((ptVar29->fSteeringLock * 3.1415927) / 180.0);
              if (((fVar59 < 0.0) && ((this->RideAnimData).m_fLeanAngle < 0.0)) ||
                 ((0.0 < fVar59 && (0.0 < (this->RideAnimData).m_fLeanAngle)))) {
                fVar53 = fVar53 + fVar53;
              }
              CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
              fVar53 = (float)NEON_fminnm(fVar53,0x3f800000);
            }
          }
          if (7 < (byte)CVar24) {
            fVar53 = 1.0;
          }
          fVar53 = (this->super_CVehicle).m_fSteerAngle * fVar53;
        }
        else {
                    /* Begin: inline float Pow(float x, float y) */
          fVar53 = powf(0.96,CTimer::ms_fTimeStep);
          fVar53 = fVar53 * (this->RideAnimData).m_fBarSteerAngle;
        }
LAB_007840b0:
        (this->RideAnimData).m_fBarSteerAngle = fVar53;
      }
      else {
        fVar53 = (this->RideAnimData).m_fBarSteerAngle;
        if (fVar53 < 0.34906587) {
          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;
          goto LAB_007840b0;
        }
      }
      fVar49 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar59 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar4 = ptVar29->hFlags;
      fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      if ((uVar4 >> 0x17 & 1) == 0) {
        if ((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) {
                    /* Begin: lexical_block_15_41
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???]
                       Begin: inline float Sin(float f) */
          fVar51 = sinf(fVar53);
                    /* Begin: inline float Cos(float f) */
          local_198.m_vecPosition.super_RwV3d.y = cosf(fVar53);
          local_198.m_vecPosition.super_RwV3d.x = -fVar51;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_198.m_vecPosition.super_RwV3d.z = 0.0;
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,&local_198.m_vecPosition);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar53 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
          fVar51 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          fVar67 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
          fVar69 = CVar76.super_RwV3d.y * fVar53 + fVar51 * CVar76.super_RwV3d.x +
                   fVar67 * CVar76.super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_1a8.z = CVar76.super_RwV3d.z - fVar69 * fVar67;
          local_1a8.y = CVar76.super_RwV3d.y - fVar69 * fVar53;
          local_1a8.x = CVar76.super_RwV3d.x - fVar69 * fVar51;
          CVector::Normalise((CVector *)&local_1a8);
          CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.z = CVar76.super_RwV3d.z;
          local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
          CVector::Normalise((CVector *)&local_1b8);
          if (bVar40 != 0) {
            local_1b8.z = 0.0;
          }
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
          ProcessControl::fThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_dataA.m_nSurfaceType = '<';
          fVar53 = SurfaceInfos_c::GetAdhesiveLimit
                             (&g_surfaceInfos,
                              (CColPoint *)&this->m_aWheelColPoints[bVar16].m_vecPosition);
          if (0.0 < this->m_fBrakingSlide) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            iVar18 = SurfaceInfos_c::GetAdhesionGroup
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar74 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar74 = 1.0;
            }
          }
          fVar53 = fVar66 * fVar53;
          if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            fVar51 = SurfaceInfos_c::GetWetMultiplier
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar53 = fVar53 * fVar51;
          }
          ProcessControl::WheelState[0] = this->m_aWheelState[0];
          vecOffset.super_RwV3d.y = local_168.super_RwV3d.y;
          vecOffset.super_RwV3d.x = local_168.super_RwV3d.x;
          vecOffset.super_RwV3d.z = local_168.super_RwV3d.z;
          fVar51 = fVar53 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar51 = fVar53;
          }
          CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset);
          local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
          local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != (CPhysical *)0x0) {
            CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[bVar16],
                                         this->m_aGroundOffsets[bVar16].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
            local_198.m_vecPosition.super_RwV3d.x =
                 local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
            local_198.m_vecPosition.super_RwV3d.y =
                 local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
            local_198.m_vecPosition.super_RwV3d.z =
                 local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
          }
          CVehicle::ProcessBikeWheel
                    (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                     &local_198.m_vecPosition,&local_168,2,ProcessControl::fThrust,fVar71 * fVar61,
                     fVar75 * fVar51,fVar74,'\0',this->m_aWheelAngularVelocity,
                     ProcessControl::WheelState,BIKE_WHEEL_F_STD,(ushort)this->m_nWheelStatus[0]);
          if ((((byte)local_a4 >> 2 & 1) != 0) && (ProcessControl::WheelState[0] - WS_SPINNING < 2))
          {
            ProcessControl::WheelState[0] = WS_ROLLING;
          }
        }
        else {
          fVar74 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar74;
          this->m_aWheelPitchAngles[0] = fVar74 + this->m_aWheelPitchAngles[0];
        }
      }
      if ((0.0 < this->m_aWheelCounts[2]) || (0.0 < this->m_aWheelCounts[3])) {
                    /* Begin: lexical_block_15_42 - Disjoint
                       Unresolved local var: float fRearFriction@[???]
                       Unresolved local var: float fRearAdhesiveScalar@[???]
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        uVar28 = pCVar34->xy;
        uVar33 = pCVar34->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        local_1b8.x = pCVar34->xx;
        local_1b8.y = pCVar34->yx;
        local_1b8.z = pCVar34->zx;
        fVar74 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        fVar53 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
        fVar51 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        fVar67 = (float)uVar33 * fVar74 + fVar53 * (float)uVar28 + fVar51 * pCVar34->zy;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_1a8.z = pCVar34->zy - fVar67 * fVar51;
        local_1a8.y = (float)uVar33 - fVar67 * fVar74;
        local_1a8.x = (float)uVar28 - fVar67 * fVar53;
        CVector::Normalise((CVector *)&local_1a8);
        CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[lVar30].m_vecNormal);
        local_1b8.z = CVar76.super_RwV3d.z;
        local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
        CVector::Normalise((CVector *)&local_1b8);
        if (bVar40 != 0) {
          local_1b8.z = 0.0;
        }
        fVar74 = fVar66;
        if ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0) {
          if (this->nBrakesOn == 0) {
            fVar51 = this->m_fTyreTemp;
            fVar53 = fVar71;
            if ((fVar51 < 1.0) && (0.75 < *pfVar39)) {
              fVar74 = (this->super_CVehicle).m_fSteerAngle;
              pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
              fVar74 = (fVar74 - fVar74 * fVar51) *
                       (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.0007;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              vecOffset_09.super_RwV3d.x = pCVar34->xx * fVar74 * CTimer::ms_fTimeStep;
              vecOffset_09.super_RwV3d.y = fVar74 * pCVar34->yx * CTimer::ms_fTimeStep;
              vecOffset_09.super_RwV3d.z = fVar74 * pCVar34->zx * CTimer::ms_fTimeStep;
              CPhysical::ApplyTurnForce((CPhysical *)this,(CVector)local_130,vecOffset_09);
              fVar74 = fVar66 * fVar51;
            }
          }
          else {
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            fVar74 = (this->super_CVehicle).m_fSteerAngle *
                     (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.0007;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            vecOffset_08.super_RwV3d.x = pCVar34->xx * fVar74 * CTimer::ms_fTimeStep;
            vecOffset_08.super_RwV3d.y = fVar74 * pCVar34->yx * CTimer::ms_fTimeStep;
            vecOffset_08.super_RwV3d.z = fVar74 * pCVar34->zx * CTimer::ms_fTimeStep;
            CPhysical::ApplyTurnForce((CPhysical *)this,(CVector)local_130,vecOffset_08);
            fVar53 = 0.0;
            fVar74 = 0.0;
          }
        }
        else {
          fVar53 = 20000.0;
          this->m_fTyreTemp = 1.0;
        }
        fVar51 = ProcessControl::fThrust;
        ProcessControl::fThrust = fVar57;
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
        this->m_aWheelColPoints[lVar30].m_dataA.m_nSurfaceType = '<';
        bVar12 = false;
        bVar13 = true;
        bVar14 = false;
        if (0.0 < fVar51) {
          bVar12 = false;
          bVar13 = false;
          bVar14 = true;
          if (!NAN(fVar71)) {
            bVar12 = fVar71 < 0.0;
            bVar13 = fVar71 == 0.0;
            bVar14 = false;
          }
        }
        fVar57 = 0.0;
        if (bVar13 || bVar12 != bVar14) {
          fVar57 = fVar71;
        }
        fVar71 = fVar57;
        fVar57 = SurfaceInfos_c::GetAdhesiveLimit
                           (&g_surfaceInfos,
                            (CColPoint *)&this->m_aWheelColPoints[lVar30].m_vecPosition);
        if (this->m_fBrakingSlide <= 0.0) {
          fVar51 = 1.0;
        }
        else {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
          iVar18 = SurfaceInfos_c::GetAdhesionGroup
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
          fVar51 = 0.7;
          if (2 < iVar18 - 1U) {
            fVar51 = 1.0;
          }
        }
        fVar74 = fVar74 * fVar57;
        if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
          fVar57 = SurfaceInfos_c::GetWetMultiplier
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
          fVar74 = fVar74 * fVar57;
        }
        ProcessControl::WheelState[1] = this->m_aWheelState[1];
        vecOffset_01.super_RwV3d.y = local_15c.super_RwV3d.y;
        vecOffset_01.super_RwV3d.x = local_15c.super_RwV3d.x;
        vecOffset_01.super_RwV3d.z = local_15c.super_RwV3d.z;
        fVar57 = fVar74 * 0.4;
        if (this->m_nWheelStatus[1] != '\x01') {
          fVar57 = fVar74;
        }
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_01);
        local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
        local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
        local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
        if (this->m_aGroundPhysicalPtrs[lVar30] != (CPhysical *)0x0) {
          CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[lVar30],
                                       this->m_aGroundOffsets[lVar30].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_198.m_vecPosition.super_RwV3d.x =
               local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
          local_198.m_vecPosition.super_RwV3d.y =
               local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.z =
               local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
        }
        CVehicle::ProcessBikeWheel
                  (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                   &local_198.m_vecPosition,&local_15c,2,ProcessControl::fThrust,fVar64 * fVar53,
                   fVar48 * fVar57,fVar51,'\x01',this->m_aWheelAngularVelocity + 1,
                   ProcessControl::WheelState + 1,BIKE_WHEEL_R_STD,(ushort)this->m_nWheelStatus[1]);
        if ((((byte)local_a4 >> 2 & 1) == 0) || (1 < ProcessControl::WheelState[1] - WS_SPINNING))
        goto LAB_00784784;
        ProcessControl::WheelState[1] = WS_ROLLING;
        if (this->nBrakesOn != 0) goto LAB_0078478c;
LAB_007847c4:
        if (this->m_fTyreTemp < 1.0) {
          this->m_fTyreTemp = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
        }
      }
      else {
        if ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0) {
          if (fVar57 == 0.0) {
            fVar48 = this->m_aWheelAngularVelocity[1];
          }
          else {
            fVar48 = this->m_aWheelAngularVelocity[1];
            if (fVar57 <= 0.0) {
              if (-1.0 < fVar48) {
                fVar57 = 0.05;
                goto LAB_0078476c;
              }
            }
            else if (fVar48 < 1.0) {
              fVar57 = -0.1;
LAB_0078476c:
              fVar48 = fVar48 + fVar57;
              this->m_aWheelAngularVelocity[1] = fVar48;
            }
          }
        }
        else {
          this->m_aWheelAngularVelocity[1] = 0.0;
          fVar48 = 0.0;
        }
        this->m_aWheelPitchAngles[1] = this->m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar48;
LAB_00784784:
        if (this->nBrakesOn == 0) goto LAB_007847c4;
LAB_0078478c:
        if (this->m_aWheelState[1] != WS_SPINNING) goto LAB_007847c4;
        fVar48 = this->m_fTyreTemp + CTimer::ms_fTimeStep * -0.002;
        this->m_fTyreTemp = fVar48;
        if (fVar48 < 0.0) {
          this->m_fTyreTemp = 0.0;
        }
      }
      if ((uVar4 >> 0x17 & 1) != 0) {
        if ((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) {
                    /* Begin: lexical_block_15_46
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???] */
          fVar57 = (this->RideAnimData).m_fBarSteerAngle;
                    /* Begin: inline float Sin(float f) */
          fVar48 = sinf(fVar57);
                    /* Begin: inline float Cos(float f) */
          local_1a8.y = cosf(fVar57);
          local_1a8.x = -fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_1a8.z = 0.0;
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,(CVector *)&local_1a8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar48 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
          fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          fVar64 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
          fVar74 = CVar76.super_RwV3d.y * fVar48 + fVar57 * CVar76.super_RwV3d.x +
                   fVar64 * CVar76.super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_1a8.z = CVar76.super_RwV3d.z - fVar74 * fVar64;
          local_1a8.y = CVar76.super_RwV3d.y - fVar74 * fVar48;
          local_1a8.x = CVar76.super_RwV3d.x - fVar74 * fVar57;
          CVector::Normalise((CVector *)&local_1a8);
          CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.z = CVar76.super_RwV3d.z;
          local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
          CVector::Normalise((CVector *)&local_1b8);
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
          ProcessControl::fThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_dataA.m_nSurfaceType = '<';
          fVar48 = SurfaceInfos_c::GetAdhesiveLimit
                             (&g_surfaceInfos,
                              (CColPoint *)&this->m_aWheelColPoints[bVar16].m_vecPosition);
          if (this->m_fBrakingSlide <= 0.0) {
            fVar57 = 1.0;
          }
          else {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            iVar18 = SurfaceInfos_c::GetAdhesionGroup
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar57 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar57 = 1.0;
            }
          }
          fVar66 = fVar66 * fVar48;
          if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            fVar48 = SurfaceInfos_c::GetWetMultiplier
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar66 = fVar66 * fVar48;
          }
          ProcessControl::WheelState[0] = this->m_aWheelState[0];
          vecOffset_00.super_RwV3d.y = local_168.super_RwV3d.y;
          vecOffset_00.super_RwV3d.x = local_168.super_RwV3d.x;
          vecOffset_00.super_RwV3d.z = local_168.super_RwV3d.z;
          fVar48 = fVar66 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar48 = fVar66;
          }
          CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_00);
          local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
          local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != (CPhysical *)0x0) {
            CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[bVar16],
                                         this->m_aGroundOffsets[bVar16].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
            local_198.m_vecPosition.super_RwV3d.x =
                 local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
            local_198.m_vecPosition.super_RwV3d.y =
                 local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
            local_198.m_vecPosition.super_RwV3d.z =
                 local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
          }
          CVehicle::ProcessBikeWheel
                    (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                     &local_198.m_vecPosition,&local_168,2,ProcessControl::fThrust,fVar61 * fVar71,
                     fVar75 * fVar48,fVar57,'\0',this->m_aWheelAngularVelocity,
                     ProcessControl::WheelState,BIKE_WHEEL_F_STD,(ushort)this->m_nWheelStatus[0]);
          if ((((byte)local_a4 >> 2 & 1) != 0) && (ProcessControl::WheelState[0] - WS_SPINNING < 2))
          {
            ProcessControl::WheelState[0] = WS_ROLLING;
          }
        }
        else {
          fVar48 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar48;
          this->m_aWheelPitchAngles[0] =
               this->m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar48;
        }
      }
      fVar48 = 0.0;
      this->m_aGroundPhysicalPtrs[1] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[0] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[3] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[2] = (CPhysical *)0x0;
      pCVar20 = (this->super_CVehicle).pDriver;
      if ((pCVar20 != (CPed *)0x0) &&
         (pCVar21 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pCVar20->super_CPhysical).super_CEntity.m_pRwObject,0xc3)
         , pCVar21 != (CAnimBlendAssociation *)0x0)) {
        fVar48 = pCVar21->m_fBlendAmount * 0.17453294;
      }
      if (bVar40 != 0) {
                    /* Begin: lexical_block_15_49
                       Unresolved local var: CVector vecTempRight@[???] */
        (this->m_vecAveGroundNormal).super_RwV3d.x = 0.0;
        (this->m_vecAveGroundNormal).super_RwV3d.y = 0.0;
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_vecAveGroundNormal).super_RwV3d.z = 1.0;
        CVar76 = CrossProduct((CVector *)&pCVar34->xy,pCVar37);
        local_1a8.z = CVar76.super_RwV3d.z;
        local_1a8._0_8_ = CVar76.super_RwV3d._0_8_;
        CVector::Normalise((CVector *)&local_1a8);
        CVar76 = CrossProduct((CVector *)&local_1a8,
                              (CVector *)
                              &((this->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable.m_pMat)->xy);
        (this->m_vecAveGroundNormal).super_RwV3d.x = CVar76.super_RwV3d.x;
        (this->m_vecAveGroundNormal).super_RwV3d.y = CVar76.super_RwV3d.y;
        (this->m_vecAveGroundNormal).super_RwV3d.z = CVar76.super_RwV3d.z;
        CVector::Normalise(pCVar37);
      }
      if ((((byte)local_a4 >> 1 & 1) == 0) && (((byte)this->m_nBikeFlags >> 3 & 1) == 0)) {
        if (((byte)this->m_nBikeFlags >> 4 & 1) == 0) {
                    /* Begin: inline float Pow(float x, float y) */
          fVar48 = powf(0.95,CTimer::ms_fTimeStep);
          fVar48 = fVar48 * (this->RideAnimData).m_fDesiredLeanAngle;
        }
        else {
                    /* Begin: inline float Pow(float x, float y) */
          fVar57 = powf(0.97,CTimer::ms_fTimeStep);
          fVar64 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
          fVar61 = asinf(((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->zx);
          fVar48 = fVar48 + fVar61 + 0.2617994;
          fVar48 = fVar57 * fVar64 - (fVar48 - fVar48 * fVar57);
        }
        (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      }
      else {
                    /* Begin: lexical_block_15_55 - Disjoint
                       Unresolved local var: float fSideForce@[???] */
        CVar76 = CrossProduct((CVector *)
                              &((this->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable.m_pMat)->xy,pCVar37);
        (this->m_vecGroundRight).super_RwV3d.x = CVar76.super_RwV3d.x;
        (this->m_vecGroundRight).super_RwV3d.y = CVar76.super_RwV3d.y;
        (this->m_vecGroundRight).super_RwV3d.z = CVar76.super_RwV3d.z;
        CVector::Normalise(&this->m_vecGroundRight);
        fVar57 = 0.0;
        if ((this->super_CVehicle).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0) {
          if (this->nNoOfContactWheels == '\0') {
            fVar57 = CTimer::ms_fTimeStep *
                     ((this->super_CVehicle).m_fSteerAngle /
                     ((((this->super_CVehicle).pHandling)->fSteeringLock * 3.1415927) / 180.0)) *
                     -0.5 * 0.008;
          }
          else {
            if ((*(byte *)&(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags >> 2 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar49 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x - fVar49;
              fVar59 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y - fVar59;
              fVar64 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z - fVar50;
            }
            else {
                    /* Begin: lexical_block_15_55_3
                       Unresolved local var: CVector vecTempSpeed@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar57 = (this->m_vecOldSpeedForPlayback).super_RwV3d.x;
              fVar61 = (this->m_vecOldSpeedForPlayback).super_RwV3d.y;
              fVar64 = (this->m_vecOldSpeedForPlayback).super_RwV3d.z;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.x = fVar49;
              fVar49 = fVar49 - fVar57;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.y = fVar59;
              fVar59 = fVar59 - fVar61;
              fVar64 = fVar50 - fVar64;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.z = fVar50;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar57 = fVar59 * (this->m_vecGroundRight).super_RwV3d.y +
                     (this->m_vecGroundRight).super_RwV3d.x * fVar49 +
                     (this->m_vecGroundRight).super_RwV3d.z * fVar64;
          }
        }
        fVar61 = this->pBikeHandling->fMaxBankAngle;
        fVar57 = fVar57 / (CTimer::ms_fTimeStep * 0.008);
        if (this->m_nWheelStatus[0] == '\x01') {
          fVar64 = fVar61 * 0.4;
          if (fVar57 <= fVar61 * 0.4) {
            fVar61 = fVar61 * -0.4;
LAB_00784ccc:
            fVar64 = fVar57;
            if (fVar57 < fVar61) goto LAB_00784cd8;
          }
        }
        else {
          if (fVar57 <= fVar61) {
            fVar61 = -fVar61;
            goto LAB_00784ccc;
          }
LAB_00784cd8:
          fVar64 = fVar61;
        }
                    /* Begin: inline float Pow(float x, float y) */
        fVar57 = powf(this->pBikeHandling->fDesLeanReturnFrac,CTimer::ms_fTimeStep);
        fVar71 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
        fVar61 = asinf(fVar64);
        fVar48 = ((fVar61 - fVar48) - (fVar61 - fVar48) * fVar57) + fVar71 * fVar57;
        (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      }
      (this->RideAnimData).m_fLeanAngle = fVar48;
      tVar11 = ProcessControl::WheelState[1];
      fVar48 = (this->super_CVehicle).m_fGasPedal;
      this->m_aWheelState[0] = ProcessControl::WheelState[0];
      CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      bVar16 = false;
      bVar12 = false;
      if (tVar11 == WS_SPINNING) {
        bVar16 = false;
        bVar12 = true;
        if (!NAN(fVar48)) {
          bVar16 = fVar48 < 0.0;
          bVar12 = false;
        }
      }
      this->m_aWheelState[1] = tVar11;
      tVar1 = WS_ROLLING;
      if (bVar16 == bVar12) {
        tVar1 = tVar11;
      }
      this->m_aWheelState[1] = tVar1;
      if ((byte)CVar24 < 8) {
        CVehicle::ProcessSirenAndHorn(&this->super_CVehicle,true);
      }
      else {
                    /* Begin: inline void ReduceHornCounter(CBike * this) */
        UVar5 = (this->super_CVehicle).m_cHorn;
        if (UVar5 != 0) {
          (this->super_CVehicle).m_cHorn = UVar5 - 1;
        }
      }
      goto LAB_00784d60;
    }
    CPhysical::SkipPhysics((CPhysical *)this);
    CVar27 = this->m_nBikeFlags;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffdeffffff);
    if (((byte)CVar27 >> 4 & 1) != 0) {
      fVar48 = (this->RideAnimData).m_fBarSteerAngle;
      if (fVar48 < 0.34906587) {
                    /* Begin: inline float GetTimeStep(void) */
        (this->RideAnimData).m_fBarSteerAngle = fVar48 + CTimer::ms_fTimeStep * 0.017453292;
      }
                    /* Begin: lexical_block_17
                       Unresolved local var: float fTimeStepCorrectedLeanReturn@[???]
                       Unresolved local var: float fRightUp@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar48 = powf(0.97,CTimer::ms_fTimeStep);
      fVar57 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx;
      if ((1.0 < fVar57) || (-1.0 <= fVar57)) {
        fVar61 = 1.0;
        if (fVar57 <= 1.0) {
          fVar61 = fVar57;
        }
      }
      else {
        fVar61 = -1.0;
      }
      fVar64 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
      fVar57 = asinf(fVar61);
      fVar48 = fVar48 * fVar64 - ((fVar57 + 0.2617994) - (fVar57 + 0.2617994) * fVar48);
      (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      (this->RideAnimData).m_fLeanAngle = fVar48;
    }
LAB_00784d60:
    if ((250.0 <= (this->super_CVehicle).m_nHealth) ||
       (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28)) {
      pFVar22 = (this->super_CVehicle).m_fxSysEngFire;
      this->m_BlowUpTimer = 0.0;
      if (pFVar22 != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(pFVar22);
        (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
      }
    }
    else {
                    /* Begin: lexical_block_20
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      if ((((this->super_CVehicle).m_vehicleType != 10) &&
          (pRVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
          pRVar26 != (RwObject *)0x0)) &&
         ((this->super_CVehicle).m_fxSysEngFire == (FxSystem_c *)0x0)) {
                    /* Begin: lexical_block_20_1 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector engineOffset@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        local_118.z = *(float *)((long)CModelInfo::ms_modelInfoPtrs
                                       [(this->super_CVehicle).super_CPhysical.super_CEntity.
                                        m_nModelIndex][2]._vptr_CBaseModelInfo + 0x5c);
        local_118._0_8_ =
             *(undefined8 *)
              ((long)CModelInfo::ms_modelInfoPtrs
                     [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                     _vptr_CBaseModelInfo + 0x54);
        pFVar22 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"fire_bike",&local_118,
                             (RwMatrix *)((long)pRVar26->parent + 0x20),'\0');
        (this->super_CVehicle).m_fxSysEngFire = pFVar22;
        if (pFVar22 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_20_1_2
                       Unresolved local var: CEventVehicleOnFire event@[???] */
          FxSystem_c::Play(pFVar22);
          CEventVehicleOnFire::CEventVehicleOnFire
                    ((CEventVehicleOnFire *)local_e8,&this->super_CVehicle);
          this_00 = &GetEventGlobalGroup()->super_CEventGroup;
          CEventGroup::Add(this_00,(CEvent *)local_e8,false);
          CEventVehicleOnFire::~CEventVehicleOnFire((CEventVehicleOnFire *)local_e8);
        }
      }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      fVar48 = this->m_BlowUpTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      this->m_BlowUpTimer = fVar48;
      if (5000.0 < fVar48) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x2a])(this,this->pEntityThatSetUsOnFire,0);
      }
    }
    CVehicle::ProcessDelayedExplosion(&this->super_CVehicle);
    pCVar37 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar61 = (pCVar37->super_RwV3d).x;
    fVar64 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    lVar30 = 0;
    fVar57 = 0.0;
    fVar48 = 0.0;
    pfVar39 = this->m_aWheelRatios;
    do {
      fVar74 = *pfVar39;
      if (((0.040000003 < fVar64 * fVar64 + fVar61 * fVar61 + fVar71 * fVar71) && (lVar30 == 0)) &&
         (fVar75 = pfVar39[4] - fVar74, 0.3 < fVar75)) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        bVar40 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
        if (bVar40 == 0) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: float fWheelRatioDiff@[???] */
          if (fVar57 < fVar75) goto LAB_00784f30;
        }
        else if ((fVar57 < fVar75) && (bVar40 == 3)) {
LAB_00784f30:
          fVar57 = fVar75;
        }
      }
      if ((fVar74 < 1.0) && ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8))
      {
                    /* Begin: lexical_block_23_2
                       Unresolved local var: float fShake@[???] */
        iVar18 = SurfaceInfos_c::GetRoughness
                           (&g_surfaceInfos,
                            (uint)(&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar30]);
        fVar74 = *pfVar39;
        if (fVar48 <= (float)iVar18 * 0.1) {
          fVar48 = (float)iVar18 * 0.1;
        }
      }
      lVar30 = lVar30 + 0x2c;
      pfVar39[4] = fVar74;
      *pfVar39 = 1.0;
      pfVar39 = pfVar39 + 1;
    } while (lVar30 != 0xb0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar61 = fVar57;
    if (0.29 <= fVar48) {
      fVar61 = 0.0;
    }
    fVar64 = 0.0;
    if ((CTimer::m_snTimeInMilliseconds & 0x7ff) < 0x321) {
      fVar61 = fVar57;
      fVar64 = fVar48;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((0.0 < fVar61) || (0.0 < fVar64)) &&
        ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)) &&
       (fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       fVar48 = fVar57 * fVar57 + fVar48 * fVar48 + fVar71 * fVar71, 0.010000001 < fVar48)) {
                    /* Begin: inline float Sqrt(float f) */
      fVar48 = SQRT(fVar48);
      if (fVar61 <= 0.0) {
                    /* Begin: lexical_block_29
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_fminnm((fVar64 * 200.0 * fVar48 * 2000.0) /
                                    (this->super_CVehicle).super_CPhysical.m_fMass + 40.0,0x43160000
                                   );
        fVar48 = CTimer::ms_fTimeStep * 5000.0;
      }
      else {
                    /* Begin: lexical_block_28
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_fminnm((fVar61 * 200.0 * fVar48 * 2000.0) /
                                    (this->super_CVehicle).super_CPhysical.m_fMass + 100.0,
                                    0x437a0000);
        fVar48 = CTimer::ms_fTimeStep * 20000.0;
      }
      this_01 = CPad::GetPad(0);
      CPad::StartShake(this_01,(Int16)(int)(fVar48 / (float)(uint)(int)fVar57),(UInt8)(int)fVar57,0)
      ;
    }
    CVar25 = (this->super_CVehicle).m_nVehicleFlags;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar25 & 0xffffffffdeffffff);
    if ((CVar25._0_4_ >> 0xd & 1) == 0) {
      CCarCtrl::ScanForPedDanger(&this->super_CVehicle);
    }
    if ((~(uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags & 0xc) == 0) {
      (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.x = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.z = 0.0;
      *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.z = 0;
      *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
      (pCVar37->super_RwV3d).x = 0.0;
      (pCVar37->super_RwV3d).y = 0.0;
    }
    else {
      if ((((!bVar15) &&
           (((this->super_CVehicle).m_fGasPedal == 0.0 ||
            (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28))))
          && (ABS((pCVar37->super_RwV3d).x) < 0.005)) &&
         (((ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) < 0.005 &&
           (ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) < 0.005)) &&
          (((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0 ||
           (pCVar38 = (CPlayerPed *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity,
           pCVar23 = FindPlayerPed(-1), pCVar38 != pCVar23)))))) {
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      }
    }
    if ((((byte)local_a4 >> 1 & 1) != 0) || (((byte)this->m_nBikeFlags & 0x18) != 0)) {
                    /* Begin: lexical_block_37
                       Unresolved local var: float fDotProd@[???]
                       Unresolved local var: CVector vecCOM@[???] */
      pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar54 = (this->m_vecAveGroundNormal).super_RwV3d.y;
      uVar56 = (this->m_vecAveGroundNormal).super_RwV3d.z;
      uVar60 = pCVar34->yx;
      uVar63 = pCVar34->zx;
      fVar57 = (float)uVar60 * (float)uVar54 +
               (this->m_vecAveGroundNormal).super_RwV3d.x * pCVar34->xx +
               (float)uVar63 * (float)uVar56;
      fVar48 = 1.0;
      if ((fVar57 <= 1.0) && (fVar48 = fVar57, fVar57 < -1.0)) {
        fVar48 = -1.0;
      }
      CVar76 = Multiply3x3(pCVar34,&(this->super_CVehicle).super_CPhysical.m_vecCOM);
      fVar64 = CVar76.super_RwV3d.z;
      fVar61 = CVar76.super_RwV3d.y;
      fVar57 = CVar76.super_RwV3d.x;
      if (((byte)local_a4 >> 1 & 1) == 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar48 = fVar48 * -0.1 * (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_01.super_RwV3d.x = fVar48 * pCVar34->xz * CTimer::ms_fTimeStep;
        vecForce_01.super_RwV3d.y = fVar48 * pCVar34->yz * CTimer::ms_fTimeStep;
        vecForce_01.super_RwV3d.z = fVar48 * pCVar34->zz * CTimer::ms_fTimeStep;
        vecOffset_10.super_RwV3d.x = fVar57 + pCVar34->xx;
        vecOffset_10.super_RwV3d.y = fVar61 + pCVar34->yx;
        vecOffset_10.super_RwV3d.z = fVar64 + pCVar34->zx;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_01,vecOffset_10);
      }
      else {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar48 = fVar48 * -0.07 * (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_02.super_RwV3d.x = fVar48 * pCVar34->xz * CTimer::ms_fTimeStep;
        vecForce_02.super_RwV3d.y = fVar48 * pCVar34->yz * CTimer::ms_fTimeStep;
        vecForce_02.super_RwV3d.z = fVar48 * pCVar34->zz * CTimer::ms_fTimeStep;
        vecOffset_11.super_RwV3d.x = fVar57 + pCVar34->xx;
        vecOffset_11.super_RwV3d.y = fVar61 + pCVar34->yx;
        vecOffset_11.super_RwV3d.z = fVar64 + pCVar34->zx;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_02,vecOffset_11);
        this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xef);
      }
      if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: lexical_block_37_13
                       Unresolved local var: float fWheelieStabiliseForce@[???] */
        if ((((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) ||
            (fVar48 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
                      ->zy, fVar48 <= 0.0)) ||
           ((this->m_aWheelCounts[2] <= 0.0 && (this->m_aWheelCounts[3] <= 0.0)))) {
          if (((this->m_aWheelCounts[2] <= 0.0) &&
              ((this->m_aWheelCounts[3] <= 0.0 &&
               (fVar48 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->zy, fVar48 < 0.0)))) &&
             ((0.0 < this->m_aWheelCounts[0] || (0.0 < this->m_aWheelCounts[1])))) {
                    /* Begin: lexical_block_37_13_3 - Disjoint
                       Unresolved local var: float fSpeedMag@[???]
                       Unresolved local var: float fSideForce@[???]
                       Unresolved local var: CVector vecFlatFwd@[???] */
            fVar48 = this->pBikeHandling->fStoppieBalancePoint - fVar48;
            if (fVar48 <= 0.15) {
              if (fVar48 < -0.15) {
                fVar48 = (float)NEON_fminnm(-0.3 - fVar48,0);
              }
            }
            else {
              fVar48 = 0.3 - fVar48;
              if (fVar48 <= 0.0) {
                fVar48 = 0.0;
              }
            }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar74 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
            fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
            fVar66 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
            fVar75 = this->pBikeHandling->fFrontBalanceMult;
            fVar74 = (float)NEON_fminnm(SQRT(fVar71 * fVar71 + fVar74 * fVar74 + fVar66 * fVar66),
                                        0x3dcccccd);
            fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_FORCE);
                    /* Begin: inline float GetTimeStep(void) */
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar48 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                     CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar75 * fVar74;
            vecForce_06.super_RwV3d.x = pCVar34->xz * fVar48;
            vecForce_06.super_RwV3d.y = pCVar34->yz * fVar48;
            vecForce_06.super_RwV3d.z = pCVar34->zz * fVar48;
            vecOffset_14.super_RwV3d.x = fVar57 + pCVar34->xy;
            vecOffset_14.super_RwV3d.y = fVar61 + pCVar34->yy;
            vecOffset_14.super_RwV3d.z = fVar64 + pCVar34->zy;
            CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_06,vecOffset_14);
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            local_118.x = 0.0;
            local_118.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            fVar48 = ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
                      pCVar34->yx +
                      pCVar34->xx *
                      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                     pCVar34->zx *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) *
                     (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.05 *
                     CTimer::ms_fTimeStep;
            local_118.z = 1.0;
            CVar76 = CrossProduct((CVector *)&local_118,(CVector *)pCVar34);
            local_e0 = CVar76.super_RwV3d.z;
            local_e8._4_4_ = CVar76.super_RwV3d.y;
            local_e8._0_4_ = CVar76.super_RwV3d.x;
            CVector::Normalise((CVector *)local_e8);
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            vecOffset_15.super_RwV3d.x = -(float)local_e8._0_4_;
            vecOffset_15.super_RwV3d.y = -(float)local_e8._4_4_;
            vecForce_07.super_RwV3d.x = pCVar34->xx * fVar48;
            vecForce_07.super_RwV3d.y = pCVar34->yx * fVar48;
            vecForce_07.super_RwV3d.z = pCVar34->zx * fVar48;
            vecOffset_15.super_RwV3d.z = -local_e0;
            CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_07,vecOffset_15);
          }
        }
        else {
                    /* Begin: lexical_block_37_13_1 - Disjoint
                       Unresolved local var: float fSpeedMag@[???] */
          fVar48 = this->pBikeHandling->fWheelieBalancePoint - fVar48;
          if (fVar48 <= 0.15) {
            if (fVar48 < -0.08) {
              fVar48 = (float)NEON_fminnm(-0.14 - fVar48,0);
            }
          }
          else {
            fVar48 = 0.3 - fVar48;
            if (fVar48 <= 0.0) {
              fVar48 = 0.0;
            }
          }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar74 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar75 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          fVar66 = this->pBikeHandling->fRearBalanceMult;
          fVar74 = (float)NEON_fminnm(SQRT(fVar71 * fVar71 + fVar74 * fVar74 + fVar75 * fVar75),
                                      0x3dcccccd);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_FORCE);
                    /* Begin: inline float GetTimeStep(void) */
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                   CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar66 * fVar74;
          vecForce_03.super_RwV3d.x = pCVar34->xz * fVar48;
          vecForce_03.super_RwV3d.y = pCVar34->yz * fVar48;
          vecForce_03.super_RwV3d.z = pCVar34->zz * fVar48;
          vecOffset_12.super_RwV3d.x = fVar57 + pCVar34->xy;
          vecOffset_12.super_RwV3d.y = fVar61 + pCVar34->yy;
          vecOffset_12.super_RwV3d.z = fVar64 + pCVar34->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_03,vecOffset_12);
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar48 = CTimer::ms_fTimeStep * 0.5 * (this->RideAnimData).m_fBarSteerAngle *
                   this->pBikeHandling->fWheelieSteerMult *
                   (this->super_CVehicle).super_CPhysical.m_fTurnMass;
          vecOffset_13.super_RwV3d.y = fVar61 + pCVar34->yy;
          vecOffset_13.super_RwV3d.x = fVar57 + pCVar34->xy;
          vecForce_04.super_RwV3d.x = fVar48 * pCVar34->xx;
          vecForce_04.super_RwV3d.y = fVar48 * pCVar34->yx;
          vecForce_04.super_RwV3d.z = fVar48 * pCVar34->zx;
          vecOffset_13.super_RwV3d.z = fVar64 + pCVar34->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_04,vecOffset_13);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar61 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          fVar57 = SQRT(fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_fMass *
                   this->pBikeHandling->fWheelieSteerMult *
                   (this->RideAnimData).m_fBarSteerAngle * CTimer::ms_fTimeStep * fVar57 * 0.01;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_05.super_RwV3d.x = fVar57 * pCVar34->xx * fVar48;
          vecForce_05.super_RwV3d.y = fVar57 * pCVar34->yx * fVar48;
          vecForce_05.super_RwV3d.z = fVar57 * fVar48 * pCVar34->zx;
          CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_05);
          (this->RideAnimData).m_fLeanAngle =
               (this->RideAnimData).m_fLeanAngle +
               (this->RideAnimData).m_fBarSteerAngle * CTimer::ms_fTimeStep * -0.1;
        }
      }
    }
  }
  else {
LAB_0078334c:
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);
  }
  return;
LAB_00783734:
  pfVar39 = pfVar7 + 1;
  fVar48 = *pfVar7;
  pCVar37 = pCVar37 + 1;
  lVar30 = lVar30 + 0x20;
  pfVar44 = pfVar44 + 3;
  pRVar42 = pRVar42 + 0xb;
  pfVar7 = pfVar39;
  if (fVar48 < 1.0) goto LAB_007836b4;
  goto joined_r0x00783730;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x782bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000844c, 8)` | Direct function call |
| 1 | `0x782bfc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x782bfc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x782bfc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x782bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x782bfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x782bfc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x782bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x782bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x782bfc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x782bfc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x782bfc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x782bfc` | **CAST** | `(unique, 0x1000844c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x782c04` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x782c04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x782c04` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x782c04` | **PTRSUB** | `(unique, 0x10001d49, 8)` | `(unique, 0x10001d39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x782c04` | **PTRSUB** | `(unique, 0x10001d59, 8)` | `(unique, 0x10001d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x782c04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d59, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x782c08` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x782c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x782c10` | **PTRSUB** | `(unique, 0x10001d79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x782c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d79, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x782c14` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x782c18` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x782c18` | **PTRSUB** | `(unique, 0x10001c99, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x782c18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001c99, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x782c1c` | **CALL** | `` | `(ram, 0x31d310, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x782c1c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x782c1c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x782c1c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x782c1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x782c1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x782c1c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x782c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x782c1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x782c1c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x782c1c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x782c1c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x782c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x782c20` | **PTRSUB** | `(unique, 0x10001d99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x782c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d99, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x782c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x782c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x782c34` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10008454, 1), (const, 0xdf, 1)` | Bitwise AND |
| 112 | `0x782c34` | **CAST** | `(unique, 0x10008454, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x782c38` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10008455, 8), (const, 0xfffffffdffffdfff, 8)` | Bitwise AND |
| 114 | `0x782c38` | **CAST** | `(unique, 0x10008455, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x782c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x782c40` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x782c40` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x782c40` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x782c40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x782c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x782c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x782c40` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x782c40` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x782c40` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x782c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x782c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x782c44` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x782c44` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x782c44` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x782c44` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x782c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x782c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x782c44` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x782c44` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x782c44` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x782c44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x782c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000845d, 1)` | Store value to memory address |
| 138 | `0x782c48` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x782c48` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x782c48` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x782c48` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x782c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x782c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x782c48` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x782c48` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x782c48` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x782c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x782c48` | **CAST** | `(unique, 0x1000845d, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 149 | `0x782c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000845e, 8)` | Store value to memory address |
| 150 | `0x782c4c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x782c4c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x782c4c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x782c4c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x782c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x782c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x782c4c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x782c4c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x782c4c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x782c4c` | **PTRSUB** | `(unique, 0x10001dd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x782c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dd1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x782c4c` | **CAST** | `(unique, 0x1000845e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 162 | `0x782c50` | **CALL** | `` | `(ram, 0x31bce0, 8), (unique, 0x10008466, 8)` | Direct function call |
| 163 | `0x782c50` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x782c50` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x782c50` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x782c50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x782c50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x782c50` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x782c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x782c50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x782c50` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x782c50` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x782c50` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x782c50` | **PTRSUB** | `(unique, 0x10008466, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x782c58` | **CALL** | `` | `(ram, 0x32ae20, 8), (unique, 0x1000846e, 8)` | Direct function call |
| 210 | `0x782c58` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x782c58` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x782c58` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x782c58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x782c58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x782c58` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x782c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x782c58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x782c58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x782c58` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x782c58` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x782c58` | **PTRSUB** | `(unique, 0x1000846e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x782c60` | **CALL** | `` | `(ram, 0x32f060, 8), (unique, 0x10008476, 8)` | Direct function call |
| 257 | `0x782c60` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x782c60` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x782c60` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x782c60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x782c60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x782c60` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x782c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x782c60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x782c60` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x782c60` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x782c60` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x782c60` | **PTRSUB** | `(unique, 0x10008476, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x782c64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x782c64` | **PTRSUB** | `(unique, 0x10001de9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x782c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001de9, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x782c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x782c68` | **CBRANCH** | `` | `(ram, 0x782ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x782c6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x782c6c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x782c6c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x782c6c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x782c6c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x782c6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x782c6c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x782c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x782c6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x782c6c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x782c6c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x782c6c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x782c70` | **CBRANCH** | `` | `(ram, 0x782c84, 1), (unique, 0x100019fa, 1)` | Conditional branch based on boolean condition |
| 355 | `0x782c70` | **BOOL_NEGATE** | `(unique, 0x100019fa, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 356 | `0x782c74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x782c74` | **PTRSUB** | `(unique, 0x10001e01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x782c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e01, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x782c78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 360 | `0x782c78` | **CBRANCH** | `` | `(ram, 0x782ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 361 | `0x782c7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x782c7c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x782c7c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x782c7c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x782c7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x782c7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x782c7c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x782c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x782c7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x782c7c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x782c7c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x782c7c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x782c80` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 408 | `0x782c80` | **CBRANCH** | `` | `(ram, 0x782ca0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x782c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 410 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x782c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x782c84` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x782c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x782c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 457 | `0x782c88` | **CBRANCH** | `` | `(ram, 0x782e10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 458 | `0x782c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 459 | `0x782c90` | **CBRANCH** | `` | `(ram, 0x782ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x782c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 461 | `0x782c98` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x782c98` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x782c98` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x782c98` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x782c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x782c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x782c98` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x782c98` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x782c98` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x782c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x782c9c` | **BRANCH** | `` | `(ram, 0x782ca4, 1)` | Unconditional jump to target address |
| 472 | `0x782ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 473 | `0x782ca0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x782ca0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x782ca0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x782ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x782ca0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x782ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x782ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x782ca0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x782ca0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x782ca0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x782ca0` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x782ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x782ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10007e2d, 8)` | Load value from memory address |
| 529 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x782ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x782ca4` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x782ca4` | **PTRSUB** | `(unique, 0x10001e31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x782ca4` | **PTRSUB** | `(unique, 0x100077b9, 8)` | `(unique, 0x10001e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x782ca4` | **PTRSUB** | `(unique, 0x10007da5, 8)` | `(unique, 0x100077b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x782ca4` | **PTRSUB** | `(unique, 0x10007e0d, 8)` | `(unique, 0x10007da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x782ca4` | **PTRSUB** | `(unique, 0x10007e2d, 8)` | `(unique, 0x10007e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x782ca8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x782cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x782cb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x43, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x782cb4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 583 | `0x782cb4` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x782cb4` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x782cb4` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x782cb4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x782cb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x782cb4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x782cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x782cb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x782cb4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x782cb4` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x782cb4` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x782cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 629 | `0x782cb8` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x782cb8` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(unique, 0x10001e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x782cb8` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(unique, 0x10001e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x782cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e61, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x782cbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000847e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 634 | `0x782cbc` | **CAST** | `(unique, 0x1000847e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 635 | `0x782cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 636 | `0x782cc4` | **CBRANCH** | `` | `(ram, 0x785684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x782cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x782cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x782ccc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 640 | `0x782ccc` | **CBRANCH** | `` | `(ram, 0x782d0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 641 | `0x782ccc` | **INT_RIGHT** | `(unique, 0x100017a5, 1)` | `(unique, 0x1000847f, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 642 | `0x782ccc` | **INT_AND** | `(unique, 0x100017a6, 1)` | `(unique, 0x100017a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 643 | `0x782ccc` | **CAST** | `(unique, 0x1000847f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 644 | `0x782cd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x782cd0` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x782cd0` | **PTRSUB** | `(unique, 0x10001e91, 8)` | `(unique, 0x10001e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x782cd0` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(unique, 0x10001e91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x782cd0` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(unique, 0x10001ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x782cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001eb1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x782cdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x782cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x782ce0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 653 | `0x782ce8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 654 | `0x782ce8` | **CBRANCH** | `` | `(ram, 0x782d00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 655 | `0x782cec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 656 | `0x782cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x782cf4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 658 | `0x782cfc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 659 | `0x782cfc` | **CBRANCH** | `` | `(ram, 0x782d0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 660 | `0x782d04` | **INT_AND** | `(unique, 0x10008481, 1)` | `(unique, 0x10008480, 1), (const, 0xef, 1)` | Bitwise AND |
| 661 | `0x782d04` | **CAST** | `(unique, 0x10008480, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 662 | `0x782d04` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x10008481, 1)` | Type cast without changing bit representation |
| 663 | `0x782d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 664 | `0x782d08` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x782d08` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x782d08` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x782d08` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x782d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x782d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x782d08` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x782d08` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x782d08` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x782d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x782d0c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x782d0c` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x782d0c` | **COPY** | `(unique, 0x100082dc, 4)` | `(ram, 0xda20f0, 4)` | Direct copy/assignment of a value |
| 685 | `0x782d0c` | **COPY** | `(unique, 0x100082e0, 4)` | `(ram, 0xda20f4, 4)` | Direct copy/assignment of a value |
| 686 | `0x782d10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 687 | `0x782d10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 688 | `0x782d10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 689 | `0x782d10` | **CBRANCH** | `` | `(ram, 0x782d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 690 | `0x782d14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10008482, 1), (const, 0x18, 1)` | Bitwise AND |
| 691 | `0x782d14` | **CAST** | `(unique, 0x10008482, 1)` | `(register, 0x4048, 1)` | Type cast without changing bit representation |
| 692 | `0x782d18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 693 | `0x782d18` | **CBRANCH** | `` | `(ram, 0x782d40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 694 | `0x782d1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x782d1c` | **PTRSUB** | `(unique, 0x10001ee1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x782d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ee1, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x782d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100077c1, 8)` | Load value from memory address |
| 698 | `0x782d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x782d20` | **PTRSUB** | `(unique, 0x10001f01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x782d20` | **PTRSUB** | `(unique, 0x100077c1, 8)` | `(unique, 0x10001f01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x782d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100077c9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 702 | `0x782d24` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x782d24` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x782d24` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x782d24` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x782d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x782d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x782d24` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x782d24` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x782d24` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x782d24` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x782d24` | **PTRSUB** | `(unique, 0x10001f19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x782d24` | **PTRSUB** | `(unique, 0x10001f21, 8)` | `(unique, 0x10001f09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x782d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f21, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x782d24` | **PTRSUB** | `(unique, 0x100077c9, 8)` | `(unique, 0x10001f19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x782d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x782d28` | **PTRSUB** | `(unique, 0x10001f39, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x782d28` | **PTRSUB** | `(unique, 0x10001f49, 8)` | `(unique, 0x10001f39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x782d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x782d2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x782d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x782d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 723 | `0x782d30` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x782d30` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x782d30` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x782d30` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x782d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x782d30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x782d30` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x782d30` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x782d30` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x782d30` | **PTRSUB** | `(unique, 0x10001f69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x782d30` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(unique, 0x10001f69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x782d30` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001f79, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x782d30` | **PTRSUB** | `(unique, 0x10001f99, 8)` | `(unique, 0x10001f89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x782d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x782d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x782d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x782d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 740 | `0x782d38` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x782d38` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x782d38` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x782d38` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x782d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x782d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x782d38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x782d38` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x782d38` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x782d38` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x782d38` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(unique, 0x10001fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x782d38` | **PTRSUB** | `(unique, 0x10001fd9, 8)` | `(unique, 0x10001fc9, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x782d38` | **PTRSUB** | `(unique, 0x10001fe9, 8)` | `(unique, 0x10001fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x782d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fe9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x782d3c` | **BRANCH** | `` | `(ram, 0x782f50, 1)` | Unconditional jump to target address |
| 755 | `0x782d48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 756 | `0x782d48` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x782d48` | **PTRSUB** | `(unique, 0x10002011, 8)` | `(unique, 0x10002001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x782d48` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10002011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x782d48` | **PTRSUB** | `(unique, 0x10002031, 8)` | `(unique, 0x10002021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x782d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002031, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x782d4c` | **PTRSUB** | `(unique, 0x10002049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x782d4c` | **PTRSUB** | `(unique, 0x10002059, 8)` | `(unique, 0x10002049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x782d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002059, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x782d54` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 765 | `0x782d54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x782d54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x782d54` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x782d54` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x782d54` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x782d54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x782d54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x782d54` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x782d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x782d54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x782d54` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x782d54` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x782d54` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x782d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 813 | `0x782d58` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x782d58` | **PTRSUB** | `(unique, 0x10002081, 8)` | `(unique, 0x10002071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x782d58` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(unique, 0x10002081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x782d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002091, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x782d6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10008483, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 818 | `0x782d6c` | **CBRANCH** | `` | `(ram, 0x782e1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 819 | `0x782d6c` | **CAST** | `(unique, 0x10008483, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 820 | `0x782d70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 821 | `0x782d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x782d74` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 823 | `0x782d74` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 824 | `0x782d78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 825 | `0x782d7c` | **CBRANCH** | `` | `(ram, 0x782d8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 826 | `0x782d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 827 | `0x782d80` | **PTRSUB** | `(unique, 0x100020b1, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x782d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020b1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x782d84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 830 | `0x782d88` | **CBRANCH** | `` | `(ram, 0x7830ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 831 | `0x782d8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 832 | `0x782d8c` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x782d8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020c9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x782d94` | **CBRANCH** | `` | `(ram, 0x782e20, 1), (unique, 0x100019a3, 1)` | Conditional branch based on boolean condition |
| 835 | `0x782d94` | **FLOAT_LESSEQUAL** | `(unique, 0x100019a3, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 836 | `0x782d94` | **COPY** | `(unique, 0x10008344, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 837 | `0x782d98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 838 | `0x782d98` | **PTRSUB** | `(unique, 0x100020e1, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x782d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020e1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x782da0` | **CBRANCH** | `` | `(ram, 0x782e20, 1), (unique, 0x100019a4, 1)` | Conditional branch based on boolean condition |
| 841 | `0x782da0` | **FLOAT_LESSEQUAL** | `(unique, 0x100019a4, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 842 | `0x782da0` | **COPY** | `(unique, 0x10008348, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 843 | `0x782da8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0xd, 4)` | Direct function call |
| 844 | `0x782da8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x782da8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x782da8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x782da8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x782da8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x782da8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x782da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x782da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x782da8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x782da8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x782da8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x782db4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0xd, 4)` | Direct function call |
| 890 | `0x782db4` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x782db4` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x782db4` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x782db4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x782db4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x782db4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x782db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x782db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x782db4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x782db4` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x782db4` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2cd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x782db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 936 | `0x782db8` | **PTRSUB** | `(unique, 0x100020f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x782db8` | **PTRSUB** | `(unique, 0x10002109, 8)` | `(unique, 0x100020f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x782db8` | **PTRSUB** | `(unique, 0x10002119, 8)` | `(unique, 0x10002109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x782db8` | **PTRSUB** | `(unique, 0x10002129, 8)` | `(unique, 0x10002119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x782db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002129, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x782dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 942 | `0x782dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x782dc4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x42b00000, 4)` | Direct copy/assignment of a value |
| 944 | `0x782dc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 945 | `0x782dcc` | **CBRANCH** | `` | `(ram, 0x782e20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 946 | `0x782dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 947 | `0x782dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x782de0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 949 | `0x782de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x782de8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 951 | `0x782dec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| 952 | `0x782df0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 953 | `0x782df8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 954 | `0x782dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 955 | `0x782e00` | **CALLOTHER** | `(unique, 0x10008484, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 956 | `0x782e00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10008484, 4)` | Type cast without changing bit representation |
| 957 | `0x782e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 958 | `0x782e08` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x100082dc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 959 | `0x782e0c` | **BRANCH** | `` | `(ram, 0x782e20, 1)` | Unconditional jump to target address |
| 960 | `0x782e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 961 | `0x782e14` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x782e14` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x782e14` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x782e14` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x782e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x782e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x782e14` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x782e14` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x782e14` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2f14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x782e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x782e18` | **BRANCH** | `` | `(ram, 0x782ca4, 1)` | Unconditional jump to target address |
| 972 | `0x782e1c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 973 | `0x782e20` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100082dc, 4), (unique, 0x100082dc, 4), (unique, 0x100082dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x782e20` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10008344, 4), (unique, 0x10008348, 4), (register, 0x51c0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x782e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x782e20` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x782e20` | **COPY** | `(unique, 0x100082d3, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1021 | `0x782e30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1022 | `0x782e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1023 | `0x782e34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1024 | `0x782e3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1025 | `0x782e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1026 | `0x782e40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1027 | `0x782e44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1028 | `0x782e48` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1029 | `0x782e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1030 | `0x782e50` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x100082e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1031 | `0x782e58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1032 | `0x782e58` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x782e58` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x782e58` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x782e58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x782e58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x782e58` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x782e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x782e58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x782e58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x782e58` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x782e58` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2d6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x782e68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5160, 4), (unique, 0x100082d3, 4)` | Direct function call |
| 1078 | `0x782e68` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x782e68` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x782e68` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x782e68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x782e68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x782e68` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x782e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x782e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x782e68` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x782e68` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x782e68` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x782e6c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x782e6c` | **PTRSUB** | `(unique, 0x10002161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x782e6c` | **PTRSUB** | `(unique, 0x10002171, 8)` | `(unique, 0x10002161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x782e6c` | **PTRSUB** | `(unique, 0x10002181, 8)` | `(unique, 0x10002171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x782e6c` | **PTRSUB** | `(unique, 0x10002191, 8)` | `(unique, 0x10002181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x782e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x782e70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1130 | `0x782e70` | **PTRSUB** | `(unique, 0x100021a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x782e70` | **PTRSUB** | `(unique, 0x100021b9, 8)` | `(unique, 0x100021a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x782e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021b9, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x782e74` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1134 | `0x782e74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1135 | `0x782e78` | **PTRSUB** | `(unique, 0x100021d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x782e78` | **PTRSUB** | `(unique, 0x100021e1, 8)` | `(unique, 0x100021d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x782e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021e1, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x782e7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1139 | `0x782e7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1140 | `0x782e7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x782e7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x782e80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1143 | `0x782e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x782e8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1145 | `0x782e90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1146 | `0x782e94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1147 | `0x782e98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1148 | `0x782e98` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1149 | `0x782e9c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1150 | `0x782e9c` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1151 | `0x782ea0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1152 | `0x782ea0` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1153 | `0x782ea4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1154 | `0x782ea4` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1155 | `0x782ea8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 1156 | `0x782ea8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1157 | `0x782ea8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1158 | `0x782ea8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1159 | `0x782ea8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x782ea8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x782ea8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x782ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x782ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x782ea8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x782ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x782ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x782ea8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x782ea8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x782ea8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2dcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x782eac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002211, 8)` | Load value from memory address |
| 1205 | `0x782eac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1206 | `0x782eac` | **PTRSUB** | `(unique, 0x10002211, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x782eac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x782eb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1209 | `0x782eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x782eb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1211 | `0x782ebc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1212 | `0x782ec0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1213 | `0x782ed0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000848c, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1214 | `0x782ed0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1215 | `0x782ed0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1216 | `0x782ed0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x50, 8)` | Concatenate two values into a larger one |
| 1217 | `0x782ed0` | **PIECE** | `(VARIABLE, 0x50, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1218 | `0x782ed0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x782ed0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x782ed0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x782ed0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x782ed0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x782ed0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x782ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x782ed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x782ed0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x782ed0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x782ed0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x782ed0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1264 | `0x782ed0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1265 | `0x782ed0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1266 | `0x782ed0` | **CAST** | `(unique, 0x1000848c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1267 | `0x782ed4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1268 | `0x782ed4` | **PTRSUB** | `(unique, 0x10002229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x782ed4` | **PTRSUB** | `(unique, 0x10002239, 8)` | `(unique, 0x10002229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x782ed4` | **PTRSUB** | `(unique, 0x10002249, 8)` | `(unique, 0x10002239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x782ed4` | **PTRSUB** | `(unique, 0x10002259, 8)` | `(unique, 0x10002249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x782ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002259, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x782ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1274 | `0x782ed8` | **PTRSUB** | `(unique, 0x10002271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x782ed8` | **PTRSUB** | `(unique, 0x10002281, 8)` | `(unique, 0x10002271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x782ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002281, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x782ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1278 | `0x782ee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1279 | `0x782ee0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x782ee0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x782ee4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1282 | `0x782ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x782eec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1284 | `0x782ef0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1285 | `0x782ef4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1286 | `0x782ef8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1287 | `0x782efc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1288 | `0x782f00` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1289 | `0x782f04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 1290 | `0x782f04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1291 | `0x782f04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1292 | `0x782f04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1293 | `0x782f04` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x782f04` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x782f04` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x782f04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x782f04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x782f04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x782f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x782f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x782f04` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x782f04` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x782f04` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2e34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x782f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1339 | `0x782f08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1340 | `0x782f08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x782f08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x782f0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1343 | `0x782f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x782f14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1345 | `0x782f18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1346 | `0x782f1c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1347 | `0x782f2c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10008494, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1348 | `0x782f2c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1349 | `0x782f2c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1350 | `0x782f2c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x50, 8)` | Concatenate two values into a larger one |
| 1351 | `0x782f2c` | **PIECE** | `(VARIABLE, 0x50, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1352 | `0x782f2c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x782f2c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x782f2c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x782f2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x782f2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x782f2c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x782f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x782f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x782f2c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x782f2c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x782f2c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2e61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x782f2c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1398 | `0x782f2c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1399 | `0x782f2c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1400 | `0x782f2c` | **CAST** | `(unique, 0x10008494, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1401 | `0x782f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1402 | `0x782f30` | **PTRSUB** | `(unique, 0x100022c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x782f30` | **PTRSUB** | `(unique, 0x100022d9, 8)` | `(unique, 0x100022c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x782f30` | **PTRSUB** | `(unique, 0x100022e9, 8)` | `(unique, 0x100022d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x782f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100022e9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x782f34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x1000849c, 1)` | Unsigned integer less-than (<) |
| 1407 | `0x782f34` | **CAST** | `(unique, 0x1000849c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1408 | `0x782f38` | **CBRANCH** | `` | `(ram, 0x782f50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x782f3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1410 | `0x782f3c` | **PTRSUB** | `(unique, 0x10002301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x782f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002301, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x782f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1413 | `0x782f40` | **PTRSUB** | `(unique, 0x10002319, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x782f40` | **PTRSUB** | `(unique, 0x10002329, 8)` | `(unique, 0x10002319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x782f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002329, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x782f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1417 | `0x782f44` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x782f44` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x782f44` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x782f44` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x782f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x782f44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x782f44` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x782f44` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x782f44` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x782f44` | **PTRSUB** | `(unique, 0x10002341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x782f44` | **PTRSUB** | `(unique, 0x10002351, 8)` | `(unique, 0x10002341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x782f44` | **PTRSUB** | `(unique, 0x10002361, 8)` | `(unique, 0x10002351, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x782f44` | **PTRSUB** | `(unique, 0x10002371, 8)` | `(unique, 0x10002361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x782f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e6f, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e77, 8)` | `(unique, 0x10007e6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e7f, 8)` | `(unique, 0x10007e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e87, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e8f, 8)` | `(unique, 0x10007e87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x782f48` | **PTRSUB** | `(unique, 0x10007e97, 8)` | `(unique, 0x10007e8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x782f48` | **LOAD** | `(unique, 0x10007e9f, 4)` | `(const, 0x1b1, 4), (unique, 0x10007e7f, 8)` | Load value from memory address |
| 1438 | `0x782f48` | **LOAD** | `(unique, 0x10007ea3, 4)` | `(const, 0x1b1, 4), (unique, 0x10007e97, 8)` | Load value from memory address |
| 1439 | `0x782f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007eaf, 8), (unique, 0x10007e9f, 4)` | Store value to memory address |
| 1440 | `0x782f4c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x782f4c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x782f4c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x782f4c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x782f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x782f4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x782f4c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x782f4c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x782f4c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2e7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x782f4c` | **PTRSUB** | `(unique, 0x10007ea7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x782f4c` | **PTRSUB** | `(unique, 0x10007eaf, 8)` | `(unique, 0x10007ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x782f4c` | **PTRSUB** | `(unique, 0x10007eb7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x782f4c` | **PTRSUB** | `(unique, 0x10007ebf, 8)` | `(unique, 0x10007eb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x782f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007ebf, 8), (unique, 0x10007ea3, 4)` | Store value to memory address |
| 1454 | `0x782f50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1455 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x782f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x782f50` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x782f50` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x782f50` | **PTRSUB** | `(unique, 0x100023a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x782f50` | **PTRSUB** | `(unique, 0x100023b1, 8)` | `(unique, 0x100023a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x782f50` | **PTRSUB** | `(unique, 0x100023c1, 8)` | `(unique, 0x100023b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x782f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023c1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x782f54` | **COPY** | `(unique, 0x10001ba6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1506 | `0x782f58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1507 | `0x782f58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1508 | `0x782f58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1509 | `0x782f58` | **CBRANCH** | `` | `(ram, 0x7831b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x782f58` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1511 | `0x782f5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000849d, 1), (const, 0xf0, 1)` | Bitwise AND |
| 1512 | `0x782f5c` | **CAST** | `(unique, 0x1000849d, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 1513 | `0x782f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 1514 | `0x782f64` | **CBRANCH** | `` | `(ram, 0x7831b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x782f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1516 | `0x782f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x782f6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1518 | `0x782f6c` | **CBRANCH** | `` | `(ram, 0x7831a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1519 | `0x782f6c` | **INT_RIGHT** | `(unique, 0x100017b3, 1)` | `(unique, 0x1000849e, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1520 | `0x782f6c` | **INT_AND** | `(unique, 0x100017b4, 1)` | `(unique, 0x100017b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1521 | `0x782f6c` | **CAST** | `(unique, 0x1000849e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1522 | `0x782f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1523 | `0x782f70` | **PTRSUB** | `(unique, 0x100023e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x782f70` | **PTRSUB** | `(unique, 0x100023f1, 8)` | `(unique, 0x100023e1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x782f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023f1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x782f74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1527 | `0x782f74` | **CBRANCH** | `` | `(ram, 0x782fb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1528 | `0x782f74` | **INT_AND** | `(unique, 0x100017b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1529 | `0x782f78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100077d1, 8)` | Load value from memory address |
| 1530 | `0x782f78` | **PTRSUB** | `(unique, 0x10002409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x782f78` | **PTRSUB** | `(unique, 0x10002419, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x782f78` | **PTRSUB** | `(unique, 0x10002421, 8)` | `(unique, 0x10002409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x782f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002421, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x782f78` | **PTRSUB** | `(unique, 0x100077d1, 8)` | `(unique, 0x10002419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x782f7c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1536 | `0x782f80` | **CBRANCH** | `` | `(ram, 0x782fac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x782f84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1538 | `0x782f84` | **PTRSUB** | `(unique, 0x10002439, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x782f84` | **PTRSUB** | `(unique, 0x10002449, 8)` | `(unique, 0x10002439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x782f84` | **PTRSUB** | `(unique, 0x10002459, 8)` | `(unique, 0x10002449, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x782f84` | **PTRSUB** | `(unique, 0x10002469, 8)` | `(unique, 0x10002459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x782f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x782f88` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1544 | `0x782f8c` | **CBRANCH** | `` | `(ram, 0x782fac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x782f90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x782f90` | **PTRSUB** | `(unique, 0x10002481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x782f90` | **PTRSUB** | `(unique, 0x10002491, 8)` | `(unique, 0x10002481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x782f90` | **PTRSUB** | `(unique, 0x100024a1, 8)` | `(unique, 0x10002491, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x782f90` | **PTRSUB** | `(unique, 0x100024b1, 8)` | `(unique, 0x100024a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x782f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x782f94` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1552 | `0x782f98` | **CBRANCH** | `` | `(ram, 0x782fac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x782f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1554 | `0x782f9c` | **PTRSUB** | `(unique, 0x100024c9, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x782f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100024c9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x782fa4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1557 | `0x782fa8` | **CBRANCH** | `` | `(ram, 0x784748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x782fac` | **COPY** | `(unique, 0x10001a23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1559 | `0x782fb0` | **BRANCH** | `` | `(ram, 0x782fbc, 1)` | Unconditional jump to target address |
| 1560 | `0x782fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100077d9, 8)` | Load value from memory address |
| 1561 | `0x782fb4` | **PTRSUB** | `(unique, 0x100024e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x782fb4` | **PTRSUB** | `(unique, 0x100024f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x782fb4` | **PTRSUB** | `(unique, 0x100024f9, 8)` | `(unique, 0x100024e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x782fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x782fb4` | **PTRSUB** | `(unique, 0x100077d9, 8)` | `(unique, 0x100024f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x782fb8` | **COPY** | `(unique, 0x10001a21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1567 | `0x782fbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x782fbc` | **MULTIEQUAL** | `(unique, 0x10001a1d, 1)` | `(unique, 0x10001a23, 1), (unique, 0x10001a22, 1), (unique, 0x10001a21...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x782fc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1570 | `0x782fc0` | **PTRSUB** | `(unique, 0x10002511, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x782fc0` | **PTRSUB** | `(unique, 0x10002521, 8)` | `(unique, 0x10002511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x782fc0` | **PTRSUB** | `(unique, 0x10002531, 8)` | `(unique, 0x10002521, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x782fc0` | **PTRSUB** | `(unique, 0x10002541, 8)` | `(unique, 0x10002531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x782fc0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10002541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x782fc4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000849f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1576 | `0x782fc4` | **CAST** | `(unique, 0x1000849f, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 1577 | `0x782fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1578 | `0x782fd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100077e1, 8)` | Load value from memory address |
| 1579 | `0x782fd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1580 | `0x782fd0` | **PTRSUB** | `(unique, 0x10002559, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x782fd0` | **PTRSUB** | `(unique, 0x10002569, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x782fd0` | **PTRSUB** | `(unique, 0x10002571, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x782fd0` | **PTRSUB** | `(unique, 0x10002581, 8)` | `(unique, 0x10002559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x782fd0` | **PTRSUB** | `(unique, 0x10002591, 8)` | `(unique, 0x10002571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x782fd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002581, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x782fd0` | **PTRSUB** | `(unique, 0x100025a9, 8)` | `(unique, 0x10002591, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x782fd0` | **PTRSUB** | `(unique, 0x100025b9, 8)` | `(unique, 0x100025a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x782fd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x782fd0` | **PTRSUB** | `(unique, 0x100077e1, 8)` | `(unique, 0x10002569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x782fd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1591 | `0x782fd4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100077e9, 8)` | Load value from memory address |
| 1592 | `0x782fd4` | **PTRSUB** | `(unique, 0x100025d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x782fd4` | **PTRSUB** | `(unique, 0x100025e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x782fd4` | **PTRSUB** | `(unique, 0x100025f1, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x782fd4` | **PTRSUB** | `(unique, 0x100025f9, 8)` | `(unique, 0x100025d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x782fd4` | **PTRSUB** | `(unique, 0x10002609, 8)` | `(unique, 0x100025e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x782fd4` | **PTRSUB** | `(unique, 0x10002619, 8)` | `(unique, 0x100025f9, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x782fd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002609, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x782fd4` | **PTRSUB** | `(unique, 0x10002631, 8)` | `(unique, 0x10002619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x782fd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x782fd4` | **PTRSUB** | `(unique, 0x100077e9, 8)` | `(unique, 0x100025f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x782fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1603 | `0x782fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1604 | `0x782fe4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1605 | `0x782fe4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100077f1, 8)` | Load value from memory address |
| 1606 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002649, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002669, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002671, 8)` | `(unique, 0x10002649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002681, 8)` | `(unique, 0x10002659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x782fe4` | **PTRSUB** | `(unique, 0x10002691, 8)` | `(unique, 0x10002671, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x782fe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002681, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x782fe4` | **PTRSUB** | `(unique, 0x100026a9, 8)` | `(unique, 0x10002691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x782fe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100026a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x782fe4` | **PTRSUB** | `(unique, 0x100077f1, 8)` | `(unique, 0x10002669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x782fe8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1617 | `0x782ff4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1618 | `0x782ff8` | **PTRSUB** | `(unique, 0x100026c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007ec7, 8)` | `(unique, 0x100026c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007ecf, 8)` | `(unique, 0x10007ec7, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007ed7, 8)` | `(unique, 0x10007ecf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007edf, 8)` | `(unique, 0x10007ed7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007ee7, 8)` | `(unique, 0x100026c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007eef, 8)` | `(unique, 0x10007ee7, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007ef7, 8)` | `(unique, 0x10007eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x782ff8` | **PTRSUB** | `(unique, 0x10007eff, 8)` | `(unique, 0x10007ef7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x782ff8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10007edf, 8)` | Load value from memory address |
| 1628 | `0x782ff8` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10007eff, 8)` | Load value from memory address |
| 1629 | `0x782ffc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 1630 | `0x783000` | **PTRSUB** | `(unique, 0x10002709, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x783000` | **PTRSUB** | `(unique, 0x10007f07, 8)` | `(unique, 0x10002709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x783000` | **PTRSUB** | `(unique, 0x10007f0f, 8)` | `(unique, 0x10007f07, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x783000` | **PTRSUB** | `(unique, 0x10007f17, 8)` | `(unique, 0x10007f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x783000` | **PTRSUB** | `(unique, 0x10007f1f, 8)` | `(unique, 0x10007f17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x783000` | **PTRSUB** | `(unique, 0x10007f27, 8)` | `(unique, 0x10002709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x783000` | **PTRSUB** | `(unique, 0x10007f2f, 8)` | `(unique, 0x10007f27, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x783000` | **PTRSUB** | `(unique, 0x10007f37, 8)` | `(unique, 0x10007f2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x783000` | **PTRSUB** | `(unique, 0x10007f3f, 8)` | `(unique, 0x10007f37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x783000` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10007f1f, 8)` | Load value from memory address |
| 1640 | `0x783000` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10007f3f, 8)` | Load value from memory address |
| 1641 | `0x783004` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1642 | `0x783008` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1643 | `0x78300c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1644 | `0x783010` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100084a0, 4), (unique, 0x100084a4, 4)` | Floating-point addition |
| 1645 | `0x783010` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x100084a8, 4), (unique, 0x100084ac, 4)` | Floating-point addition |
| 1646 | `0x783010` | **CAST** | `(unique, 0x100084a0, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 1647 | `0x783010` | **CAST** | `(unique, 0x100084a4, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 1648 | `0x783010` | **CAST** | `(unique, 0x100084a8, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 1649 | `0x783010` | **CAST** | `(unique, 0x100084ac, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 1650 | `0x783014` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1651 | `0x783018` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1652 | `0x78301c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1653 | `0x78301c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x50a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1654 | `0x783020` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001c71, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x783020` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100084b0, 8)` | Load value from memory address |
| 1656 | `0x783020` | **PTRSUB** | `(unique, 0x10001c71, 8)` | `(const, 0x0, 8), (const, 0x840e2c, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x783020` | **CAST** | `(unique, 0x100084b0, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 1658 | `0x783024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100077f9, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1659 | `0x783024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1660 | `0x783024` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x783024` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x783024` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x783024` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x783024` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x783024` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x783024` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x783024` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x783024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x783024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x783024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x783024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x783024` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x783024` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x783024` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x783024` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x783024` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x783024` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x783024` | **PTRSUB** | `(unique, 0x10002751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x783024` | **PTRSUB** | `(unique, 0x10002761, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x783024` | **PTRSUB** | `(unique, 0x10002769, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x783024` | **PTRSUB** | `(unique, 0x10002779, 8)` | `(unique, 0x10002751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x783024` | **PTRSUB** | `(unique, 0x10002789, 8)` | `(unique, 0x10002769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x783024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002779, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x783024` | **PTRSUB** | `(unique, 0x100027a1, 8)` | `(unique, 0x10002789, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x783024` | **PTRSUB** | `(unique, 0x100027b1, 8)` | `(unique, 0x100027a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x783024` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100027b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x783024` | **PTRSUB** | `(unique, 0x100077f9, 8)` | `(unique, 0x10002761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x783028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1689 | `0x783028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007801, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1690 | `0x783028` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x783028` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x783028` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x783028` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x783028` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x783028` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x783028` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x783028` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x783028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x783028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x783028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x783028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x783028` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x783028` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x783028` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x783028` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x783028` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x783028` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x783028` | **PTRSUB** | `(unique, 0x100027c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x783028` | **PTRSUB** | `(unique, 0x100027d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x783028` | **PTRSUB** | `(unique, 0x100027e9, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x783028` | **PTRSUB** | `(unique, 0x100027f1, 8)` | `(unique, 0x100027c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x783028` | **PTRSUB** | `(unique, 0x10002801, 8)` | `(unique, 0x100027d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x783028` | **PTRSUB** | `(unique, 0x10002811, 8)` | `(unique, 0x100027f1, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x783028` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002801, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x783028` | **PTRSUB** | `(unique, 0x10002829, 8)` | `(unique, 0x10002811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x783028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002829, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x783028` | **PTRSUB** | `(unique, 0x10007801, 8)` | `(unique, 0x100027e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x78302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007f5f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1719 | `0x78302c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x78302c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x78302c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x78302c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x78302c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x78302c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x78302c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x78302c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x78302c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x78302c` | **PTRSUB** | `(unique, 0x10002841, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f47, 8)` | `(unique, 0x10002841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f4f, 8)` | `(unique, 0x10007f47, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f57, 8)` | `(unique, 0x10007f4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f5f, 8)` | `(unique, 0x10007f57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f67, 8)` | `(unique, 0x10002841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f6f, 8)` | `(unique, 0x10007f67, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f77, 8)` | `(unique, 0x10007f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x78302c` | **PTRSUB** | `(unique, 0x10007f7f, 8)` | `(unique, 0x10007f77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x78302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007f7f, 8), (register, 0x5044, 4)` | Store value to memory address |
| 1738 | `0x783038` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1739 | `0x78303c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1740 | `0x78303c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1741 | `0x783040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1742 | `0x783040` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1743 | `0x783048` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1744 | `0x78304c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1745 | `0x783054` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1746 | `0x783054` | **CBRANCH** | `` | `(ram, 0x78308c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1747 | `0x783058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1748 | `0x783064` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1749 | `0x783068` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 1750 | `0x783068` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10001c89, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1751 | `0x783068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100084b8, 8)` | Load value from memory address |
| 1752 | `0x783068` | **PTRSUB** | `(unique, 0x10001c89, 8)` | `(const, 0x0, 8), (const, 0x8618a0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x783068` | **CAST** | `(unique, 0x100084b8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1754 | `0x78306c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1755 | `0x78306c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1756 | `0x783070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1757 | `0x783070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1758 | `0x783078` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1759 | `0x78307c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1760 | `0x783080` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1761 | `0x783088` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1762 | `0x783088` | **CBRANCH** | `` | `(ram, 0x783158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x78308c` | **CBRANCH** | `` | `(ram, 0x7831a8, 1), (unique, 0x10001a1e, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x78308c` | **BOOL_NEGATE** | `(unique, 0x10001a1e, 1)` | `(unique, 0x10001a1d, 1)` | Boolean NOT (logical negation) |
| 1765 | `0x783094` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1766 | `0x783094` | **PTRSUB** | `(unique, 0x10002889, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x783094` | **PTRSUB** | `(unique, 0x10002899, 8)` | `(unique, 0x10002889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x783094` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10002899, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x783098` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer addition |
| 1770 | `0x78309c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1771 | `0x78309c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x78309c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x78309c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x78309c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x78309c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x78309c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x78309c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x78309c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x78309c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7830a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1781 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7830a0` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7830a0` | **PTRSUB** | `(unique, 0x100028b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x7830a0` | **PTRSUB** | `(unique, 0x100028c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x7830a0` | **PTRSUB** | `(unique, 0x100028d1, 8)` | `(unique, 0x100028b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x7830a0` | **PTRSUB** | `(unique, 0x100028e1, 8)` | `(unique, 0x100028c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x7830a0` | **PTRSUB** | `(unique, 0x100028f1, 8)` | `(unique, 0x100028d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x7830a0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100028e1, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x7830a0` | **PTRSUB** | `(unique, 0x10002909, 8)` | `(unique, 0x100028f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x7830a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002909, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x7830a4` | **PTRSUB** | `(unique, 0x10002921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x7830a4` | **PTRSUB** | `(unique, 0x10002931, 8)` | `(unique, 0x10002921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x7830a4` | **PTRSUB** | `(unique, 0x10002941, 8)` | `(unique, 0x10002931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x7830a4` | **PTRSUB** | `(unique, 0x10002951, 8)` | `(unique, 0x10002941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x7830a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002951, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x7830a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x7830ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1805 | `0x7830b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x7830b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10008324, 8), (unique, 0x1000832c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7830b0` | **COPY** | `(unique, 0x10008324, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1808 | `0x7830b0` | **COPY** | `(unique, 0x1000832c, 8)` | `(unique, 0x100084c9, 8)` | Direct copy/assignment of a value |
| 1809 | `0x7830b0` | **CAST** | `(unique, 0x100084c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1810 | `0x7830b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10007dad, 8)` | Load value from memory address |
| 1811 | `0x7830b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1812 | `0x7830b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100084d1, 4)` | Zero-extend integer to a larger bit-width |
| 1813 | `0x7830b4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x100084d5, 4)` | Zero-extend integer to a larger bit-width |
| 1814 | `0x7830b4` | **PTRSUB** | `(unique, 0x10002971, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x7830b4` | **PTRSUB** | `(unique, 0x10002979, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x7830b4` | **PTRSUB** | `(unique, 0x10002989, 8)` | `(unique, 0x10002979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x7830b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002989, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x7830b4` | **PTRSUB** | `(unique, 0x10007809, 8)` | `(unique, 0x10002971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x7830b4` | **PTRSUB** | `(unique, 0x10007dad, 8)` | `(unique, 0x10007809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x7830b4` | **CAST** | `(unique, 0x100084d1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1821 | `0x7830b4` | **CAST** | `(unique, 0x100084d5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1822 | `0x7830b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3318f0, 8), (VARIABLE, 0x40, 4), (VARIABLE, 0x30, 4)` | Direct function call |
| 1823 | `0x7830b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x100084d9, 16)` | P-code operation |
| 1824 | `0x7830b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x40, 4)` | `(unique, 0x100084e9, 16)` | P-code operation |
| 1825 | `0x7830b8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7830b8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7830b8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7830b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7830b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7830b8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7830b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7830b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7830b8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7830b8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7830b8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7830b8` | **CAST** | `(unique, 0x100084d9, 16)` | `(register, 0x5020, 16)` | Type cast without changing bit representation |
| 1871 | `0x7830b8` | **CAST** | `(unique, 0x100084e9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1872 | `0x7830bc` | **CBRANCH** | `` | `(ram, 0x7831a0, 1), (unique, 0x10001a25, 1)` | Conditional branch based on boolean condition |
| 1873 | `0x7830bc` | **BOOL_NEGATE** | `(unique, 0x10001a25, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1874 | `0x7830c0` | **CBRANCH** | `` | `(ram, 0x7830d0, 1), (unique, 0x10001a1f, 1)` | Conditional branch based on boolean condition |
| 1875 | `0x7830c0` | **BOOL_NEGATE** | `(unique, 0x10001a1f, 1)` | `(unique, 0x10001a1d, 1)` | Boolean NOT (logical negation) |
| 1876 | `0x7830c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1877 | `0x7830c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 1878 | `0x7830cc` | **CBRANCH** | `` | `(ram, 0x7830d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x7830d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xa, 1)` | Store value to memory address |
| 1880 | `0x7830d4` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7830d4` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7830d4` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7830d4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7830d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7830d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7830d4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7830d4` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7830d4` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7830d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007811, 8), (const, 0x0, 4)` | Store value to memory address |
| 1890 | `0x7830d8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x7830d8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x7830d8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x7830d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x7830d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x7830d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x7830d8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7830d8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7830d8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7830d8` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7830d8` | **PTRSUB** | `(unique, 0x100029a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x7830d8` | **PTRSUB** | `(unique, 0x100029b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x7830d8` | **PTRSUB** | `(unique, 0x100029b9, 8)` | `(unique, 0x100029a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x7830d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x7830d8` | **PTRSUB** | `(unique, 0x10007811, 8)` | `(unique, 0x100029b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x7830dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1914 | `0x7830dc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7830dc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7830dc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7830dc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7830dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7830dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7830dc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7830dc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7830dc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7830dc` | **PTRSUB** | `(unique, 0x100029d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x7830dc` | **PTRSUB** | `(unique, 0x100029e1, 8)` | `(unique, 0x100029d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x7830dc` | **PTRSUB** | `(unique, 0x100029f1, 8)` | `(unique, 0x100029e1, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x7830dc` | **PTRSUB** | `(unique, 0x10002a01, 8)` | `(unique, 0x100029f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x7830dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x7830e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007f9f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1929 | `0x7830e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007fdf, 8), (const, 0x0, 4)` | Store value to memory address |
| 1930 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7830e0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7830e0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7830e0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7830e0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7830e0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7830e0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7830e0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7830e0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7830e0` | **PTRSUB** | `(unique, 0x10002a19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007f87, 8)` | `(unique, 0x10002511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007f8f, 8)` | `(unique, 0x10007f87, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007f97, 8)` | `(unique, 0x10007f8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007f9f, 8)` | `(unique, 0x10007f97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fa7, 8)` | `(unique, 0x10002511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007faf, 8)` | `(unique, 0x10007fa7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fb7, 8)` | `(unique, 0x10007faf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fbf, 8)` | `(unique, 0x10007fb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x7830e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007fbf, 8), (const, 0x0, 4)` | Store value to memory address |
| 1958 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fc7, 8)` | `(unique, 0x10002a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fcf, 8)` | `(unique, 0x10007fc7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fd7, 8)` | `(unique, 0x10007fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fdf, 8)` | `(unique, 0x10007fd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fe7, 8)` | `(unique, 0x10002a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fef, 8)` | `(unique, 0x10007fe7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007ff7, 8)` | `(unique, 0x10007fef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x7830e0` | **PTRSUB** | `(unique, 0x10007fff, 8)` | `(unique, 0x10007ff7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x7830e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10007fff, 8), (const, 0x0, 4)` | Store value to memory address |
| 1967 | `0x7830e4` | **COPY** | `(unique, 0x10001ba5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1968 | `0x7830e8` | **BRANCH** | `` | `(ram, 0x7831b0, 1)` | Unconditional jump to target address |
| 1969 | `0x7830f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0xd, 4)` | Direct function call |
| 1970 | `0x7830f0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7830f0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7830f0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7830f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7830f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7830f0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7830f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7830f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7830f0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7830f0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7830f0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2e7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7830f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2016 | `0x7830f4` | **PTRSUB** | `(unique, 0x10002a49, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x7830f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a49, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2018 | `0x7830f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2019 | `0x7830fc` | **CBRANCH** | `` | `(ram, 0x78310c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2020 | `0x783100` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2021 | `0x783100` | **PTRSUB** | `(unique, 0x10002a61, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x783100` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a61, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2023 | `0x783104` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2024 | `0x783108` | **CBRANCH** | `` | `(ram, 0x784734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2025 | `0x78310c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2026 | `0x78310c` | **PTRSUB** | `(unique, 0x10002a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x78310c` | **PTRSUB** | `(unique, 0x10002a89, 8)` | `(unique, 0x10002a79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x78310c` | **PTRSUB** | `(unique, 0x10002a99, 8)` | `(unique, 0x10002a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x78310c` | **PTRSUB** | `(unique, 0x10002aa9, 8)` | `(unique, 0x10002a99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x78310c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002aa9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x783110` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2032 | `0x783110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x783118` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x42b00000, 4)` | Direct copy/assignment of a value |
| 2034 | `0x783120` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2035 | `0x783120` | **CBRANCH** | `` | `(ram, 0x783434, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2036 | `0x783124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2037 | `0x783124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x783134` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2039 | `0x783134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x783138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 2041 | `0x783140` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2042 | `0x783144` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2043 | `0x783148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2044 | `0x78314c` | **CALLOTHER** | `(unique, 0x10008488, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2045 | `0x78314c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10008488, 4)` | Type cast without changing bit representation |
| 2046 | `0x783150` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x100082dc, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2047 | `0x783154` | **BRANCH** | `` | `(ram, 0x782e20, 1)` | Unconditional jump to target address |
| 2048 | `0x783160` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001c81, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x783160` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100084c0, 8)` | Load value from memory address |
| 2050 | `0x783160` | **PTRSUB** | `(unique, 0x10001c81, 8)` | `(const, 0x0, 8), (const, 0x861898, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x783160` | **CAST** | `(unique, 0x100084c0, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 2052 | `0x783164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2053 | `0x783164` | **PTRSUB** | `(unique, 0x10002ad9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x783164` | **PTRSUB** | `(unique, 0x10002ae9, 8)` | `(unique, 0x10002ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x783164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ae9, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x783168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2057 | `0x783174` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x10001a20, 1), (register, 0x100, 1)` | Boolean AND |
| 2058 | `0x783174` | **CBRANCH** | `` | `(ram, 0x7831a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x783174` | **BOOL_NEGATE** | `(unique, 0x10001a20, 1)` | `(unique, 0x10001a1d, 1)` | Boolean NOT (logical negation) |
| 2060 | `0x78317c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2061 | `0x78317c` | **PTRSUB** | `(unique, 0x10002b01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x78317c` | **PTRSUB** | `(unique, 0x10002b11, 8)` | `(unique, 0x10002b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x78317c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10002b11, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x783180` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer addition |
| 2065 | `0x78318c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xa, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 2066 | `0x783190` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10001a1d, 1), (unique, 0x4f00, 1)` | Bitwise OR |
| 2067 | `0x783198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 2068 | `0x783198` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x783198` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x783198` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x783198` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x783198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x783198` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x783198` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x783198` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x783198` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2c35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x78319c` | **CBRANCH** | `` | `(ram, 0x7830a0, 1), (unique, 0x100084c8, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x78319c` | **CAST** | `(unique, 0x100084c8, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 2079 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x7831a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x7831a0` | **COPY** | `(unique, 0x10001ba4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2119 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x7831a0` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x7831a4` | **BRANCH** | `` | `(ram, 0x7831b0, 1)` | Unconditional jump to target address |
| 2126 | `0x7831a8` | **COPY** | `(unique, 0x10001ba3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2127 | `0x7831ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2128 | `0x7831ac` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7831ac` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7831ac` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7831ac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7831ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7831ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7831ac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7831ac` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7831ac` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7831ac` | **PTRSUB** | `(unique, 0x10002b29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x7831ac` | **PTRSUB** | `(unique, 0x10002b39, 8)` | `(unique, 0x10002b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x7831ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002b39, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x7831b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x7831b0` | **MULTIEQUAL** | `(unique, 0x10001ba2, 1)` | `(unique, 0x10001ba6, 1), (unique, 0x10001ba6, 1), (unique, 0x10001ba5...` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x7831b0` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x7831b0` | **COPY** | `(unique, 0x100082db, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 2187 | `0x7831b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2188 | `0x7831b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x7831c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2190 | `0x7831c0` | **CBRANCH** | `` | `(ram, 0x7831dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2191 | `0x7831c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2192 | `0x7831c4` | **PTRSUB** | `(unique, 0x10002b59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x7831c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002b59, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x7831c8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100084f9, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 2195 | `0x7831c8` | **CAST** | `(unique, 0x100084f9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2196 | `0x7831cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10008501, 8)` | Store value to memory address |
| 2197 | `0x7831cc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7831cc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7831cc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7831cc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7831cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7831cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7831cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7831cc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7831cc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7831cc` | **PTRSUB** | `(unique, 0x10002b71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x7831cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002b71, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x7831cc` | **CAST** | `(unique, 0x10008501, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2209 | `0x7831d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100082db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2210 | `0x7831d0` | **CBRANCH** | `` | `(ram, 0x7831dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2211 | `0x7831d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10008509, 8)` | Load value from memory address |
| 2212 | `0x7831d4` | **PTRSUB** | `(unique, 0x10002b89, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x7831d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002b89, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x7831d4` | **CAST** | `(unique, 0x10008509, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2215 | `0x7831d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2216 | `0x7831d8` | **CBRANCH** | `` | `(ram, 0x78334c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2217 | `0x7831d8` | **INT_RIGHT** | `(unique, 0x100017ca, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2218 | `0x7831d8` | **INT_AND** | `(unique, 0x100017cb, 1)` | `(unique, 0x100017ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 2219 | `0x7831dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2220 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7831dc` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7831dc` | **PTRSUB** | `(unique, 0x10002ba1, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x7831dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002ba1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2231 | `0x7831e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2232 | `0x7831e0` | **CBRANCH** | `` | `(ram, 0x7831fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2233 | `0x7831e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2234 | `0x7831e4` | **PTRSUB** | `(unique, 0x10002bb9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x7831e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002bb9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x7831e8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10008511, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 2237 | `0x7831e8` | **CAST** | `(unique, 0x10008511, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2238 | `0x7831ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10008519, 8)` | Store value to memory address |
| 2239 | `0x7831ec` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7831ec` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7831ec` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7831ec` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7831ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7831ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7831ec` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7831ec` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7831ec` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7831ec` | **PTRSUB** | `(unique, 0x10002bd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x7831ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002bd1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x7831ec` | **CAST** | `(unique, 0x10008519, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2251 | `0x7831f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100082db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2252 | `0x7831f0` | **CBRANCH** | `` | `(ram, 0x7831fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2253 | `0x7831f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10008521, 8)` | Load value from memory address |
| 2254 | `0x7831f4` | **PTRSUB** | `(unique, 0x10002be9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x7831f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002be9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x7831f4` | **CAST** | `(unique, 0x10008521, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2257 | `0x7831f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2258 | `0x7831f8` | **CBRANCH** | `` | `(ram, 0x78334c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x7831f8` | **INT_RIGHT** | `(unique, 0x100017cc, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2260 | `0x7831f8` | **INT_AND** | `(unique, 0x100017cd, 1)` | `(unique, 0x100017cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 2261 | `0x7831fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2262 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x7831fc` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x7831fc` | **PTRSUB** | `(unique, 0x10002c01, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x7831fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002c01, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2273 | `0x783200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2274 | `0x783200` | **CBRANCH** | `` | `(ram, 0x78321c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x783204` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2276 | `0x783204` | **PTRSUB** | `(unique, 0x10002c19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x783204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c19, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x783208` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10008529, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 2279 | `0x783208` | **CAST** | `(unique, 0x10008529, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2280 | `0x78320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10008531, 8)` | Store value to memory address |
| 2281 | `0x78320c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x78320c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x78320c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x78320c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x78320c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x78320c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x78320c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x78320c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x78320c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x78320c` | **PTRSUB** | `(unique, 0x10002c31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x78320c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c31, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x78320c` | **CAST** | `(unique, 0x10008531, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2293 | `0x783210` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100082db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2294 | `0x783210` | **CBRANCH** | `` | `(ram, 0x78321c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2295 | `0x783214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10008539, 8)` | Load value from memory address |
| 2296 | `0x783214` | **PTRSUB** | `(unique, 0x10002c49, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x783214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c49, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x783214` | **CAST** | `(unique, 0x10008539, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2299 | `0x783218` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2300 | `0x783218` | **CBRANCH** | `` | `(ram, 0x78334c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x783218` | **INT_RIGHT** | `(unique, 0x100017ce, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2302 | `0x783218` | **INT_AND** | `(unique, 0x100017cf, 1)` | `(unique, 0x100017ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 2303 | `0x78321c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2304 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x78321c` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x78321c` | **PTRSUB** | `(unique, 0x10002c61, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x78321c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002c61, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x783220` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2316 | `0x783220` | **PTRSUB** | `(unique, 0x10002c79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x783220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c79, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x783224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2319 | `0x783224` | **CBRANCH** | `` | `(ram, 0x78323c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2320 | `0x783228` | **INT_OR** | `(unique, 0x10008549, 8)` | `(unique, 0x10008541, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 2321 | `0x783228` | **CAST** | `(unique, 0x10008541, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2322 | `0x783228` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10008549, 8)` | Type cast without changing bit representation |
| 2323 | `0x78322c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2324 | `0x78322c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x78322c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x78322c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x78322c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x78322c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x78322c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x78322c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x78322c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x78322c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x78322c` | **PTRSUB** | `(unique, 0x10002c91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x78322c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c91, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x783230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100082db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2336 | `0x783230` | **CBRANCH** | `` | `(ram, 0x78323c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2337 | `0x783234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10008551, 8)` | Load value from memory address |
| 2338 | `0x783234` | **PTRSUB** | `(unique, 0x10002ca9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x783234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ca9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x783234` | **CAST** | `(unique, 0x10008551, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2341 | `0x783238` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2342 | `0x783238` | **CBRANCH** | `` | `(ram, 0x78334c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x783238` | **INT_RIGHT** | `(unique, 0x100017d0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2344 | `0x783238` | **INT_AND** | `(unique, 0x100017d1, 1)` | `(unique, 0x100017d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2345 | `0x78323c` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10008569, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 2346 | `0x78323c` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 2347 | `0x78323c` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2348 | `0x78323c` | **CBRANCH** | `` | `(ram, 0x783248, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x78323c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x78323c` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x78323c` | **CAST** | `(unique, 0x10008569, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2360 | `0x783240` | **COPY** | `(unique, 0x10001ba1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2361 | `0x783244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2362 | `0x783244` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x783244` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x783244` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x783244` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x783244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x783244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x783244` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x783244` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x783244` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x783244` | **PTRSUB** | `(unique, 0x10002cc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x783244` | **PTRSUB** | `(unique, 0x10002cd1, 8)` | `(unique, 0x10002cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x783244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002cd1, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x783248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10007e35, 8)` | Load value from memory address |
| 2375 | `0x783248` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x783248` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x783248` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x783248` | **MULTIEQUAL** | `(unique, 0x10001b9f, 1)` | `(unique, 0x10001ba2, 1), (unique, 0x10001ba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x783248` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x783248` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x783248` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x783248` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x783248` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x783248` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x783248` | **PTRSUB** | `(unique, 0x10002ce9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x783248` | **PTRSUB** | `(unique, 0x10007819, 8)` | `(unique, 0x10002ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x783248` | **PTRSUB** | `(unique, 0x10007db5, 8)` | `(unique, 0x10007819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x783248` | **PTRSUB** | `(unique, 0x10007e15, 8)` | `(unique, 0x10007db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x783248` | **PTRSUB** | `(unique, 0x10007e35, 8)` | `(unique, 0x10007e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2390 | `0x783258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2391 | `0x783258` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2392 | `0x78326c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 2393 | `0x78326c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x78326c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x78326c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x78326c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x78326c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x78326c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x78326c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x78326c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x78326c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x78326c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x78326c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x783270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2439 | `0x783270` | **PTRSUB** | `(unique, 0x10002cf1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2440 | `0x783270` | **PTRSUB** | `(unique, 0x10002d01, 8)` | `(unique, 0x10002cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x783270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d01, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2442 | `0x783278` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2443 | `0x783278` | **CBRANCH** | `` | `(ram, 0x78335c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2444 | `0x78327c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2445 | `0x78327c` | **PTRSUB** | `(unique, 0x10002d19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x78327c` | **PTRSUB** | `(unique, 0x10002d29, 8)` | `(unique, 0x10002d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x78327c` | **PTRSUB** | `(unique, 0x10002d39, 8)` | `(unique, 0x10002d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x78327c` | **PTRSUB** | `(unique, 0x10002d49, 8)` | `(unique, 0x10002d39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x78327c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d49, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x783280` | **PTRSUB** | `(unique, 0x10002d61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x783284` | **PTRSUB** | `(unique, 0x10008007, 8)` | `(unique, 0x10002d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x783284` | **PTRSUB** | `(unique, 0x1000800f, 8)` | `(unique, 0x10008007, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x783284` | **PTRSUB** | `(unique, 0x10008017, 8)` | `(unique, 0x1000800f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x783284` | **PTRSUB** | `(unique, 0x1000801f, 8)` | `(unique, 0x10008017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x783284` | **PTRSUB** | `(unique, 0x10008027, 8)` | `(unique, 0x10002d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x783284` | **PTRSUB** | `(unique, 0x1000802f, 8)` | `(unique, 0x10008027, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x783284` | **PTRSUB** | `(unique, 0x10008037, 8)` | `(unique, 0x1000802f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x783284` | **PTRSUB** | `(unique, 0x1000803f, 8)` | `(unique, 0x10008037, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x783284` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000801f, 8)` | Load value from memory address |
| 2460 | `0x783284` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000803f, 8)` | Load value from memory address |
| 2461 | `0x783288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10007821, 8)` | Load value from memory address |
| 2462 | `0x783288` | **PTRSUB** | `(unique, 0x10002da9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x783288` | **PTRSUB** | `(unique, 0x10002db9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2464 | `0x783288` | **PTRSUB** | `(unique, 0x10002dc1, 8)` | `(unique, 0x10002da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x783288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002dc1, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x783288` | **PTRSUB** | `(unique, 0x10007821, 8)` | `(unique, 0x10002db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x78328c` | **PTRSUB** | `(unique, 0x10008047, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x78328c` | **PTRSUB** | `(unique, 0x1000804f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x78328c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10008047, 8)` | Load value from memory address |
| 2470 | `0x78328c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000804f, 8)` | Load value from memory address |
| 2471 | `0x783290` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002de1, 8)` | Load value from memory address |
| 2472 | `0x783290` | **PTRSUB** | `(unique, 0x10002de1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2473 | `0x783294` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10008571, 4), (unique, 0x10008575, 4)` | Floating-point multiplication |
| 2474 | `0x783294` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10008579, 4), (unique, 0x1000857d, 4)` | Floating-point multiplication |
| 2475 | `0x783294` | **CAST** | `(unique, 0x10008571, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2476 | `0x783294` | **CAST** | `(unique, 0x10008575, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2477 | `0x783294` | **CAST** | `(unique, 0x10008579, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2478 | `0x783294` | **CAST** | `(unique, 0x1000857d, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2479 | `0x783298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2480 | `0x783298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2481 | `0x7832a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2482 | `0x7832a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2483 | `0x7832b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 2484 | `0x7832b0` | **CBRANCH** | `` | `(ram, 0x78335c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x7832b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10007829, 8)` | Load value from memory address |
| 2486 | `0x7832b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2487 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002de9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002df9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002e01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002e11, 8)` | `(unique, 0x10002de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002e21, 8)` | `(unique, 0x10002e01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x7832b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002e11, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002e39, 8)` | `(unique, 0x10002e21, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x7832b4` | **PTRSUB** | `(unique, 0x10002e49, 8)` | `(unique, 0x10002e39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2495 | `0x7832b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002e49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x7832b4` | **PTRSUB** | `(unique, 0x10007829, 8)` | `(unique, 0x10002df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x7832b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2498 | `0x7832b8` | **PTRSUB** | `(unique, 0x10002e61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x7832b8` | **PTRSUB** | `(unique, 0x10002e71, 8)` | `(unique, 0x10002e61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x7832b8` | **PTRSUB** | `(unique, 0x10002e81, 8)` | `(unique, 0x10002e71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x7832b8` | **PTRSUB** | `(unique, 0x10002e91, 8)` | `(unique, 0x10002e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x7832b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x7832c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2504 | `0x7832c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2505 | `0x7832c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2506 | `0x7832cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2507 | `0x7832cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2508 | `0x7832d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2509 | `0x7832d4` | **CBRANCH** | `` | `(ram, 0x78335c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x7832d8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2511 | `0x7832e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2512 | `0x7832e4` | **PTRSUB** | `(unique, 0x10002ea9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2513 | `0x7832e4` | **PTRSUB** | `(unique, 0x10002eb9, 8)` | `(unique, 0x10002ea9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2514 | `0x7832e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002eb9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x7832e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2516 | `0x7832e8` | **CBRANCH** | `` | `(ram, 0x783300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x7832e8` | **INT_AND** | `(unique, 0x100017d2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2518 | `0x7832ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10007e3d, 8)` | Load value from memory address |
| 2519 | `0x7832ec` | **PTRSUB** | `(unique, 0x10002ed1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x7832ec` | **PTRSUB** | `(unique, 0x10007831, 8)` | `(unique, 0x10002ed1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x7832ec` | **PTRSUB** | `(unique, 0x10007dbd, 8)` | `(unique, 0x10007831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x7832ec` | **PTRSUB** | `(unique, 0x10007e1d, 8)` | `(unique, 0x10007dbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x7832ec` | **PTRSUB** | `(unique, 0x10007e3d, 8)` | `(unique, 0x10007e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x7832f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2525 | `0x7832f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2526 | `0x7832fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 2527 | `0x7832fc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7832fc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7832fc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7832fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x7832fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7832fc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x7832fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7832fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x7832fc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7832fc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x7832fc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x783300` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x783300` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x783300` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x783300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x783300` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2597 | `0x783300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x783300` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x783300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x783300` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x783300` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x783300` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x783300` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x783304` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2605 | `0x783304` | **CBRANCH** | `` | `(ram, 0x78346c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2606 | `0x783304` | **INT_RIGHT** | `(unique, 0x100017d3, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2607 | `0x783304` | **INT_AND** | `(unique, 0x100017d4, 1)` | `(unique, 0x100017d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 2608 | `0x783308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2609 | `0x783308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x78330c` | **INT_AND** | `(unique, 0x10001857, 1)` | `(unique, 0x10008582, 1), (const, 0x18, 1)` | Bitwise AND |
| 2611 | `0x78330c` | **CAST** | `(unique, 0x10008582, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2612 | `0x783310` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10001857, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2613 | `0x783310` | **CBRANCH** | `` | `(ram, 0x78346c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2614 | `0x783314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2615 | `0x783314` | **PTRSUB** | `(unique, 0x10002ee1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x783314` | **PTRSUB** | `(unique, 0x10002ef1, 8)` | `(unique, 0x10002ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x783314` | **PTRSUB** | `(unique, 0x10002f01, 8)` | `(unique, 0x10002ef1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x783314` | **PTRSUB** | `(unique, 0x10002f11, 8)` | `(unique, 0x10002f01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x783314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f11, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x783318` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2621 | `0x783318` | **PTRSUB** | `(unique, 0x10002f29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x783318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f29, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x78331c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2624 | `0x78331c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x783320` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2626 | `0x783324` | **CBRANCH** | `` | `(ram, 0x783440, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2627 | `0x783334` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbedf66f3, 4)` | Floating-point less-than-or-equal |
| 2628 | `0x783334` | **CBRANCH** | `` | `(ram, 0x78346c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2629 | `0x783344` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbc0efa35, 4)` | Direct copy/assignment of a value |
| 2630 | `0x783348` | **BRANCH** | `` | `(ram, 0x783460, 1)` | Unconditional jump to target address |
| 2631 | `0x78334c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2632 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x78334c` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x78334c` | **PTRSUB** | `(unique, 0x10002f49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x78334c` | **PTRSUB** | `(unique, 0x10002f59, 8)` | `(unique, 0x10002f49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x78334c` | **PTRSUB** | `(unique, 0x10002f69, 8)` | `(unique, 0x10002f59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x78334c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f69, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x783350` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10008559, 8), (const, 0x40, 8)` | Bitwise OR |
| 2646 | `0x783350` | **CAST** | `(unique, 0x10008559, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2647 | `0x783354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10008561, 8)` | Store value to memory address |
| 2648 | `0x783354` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x783354` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x783354` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x783354` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x783354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x783354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x783354` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x783354` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x783354` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x783354` | **PTRSUB** | `(unique, 0x10002f81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x783354` | **PTRSUB** | `(unique, 0x10002f91, 8)` | `(unique, 0x10002f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x783354` | **PTRSUB** | `(unique, 0x10002fa1, 8)` | `(unique, 0x10002f91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x783354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fa1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x783354` | **CAST** | `(unique, 0x10008561, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2662 | `0x783358` | **BRANCH** | `` | `(ram, 0x785684, 1)` | Unconditional jump to target address |
| 2663 | `0x78335c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2664 | `0x78335c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x783360` | **INT_RIGHT** | `(unique, 0x100017d5, 1)` | `(unique, 0x10008581, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2666 | `0x783360` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x100017d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 2667 | `0x783360` | **CAST** | `(unique, 0x10008581, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2668 | `0x783368` | **CBRANCH** | `` | `(ram, 0x7832e4, 1), (unique, 0x10001c70, 1)` | Conditional branch based on boolean condition |
| 2669 | `0x783368` | **MULTIEQUAL** | `(unique, 0x10001c6f, 1)` | `(unique, 0x81f00, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x783368` | **BOOL_NEGATE** | `(unique, 0x10001c70, 1)` | `(unique, 0x10001b9f, 1)` | Boolean NOT (logical negation) |
| 2671 | `0x783370` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x10008a0e, 8)` | Direct function call |
| 2672 | `0x783370` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x783370` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x783370` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x783370` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x783370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x783370` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x783370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x783370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x783370` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x783370` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x783370` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2b07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x783370` | **CAST** | `(unique, 0x10008a0e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2713 | `0x783374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2714 | `0x783374` | **PTRSUB** | `(unique, 0x10002fc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x783374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fc1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x783378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2717 | `0x783378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x78337c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10008a16, 8), (const, 0xffffffffdeffffff, 8)` | Bitwise AND |
| 2719 | `0x78337c` | **CAST** | `(unique, 0x10008a16, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2720 | `0x783380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10008a1e, 8)` | Store value to memory address |
| 2721 | `0x783380` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x783380` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x783380` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x783380` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x783380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x783380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x783380` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x783380` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x783380` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2b0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x783380` | **PTRSUB** | `(unique, 0x10002fe1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x783380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fe1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2732 | `0x783380` | **CAST** | `(unique, 0x10008a1e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2733 | `0x783384` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2734 | `0x783384` | **CBRANCH** | `` | `(ram, 0x784d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2735 | `0x783384` | **INT_RIGHT** | `(unique, 0x100017d6, 1)` | `(unique, 0x10008a26, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2736 | `0x783384` | **INT_AND** | `(unique, 0x100017d7, 1)` | `(unique, 0x100017d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 2737 | `0x783384` | **CAST** | `(unique, 0x10008a26, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2738 | `0x78338c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2739 | `0x78338c` | **PTRSUB** | `(unique, 0x10002ff9, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x78338c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ff9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x783394` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3eb2b8c3, 4)` | Floating-point less-than |
| 2742 | `0x783398` | **CBRANCH** | `` | `(ram, 0x7833b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2743 | `0x7833b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 2744 | `0x7833b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2745 | `0x7833b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2746 | `0x7833b4` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7833b4` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7833b4` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7833b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7833b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x7833b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7833b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x7833b4` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7833b4` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x7833b4` | **PTRSUB** | `(unique, 0x10003011, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x7833b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x7833b8` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x7833cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7851ec, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 2767 | `0x7833cc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7833cc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x7833cc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7833cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x7833cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x7833cc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x7833cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x7833cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x7833cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x7833cc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x7833cc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2b55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x7833d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2808 | `0x7833d0` | **PTRSUB** | `(unique, 0x10003029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x7833d0` | **PTRSUB** | `(unique, 0x10003039, 8)` | `(unique, 0x10003029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x7833d0` | **PTRSUB** | `(unique, 0x10003049, 8)` | `(unique, 0x10003039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x7833d0` | **PTRSUB** | `(unique, 0x10003059, 8)` | `(unique, 0x10003049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x7833d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003059, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x7833d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2814 | `0x7833dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2815 | `0x7833dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x7833e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2817 | `0x7833e4` | **CBRANCH** | `` | `(ram, 0x7833fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x7833ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2819 | `0x7833f0` | **CBRANCH** | `` | `(ram, 0x7833fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2820 | `0x7833f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2821 | `0x7833f8` | **BRANCH** | `` | `(ram, 0x783408, 1)` | Unconditional jump to target address |
| 2822 | `0x7833f8` | **COPY** | `(unique, 0x10008404, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2823 | `0x783400` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2824 | `0x783400` | **CBRANCH** | `` | `(ram, 0x783408, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2825 | `0x783400` | **COPY** | `(unique, 0x10008408, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2826 | `0x783404` | **COPY** | `(unique, 0x1000840c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2827 | `0x783408` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2828 | `0x783408` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10008404, 4), (unique, 0x10008408, 4), (unique, 0x1000840c...` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x783408` | **PTRSUB** | `(unique, 0x10003079, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x783408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003079, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x783410` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5020, 4)` | Direct function call |
| 2832 | `0x783410` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x783410` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x783410` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x783410` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x783410` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x783410` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x783410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x783410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x783410` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x783410` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x783410` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2b99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x78341c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e860a92, 4)` | Floating-point addition |
| 2873 | `0x783420` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2874 | `0x783420` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2875 | `0x783424` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2876 | `0x783424` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2877 | `0x783428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2878 | `0x783428` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x783428` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x783428` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x783428` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x783428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x783428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x783428` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x783428` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x783428` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x783428` | **PTRSUB** | `(unique, 0x10003091, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2888 | `0x783428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003091, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x78342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2890 | `0x78342c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x78342c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x78342c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x78342c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x78342c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x78342c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x78342c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x78342c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x78342c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2bb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x78342c` | **PTRSUB** | `(unique, 0x100030a9, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x78342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100030a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x783430` | **BRANCH** | `` | `(ram, 0x784d60, 1)` | Unconditional jump to target address |
| 2902 | `0x783438` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f6147ae, 4)` | Direct copy/assignment of a value |
| 2903 | `0x78343c` | **BRANCH** | `` | `(ram, 0x782e20, 1)` | Unconditional jump to target address |
| 2904 | `0x783448` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3edf66f3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2905 | `0x78344c` | **CBRANCH** | `` | `(ram, 0x78346c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2906 | `0x78345c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3c0efa35, 4)` | Direct copy/assignment of a value |
| 2907 | `0x783460` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x783464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2909 | `0x783464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2910 | `0x783468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2911 | `0x783468` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x783468` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x783468` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x783468` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x783468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x783468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x783468` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x783468` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x783468` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x783468` | **PTRSUB** | `(unique, 0x100030c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x783468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100030c1, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x78346c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2923 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x78346c` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x78346c` | **PTRSUB** | `(unique, 0x100030d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x78346c` | **PTRSUB** | `(unique, 0x100030e9, 8)` | `(unique, 0x100030d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x78346c` | **PTRSUB** | `(unique, 0x100030f9, 8)` | `(unique, 0x100030e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x78346c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100030f9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x783470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2937 | `0x783470` | **PTRSUB** | `(unique, 0x10003111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x783470` | **PTRSUB** | `(unique, 0x10003121, 8)` | `(unique, 0x10003111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x783470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003121, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x783478` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10008583, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2941 | `0x783478` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2942 | `0x783478` | **CAST** | `(unique, 0x10008583, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2943 | `0x78347c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2944 | `0x78347c` | **PTRSUB** | `(unique, 0x10003139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2945 | `0x78347c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003139, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x783480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2947 | `0x783480` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x783484` | **LOAD** | `(unique, 0x10008584, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2949 | `0x783484` | **PTRSUB** | `(unique, 0x10003151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x783484` | **PTRSUB** | `(unique, 0x10003161, 8)` | `(unique, 0x10003151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x783484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003161, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x783484` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10008584, 8)` | Type cast without changing bit representation |
| 2953 | `0x78348c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc7, 4)` | Direct function call |
| 2954 | `0x78348c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x78348c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x78348c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x78348c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x78348c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x78348c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x78348c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x78348c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x78348c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x78348c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x78348c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x783490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2993 | `0x783490` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2994 | `0x783494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2995 | `0x783494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x7834a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2997 | `0x7834a0` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2998 | `0x7834a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2999 | `0x7834a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x7834b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d75c28f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3001 | `0x7834b4` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x7834c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e0f5c29, 4)` | Floating-point less-than |
| 3003 | `0x7834c4` | **CBRANCH** | `` | `(ram, 0x783574, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3004 | `0x7834c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322620, 8)` | Direct function call |
| 3005 | `0x7834c8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x7834c8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x7834c8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x7834c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x7834c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x7834c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x7834c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x7834c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x7834c8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x7834c8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x7834c8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x7834d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 3044 | `0x7834d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 3045 | `0x7834dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3046 | `0x7834dc` | **PTRSUB** | `(unique, 0x10003189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x7834dc` | **PTRSUB** | `(unique, 0x10003199, 8)` | `(unique, 0x10003189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x7834dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003199, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x7834e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3050 | `0x7834e0` | **PTRSUB** | `(unique, 0x100031b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x7834e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100031b1, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x7834e8` | **CBRANCH** | `` | `(ram, 0x7834ec, 1), (unique, 0x10001a5f, 1)` | Conditional branch based on boolean condition |
| 3053 | `0x7834e8` | **BOOL_NEGATE** | `(unique, 0x10001a5f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3054 | `0x7834e8` | **COPY** | `(unique, 0x100083e8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3055 | `0x7834e8` | **COPY** | `(unique, 0x100083ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3056 | `0x7834ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x100017d8, 4)` | Floating-point multiplication |
| 3057 | `0x7834ec` | **MULTIEQUAL** | `(unique, 0x100017d8, 4)` | `(unique, 0x100083e8, 4), (unique, 0x100083ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x7834f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3059 | `0x7834f4` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x7834f4` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x7834f4` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x7834f4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x7834f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x7834f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x7834f4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x7834f4` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x7834f4` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x7834f4` | **PTRSUB** | `(unique, 0x100031c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x7834f4` | **PTRSUB** | `(unique, 0x100031d9, 8)` | `(unique, 0x100031c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x7834f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100031d9, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x7834f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3072 | `0x7834f8` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3073 | `0x7834fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3074 | `0x7834fc` | **PTRSUB** | `(unique, 0x100031f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x7834fc` | **PTRSUB** | `(unique, 0x10003201, 8)` | `(unique, 0x100031f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x7834fc` | **PTRSUB** | `(unique, 0x10003211, 8)` | `(unique, 0x10003201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x7834fc` | **PTRSUB** | `(unique, 0x10003221, 8)` | `(unique, 0x10003211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x7834fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003221, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x783500` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10007839, 8)` | Load value from memory address |
| 3080 | `0x783500` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3081 | `0x783500` | **PTRSUB** | `(unique, 0x10003239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x783500` | **PTRSUB** | `(unique, 0x10003249, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3083 | `0x783500` | **PTRSUB** | `(unique, 0x10003251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x783500` | **PTRSUB** | `(unique, 0x10003261, 8)` | `(unique, 0x10003239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x783500` | **PTRSUB** | `(unique, 0x10003271, 8)` | `(unique, 0x10003251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x783500` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003261, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x783500` | **PTRSUB** | `(unique, 0x10003289, 8)` | `(unique, 0x10003271, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x783500` | **PTRSUB** | `(unique, 0x10003299, 8)` | `(unique, 0x10003289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x783500` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x783500` | **PTRSUB** | `(unique, 0x10007839, 8)` | `(unique, 0x10003249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3091 | `0x783504` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3092 | `0x783504` | **PTRSUB** | `(unique, 0x100032b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x783504` | **PTRSUB** | `(unique, 0x100032c1, 8)` | `(unique, 0x100032b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x783504` | **PTRSUB** | `(unique, 0x100032d1, 8)` | `(unique, 0x100032c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x783504` | **PTRSUB** | `(unique, 0x100032e1, 8)` | `(unique, 0x100032d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x783504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100032e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x783508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3098 | `0x783508` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3099 | `0x783508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3100 | `0x783508` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x78350c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3102 | `0x78350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x783510` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3104 | `0x783514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3105 | `0x783514` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3106 | `0x783518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3107 | `0x783518` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3108 | `0x783524` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3109 | `0x783524` | **CBRANCH** | `` | `(ram, 0x783574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3110 | `0x78352c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3111 | `0x78352c` | **PTRSUB** | `(unique, 0x10003311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x78352c` | **PTRSUB** | `(unique, 0x10003321, 8)` | `(unique, 0x10003311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x78352c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003321, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x78354c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 3115 | `0x783550` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 3116 | `0x783554` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3117 | `0x783558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3118 | `0x78355c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3119 | `0x783560` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3120 | `0x783564` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000858c, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3121 | `0x783564` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3122 | `0x783564` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3123 | `0x783564` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x783564` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x783564` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x783564` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x783564` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x783564` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x783564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x783564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x783564` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x783564` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x783564` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x783564` | **CAST** | `(unique, 0x1000858c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3162 | `0x783568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3163 | `0x783568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x78356c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10008594, 1), (const, 0x20, 1)` | Bitwise OR |
| 3165 | `0x78356c` | **CAST** | `(unique, 0x10008594, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3166 | `0x783570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10008595, 1)` | Store value to memory address |
| 3167 | `0x783570` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x783570` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x783570` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x783570` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x783570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x783570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x783570` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x783570` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x783570` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x783570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x783570` | **CAST** | `(unique, 0x10008595, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 3178 | `0x783574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3179 | `0x783574` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x783574` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x783574` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x783574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x783574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x783574` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x783574` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x783574` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x783574` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x783574` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x783574` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x783574` | **PTRSUB** | `(unique, 0x10003349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x783574` | **PTRSUB** | `(unique, 0x10003359, 8)` | `(unique, 0x10003349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x783574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003359, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x78357c` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10008596, 8)` | Direct function call |
| 3221 | `0x78357c` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x78357c` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x78357c` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x78357c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x78357c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x78357c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x78357c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x78357c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x78357c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x78357c` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x78357c` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x78357c` | **CAST** | `(unique, 0x10008596, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3260 | `0x783584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3261 | `0x783584` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x783584` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x783584` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x783584` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x783584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x783584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x783584` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x783584` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x783584` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x783584` | **PTRSUB** | `(unique, 0x10003371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x783584` | **PTRSUB** | `(unique, 0x10003381, 8)` | `(unique, 0x10003371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x783584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003381, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x783588` | **CALL** | `` | `(ram, 0x782654, 8), (register, 0x4000, 8)` | Direct function call |
| 3274 | `0x783588` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x783588` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x783588` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x783588` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x783588` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x783588` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x783588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x783588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x783588` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x783588` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x783588` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x78358c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000859e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3313 | `0x78358c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3314 | `0x78358c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3315 | `0x78358c` | **CBRANCH** | `` | `(ram, 0x7835ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3316 | `0x78358c` | **CAST** | `(unique, 0x1000859e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3317 | `0x783590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3318 | `0x783590` | **PTRSUB** | `(unique, 0x10003399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x783590` | **PTRSUB** | `(unique, 0x100033a9, 8)` | `(unique, 0x10003399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x783590` | **PTRSUB** | `(unique, 0x100033b9, 8)` | `(unique, 0x100033a9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x783590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100033b9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x783594` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100017dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3323 | `0x783594` | **CBRANCH** | `` | `(ram, 0x7835ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3324 | `0x783594` | **INT_AND** | `(unique, 0x100017dc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3325 | `0x783598` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3326 | `0x783598` | **PTRSUB** | `(unique, 0x100033d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3327 | `0x783598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100033d1, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3328 | `0x78359c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3329 | `0x78359c` | **CBRANCH** | `` | `(ram, 0x7835b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3330 | `0x7835a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3331 | `0x7835a0` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x7835a0` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x7835a0` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x7835a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x7835a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x7835a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x7835a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x7835a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x7835a0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x7835a0` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x7835a0` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x7835a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3370 | `0x7835a4` | **CBRANCH** | `` | `(ram, 0x7835b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3371 | `0x7835a8` | **LOAD** | `(unique, 0x100085b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3372 | `0x7835a8` | **PTRSUB** | `(unique, 0x100033e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x7835a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100033e9, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x7835a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100085b2, 8)` | Type cast without changing bit representation |
| 3375 | `0x7835ac` | **CALL** | `` | `(ram, 0x31a5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3376 | `0x7835ac` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x7835ac` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x7835ac` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x7835ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7835ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7835ac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x7835ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x7835ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x7835ac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x7835ac` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x7835ac` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x7835b0` | **BRANCH** | `` | `(ram, 0x7835ec, 1)` | Unconditional jump to target address |
| 3415 | `0x7835b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3416 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x7835b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x7835b4` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x7835b4` | **PTRSUB** | `(unique, 0x10003401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x7835b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003401, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x7835b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3457 | `0x7835b8` | **CBRANCH** | `` | `(ram, 0x7835ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3458 | `0x7835bc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3459 | `0x7835c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3460 | `0x7835c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x7835c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x7835c4` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x7835c4` | **PTRSUB** | `(unique, 0x10003429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x7835c4` | **PTRSUB** | `(unique, 0x10003441, 8)` | `(unique, 0x10003429, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x7835c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10003441, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3502 | `0x7835c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3503 | `0x7835c8` | **CBRANCH** | `` | `(ram, 0x7835dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3504 | `0x7835cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3505 | `0x7835cc` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x7835cc` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x7835cc` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x7835cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x7835cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x7835cc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x7835cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x7835cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x7835cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x7835cc` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x7835cc` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2ac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x7835d0` | **CBRANCH** | `` | `(ram, 0x7835dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3544 | `0x7835d4` | **LOAD** | `(unique, 0x100085a2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3545 | `0x7835d4` | **PTRSUB** | `(unique, 0x10003459, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x7835d4` | **PTRSUB** | `(unique, 0x10003471, 8)` | `(unique, 0x10003459, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x7835d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10003471, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3548 | `0x7835d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100085a2, 8)` | Type cast without changing bit representation |
| 3549 | `0x7835d8` | **CALL** | `` | `(ram, 0x31a5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3550 | `0x7835d8` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x7835d8` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x7835d8` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x7835d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x7835d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x7835d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x7835d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x7835d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x7835d8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x7835d8` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x7835d8` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x2ad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x7835dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3589 | `0x7835dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3590 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x7835dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x7835dc` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x7835dc` | **PTRSUB** | `(unique, 0x10003489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x7835dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003489, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x7835e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 3631 | `0x7835e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100085aa, 8)` | Signed integer less-than (<) |
| 3632 | `0x7835e8` | **CBRANCH** | `` | `(ram, 0x7835c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3633 | `0x7835e8` | **CAST** | `(unique, 0x100085aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3634 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xda20fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xda2100, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xda2104, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 12)` | `(stack, 0xfffffffffffffed0, 12), (stack, 0xfffffffffffffed0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x7835ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xda20f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x7835ec` | **MULTIEQUAL** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xda20f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x7835f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3673 | `0x7835f4` | **PTRSUB** | `(unique, 0x100034a1, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x7835f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034a1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3675 | `0x7835f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3676 | `0x7835f8` | **PTRSUB** | `(unique, 0x100034b9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 3677 | `0x7835f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034b9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3678 | `0x7835fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3679 | `0x7835fc` | **PTRSUB** | `(unique, 0x100034d1, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x7835fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034d1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3681 | `0x783600` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3682 | `0x783600` | **PTRSUB** | `(unique, 0x100034e9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x783600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034e9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3684 | `0x783604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3685 | `0x783604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x783608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3687 | `0x783608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x78360c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 3689 | `0x783610` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 3690 | `0x783614` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3691 | `0x783614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x783618` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3693 | `0x783618` | **PTRSUB** | `(unique, 0x10003519, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x783618` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003519, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3695 | `0x78361c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3696 | `0x783620` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3697 | `0x783624` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3698 | `0x783628` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3699 | `0x783628` | **PTRSUB** | `(unique, 0x10003531, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 3700 | `0x783628` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003531, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3701 | `0x78362c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3702 | `0x78362c` | **PTRSUB** | `(unique, 0x10003549, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 3703 | `0x78362c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003549, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3704 | `0x783630` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3705 | `0x783634` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3706 | `0x783638` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3707 | `0x78363c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 3708 | `0x783640` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3709 | `0x783640` | **PTRSUB** | `(unique, 0x10003561, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3710 | `0x783640` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003561, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3711 | `0x783644` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3712 | `0x783648` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3713 | `0x78364c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point division |
| 3714 | `0x783650` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3715 | `0x783650` | **PTRSUB** | `(unique, 0x10003579, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x783650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003579, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3717 | `0x783654` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point division |
| 3718 | `0x783658` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3719 | `0x78365c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3720 | `0x783660` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3721 | `0x783664` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3722 | `0x783668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 3723 | `0x78366c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 3724 | `0x783670` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3725 | `0x783674` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3726 | `0x783678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3727 | `0x783678` | **INDIRECT** | `(ram, 0xda20fc, 4)` | `(ram, 0xda20fc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x783678` | **INDIRECT** | `(ram, 0xda2100, 4)` | `(ram, 0xda2100, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x783678` | **INDIRECT** | `(ram, 0xda2104, 4)` | `(ram, 0xda2104, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x783678` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x783678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x783678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x783678` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x783678` | **INDIRECT** | `(ram, 0xda20f0, 4)` | `(ram, 0xda20f0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x783678` | **INDIRECT** | `(ram, 0xda20f4, 4)` | `(ram, 0xda20f4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x783678` | **PTRSUB** | `(unique, 0x10003599, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x783678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003599, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3738 | `0x783680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 3739 | `0x783684` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 3740 | `0x783688` | **PTRSUB** | `(unique, 0x100035b9, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 3741 | `0x783688` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100035b9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3742 | `0x78368c` | **PTRSUB** | `(unique, 0x100035d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x78368c` | **PTRSUB** | `(unique, 0x100035e1, 8)` | `(unique, 0x100035d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x78368c` | **PTRSUB** | `(unique, 0x100035f1, 8)` | `(unique, 0x100035e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3745 | `0x78368c` | **PTRSUB** | `(unique, 0x10003601, 8)` | `(unique, 0x100035f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3746 | `0x78368c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003601, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3747 | `0x783690` | **PTRSUB** | `(unique, 0x10003619, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x783690` | **PTRSUB** | `(unique, 0x10003629, 8)` | `(unique, 0x10003619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3749 | `0x783690` | **PTRSUB** | `(unique, 0x10003639, 8)` | `(unique, 0x10003629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3750 | `0x783690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3751 | `0x783694` | **PTRSUB** | `(unique, 0x100085ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3752 | `0x783694` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100085ba, 8)` | Type cast without changing bit representation |
| 3753 | `0x783698` | **INT_OR** | `(unique, 0x100085ca, 8)` | `(unique, 0x100085c2, 8), (const, 0x4, 8)` | Bitwise OR |
| 3754 | `0x783698` | **CAST** | `(unique, 0x100085c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3755 | `0x783698` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100085ca, 8)` | Type cast without changing bit representation |
| 3756 | `0x78369c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |

---

[Next part →](CBike_ProcessControl_0x782bc8_2.md)